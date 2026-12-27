#include "common_local_source_940597839015.h"

extern u8 gRenderState[];

f64 func_80041050(void *);
s32 func_80041C10(f32, s32);
s32 func_800461FC(void *, void *);

void func_8004706C(void) {
    u32 lc0_;
    void *s0; lc0_ = 0x24AD0;

    func_800461FC(gRenderState + lc0_, s0 = gRenderState + 0x24B30);
    func_80041C10((f32)func_80041050(s0), 0);
}
