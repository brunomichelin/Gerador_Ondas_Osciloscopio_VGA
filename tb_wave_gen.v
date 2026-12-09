`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Testbench do wave_gen. Gera 1000 amostras a 1000 Hz (taxa de 100 kamostras/s, aqui
// com um "step" a cada 10 ciclos para simular rapido) e confere:
//   - seno / triangular / quadrada / arbitraria ficam entre 808 e 3287 (1,65 V +-1 V)
//   - seno: 10 +-1 cruzamentos ascendentes de 2048 em 10 periodos
//   - quadrada: apenas 2 valores distintos (808 e 3287)
//   - amplitude reduzida (amp_half = 1): entre 1428 e 2668
//////////////////////////////////////////////////////////////////////////////////
module tb_wave_gen;

    reg         clk  = 1'b0;
    reg         step = 1'b0;
    reg  [12:0] freq = 13'd1000;
    reg  [1:0]  wave = 2'd0;
    reg         amp_half = 1'b0;
    wire [11:0] dac_code;

    integer errors = 0;
    integer i, cross, vmin, vmax, prev, nlev;
    integer lev_a, lev_b;

    wave_gen dut (.clk(clk), .step(step), .freq(freq), .wave(wave),
                  .amp_half(amp_half), .dac_code(dac_code));

    always #10 clk = ~clk;

    task run;
        input [1:0] w;
        input       half;
        input integer n;
        begin
            wave = w; amp_half = half;
            repeat (40) @(posedge clk);
            vmin = 5000; vmax = 0; cross = 0; prev = 2048; nlev = 0; lev_a = -1; lev_b = -1;
            for (i = 0; i < n; i = i + 1) begin
                @(posedge clk); step <= 1'b1;
                @(posedge clk); step <= 1'b0;
                repeat (8) @(posedge clk);
                if (dac_code < vmin) vmin = dac_code;
                if (dac_code > vmax) vmax = dac_code;
                if (prev < 2048 && dac_code >= 2048) cross = cross + 1;
                prev = dac_code;
                if (lev_a < 0 || dac_code == lev_a) lev_a = dac_code;
                else if (lev_b < 0 || dac_code == lev_b) lev_b = dac_code;
                else nlev = 3;
            end
        end
    endtask

    initial begin
        run(2'd0, 1'b0, 1000);
        $display("seno      : min=%0d max=%0d cruzamentos=%0d", vmin, vmax, cross);
        if (vmin < 805 || vmax > 3290 || cross < 9 || cross > 11) errors = errors + 1;

        run(2'd1, 1'b0, 1000);
        $display("triangular: min=%0d max=%0d", vmin, vmax);
        if (vmin < 805 || vmax > 3290) errors = errors + 1;

        run(2'd2, 1'b0, 1000);
        $display("quadrada  : min=%0d max=%0d", vmin, vmax);
        if (vmin != 808 || vmax != 3287 || nlev == 3) errors = errors + 1;

        run(2'd3, 1'b0, 1000);
        $display("arbitraria: min=%0d max=%0d", vmin, vmax);
        if (vmin < 805 || vmax > 3290) errors = errors + 1;

        run(2'd0, 1'b1, 1000);
        $display("seno meia amplitude: min=%0d max=%0d", vmin, vmax);
        if (vmin < 1425 || vmax > 2670) errors = errors + 1;

        if (errors == 0) $display("PASSOU");
        else             $display("FALHOU: %0d erro(s)", errors);
        $finish;
    end

endmodule
