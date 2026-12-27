# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 80 bytes |  | 0 | 0 |
| `main` | `0x00001050` | `0x80000450` | 3,128 bytes |  | 0 | 0 |
| `code_80001088` | `0x00001C88` | `0x80001088` | 246,440 bytes |  | 976: `func_80004BF0`, [func\_80004E2C](../src/code_80001088_text_2120_005A2C/func_80004E2C.c "[[func_80004E2C]]"), [func\_80004E34](../src/code_80001088_text_2120_005A2C/func_80004E34.c "[[func_80004E34]]"), `func_80004E3C`, [func\_80004E88](../src/code_80001088_text_2120_005A88/func_80004E88.c "[[func_80004E88]]"), … | 919 |
| `code_8003D330` | `0x0003DF30` | `0x8003D330` | 66,936 bytes |  | 321: [func\_8003D330](../src/code_8003D330/func_8003D330.c "[[func_8003D330]]"), [func\_8003D468](../src/code_8003D330/func_8003D468.c "[[func_8003D468]]"), [func\_8003D540](../src/code_8003D330/func_8003D540.c "[[func_8003D540]]"), [func\_8003D5A4](../src/code_8003D330/func_8003D5A4.c "[[func_8003D5A4]]"), [func\_8003D5DC](../src/code_8003D330/func_8003D5DC.c "[[func_8003D5DC]]"), … | 307 |
| `code_8004D8B0` | `0x0004E4B0` | `0x8004D8B0` | 37,844 bytes |  | 134: [func\_8004D8B0](../src/code_8004D8B0/func_8004D8B0.c "[[func_8004D8B0]]"), [func\_8004D940](../src/code_8004D8B0/func_8004D940.c "[[func_8004D940]]"), [func\_8004D9CC](../src/code_8004D8B0/func_8004D9CC.c "[[func_8004D9CC]]"), [func\_8004DBE4](../src/code_8004D8B0/func_8004DBE4.c "[[func_8004DBE4]]"), [func\_8004DC0C](../src/code_8004D8B0/func_8004DC0C.c "[[func_8004DC0C]]"), … | 123 |
| `code_80056C84` | `0x00057884` | `0x80056C84` | 27,324 bytes |  | 64: [func\_80056C84](../src/code_80056C84/func_80056C84.c "[[func_80056C84]]"), [func\_80056C90](../src/code_80056C84/func_80056C90.c "[[func_80056C90]]"), [func\_80056C9C](../src/code_80056C84/func_80056C9C.c "[[func_80056C9C]]"), [func\_80056CBC](../src/code_80056C84/func_80056CBC.c "[[func_80056CBC]]"), [func\_80056CC4](../src/code_80056C84/func_80056CC4.c "[[func_80056CC4]]"), … | 54 |
| `code_8005D740` | `0x0005E340` | `0x8005D740` | 122,432 bytes |  | 481: [func\_8005D740](../src/code_8005D740/func_8005D740.c "[[func_8005D740]]"), [func\_8005D998](../src/code_8005D740/func_8005D998.c "[[func_8005D998]]"), [func\_8005DBF0](../src/code_8005D740/func_8005DBF0.c "[[func_8005DBF0]]"), [func\_8005DC6C](../src/code_8005D740/func_8005DC6C.c "[[func_8005DC6C]]"), [func\_8005E40C](../src/code_8005D740/func_8005E40C.c "[[func_8005E40C]]"), … | 382 |
