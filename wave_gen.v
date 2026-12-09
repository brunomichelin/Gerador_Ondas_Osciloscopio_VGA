`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: wave_gen
// Description: Gerador de formas de onda por acumulador de fase (DDS).
//              Uma nova amostra e calculada a cada pulso "step" (100 kamostras/s).
//              wave: 0 = seno (ROM), 1 = triangular, 2 = quadrada, 3 = arbitraria (ROM)
//              freq: frequencia em Hz (1..5000)
//              amp_half: 0 = +-1,0 V em torno de 1,65 V   1 = +-0,5 V
//              dac_code: codigo de 12 bits para o canal A do DAC (referencia 3,3 V:
//                        2048 = 1,65 V, o ponto medio do ADC)
//              O pipeline roda continuamente; o resultado fica estavel ~6 ciclos
//              depois do pulso "step".
//////////////////////////////////////////////////////////////////////////////////
module wave_gen(
    input             clk,
    input             step,
    input      [12:0] freq,
    input      [1:0]  wave,
    input             amp_half,
    output reg [11:0] dac_code = 12'd2048
    );

    // incremento de fase = freq * 2^32 / 100000 = freq * 42949,67  (erro de 8 ppm)
    parameter [15:0] INC_K = 16'd42950;

    reg [31:0] phase = 32'd0;
    reg [31:0] inc   = 32'd0;

    wire [9:0] idx = phase[31:22];

    wire [11:0] sine_q;
    wire [11:0] arb_q;

    sine_rom u_sine (.clk(clk), .addr(idx), .q(sine_q));
    arb_rom  u_arb  (.clk(clk), .addr(idx), .q(arb_q));

    // triangular: sobe de -2047 a +2047 na 1a metade do periodo e desce na 2a
    wire [11:0]        p       = phase[31:20];
    wire [10:0]        tmag    = p[11] ? ~p[10:0] : p[10:0];
    wire signed [12:0] tri13   = $signed({1'b0, tmag, 1'b0}) - 13'sd2047;
    wire signed [11:0] tri_w   = tri13[11:0];
    // quadrada: +2047 na 1a metade, -2047 na 2a
    wire signed [11:0] sqr_w   = phase[31] ? -12'sd2047 : 12'sd2047;

    reg signed [11:0] w_alg  = 12'sd0;
    reg signed [11:0] w_sel  = 12'sd0;
    reg signed [23:0] prod   = 24'sd0;
    reg signed [11:0] scaled = 12'sd0;

    wire [10:0] amp = amp_half ? 11'd620 : 11'd1240;

    always @(posedge clk) begin
        inc <= freq * INC_K;
        if (step)
            phase <= phase + inc;

        // estagio 1: formas algoritmicas (a ROM le o endereco neste mesmo ciclo)
        w_alg <= (wave == 2'd1) ? tri_w : sqr_w;

        // estagio 2: escolhe a forma de onda
        case (wave)
            2'd0:    w_sel <= $signed(sine_q);
            2'd3:    w_sel <= $signed(arb_q);
            default: w_sel <= w_alg;
        endcase

        // estagio 3: aplica a amplitude
        prod <= w_sel * $signed({1'b0, amp});

        // estagio 4: divide por 2048
        scaled <= prod[22:11];

        // estagio 5: centraliza em 2048 (1,65 V)
        dac_code <= 12'd2048 + scaled;
    end

endmodule
