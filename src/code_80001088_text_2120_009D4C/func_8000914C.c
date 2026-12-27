#include "common_local_source_940597837883.h"

typedef struct {
    s16 m0;
    char pad2[0x2];
    void *m4;
    void *m8;
    char padC[0x8];
    s32 m14;
    f32 m18;
    u8 m1C;
    u8 m1D;
    u8 m1E;
    u8 m1F;
} Obj;

void func_8000914C(Obj *arg0) {
    arg0->m18 += 1.0;
    if (arg0->m0 < 0x10) {
        arg0->m1F = arg0->m0 << 4;
    }
}
