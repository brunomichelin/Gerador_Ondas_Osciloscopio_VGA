`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: vga_scope
// Description: Video VGA 640x480 @ 60 Hz (clock de pixel de 25 MHz gerado por
//              habilitacao de clock, tudo no clock de 50 MHz). A placa tem 1 bit
//              por cor (8 cores).
//              Tela: grade azul (64 px = 1 divisao horizontal, 48 px = 1 vertical),
//              eixos ciano, traco amarelo (colunas vizinhas sao ligadas por segmentos
//              verticais), linha tracejada vermelha = nivel de gatilho,
//              texto branco no canto: F=frequencia, T=tempo por divisao (us),
//              forma de onda e HOLD. Um traco sob o digito da frequencia mostra
//              qual casa o encoder esta ajustando.
//              Temporizacao do manual: 800 pixels x 521 linhas.
//////////////////////////////////////////////////////////////////////////////////
module vga_scope(
    input             clk,
    input             hold,
    input      [1:0]  wave,
    input      [1:0]  step_idx,
    input      [15:0] freq_bcd,
    input      [2:0]  tb,
    input      [8:0]  trig_y,
    input      [8:0]  ram_q,
    output     [9:0]  rd_x,
    output            vblank,
    output reg        vga_red   = 1'b0,
    output reg        vga_green = 1'b0,
    output reg        vga_blue  = 1'b0,
    output reg        vga_hsync = 1'b1,
    output reg        vga_vsync = 1'b1
    );

    //------------------------------------------------------------------
    // Contadores de varredura (avancam a cada 2 ciclos de clock)
    //------------------------------------------------------------------
    reg ce = 1'b0;
    always @(posedge clk) ce <= ~ce;

    reg [9:0] h  = 10'd0;
    reg [9:0] v  = 10'd0;
    reg [5:0] gy = 6'd0;                 // v mod 48, para as linhas horizontais da grade

    always @(posedge clk) begin
        if (ce) begin
            if (h == 10'd799) begin
                h <= 10'd0;
                if (v == 10'd520) begin
                    v  <= 10'd0;
                    gy <= 6'd0;
                end else begin
                    v  <= v + 10'd1;
                    gy <= (gy == 6'd47) ? 6'd0 : gy + 6'd1;
                end
            end else begin
                h <= h + 10'd1;
            end
        end
    end

    assign rd_x   = h;                   // endereco da coluna lida na RAM
    assign vblank = (v >= 10'd480);

    //------------------------------------------------------------------
    // Estagio 1: registra posicao e dado da RAM (a RAM tem 1 ciclo de latencia)
    //------------------------------------------------------------------
    reg [9:0] s1_x   = 10'd0;
    reg [9:0] s1_y   = 10'd0;
    reg [5:0] s1_gy  = 6'd0;
    reg       s1_act = 1'b0;
    reg       s1_hs  = 1'b1;
    reg       s1_vs  = 1'b1;
    reg [8:0] q1     = 9'd0;
    reg [8:0] p1     = 9'd0;             // dado da coluna anterior

    always @(posedge clk) begin
        if (ce) begin
            s1_x   <= h;
            s1_y   <= v;
            s1_gy  <= gy;
            s1_act <= (h < 10'd640) && (v < 10'd480);
            s1_hs  <= ~((h >= 10'd656) && (h < 10'd752));     // sync horizontal negativo
            s1_vs  <= ~((v >= 10'd490) && (v < 10'd492));     // sync vertical negativo
            q1     <= ram_q;
        end
    end

    //------------------------------------------------------------------
    // Traco: pinta de min(anterior, atual) a max(anterior, atual)
    //------------------------------------------------------------------
    wire first = (s1_x == 10'd0);
    wire [8:0] lo = first ? q1 : ((p1 < q1) ? p1 : q1);
    wire [8:0] hi = first ? q1 : ((p1 < q1) ? q1 : p1);
    wire trace = (s1_y[8:0] >= lo) && (s1_y[8:0] <= hi);

    //------------------------------------------------------------------
    // Grade, eixos e linha de gatilho
    //------------------------------------------------------------------
    wire grid_v    = (s1_x[5:0] == 6'd0) && (s1_y[2:0] == 3'd0);
    wire grid_h    = (s1_gy == 6'd0)     && (s1_x[2:0] == 3'd0);
    wire axis      = ((s1_x == 10'd320) && (s1_y[1:0] == 2'd0)) ||
                     ((s1_y == 10'd240) && (s1_x[1:0] == 2'd0));
    wire trig_line = (s1_y[8:0] == trig_y) && (s1_x[3:2] == 2'b00);

    //------------------------------------------------------------------
    // Texto (glifos 8x8 ampliados 2x = 16x16 px). Colunas de caractere a partir de x=16.
    //   linha 0 (y= 8..23): F=0440HZ
    //   linha 1 (y=28..43): T=00640US
    //   linha 2 (y=48..63): SINE  HOLD
    //------------------------------------------------------------------
    wire [9:0] tx   = s1_x - 10'd16;
    wire       in_x = (s1_x >= 10'd16) && (s1_x < 10'd176);
    wire       l0   = (s1_y >= 10'd8)  && (s1_y < 10'd24);
    wire       l1   = (s1_y >= 10'd28) && (s1_y < 10'd44);
    wire       l2   = (s1_y >= 10'd48) && (s1_y < 10'd64);
    wire [3:0] cidx = tx[7:4];
    wire [2:0] gcol = tx[3:1];
    wire [3:0] ty   = l0 ? (s1_y[3:0] - 4'd8) :
                      l1 ? (s1_y[3:0] - 4'd12) : s1_y[3:0];
    wire [2:0] grow = ty[3:1];

    // tempo por divisao em microssegundos (64 px por divisao, 10 us por amostra x 2^tb)
    reg [19:0] tbcd;
    always @(*) begin
        case (tb)
            3'd0:    tbcd = 20'h00640;
            3'd1:    tbcd = 20'h01280;
            3'd2:    tbcd = 20'h02560;
            3'd3:    tbcd = 20'h05120;
            3'd4:    tbcd = 20'h10240;
            3'd5:    tbcd = 20'h20480;
            3'd6:    tbcd = 20'h40960;
            default: tbcd = 20'h81920;
        endcase
    end

    reg [4:0] cc;
    always @(*) begin
        cc = 5'd10;                                   // espaco
        if (l0) begin
            case (cidx)
                4'd0:    cc = 5'd16;                  // F
                4'd1:    cc = 5'd11;                  // =
                4'd2:    cc = {1'b0, freq_bcd[15:12]};
                4'd3:    cc = {1'b0, freq_bcd[11:8]};
                4'd4:    cc = {1'b0, freq_bcd[7:4]};
                4'd5:    cc = {1'b0, freq_bcd[3:0]};
                4'd6:    cc = 5'd17;                  // H
                4'd7:    cc = 5'd27;                  // Z
                default: cc = 5'd10;
            endcase
        end else if (l1) begin
            case (cidx)
                4'd0:    cc = 5'd25;                  // T
                4'd1:    cc = 5'd11;                  // =
                4'd2:    cc = {1'b0, tbcd[19:16]};
                4'd3:    cc = {1'b0, tbcd[15:12]};
                4'd4:    cc = {1'b0, tbcd[11:8]};
                4'd5:    cc = {1'b0, tbcd[7:4]};
                4'd6:    cc = {1'b0, tbcd[3:0]};
                4'd7:    cc = 5'd26;                  // U
                4'd8:    cc = 5'd24;                  // S
                default: cc = 5'd10;
            endcase
        end else if (l2) begin
            case (cidx)
                4'd0: case (wave)                     // SINE / TRI / SQR / ARB
                          2'd0: cc = 5'd24;           // S
                          2'd1: cc = 5'd25;           // T
                          2'd2: cc = 5'd24;           // S
                          default: cc = 5'd12;        // A
                      endcase
                4'd1: case (wave)
                          2'd0: cc = 5'd18;           // I
                          2'd1: cc = 5'd23;           // R
                          2'd2: cc = 5'd22;           // Q
                          default: cc = 5'd23;        // R
                      endcase
                4'd2: case (wave)
                          2'd0: cc = 5'd20;           // N
                          2'd1: cc = 5'd18;           // I
                          2'd2: cc = 5'd23;           // R
                          default: cc = 5'd13;        // B
                      endcase
                4'd3: cc = (wave == 2'd0) ? 5'd15 : 5'd10;   // E (so em SINE)
                4'd5: cc = hold ? 5'd17 : 5'd10;      // H
                4'd6: cc = hold ? 5'd21 : 5'd10;      // O
                4'd7: cc = hold ? 5'd19 : 5'd10;      // L
                4'd8: cc = hold ? 5'd14 : 5'd10;      // D
                default: cc = 5'd10;
            endcase
        end
    end

    wire [7:0] frow;
    font_rom u_font (.code(cc), .row(grow), .bits(frow));

    wire text_px = (l0 || l1 || l2) && in_x && frow[3'd7 - gcol];
    // traco sob o digito da frequencia que o encoder esta ajustando
    wire ul = in_x && (s1_y >= 10'd22) && (s1_y < 10'd24) &&
              (cidx == (4'd5 - {2'b00, step_idx}));

    //------------------------------------------------------------------
    // Cor final (r, g, b) e estagio de saida
    //------------------------------------------------------------------
    reg r, g, b;
    always @(*) begin
        r = 1'b0; g = 1'b0; b = 1'b0;
        if (s1_act) begin
            if (text_px || ul)            begin r = 1'b1; g = 1'b1; b = 1'b1; end   // branco
            else if (trace)               begin r = 1'b1; g = 1'b1; b = 1'b0; end   // amarelo
            else if (trig_line)           begin r = 1'b1; g = 1'b0; b = 1'b0; end   // vermelho
            else if (axis)                begin r = 1'b0; g = 1'b1; b = 1'b1; end   // ciano
            else if (grid_v || grid_h)    begin r = 1'b0; g = 1'b0; b = 1'b1; end   // azul
        end
    end

    always @(posedge clk) begin
        if (ce) begin
            p1        <= q1;
            vga_red   <= r;
            vga_green <= g;
            vga_blue  <= b;
            vga_hsync <= s1_hs;
            vga_vsync <= s1_vs;
        end
    end

endmodule
