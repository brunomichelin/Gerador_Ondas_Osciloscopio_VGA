`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Testbench do spi_sched (ISim ou qualquer simulador Verilog).
// Contem modelos comportamentais simples do DAC e do ADC:
//   - DAC: captura 32 bits na borda de subida do SCK enquanto DAC_CS = 0 e confere a
//          palavra {8'h00, 4'b0011, 4'b0000, codigo, 4'b0000}.
//   - AMP: confere a palavra de ganho 8'h11 (enviada uma unica vez).
//   - ADC: a cada AD_CONV sorteia 2 amostras novas e entrega as da conversao ANTERIOR no
//          formato  Z Z | CH0[13:0] | Z Z | CH1[13:0] | Z Z  (34 ciclos, dado muda na
//          borda de subida do SCK); confere adc_raw == CH0 anterior.
//////////////////////////////////////////////////////////////////////////////////
module tb_spi_sched;

    reg         clk       = 1'b0;
    reg  [11:0] dac_code  = 12'hABC;
    reg         spi_miso  = 1'b0;
    wire        dac_step, adc_valid;
    wire [13:0] adc_raw;
    wire        spi_sck, spi_mosi, dac_cs, amp_cs, ad_conv;

    integer errors = 0;

    spi_sched dut (
        .clk(clk), .dac_code(dac_code), .dac_step(dac_step),
        .adc_valid(adc_valid), .adc_raw(adc_raw),
        .spi_sck(spi_sck), .spi_mosi(spi_mosi), .spi_miso(spi_miso),
        .dac_cs(dac_cs), .amp_cs(amp_cs), .ad_conv(ad_conv)
    );

    always #10 clk = ~clk;                      // 50 MHz

    // ------------------------------------------------------------------ DAC
    reg [31:0] dac_sh   = 32'd0;
    integer    dac_n    = 0;
    integer    dac_words = 0;

    always @(negedge dac_cs) begin dac_n = 0; dac_sh = 32'd0; end
    always @(posedge spi_sck) if (!dac_cs) begin
        dac_sh = {dac_sh[30:0], spi_mosi};
        dac_n  = dac_n + 1;
    end
    always @(posedge dac_cs) begin
        dac_words = dac_words + 1;
        if (dac_n != 32 || dac_sh !== {8'h00, 4'b0011, 4'b0000, 12'hABC, 4'b0000}) begin
            errors = errors + 1;
            $display("ERRO DAC: %0d bits, palavra = %h", dac_n, dac_sh);
        end
        if (spi_sck) begin
            errors = errors + 1;
            $display("ERRO: DAC_CS subiu com SCK alto");
        end
    end

    // ------------------------------------------------------------------ AMP
    reg [7:0] amp_sh   = 8'd0;
    integer   amp_n    = 0;
    integer   amp_words = 0;

    always @(negedge amp_cs) begin amp_n = 0; amp_sh = 8'd0; end
    always @(posedge spi_sck) if (!amp_cs) begin
        amp_sh = {amp_sh[6:0], spi_mosi};
        amp_n  = amp_n + 1;
    end
    always @(posedge amp_cs) begin
        amp_words = amp_words + 1;
        if (amp_n != 8 || amp_sh !== 8'h11) begin
            errors = errors + 1;
            $display("ERRO AMP: %0d bits, palavra = %h", amp_n, amp_sh);
        end
    end

    // ------------------------------------------------------------------ ADC
    reg [13:0] prev_a = 14'd0, prev_b = 14'd0, cur_a, cur_b;
    reg [13:0] exp_a  = 14'd0;
    reg [33:0] stream = 34'd0;
    integer    rise_n = 0;
    integer    adc_words = 0;

    always @(posedge ad_conv) begin
        cur_a  = $random;
        cur_b  = $random;
        exp_a  = prev_a;                                        // resultado esperado agora
        stream = {2'b10, prev_a, 2'b01, prev_b, 2'b11};         // bits "Z" com valores quaisquer
        prev_a = cur_a;
        prev_b = cur_b;
        rise_n = 0;
    end

    always @(posedge spi_sck) if (dac_cs && amp_cs && rise_n < 34) begin     // so durante a leitura do ADC
        rise_n = rise_n + 1;
        #5 spi_miso = stream[34 - rise_n];                      // dado muda apos a subida do SCK
    end

    always @(posedge adc_valid) begin
        adc_words = adc_words + 1;
        if (adc_raw !== exp_a) begin
            errors = errors + 1;
            $display("ERRO ADC: obtido %h, esperado %h", adc_raw, exp_a);
        end
    end

    // ------------------------------------------------------------------ geral
    always @(posedge clk)
        if ((!dac_cs && !amp_cs) || (!dac_cs && ad_conv) || (!amp_cs && ad_conv)) begin
            errors = errors + 1;
            $display("ERRO: dois dispositivos ativos ao mesmo tempo em %t", $time);
        end

    initial begin
        #(500 * 20 * 12 + 1000);                // 12 quadros
        $display("DAC: %0d palavras | AMP: %0d palavra(s) | ADC: %0d leituras", dac_words, amp_words, adc_words);
        if (dac_words < 11 || amp_words < 11 || adc_words < 11) begin
            errors = errors + 1;
            $display("ERRO: contagem de transacoes inesperada");
        end
        if (errors == 0) $display("PASSOU");
        else             $display("FALHOU: %0d erro(s)", errors);
        $finish;
    end

endmodule
