`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Module Name: scope_gen_top
// Target:      Digilent/Xilinx Spartan-3E Starter Board (XC3S500E), clock de 50 MHz
// Description: Gerador de sinais (DAC) + osciloscopio simples (ADC + VGA).
//
//   LIGACAO: use um jumper do conector J5 (saida A do DAC) para o conector J7
//            (entrada VINA do ADC). Ambos estao no mesmo nivel de 1,65 V (centro).
//            O sinal gerado varia 1,65 V +-1,0 V (ou +-0,5 V com SW3 = 1), dentro da
//            faixa do ADC (0,4 V a 2,9 V no ganho -1).
//
//   CONTROLES
//     SW1:SW0   forma de onda: 00 seno, 01 triangular, 10 quadrada, 11 arbitraria
//     SW2       HOLD: congela a imagem do osciloscopio
//     SW3       amplitude: 0 = +-1,0 V, 1 = +-0,5 V
//     Encoder   gira: ajusta a frequencia (1 a 5000 Hz) na casa indicada pelo traco
//               aperta: troca a casa (unidades, dezenas, centenas, milhares)
//     BTN_EAST / BTN_WEST    base de tempo mais lenta / mais rapida
//     BTN_NORTH / BTN_SOUTH  nivel de gatilho para cima / para baixo
//
//   LEDs: LD1:0 forma de onda, LD3:2 casa do encoder, LD4 hold, LD5 gatilho real
//         (apagado = gatilho automatico), LD6 capturando, LD7 pisca = ADC rodando.
//////////////////////////////////////////////////////////////////////////////////
module scope_gen_top(
    input        clk,
    input  [3:0] sw,
    input        btn_east,
    input        btn_west,
    input        btn_north,
    input        btn_south,
    input        rot_a,
    input        rot_b,
    input        rot_center,
    output [7:0] led,
    output       vga_red,
    output       vga_green,
    output       vga_blue,
    output       vga_hsync,
    output       vga_vsync,
    output       spi_sck,
    output       spi_mosi,
    input        spi_miso,
    output       dac_cs,
    output       dac_clr,
    output       amp_cs,
    output       amp_shdn,
    output       ad_conv,
    output       spi_ss_b,
    output       sf_ce0
    );

    parameter ROT_SWAP = 0;      // 1 inverte o sentido do encoder
    parameter AMP_SHDN_LVL = 0;  // nivel do pino AMP_SHDN (0 = funcionou no diagnostico, SW2 para baixo)

    // dispositivos que dividem o barramento SPI ficam desabilitados
    assign dac_clr  = 1'b1;      // DAC: CLR ativo em baixo, mantido inativo
    assign amp_shdn = (AMP_SHDN_LVL != 0);   // 0 = pre-amplificador ligado (testado na placa)
    assign spi_ss_b = 1'b1;      // flash SPI desabilitada
    assign sf_ce0   = 1'b1;      // flash StrataFlash desabilitada

    //------------------------------------------------------------------
    // Chaves e botoes
    //------------------------------------------------------------------
    reg [3:0] sw_m = 4'd0;
    reg [3:0] sw_s = 4'd0;
    always @(posedge clk) begin
        sw_m <= sw;
        sw_s <= sw_m;
    end

    wire p_east, p_west, p_north, p_south, p_click;
    btn_pulse u_be (.clk(clk), .din(btn_east),   .pulse(p_east));
    btn_pulse u_bw (.clk(clk), .din(btn_west),   .pulse(p_west));
    btn_pulse u_bn (.clk(clk), .din(btn_north),  .pulse(p_north));
    btn_pulse u_bs (.clk(clk), .din(btn_south),  .pulse(p_south));
    btn_pulse u_bc (.clk(clk), .din(rot_center), .pulse(p_click));

    wire rot_ev, rot_left;
    rot_dec u_rot (.clk(clk), .a(rot_a), .b(rot_b), .ev(rot_ev), .left(rot_left));

    wire dir_up = ROT_SWAP ? rot_left : ~rot_left;    // horario = aumenta

    //------------------------------------------------------------------
    // Parametros ajustaveis: frequencia, passo, base de tempo, gatilho
    //------------------------------------------------------------------
    reg [12:0] freq     = 13'd1000;
    reg [1:0]  step_idx = 2'd2;                       // 0:1 Hz  1:10 Hz  2:100 Hz  3:1 kHz
    reg [2:0]  tb       = 3'd0;
    reg [8:0]  trig_y   = 9'd240;

    wire [12:0] step_val = (step_idx == 2'd0) ? 13'd1   :
                           (step_idx == 2'd1) ? 13'd10  :
                           (step_idx == 2'd2) ? 13'd100 : 13'd1000;
    wire [13:0] f_up = {1'b0, freq} + {1'b0, step_val};

    always @(posedge clk) begin
        if (p_click)
            step_idx <= step_idx + 2'd1;

        if (rot_ev) begin
            if (dir_up)
                freq <= (f_up > 14'd5000) ? 13'd5000 : f_up[12:0];
            else
                freq <= (freq <= step_val) ? 13'd1 : (freq - step_val);
        end

        if (p_east && tb != 3'd7) tb <= tb + 3'd1;
        if (p_west && tb != 3'd0) tb <= tb - 3'd1;

        if (p_north) trig_y <= (trig_y <= 9'd24)  ? 9'd16  : (trig_y - 9'd8);
        if (p_south) trig_y <= (trig_y >= 9'd456) ? 9'd464 : (trig_y + 9'd8);
    end

    wire [15:0] freq_bcd;
    bin2bcd13 u_bcd (.clk(clk), .bin(freq), .bcd(freq_bcd));

    //------------------------------------------------------------------
    // Gerador de sinais + SPI
    //------------------------------------------------------------------
    wire        dac_step;
    wire [11:0] dac_code;
    wire        adc_valid;
    wire [13:0] adc_raw;

    wave_gen u_wave (
        .clk(clk), .step(dac_step), .freq(freq), .wave(sw_s[1:0]),
        .amp_half(sw_s[3]), .dac_code(dac_code)
    );

    spi_sched u_spi (
        .clk(clk), .dac_code(dac_code), .dac_step(dac_step),
        .adc_valid(adc_valid), .adc_raw(adc_raw),
        .spi_sck(spi_sck), .spi_mosi(spi_mosi), .spi_miso(spi_miso),
        .dac_cs(dac_cs), .amp_cs(amp_cs), .ad_conv(ad_conv)
    );

    //------------------------------------------------------------------
    // Osciloscopio: captura -> RAM -> VGA
    //------------------------------------------------------------------
    wire        vblank;
    wire        we;
    wire [10:0] waddr;
    wire [8:0]  wdata;
    wire        disp_bank;
    wire        capturing, trig_ok;
    wire [9:0]  rd_x;
    wire [8:0]  ram_q;

    scope_capture u_cap (
        .clk(clk), .adc_valid(adc_valid), .adc_raw(adc_raw), .hold(sw_s[2]),
        .trig_y(trig_y), .tb(tb), .vblank(vblank),
        .we(we), .waddr(waddr), .wdata(wdata),
        .disp_bank(disp_bank), .capturing(capturing), .trig_ok(trig_ok)
    );

    scope_ram u_ram (
        .clk(clk), .we(we), .waddr(waddr), .wdata(wdata),
        .raddr({disp_bank, rd_x}), .q(ram_q)
    );

    vga_scope u_vga (
        .clk(clk), .hold(sw_s[2]), .wave(sw_s[1:0]), .step_idx(step_idx),
        .freq_bcd(freq_bcd), .tb(tb), .trig_y(trig_y), .ram_q(ram_q),
        .rd_x(rd_x), .vblank(vblank),
        .vga_red(vga_red), .vga_green(vga_green), .vga_blue(vga_blue),
        .vga_hsync(vga_hsync), .vga_vsync(vga_vsync)
    );

    //------------------------------------------------------------------
    // LEDs
    //------------------------------------------------------------------
    reg [15:0] hb = 16'd0;
    always @(posedge clk)
        if (adc_valid) hb <= hb + 16'd1;

    assign led = {hb[15], capturing, trig_ok, sw_s[2], step_idx, sw_s[1:0]};

endmodule
