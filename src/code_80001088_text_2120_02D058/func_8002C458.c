#include "common_local_source_940597838527.h"

typedef struct {
    s32 v[15];
} BaseStats;

typedef struct {
    u8 pad0[0x784];
    s32 m784;
    s32 m788;
    s32 m78C;
    s32 m790;
    s32 m794;
    s32 m798;
    s32 m79C;
    s32 m7A0;
    s32 m7A4;
    s32 m7A8;
    s32 m7AC;
} Actor;

extern s32 func_8001983C(s32);
extern s32 D_80083C18;
extern s32 D_80083C1C;
extern BaseStats D_8008A988;


static inline s32 MIN100(s32 x) { s32 v = 100; if (x < 101) v = x; return v; }

void func_8002C458(Actor *arg0) {
    BaseStats buf;
    s32 base;

    buf = D_8008A988;
    base = buf.v[D_80083C1C];
    base -= 5;
    base += D_80083C18 * 5;
    arg0->m788 = MIN100(base + func_8001983C(10));
    arg0->m784 = MIN100(base + func_8001983C(10));
    arg0->m78C = MIN100(base + func_8001983C(10));
    arg0->m790 = MIN100(base + func_8001983C(10));
    arg0->m794 = MIN100(base + func_8001983C(10));
    arg0->m798 = MIN100(base + func_8001983C(10));
    arg0->m79C = MIN100(base + func_8001983C(10));
    arg0->m7A0 = MIN100(base + func_8001983C(10));
    arg0->m7A4 = MIN100(base + func_8001983C(10));
    arg0->m7A8 = MIN100(base + func_8001983C(10));
    arg0->m7AC = MIN100(base + func_8001983C(10));
}
