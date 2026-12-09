`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: bin2bcd13
// Description: Converte binario de 13 bits (0..8191) para 4 digitos BCD.
//              Double-dabble sequencial, roda continuamente (~15 ciclos por conversao).
//////////////////////////////////////////////////////////////////////////////////
module bin2bcd13(
    input             clk,
    input      [12:0] bin,
    output reg [15:0] bcd = 16'd0
    );

    function [3:0] adj;
        input [3:0] n;
        begin
            adj = (n >= 4'd5) ? (n + 4'd3) : n;
        end
    endfunction

    reg [28:0] dd  = 29'd0;
    reg [3:0]  cnt = 4'd0;
    reg [1:0]  st  = 2'd0;

    wire [15:0] a = {adj(dd[28:25]), adj(dd[24:21]), adj(dd[20:17]), adj(dd[16:13])};

    always @(posedge clk) begin
        case (st)
            2'd0: begin
                dd  <= {16'd0, bin};
                cnt <= 4'd0;
                st  <= 2'd1;
            end
            2'd1: begin
                dd  <= {a[14:0], dd[12:0], 1'b0};     // ajusta os digitos e desloca 1 bit
                cnt <= cnt + 4'd1;
                if (cnt == 4'd12) st <= 2'd2;
            end
            2'd2: begin
                bcd <= dd[28:13];
                st  <= 2'd0;
            end
            default: st <= 2'd0;
        endcase
    end

endmodule
