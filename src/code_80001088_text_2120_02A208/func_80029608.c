#include "common.h"

extern char D_80081764[];
extern char gRenderState[];
extern char D_800E2FB0[];

s16 func_80029608(s32 arg0) {
    s16 idx;
    char *p;
    u16 v;

    idx = *(s16 *)(gRenderState + 0x34AA0 + arg0 * 2);
    p = *(char **)(D_800E2FB0 + 0x3100 + arg0 * 4);
    v = *(u16 *)(D_80081764 + idx * 0x4E);
    return (s16)(*(u16 *)(p + 8) & v);
}
