#include "common.h"

extern u8 gRenderState[];
s32 func_8001983C(s32);
s32 func_80065740(s32);
void func_80065DC0(void *);
void func_80065FE4(s32);
void func_80065C00(s32, f32);

s32 func_8000CC60(s32 arg0) {
    s32 s0;
    s32 s1;
    s32 v1;
    s32 s2;
    f32 f;

    s0 = arg0;
    if (arg0 < 0) {
        s0 = *(s32 *)((char *)arg0 + func_8001983C(*(s32 *)arg0 - 1) * 4 + 4);
    }
    v1 = (s0 & 0xF000) >> 12;
    s2 = v1 * 20;
    s0 = s0 & 0xFFF;
    s1 = 0;
    if (s0 < *(s32 *)(gRenderState + 0x2F984 + s2)) {
        if (v1 != 0) {
            func_80065DC0(*(void **)(gRenderState + 0x2F97C + s2));
            func_80065FE4(*(s32 *)(gRenderState + 0x2F980 + s2));
        }
        s1 = func_80065740(s0);
        f = *(f32 *)(gRenderState + 0x2F988 + s2);
        if ((f64)f != 0.0) {
            func_80065C00(s1, f);
        }
    }
    return s1;
}
