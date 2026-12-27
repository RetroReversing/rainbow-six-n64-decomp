#include "common.h"

typedef struct {
    u8 pad0[0x18];
    s32 f18;
    u8 pad1C[0x770 - 0x1C];
    s32 f770;
} Inner;

typedef struct {
    Inner *ptr;
    u8 pad4[0xCC - 4];
    s32 active;
} Entry;

typedef struct {
    u8 pad0[0x6440];
    Entry entries[6];
} BigStruct;

extern BigStruct D_800E2FB0;

s32 func_80032E48(Inner *arg0) {
    s32 i;
    for (i = 2; i < 6; i++) {
        if (D_800E2FB0.entries[i].active != 0) {
            Inner *p = D_800E2FB0.entries[i].ptr;
            if (p->f18 == arg0->f18 && p->f770 == 3) {
                return i;
            }
        }
    }
    return 0;
}
