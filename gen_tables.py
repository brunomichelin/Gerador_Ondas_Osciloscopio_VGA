#!/usr/bin/env python3
"""
Gera os arquivos Verilog de tabelas do projeto:
  sine_rom.v : seno de 1024 pontos, 12 bits com sinal (-2047..2047)
  arb_rom.v  : forma de onda ARBITRARIA de 1024 pontos (edite arb_wave() abaixo)
  font_rom.v : fonte 8x8 (glifos 5x7) usada no texto da VGA

Uso:  python3 gen_tables.py
Depois, adicione os .v gerados ao projeto do ISE.
"""
import math

N = 1024
FULL = 2047


def hex12(v):
    return "12'h%03X" % (v & 0xFFF)


# ---------------------------------------------------------------------------
# FORMA DE ONDA ARBITRARIA  -- EDITE AQUI
# t vai de 0 (inclusive) a 1 (exclusive); retorne um valor entre -1.0 e +1.0.
# Padrao: carga e descarga de um capacitor (RC).
# ---------------------------------------------------------------------------
def arb_wave(t):
    if t < 0.5:
        y = 1.0 - math.exp(-6.0 * (t / 0.5))          # carga: sobe e satura
    else:
        y = math.exp(-6.0 * ((t - 0.5) / 0.5))        # descarga: cai exponencialmente
    return 2.0 * y - 1.0


def write_rom(name, fn):
    lines = []
    lines.append("`timescale 1ns / 1ps")
    lines.append("// Arquivo GERADO por gen_tables.py -- nao edite a mao.")
    lines.append("// 1024 amostras, 12 bits em complemento de 2, leitura sincrona (1 ciclo).")
    lines.append("module %s(" % name)
    lines.append("    input             clk,")
    lines.append("    input      [9:0]  addr,")
    lines.append("    output reg [11:0] q")
    lines.append("    );")
    lines.append("")
    lines.append("    always @(posedge clk) begin")
    lines.append("        case (addr)")
    vals = []
    for i in range(N):
        v = int(round(FULL * max(-1.0, min(1.0, fn(i / N)))))
        vals.append(v)
        lines.append("            10'd%d: q <= %s;" % (i, hex12(v)))
    lines.append("            default: q <= 12'h000;")
    lines.append("        endcase")
    lines.append("    end")
    lines.append("")
    lines.append("endmodule")
    with open(name + ".v", "w") as f:
        f.write("\n".join(lines) + "\n")
    return vals


# ---------------------------------------------------------------------------
# Fonte: glifos 5x7. Codigos de 5 bits usados pelo vga_scope.v
# ---------------------------------------------------------------------------
GLYPHS = {
    0: ["..###.", ".#...#", ".#..##", ".#.#.#", ".##..#", ".#...#", "..###."],
    1: ["...#..", "..##..", "...#..", "...#..", "...#..", "...#..", "..###."],
    2: ["..###.", ".#...#", ".....#", "....#.", "...#..", "..#...", ".#####"],
    3: [".#####", "....#.", "...#..", "....#.", ".....#", ".#...#", "..###."],
    4: ["....#.", "...##.", "..#.#.", ".#..#.", ".#####", "....#.", "....#."],
    5: [".#####", ".#....", ".####.", ".....#", ".....#", ".#...#", "..###."],
    6: ["...##.", "..#...", ".#....", ".####.", ".#...#", ".#...#", "..###."],
    7: [".#####", ".....#", "....#.", "...#..", "..#...", "..#...", "..#..."],
    8: ["..###.", ".#...#", ".#...#", "..###.", ".#...#", ".#...#", "..###."],
    9: ["..###.", ".#...#", ".#...#", "..####", ".....#", "....#.", "..##.."],
    10: ["......"] * 7,                                                      # espaco
    11: ["......", "......", ".#####", "......", ".#####", "......", "......"],  # '='
    12: ["..###.", ".#...#", ".#...#", ".#####", ".#...#", ".#...#", ".#...#"],  # A
    13: [".####.", ".#...#", ".#...#", ".####.", ".#...#", ".#...#", ".####."],  # B
    14: [".####.", ".#...#", ".#...#", ".#...#", ".#...#", ".#...#", ".####."],  # D
    15: [".#####", ".#....", ".#....", ".####.", ".#....", ".#....", ".#####"],  # E
    16: [".#####", ".#....", ".#....", ".####.", ".#....", ".#....", ".#...."],  # F
    17: [".#...#", ".#...#", ".#...#", ".#####", ".#...#", ".#...#", ".#...#"],  # H
    18: ["..###.", "...#..", "...#..", "...#..", "...#..", "...#..", "..###."],  # I
    19: [".#....", ".#....", ".#....", ".#....", ".#....", ".#....", ".#####"],  # L
    20: [".#...#", ".##..#", ".#.#.#", ".#..##", ".#...#", ".#...#", ".#...#"],  # N
    21: ["..###.", ".#...#", ".#...#", ".#...#", ".#...#", ".#...#", "..###."],  # O
    22: ["..###.", ".#...#", ".#...#", ".#...#", ".#.#.#", ".#..#.", "..##.#"],  # Q
    23: [".####.", ".#...#", ".#...#", ".####.", ".#.#..", ".#..#.", ".#...#"],  # R
    24: ["..####", ".#....", ".#....", "..###.", ".....#", ".....#", ".####."],  # S
    25: [".#####", "...#..", "...#..", "...#..", "...#..", "...#..", "...#.."],  # T
    26: [".#...#", ".#...#", ".#...#", ".#...#", ".#...#", ".#...#", "..###."],  # U
    27: [".#####", ".....#", "....#.", "...#..", "..#...", ".#....", ".#####"],  # Z
}

NAMES = {0: "0", 1: "1", 2: "2", 3: "3", 4: "4", 5: "5", 6: "6", 7: "7", 8: "8", 9: "9",
         10: "' '", 11: "'='", 12: "A", 13: "B", 14: "D", 15: "E", 16: "F", 17: "H",
         18: "I", 19: "L", 20: "N", 21: "O", 22: "Q", 23: "R", 24: "S", 25: "T",
         26: "U", 27: "Z"}


def glyph_rows(code):
    rows = []
    for r in range(8):
        if r < 7:
            s = GLYPHS[code][r]
            assert len(s) == 6, (code, r, s)
            # 6 colunas: coluna 0 vazia (margem) + 5 pixels; bit 7 = coluna mais a esquerda
            byte = 0
            for c, ch in enumerate(s):
                if ch == "#":
                    byte |= 1 << (7 - c)
            rows.append(byte)
        else:
            rows.append(0)
    return rows


def write_font():
    lines = []
    lines.append("`timescale 1ns / 1ps")
    lines.append("// Arquivo GERADO por gen_tables.py -- nao edite a mao.")
    lines.append("// Fonte 8x8 (glifo 5x7). code: 0-9 digitos, 10 espaco, 11 '=', 12 A, 13 B, 14 D,")
    lines.append("// 15 E, 16 F, 17 H, 18 I, 19 L, 20 N, 21 O, 22 Q, 23 R, 24 S, 25 T, 26 U, 27 Z.")
    lines.append("// bits[7] = pixel mais a esquerda. Combinacional.")
    lines.append("module font_rom(")
    lines.append("    input      [4:0] code,")
    lines.append("    input      [2:0] row,")
    lines.append("    output reg [7:0] bits")
    lines.append("    );")
    lines.append("")
    lines.append("    always @(*) begin")
    lines.append("        case ({code, row})")
    for code in sorted(GLYPHS):
        rows = glyph_rows(code)
        for r in range(8):
            lines.append("            8'd%d: bits = 8'h%02X;   // %s linha %d"
                         % (code * 8 + r, rows[r], NAMES[code], r))
    lines.append("            default: bits = 8'h00;")
    lines.append("        endcase")
    lines.append("    end")
    lines.append("")
    lines.append("endmodule")
    with open("font_rom.v", "w") as f:
        f.write("\n".join(lines) + "\n")


if __name__ == "__main__":
    s = write_rom("sine_rom", lambda t: math.sin(2 * math.pi * t))
    a = write_rom("arb_rom", arb_wave)
    write_font()
    print("sine_rom.v: min=%d max=%d" % (min(s), max(s)))
    print("arb_rom.v : min=%d max=%d" % (min(a), max(a)))
    print("font_rom.v: %d glifos" % len(GLYPHS))
