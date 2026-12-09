`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: scope_capture
// Description: Captura do osciloscopio.
//   - Converte cada amostra do ADC (14 bits com sinal) em uma linha de pixel (0..479).
//     O pre-amplificador (ganho -1) inverte o sinal, entao ADC_INVERT = 1 desfaz isso.
//     1 pixel = 32 codigos do ADC = ~4,9 mV; tensao 1,65 V = linha 240 (centro).
//   - Decimacao: usa 1 amostra a cada 2^tb (tb = 0..7).
//   - Gatilho de subida (cruza trig_y de baixo para cima na tela) ou gatilho
//     automatico apos 1024 amostras sem cruzamento.
//   - Grava 640 amostras (1 por coluna) em um dos dois bancos da RAM; troca de banco
//     somente durante o apagamento vertical (sem "rasgos" na imagem).
//   - hold = 1 congela a ultima captura completa.
//////////////////////////////////////////////////////////////////////////////////
module scope_capture(
    input             clk,
    input             adc_valid,
    input      [13:0] adc_raw,
    input             hold,
    input      [8:0]  trig_y,
    input      [2:0]  tb,
    input             vblank,
    output reg        we        = 1'b0,
    output reg [10:0] waddr     = 11'd0,
    output reg [8:0]  wdata     = 9'd0,
    output reg        disp_bank = 1'b0,
    output            capturing,
    output reg        trig_ok   = 1'b0
    );

    parameter ADC_INVERT = 1;

    localparam [1:0] ARM   = 2'd0,
                     CAP   = 2'd1,
                     DONE  = 2'd2,
                     HOLDS = 2'd3;

    reg [1:0]  st       = ARM;
    reg [9:0]  col      = 10'd0;
    reg [9:0]  wait_cnt = 10'd0;
    reg [8:0]  y_prev   = 9'd0;
    reg        cap_bank = 1'b1;       // comeca diferente de disp_bank (0)
    reg [6:0]  dcnt     = 7'd0;

    assign capturing = (st == CAP);

    // ---- amostra -> linha de pixel -------------------------------------------
    wire signed [14:0] raw_s = {adc_raw[13], adc_raw};
    wire signed [14:0] v_s   = ADC_INVERT ? -raw_s : raw_s;
    wire signed [11:0] y_s   = 12'sd240 - $signed(v_s[14:5]);
    wire [8:0] y9 = (y_s < 12'sd0)   ? 9'd0   :
                    (y_s > 12'sd479) ? 9'd479 : y_s[8:0];

    // ---- decimacao ----------------------------------------------------------
    wire [6:0] dmask = (7'd1 << tb) - 7'd1;
    wire       tick  = adc_valid && ((dcnt & dmask) == dmask);

    wire rising_cross = (y_prev > trig_y) && (y9 <= trig_y);
    wire auto_trig    = (wait_cnt == 10'd1023);

    always @(posedge clk) begin
        we <= 1'b0;

        if (adc_valid)
            dcnt <= dcnt + 7'd1;

        if (tick)
            y_prev <= y9;

        case (st)
            ARM: begin
                if (tick) begin
                    wait_cnt <= wait_cnt + 10'd1;
                    if (rising_cross || auto_trig) begin
                        trig_ok  <= rising_cross;
                        we       <= 1'b1;
                        waddr    <= {cap_bank, 10'd0};
                        wdata    <= y9;
                        col      <= 10'd1;
                        wait_cnt <= 10'd0;
                        st       <= CAP;
                    end
                end
            end

            CAP: begin
                if (tick) begin
                    we    <= 1'b1;
                    waddr <= {cap_bank, col};
                    wdata <= y9;
                    if (col == 10'd639)
                        st <= DONE;
                    else
                        col <= col + 10'd1;
                end
            end

            DONE: begin
                if (vblank) begin                 // troca de banco so fora da area visivel
                    disp_bank <= cap_bank;
                    cap_bank  <= ~cap_bank;
                    st        <= hold ? HOLDS : ARM;
                end
            end

            HOLDS: begin
                if (!hold)
                    st <= ARM;
            end
        endcase
    end

endmodule
