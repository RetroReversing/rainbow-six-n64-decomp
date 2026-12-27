#include "common_local_source_940597838425.h"

extern s32 D_800E2FB0;
typedef struct { s32 a, b, c; } Entry;
void func_80025770(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *cbase = (s32 *)((char *)&D_800E2FB0 + 0x55F0);
    s32 *cnt = &cbase[arg0];
    s32 n = *cnt;
    Entry *e;
    if (n >= 0x80) {
        n = 0x7F;
    }
    e = &((Entry (*)[128])((char *)&D_800E2FB0 + 0x7080))[arg0][n];
    e->a = arg1;
    e->b = arg2;
    e->c = arg3;
    *cnt += 1;
}
