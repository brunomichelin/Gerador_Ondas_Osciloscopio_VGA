# Gerador de sinais + osciloscópio — Spartan-3E Starter Board

Gerador de formas de onda (DAC) e osciloscópio simples (ADC + VGA) na mesma placa.
Módulo de topo: **`scope_gen_top`** · FPGA **XC3S500E-FG320**, clock de 50 MHz · ISE (Xilinx).

## Montagem física

1. Ligue um fio (jumper) da **saída A do DAC (conector J5)** à **entrada VINA do ADC (conector J7)**.
   Procure os rótulos `A` e `VINA` impressos na placa. O manual não diz onde J7 fica, então confira na serigrafia.
2. Conecte um monitor VGA e o cabo USB de programação.

O DAC fica em 1,65 V ± 1,0 V (ou ± 0,5 V com SW3 = 1). Isso cai dentro da faixa do ADC com o pré-amplificador em ganho −1 (0,4 V a 2,9 V). Para medir um sinal externo de CA, ligue-o ao VINA por um capacitor de bloqueio de CC (o manual recomenda isso).

## Controles

| Controle | Função |
|---|---|
| SW1:SW0 | Forma de onda: `00` seno, `01` triangular, `10` quadrada, `11` arbitrária |
| SW2 | **HOLD**: congela a imagem |
| SW3 | Amplitude: `0` ± 1,0 V, `1` ± 0,5 V |
| Encoder (girar) | Ajusta a frequência de 1 a 5000 Hz, na casa indicada pelo traço branco sob os dígitos |
| Encoder (apertar) | Troca a casa ajustada: unidades, dezenas, centenas, milhares |
| BTN_EAST / BTN_WEST | Base de tempo mais lenta / mais rápida |
| BTN_NORTH / BTN_SOUTH | Nível de gatilho para cima / para baixo (linha vermelha tracejada) |

**LEDs:** LD1:0 forma de onda · LD3:2 casa do encoder · LD4 hold · LD5 gatilho real (apagado = gatilho automático) · LD6 capturando · LD7 pisca quando o ADC está rodando.

**Tela:** `F=` frequência em Hz · `T=` tempo por divisão em µs (64 px = 1 divisão horizontal; 48 px = 1 divisão vertical, 1 px ≈ 4,9 mV) · nome da forma de onda e `HOLD`. A linha central horizontal é 1,65 V.

## Como compilar

1. Crie um projeto no ISE para **Spartan3E XC3S500E, FG320, speed −4**, linguagem Verilog.
2. Adicione todos os `.v` (menos os `tb_*.v` à implementação) e o `scope_gen_top.ucf`.
3. Defina `scope_gen_top` como módulo de topo e gere o `.bit`.
4. Os `tb_*.v` são testbenches para o ISim (`PASSOU` / `FALHOU` no console).

## Forma de onda arbitrária

O padrão é a carga e descarga de um capacitor (RC). Para trocar, edite a função `arb_wave(t)` em `gen_tables.py` (t de 0 a 1, retorna de −1 a +1) e rode `python3 gen_tables.py`; ele regenera `arb_rom.v`, `sine_rom.v` e `font_rom.v`.

## Limites do projeto

- O DAC e o ADC dividem o mesmo barramento SPI, a 12,5 MHz. Cada um roda a **100 kamostras/s**. O osciloscópio então vai até ~50 kHz de banda, mais que suficiente para os 5 kHz máximos do gerador. O ADC é capaz de 1,5 Mamostras/s, mas o barramento é compartilhado.
- Com 100 kamostras/s, a senoide de 5 kHz tem 20 pontos por período. A saída do DAC é em degraus, sem filtro de reconstrução.
- A VGA da placa tem 1 bit por cor (8 cores).
- A leitura do ADC tem 1 amostra de atraso; isso não afeta a imagem.

## Se algo sair diferente na placa

Ajuste um destes parâmetros (instanciados em `scope_gen_top.v`/módulos):

| Sintoma | Ajuste |
|---|---|
| Onda de cabeça para baixo | `ADC_INVERT` em `scope_capture` (1 → 0) |
| Imagem sem sinal / vazia mas LD7 pisca | `ADC_CH1 = 1` em `spi_sched` (usa VINB; mova o jumper ou teste) |
| Encoder gira ao contrário | `ROT_SWAP = 1` em `scope_gen_top` |
| Pré-amplificador sem efeito (linha reta, canal parado em 1,65 V) | `AMP_SHDN_LVL` em `scope_gen_top` (padrão 0, testado na placa; tente 1) |

## Corrigido depois do teste na placa
- O ganho do pré-amplificador agora é **reenviado a cada quadro**. Antes ele era escrito uma única vez no 1º quadro e na placa não pegava (linha reta, canal parado em 1,65 V). Com o reenvio o diagnóstico funcionou, com `AMP_SHDN` em 0 e sem espera extra entre `AD_CONV` e o SCK.
- Confirmado no diagnóstico: jumper em GND → ADC lê `1000…`; em 3,3 V → `0111…`; saída A do DAC lida corretamente.

## O que foi e não foi verificado

**Verificado em modelos Python** (transcrição fiel do Verilog, clock a clock, 0 erros): o agendador SPI (palavras do DAC, do pré-amplificador e do ADC, sem conflito de barramento, ADC devolvendo a amostra anterior), o gerador (frequência exata de 1 Hz a 5000 Hz, amplitudes e formas), o decodificador do encoder (inclusive com ruído de contato), a captura (gatilho estável, gatilho automático, decimação, troca de banco sem escrever no banco exibido, HOLD) e o vídeo (800×521, 59,98 Hz, traço alinhado com a RAM, texto idêntico a uma referência independente). Estrutura do Verilog e UCF conferidos por script.

**Não verificado:** o Verilog não foi simulado nem sintetizado (não há simulador no ambiente onde foi escrito), nem testado na placa. Pontos que dependem de hardware:
- O manual dá a ordem dos bits do ADC só por figuras. Usei a do exemplo de referência da Xilinx (ciclos 3–16 = canal 0, 19–32 = canal 1). Se a tela mostrar lixo com o jumper ligado, é o primeiro ponto a revisar.
- O pino `FPGA_INIT_B` não foi encontrado no manual, então ele não é controlado; o pull-up da placa o mantém alto.
- Temporização e uso de área não foram vistos no ISE (estimativa: bem abaixo de 50% da FPGA).
