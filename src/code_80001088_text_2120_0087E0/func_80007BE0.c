#include "common_local_source_940597837857.h"

extern f64 D_80087280;
extern f64 D_80087288;
typedef struct {
    s16 m0;
    char pad2[0x16];
    f32 m18;
    char pad1C[0x3];
    s8 m1F;
    f32 m20;
    f32 m24;
    f32 m28;
    char pad2C[0x8];
    f32 m34;
    f32 m38;
    f32 m3C;
    f32 m40;
} Rec;
void func_80007BE0(Rec *r) {
    r->m20 += r->m38;
    r->m24 += r->m3C;
    r->m28 += r->m40;
    r->m18 += D_80087280;
    r->m34 += D_80087288;
    if (r->m0 < 16) {
        r->m1F = r->m0 << 4;
    }
}
