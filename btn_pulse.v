`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: btn_pulse
// Description: Sincroniza + debounce (~10 ms a 50 MHz) de um botao e gera um
//              pulso de 1 ciclo a cada aperto (borda de subida).
//////////////////////////////////////////////////////////////////////////////////
module btn_pulse(
    input  clk,
    input  din,
    output pulse
    );

    parameter [19:0] LIMIT = 20'd500000;   // 500000 ciclos = 10 ms

    reg [1:0]  sync     = 2'b00;
    reg [19:0] cnt      = 20'd0;
    reg        stable   = 1'b0;
    reg        stable_d = 1'b0;

    always @(posedge clk) begin
        sync <= {sync[0], din};

        if (sync[1] == stable)
            cnt <= 20'd0;
        else begin
            cnt <= cnt + 1'b1;
            if (cnt == LIMIT) begin
                stable <= sync[1];
                cnt    <= 20'd0;
            end
        end

        stable_d <= stable;
    end

    assign pulse = stable & ~stable_d;

endmodule
