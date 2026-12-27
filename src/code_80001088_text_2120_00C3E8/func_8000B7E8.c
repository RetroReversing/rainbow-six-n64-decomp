#include "common_local_source_940597837929.h"

f32 func_8000EF88(void *, void *);
void Vec3f_Sub(void *, void *, void *);

s32 func_8000B7E8(void *arg0, void *arg1) {
    u8 sp10[0x10];
    u8 sp20[0x10];

    Vec3f_Sub(sp20, arg1, arg0);
    Vec3f_Sub(sp10, (u8 *) arg0 + 0x15C, arg0);
    return (f64) func_8000EF88(sp20, sp10) < 0.0;
}
