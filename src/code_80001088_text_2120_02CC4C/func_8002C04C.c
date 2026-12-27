#include "common.h"

extern u8 *D_800E0F60;
extern char D_80081838[];
extern f64 D_8008A630;
extern f64 D_8008A638;

s32 func_800105E8(void *a, s32 b);
s32 func_80010D3C(void *a, s32 b, s32 c, s32 d);

void func_8002C04C(void) {
    s32 i = 0;
    char *tbl = D_80081838;
    s32 off2 = 0;
    s32 off3 = 0;
    s32 off4 = 0;

    do {
        u8 *s1 = D_800E0F60 + off4;
        u8 *s0 = *(u8 **)(s1 + 0x80);
        s32 flags = *(s32 *)(s0 + 4);

        if (flags & 4) {
            *(s32 *)(s0 + 4) = flags & ~4;
            *(s16 *)(D_800E0F60 + (off3 + 0xD48)) = 1;
        }
        {
            s16 v = *(s16 *)(D_800E0F60 + (off3 + 0xD48));
            if (v != 0) {
                s16 v2 = v + 1;
                *(s16 *)(D_800E0F60 + off3 + 0xD48) = v2;
                if (v2 >= 0x1E) {
                    *(f32 *)(D_800E0F60 + (off2 + 0xCE4)) = *(f32 *)(tbl + v2 * 4);
                    if (*(s16 *)(D_800E0F60 + off3 + 0xD48) == 0x31) {
                        *(s16 *)(D_800E0F60 + off3 + 0xD48) = 0;
                    }
                } else {
                    f32 f = (f32)((f64)*(f32 *)(D_800E0F60 + (off2 + 0xCE4)) + D_8008A630);
                    *(f32 *)(D_800E0F60 + off2 + 0xCE4) = f;
                    if (90.0 < (f64)f) {
                        *(f32 *)(D_800E0F60 + off2 + 0xCE4) = 90.0f;
                    }
                }
                func_800105E8(s0 + 0x68, *(s32 *)(D_800E0F60 + (off2 + 0xCE4)));
                func_80010D3C(s0 + 0x68, *(s32 *)(s1 + 0), *(s32 *)(s1 + 4), *(s32 *)(s1 + 8));
            }
        }
        off2 += 4;
        off3 += 2;
        i += 1;
        off4 += 0x84;
    } while (i < 0x18);
}
