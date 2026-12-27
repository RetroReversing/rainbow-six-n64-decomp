# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g` | 1,123: `func_80004E3C`, [func\_80004EB0](../src/code_80001088_text_2120_005AB0/func_80004EB0.c "[[func_80004EB0]]"), [func\_80004ED8](../src/code_80001088_text_2120_005AD8/func_80004ED8.c "[[func_80004ED8]]"), [func\_80005038](../src/code_80001088_text_2120_005C38/func_80005038.c "[[func_80005038]]"), [func\_80005090](../src/code_80001088_text_2120_005C90/func_80005090.c "[[func_80005090]]"), … | 1,123 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 800: `func_80004BF0`, [func\_80004E2C](../src/code_80001088_text_2120_005A2C/func_80004E2C.c "[[func_80004E2C]]"), [func\_80004E34](../src/code_80001088_text_2120_005A2C/func_80004E34.c "[[func_80004E34]]"), [func\_80004E88](../src/code_80001088_text_2120_005A88/func_80004E88.c "[[func_80004E88]]"), [func\_800051F4](../src/code_80001088_text_2120_005DF4/func_800051F4.c "[[func_800051F4]]"), … | 609 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations -g` | 18: [func\_8000F384](../src/code_80001088_text_2120_00FF84/func_8000F384.c "[[func_8000F384]]"), [func\_800144E0](../src/code_80001088_text_2120_0150E0/func_800144E0.c "[[func_800144E0]]"), [func\_80018EEC](../src/code_80001088_text_2120_019AEC/func_80018EEC.c "[[func_80018EEC]]"), [func\_8001945C](../src/code_80001088_text_2120_01A05C/func_8001945C.c "[[func_8001945C]]"), [func\_8001989C](../src/code_80001088_text_2120_01A49C/func_8001989C.c "[[func_8001989C]]"), … | 18 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 11: [func\_8001A63C](../src/code_80001088_text_2120_01B23C/func_8001A63C.c "[[func_8001A63C]]"), [func\_8001E498](../src/code_80001088_text_2120_01F098/func_8001E498.c "[[func_8001E498]]"), [func\_80025770](../src/code_80001088_text_2120_026370/func_80025770.c "[[func_80025770]]"), [func\_8006203C](../src/code_8005D740/func_8006203C.c "[[func_8006203C]]"), [func\_8007A58C](../src/code_8005D740/func_8007A58C.c "[[func_8007A58C]]"), … | 11 |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 10: [func\_8000B12C](../src/code_80001088_text_2120_00BD2C/func_8000B12C.c "[[func_8000B12C]]"), [func\_80012B0C](../src/code_80001088_text_2120_01370C/func_80012B0C.c "[[func_80012B0C]]"), `func_80012B70`, `func_80012BA0`, [func\_8001800C](../src/code_80001088_text_2120_018C0C/func_8001800C.c "[[func_8001800C]]"), … | 10 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -g` | 5: [signalRumbleThread](../progress/src/signalRumbleThread.c "[[signalRumbleThread]]"), [Letterbox\_Init](../progress/src/Letterbox_Init.c "[[Letterbox_Init]]"), [func\_80051400](../src/code_8004D8B0/func_80051400.c "[[func_80051400]]"), [func\_8005A4E0](../src/code_80056C84/func_8005A4E0.c "[[func_8005A4E0]]"), [strncmp](../src/code_8005D740/strncmp.c "[[strncmp]]") | 5 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 3: [func\_80013E74](../src/code_80001088_text_2120_014A74/func_80013E74.c "[[func_80013E74]]"), [func\_80013E9C](../src/code_80001088_text_2120_014A9C/func_80013E9C.c "[[func_80013E9C]]"), [func\_800140BC](../src/code_80001088_text_2120_014CBC/func_800140BC.c "[[func_800140BC]]") | 3 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -mgp32 -mfp32 -O2` | 2: [func\_800195A4](../src/code_80001088_text_2120_01A1A4/func_800195A4.c "[[func_800195A4]]"), [func\_80039F38](../src/code_80001088_text_2120_03AB38/func_80039F38.c "[[func_80039F38]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 2: [func\_800740E4](../src/code_8005D740/func_800740E4.c "[[func_800740E4]]"), [func\_800767B4](../src/code_8005D740/func_800767B4.c "[[func_800767B4]]") | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 1: [Fmarker](../progress/src/Fmarker.c "[[Fmarker]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O3 -funsigned-char` | 1: [func\_80073180](../progress/src/func_80073180.c "[[func_80073180]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0006) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
