#include "common_local_source_940597838462.h"

extern char D_80081758[];
extern char gRenderState[];
extern char gWorld[];

/**
 * Renames the port argument and locals in isPortActionHeld and adds a comment.
 */
s16 isPortActionHeld(s32 port) {
    s16 actionIndex;
    s16 actionMask;
    u16 *inputWord;

    actionIndex = *(s16 *)(gRenderState + 0x34AA0 + port * 2);
    actionMask = *(s16 *)(D_80081758 + actionIndex * 0x4E);
    if (actionMask == -1) {
        return 1;
    }
    inputWord = *(u16 **)(gWorld + 0x3100 + port * 4);
    return (s16)(*inputWord & actionMask);
}
