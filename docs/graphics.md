# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra |  | 17: [guMtxCatL](../src/code_8005D740/guMtxCatL.c "[[guMtxCatL]]"), [guMtxXFML](../progress/src/guMtxXFML.c "[[guMtxXFML]]"), [guOrthoF](../progress/src/guOrthoF.c "[[guOrthoF]]"), [guOrtho](../src/code_8005D740/guOrtho.c "[[guOrtho]]"), [guRotateF](../progress/src/guRotateF.c "[[guRotateF]]"), … | 3,140 bytes | Its functions |
| libultra C library | libultra 2.0J | 4: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent` | 640 bytes | Its functions |
| libultra 2.0D |  | 2: `__osViSwapContext`, `osDpSetNextBuffer` | 900 bytes | Its functions |
| libultra handwritten assembly | libultra 2.0J | 2: `guMtxCatF`, `guMtxXFMF` | 392 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no graphics format.

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8000E3A0` | [func\_8000E3A0](../src/code_80001088_text_2120_00EFA0/func_8000E3A0.c "[[func_8000E3A0]]") |  | Calls osViBlack, osViSetEvent, osViSetMode | Matched C |
| `0x8000E918` | [func\_8000E918](../src/code_80001088_text_2120_00F518/func_8000E918.c "[[func_8000E918]]") |  | Calls osViSwapBuffer | Matched C |
| `0x8000EBD0` | [func\_8000EBD0](../src/code_80001088_text_2120_00F7D0/func_8000EBD0.c "[[func_8000EBD0]]") |  | Calls osViBlack, osViSetMode, osViSetSpecialFeatures and 1 more | Matched C |
| `0x80014338` | [func\_80014338](../src/code_80001088_text_2120_014F38/func_80014338.c "[[func_80014338]]") |  | Calls osViSetMode, osViSetSpecialFeatures | Matched C |
| `0x8001498C` | [func\_8001498C](../src/code_80001088_text_2120_01558C/func_8001498C.c "[[func_8001498C]]") |  | Calls osViSetSpecialFeatures | Not matched yet |
| `0x8004058C` | [func\_8004058C](../src/code_8003D330/func_8004058C.c "[[func_8004058C]]") |  | Calls guOrtho | Matched C |
| `0x80054170` | [func\_80054170](../src/code_8004D8B0/func_80054170.c "[[func_80054170]]") |  | Calls guMtxIdent, guOrtho | Matched C |
| `0x800546E8` | [func\_800546E8](../src/code_8004D8B0/func_800546E8.c "[[func_800546E8]]") |  | Calls guMtxIdent, guOrtho | Matched C |
| `0x80055668` | [func\_80055668](../src/code_8004D8B0/func_80055668.c "[[func_80055668]]") |  | Calls guOrtho | Matched C |
| `0x80056D98` | [func\_80056D98](../src/code_80056C84/func_80056D98.c "[[func_80056D98]]") |  | Calls guMtxCatL, guMtxIdent, guOrtho and 3 more | Matched C |
| `0x80070318` | [func\_80070318](../src/code_8005D740/func_80070318.c "[[func_80070318]]") |  | Calls __osViSwapContext | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x80069EB0` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80069F48` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80069FF0` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x8006A040` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x8006A130` | [guMtxCatL](../src/code_8005D740/guMtxCatL.c "[[guMtxCatL]]") | libultra | Multiplies two fixed-point 4x4 matrices. | Its name |
| `0x8006A1A4` | [guMtxXFML](../progress/src/guMtxXFML.c "[[guMtxXFML]]") | libultra | Transforms a point by a fixed-point matrix. | Its name |
| `0x8006A230` | [guOrthoF](../progress/src/guOrthoF.c "[[guOrthoF]]") | libultra | Builds a floating-point orthographic projection matrix. | Its name |
| `0x8006A360` | [guOrtho](../src/code_8005D740/guOrtho.c "[[guOrtho]]") | libultra | Builds a fixed-point orthographic projection matrix. | Its name |
| `0x8006A4B0` | [guRotateF](../progress/src/guRotateF.c "[[guRotateF]]") | libultra | Builds a floating-point rotation matrix about an arbitrary axis. | Its name |
| `0x8006A60C` | [guRotate](../src/code_8005D740/guRotate.c "[[guRotate]]") | libultra | Builds a fixed-point rotation matrix about an arbitrary axis. | Its name |
| `0x8006A790` | [guScaleF](../progress/src/guScaleF.c "[[guScaleF]]") | libultra | Builds a floating-point scale matrix. | Its name |
| `0x8006A7F0` | [guScale](../src/code_8005D740/guScale.c "[[guScale]]") | libultra | Builds a fixed-point scale matrix. | Its name |
| `0x8006AA10` | [guTranslateF](../progress/src/guTranslateF.c "[[guTranslateF]]") | libultra | Builds a floating-point translation matrix. | Its name |
| `0x8006AA64` | [guTranslate](../src/code_8005D740/guTranslate.c "[[guTranslate]]") | libultra | Builds a fixed-point translation matrix. | Its name |
| `0x800704B0` | [osViSetEvent](../src/code_8005D740/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x80070510` | [osViSetMode](../src/code_8005D740/osViSetMode.c "[[osViSetMode]]") | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x80070560` | [osViSetSpecialFeatures](../src/code_8005D740/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x800706D0` | [osViSwapBuffer](../src/code_8005D740/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x80070720` | `__osViSwapContext` | libultra 2.0D | Programs the video interface's registers from the next context at retrace. | Exact bytes |
| `0x80070A10` | [osViBlack](../src/code_8005D740/osViBlack.c "[[osViBlack]]") | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x800752A0` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x8007537C` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x80075430` | [guNormalize](../progress/src/guNormalize.c "[[guNormalize]]") | libultra | Normalises a 3D vector in place to unit length. | Its name |
| `0x80076350` | `osDpSetNextBuffer` | libultra 2.0D | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Exact bytes |
| `0x80076560` | [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") | libultra | Initialises the video interface's contexts and default mode. | Its name |
