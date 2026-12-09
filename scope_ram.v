`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: scope_ram
// Description: RAM de 2 portas (escrita e leitura independentes), 2048 x 9 bits
//              (cabe em 1 bloco de RAM da FPGA). Dois bancos de 1024 posicoes:
//              um sendo desenhado na tela e outro sendo capturado.
//              Leitura sincrona (1 ciclo de latencia).
//////////////////////////////////////////////////////////////////////////////////
module scope_ram(
    input             clk,
    input             we,
    input      [10:0] waddr,
    input      [8:0]  wdata,
    input      [10:0] raddr,
    output reg [8:0]  q
    );

    reg [8:0] mem [0:2047];

    always @(posedge clk) begin
        if (we)
            mem[waddr] <= wdata;
        q <= mem[raddr];
    end

endmodule
