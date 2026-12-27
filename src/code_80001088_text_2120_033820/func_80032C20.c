#include "common.h"

extern s32 gWorld;

s32 getNextGroupActor(s8 *arg0) {
    s32 idx;
    s32 rec;
    s8 *base;

    idx = *(s32 *)(arg0 + 0x75C);
    rec = *(s32 *)(arg0 + 0x748) * 0xD0;
    if ((idx + 1) >= *(s32 *)((s8 *)&gWorld + 0x6508 + rec)) {
        return 0;
    }
    base = (s8 *)&gWorld + 0x6444;
    return *(s32 *)(base + idx * 4 + rec);
}
