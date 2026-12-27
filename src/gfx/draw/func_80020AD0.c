#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx_t;

/* Writes the display commands for one object at *cmdPtr and advances it: two G_MOVEWORD segment entries (obj[8] for dataAddr, obj[6] for obj itself), an optional third entry for extraAddr (obj[7], when nonzero), then a G_DL call into segment obj[6]. */
void emitObjDisplayCmds(Gfx_t **cmdPtr, u8 *obj, u32 extraAddr, u32 dataAddr) {
    Gfx_t *cmd;
    Gfx_t *cmd2;
    Gfx_t *cmd3;
    Gfx_t *cmd4;
    u32 segBase;
    u32 segWord0;
    u32 segWord1;

    segBase = 0x80000008;
    cmd = *cmdPtr;
    *cmdPtr = cmd + 1;
    segWord0 = (obj[8] * 4) | 0xDB060000;
    cmd->w1 = dataAddr + segBase;
    cmd->w0 = segWord0;
    cmd2 = *cmdPtr;
    *cmdPtr = cmd2 + 1;
    segWord1 = (obj[6] * 4) | 0xDB060000;
    cmd2->w1 = (u32)obj + 0x80000010;
    cmd2->w0 = segWord1;
    if (extraAddr != 0) {
        cmd3 = *cmdPtr;
        *cmdPtr = cmd3 + 1;
        {
          __typeof__(((obj[7] * 4) | 0xDB060000) + 0) callArg = (obj[7] * 4) | 0xDB060000;
          cmd3->w1 = extraAddr + segBase;
          cmd3->w0 = callArg;
        }
    }
    cmd4 = *cmdPtr;
    *cmdPtr = cmd4 + 1;
    cmd4->w0 = 0xDE000000;
    cmd4->w1 = obj[6] << 24;
}
