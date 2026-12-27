#include "common_local_source_940597839014.h"

f64 func_80041050(void *);
void *func_800416E0(f32, s32, s32, s32);
s32 func_800461FC(void *, void *);
s32 func_8007A58C(void *);
extern s32 gRenderState;

void func_80046FEC(void) {
    char *s0;
    char *s1;
    f32 f;

    s0 = (char *)&gRenderState;
    s0 += 0x24AD0;
    s1 = (char *)&gRenderState;
    s1 += 0x24B30;
    func_800461FC(s0, s1);
    f = (f32)func_80041050(s1);
    func_800461FC(s0, s1);
    func_800416E0(f, func_8007A58C(s1), 0, 0);
}
