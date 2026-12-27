#include "common_local_source_940597839363.h"

extern unsigned int gRenderState[];
s32 func_8001E324(void);
void func_800621C0(s32);

typedef struct Blk {
    s16 f[15];
} Blk;

void func_80062080(void) {
    Blk *src = (Blk *)((char *)&gRenderState + 0x350A0);
    Blk *dst = (Blk *)((char *)&gRenderState + 0x2BC00);

    src->f[0] = 0;
    src->f[3] = 1;
    src->f[4] = 1;
    src->f[5] = 1;
    src->f[1] = 0;
    src->f[2] = 0;
    src->f[6] = 0x80;
    src->f[7] = 0x80;
    src->f[8] = 0x80;
    src->f[9] = 0;
    src->f[10] = (s16)(func_8001E324() == 0);
    src->f[14] = 0xA;
    src->f[11] = 0xFF;
    src->f[12] = 0xFF;
    src->f[13] = 0xFF;
    *dst = *src;
    func_800621C0(1);
}
