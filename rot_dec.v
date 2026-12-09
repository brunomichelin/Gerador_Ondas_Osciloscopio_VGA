`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: rot_dec
// Description: Decodificador do encoder rotativo (ROT_A/ROT_B, chave fechada = 0).
//              Gera 1 pulso "ev" por detente. "left" = 1 para giro anti-horario.
//              Filtro de estados do exemplo da Xilinx: contatos que oscilam nao
//              geram eventos falsos nem invertem a direcao.
//              Regra do manual: borda de subida em A com B em nivel baixo = horario.
//////////////////////////////////////////////////////////////////////////////////
module rot_dec(
    input      clk,
    input      a,
    input      b,
    output reg ev   = 1'b0,
    output reg left = 1'b0
    );

    reg [1:0] a_s = 2'b11;
    reg [1:0] b_s = 2'b11;
    // q1/q1d comecam em 1 (igual ao estado "11" dos sincronizadores) para nao gerar
    // um giro falso logo apos a configuracao da FPGA.
    reg       q1  = 1'b1;
    reg       q2  = 1'b0;
    reg       q1d = 1'b1;

    wire [1:0] rin = {b_s[1], a_s[1]};

    always @(posedge clk) begin
        a_s <= {a_s[0], a};
        b_s <= {b_s[0], b};

        case (rin)
            2'b00: q1 <= 1'b0;
            2'b01: q2 <= 1'b0;
            2'b10: q2 <= 1'b1;
            2'b11: q1 <= 1'b1;
        endcase

        q1d <= q1;
        ev  <= q1 & ~q1d;
        if (q1 & ~q1d)
            left <= q2;
    end

endmodule
