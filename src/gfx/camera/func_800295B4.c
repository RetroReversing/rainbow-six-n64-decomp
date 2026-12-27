#include "common.h"

extern char D_80081788[];
extern char gRenderState[];
extern char gWorld[];

/**
 * Tests whether a camera's alternate mapped pad action is currently held.
 */
s16 isCamAltActionHeld(s32 camIdx) {
    s16 maskIdx;
    u16 *padState;
    u16 actionMask;

    maskIdx = *(s16 *)(gRenderState + 0x34AA0 + camIdx * 2);
    padState = *(u16 **)(gWorld + 0x3100 + camIdx * 4);
    actionMask = *(u16 *)(D_80081788 + maskIdx * 0x4E);
    return (s16)(*padState & actionMask);
}
