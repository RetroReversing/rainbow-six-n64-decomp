#include "common_local_source_940597838476.h"

typedef struct {
    u16 held;
    u8 pad2[6];
    u16 pressed;
} Pad;

typedef struct {
    s16 mask;
    s16 mod;
    s16 mode;
} Entry;

extern s16 D_800C40D0[];
extern Pad *D_800E60B0[];
extern Entry D_80081740[][13];

s16 func_80029980(s32 arg0, s32 arg1, s32 arg2) {
    s16 a = D_800C40D0[arg0];
    s16 m = D_80081740[a][arg2].mask;
    s16 t;
    u16 v;
    u16 r;

    if (m == -1) {
ret1:
        return 1;
    }
    if (arg1 == 0) {
        v = D_800E60B0[arg0]->pressed & m;
    } else {
        v = D_800E60B0[arg0]->held & m;
    }
    if (v != 0) {
        t = D_80081740[a][arg2].mod;
        if (t == 0) {
            goto ret1;
        }
        r = D_800E60B0[arg0]->held & t;
        if (D_80081740[a][arg2].mode == 2) {
            return r != 0;
        }
        return r == 0;
    }
    return 0;
}
