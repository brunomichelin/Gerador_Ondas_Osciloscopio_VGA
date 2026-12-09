`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: spi_sched
// Target:      Spartan-3E Starter Board (clock de 50 MHz)
// Description: Agenda as transacoes do barramento SPI compartilhado entre o
//              DAC (LTC2624), o ADC (LTC1407A-1) e o pre-amplificador (LTC6912-1).
//
//   Quadro de 500 ciclos (10 us):
//     ciclo   0 : escreve 1 amostra no DAC (canal A)           -> 100 kamostras/s
//     ciclo 150 : configura o ganho do pre-amplificador (reenviado a cada quadro: a
//                 escrita unica no 1o quadro nao pegava na placa)
//     ciclo 250 : le o ADC (canal 0 = VINA)                    -> 100 kamostras/s
//   O SCK tem 12,5 MHz (4 ciclos de clock por bit). Cada transacao termina bem
//   antes da proxima, entao DAC e ADC tem temporizacao uniforme.
//
//   ADC: 34 ciclos de SCK apos o pulso de AD_CONV. Segundo o manual (UG230) e o
//   exemplo de referencia da Xilinx, a ordem e:
//     ciclos 1-2: alta impedancia | 3-16: CH0 D13..D0 | 17-18: Z | 19-32: CH1 | 33-34: Z
//   A saida do ADC e a conversao da amostra ANTERIOR (latencia de 1 amostra).
//   O dado e lido na borda de descida do SCK (3 clocks apos a subida).
//
//   dac_step: pulso enviado ao gerador de formas de onda poucos ciclos antes do
//   quadro seguinte, para que dac_code ja esteja pronto quando o quadro comecar.
//////////////////////////////////////////////////////////////////////////////////
module spi_sched(
    input             clk,
    input      [11:0] dac_code,
    output reg        dac_step  = 1'b0,
    output reg        adc_valid = 1'b0,
    output reg [13:0] adc_raw   = 14'd0,
    output reg        spi_sck   = 1'b0,
    output reg        spi_mosi  = 1'b0,
    input             spi_miso,
    output reg        dac_cs    = 1'b1,
    output reg        amp_cs    = 1'b1,
    output reg        ad_conv   = 1'b0
    );

    parameter       ADC_CH1  = 0;        // 0 = canal 0 (VINA), 1 = canal 1 (VINB)
    parameter [7:0] AMP_WORD = 8'h11;    // ganho -1 nos dois canais (nibbles 0001 e 0001)

    localparam [2:0] S_IDLE  = 3'd0,
                     S_CONV1 = 3'd1,
                     S_CONV2 = 3'd2,
                     S_SETUP = 3'd3,
                     S_SHIFT = 3'd4,
                     S_FIN   = 3'd5,
                     S_DONE  = 3'd6;

    localparam [1:0] K_DAC = 2'd0,
                     K_ADC = 2'd1,
                     K_AMP = 2'd2;

    reg [8:0]  fcnt        = 9'd0;
    reg [2:0]  st          = S_IDLE;
    reg [1:0]  sub         = 2'd0;
    reg [5:0]  bcnt        = 6'd0;
    reg [5:0]  nbits       = 6'd0;
    reg [1:0]  kind        = K_DAC;
    reg [31:0] tx          = 32'd0;
    reg [33:0] rx          = 34'd0;

    always @(posedge clk) begin
        fcnt      <= (fcnt == 9'd499) ? 9'd0 : fcnt + 9'd1;
        dac_step  <= (fcnt == 9'd470);
        adc_valid <= 1'b0;

        case (st)
            S_IDLE: begin
                if (fcnt == 9'd0) begin
                    // palavra do DAC: 8 bits livres, comando 0011 (escreve e atualiza),
                    // endereco 0000 (canal A), 12 bits de dado, 4 bits livres
                    kind     <= K_DAC;
                    nbits    <= 6'd32;
                    tx       <= {8'h00, 4'b0011, 4'b0000, dac_code, 4'b0000};
                    spi_mosi <= 1'b0;
                    dac_cs   <= 1'b0;
                    st       <= S_SETUP;
                end
                else if (fcnt == 9'd150) begin
                    kind        <= K_AMP;
                    nbits       <= 6'd8;
                    tx          <= {AMP_WORD, 24'd0};
                    spi_mosi    <= AMP_WORD[7];
                    amp_cs      <= 1'b0;
                    st          <= S_SETUP;
                end
                else if (fcnt == 9'd250) begin
                    kind    <= K_ADC;
                    nbits   <= 6'd34;
                    ad_conv <= 1'b1;
                    st      <= S_CONV1;
                end
            end

            S_CONV1: st <= S_CONV2;                       // AD_CONV fica alto 2 ciclos (40 ns)

            S_CONV2: begin
                ad_conv <= 1'b0;
                st      <= S_SETUP;
            end

            S_SETUP: begin                                // 1 ciclo de folga antes do 1o SCK
                sub  <= 2'd0;
                bcnt <= 6'd0;
                st   <= S_SHIFT;
            end

            S_SHIFT: begin
                case (sub)
                    2'd0: begin spi_sck <= 1'b1; sub <= 2'd1; end     // borda de subida
                    2'd1: sub <= 2'd2;
                    2'd2: begin spi_sck <= 1'b0; sub <= 2'd3; end     // borda de descida
                    2'd3: begin
                        if (kind == K_ADC)
                            rx <= {rx[32:0], spi_miso};               // amostra o dado do ADC
                        sub <= 2'd0;
                        if (bcnt == nbits - 6'd1)
                            st <= S_FIN;
                        else begin
                            bcnt     <= bcnt + 6'd1;
                            tx       <= {tx[30:0], 1'b0};
                            spi_mosi <= tx[30];                       // proximo bit (MSB primeiro)
                        end
                    end
                endcase
            end

            S_FIN: begin
                dac_cs <= 1'b1;
                amp_cs <= 1'b1;
                st     <= S_DONE;
            end

            S_DONE: begin
                if (kind == K_ADC) begin
                    adc_raw   <= ADC_CH1 ? rx[15:2] : rx[31:18];
                    adc_valid <= 1'b1;
                end
                st <= S_IDLE;
            end

            default: st <= S_IDLE;
        endcase
    end

endmodule
