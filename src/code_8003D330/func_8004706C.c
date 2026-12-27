#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern u8 gRenderState[];

f64 parseTokenFloat(void *);
s32 func_80041C10(f32, s32);
s32 readToken(void *, void *);

void func_8004706C(void) {
    u32 lc0_;
    void *s0; lc0_ = 0x24AD0;

    readToken(gRenderState + lc0_, s0 = gRenderState + 0x24B30);
    func_80041C10((f32)parseTokenFloat(s0), 0);
}
