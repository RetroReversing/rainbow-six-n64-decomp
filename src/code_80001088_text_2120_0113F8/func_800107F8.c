#include "common_local_source_940597838040.h"

void func_80012B0C(f32, f32 *, f32 *);
typedef struct {
    f32 m0; f32 m4; f32 m8; char padC[0x14];
    f32 m20; f32 m24; f32 m28;
} M;
void func_800107F8(M *arg0, f32 arg1) {
    f32 s, c;
    f32 a0, a1, a2, b0, b1, b2;
    func_80012B0C(arg1, &s, &c);
    a0 = c * arg0->m0 - s * arg0->m20;
    a1 = c * arg0->m4 - s * arg0->m24;
    a2 = c * arg0->m8 - s * arg0->m28;
    b0 = s * arg0->m0 + c * arg0->m20;
    b1 = s * arg0->m4 + c * arg0->m24;
    b2 = s * arg0->m8 + c * arg0->m28;
    arg0->m0 = a0; arg0->m4 = a1; arg0->m8 = a2;
    arg0->m20 = b0; arg0->m24 = b1; arg0->m28 = b2;
}
