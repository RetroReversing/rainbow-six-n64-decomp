# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| Compressed data | compressed | 1,657 | 18,730,522 bytes | validated | `0x000992D0` | 0 |
| Text candidates | strings | 7 | 224,913 bytes | tentative | `0x00000028` | 1: [func\_800160AC](../src/code_80001088_text_2120_016CAC/func_800160AC.c "[[func_800160AC]]") |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| compressed | 1,657 | 8,585,338 bytes | 0 |
| unknown | 179 | 6,226,405 bytes | 3: `func_80004BF0`, [func\_8002E504](../src/code_80001088_text_2120_02F104/func_8002E504.c "[[func_8002E504]]"), [func\_80032788](../src/code_80001088_text_2120_033388/func_80032788.c "[[func_80032788]]") |
| repeated bytes | 1,695 | 1,259,260 bytes | 1: `func_80022AAC` |
| code | 1,982 | 476,916 bytes | 1,425: `func_80004BF0`, `func_80004E3C`, [func\_80004EB0](../src/code_80001088_text_2120_005AB0/func_80004EB0.c "[[func_80004EB0]]"), [func\_80004ED8](../src/code_80001088_text_2120_005AD8/func_80004ED8.c "[[func_80004ED8]]"), [func\_80005038](../src/code_80001088_text_2120_005C38/func_80005038.c "[[func_80005038]]"), … |
| strings | 7 | 224,913 bytes | 1: [func\_800160AC](../src/code_80001088_text_2120_016CAC/func_800160AC.c "[[func_800160AC]]") |
| data | 11 | 4,304 bytes | 5: [func\_8000C66C](../src/code_80001088_text_2120_00D26C/func_8000C66C.c "[[func_8000C66C]]"), [func\_800160AC](../src/code_80001088_text_2120_016CAC/func_800160AC.c "[[func_800160AC]]"), [func\_80016300](../src/code_80001088_text_2120_016F00/func_80016300.c "[[func_80016300]]"), [func\_800697B0](../src/code_8005D740/func_800697B0.c "[[func_800697B0]]"), [func\_800699C8](../src/code_8005D740/func_800699C8.c "[[func_800699C8]]") |
| container | 5 | 80 bytes | 0 |
