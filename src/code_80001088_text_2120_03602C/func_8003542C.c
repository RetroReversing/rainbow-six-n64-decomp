#include "common_local_source_940597838684.h"

f32 func_8000EF88(void *, void *);
void Vec3f_Sub(void *, void *, void *);
s32 func_800273A8(f32 *, f32 *, void *, s32);
s32 func_80027F34(void *, void *);
void func_80031E9C(void *);
extern s32 D_80083C28;
extern f64 D_8008AD58;

s32 func_8003542C(void *arg0, void *arg1, s32 arg2) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];

    func_80031E9C(arg0);
    func_80031E9C(arg1);
    if (*(s32 *) ((char *) arg0 + 0x768) == 0 && *(s32 *) ((char *) arg0 + 0x76C) == 0 && arg2 == 0) {
        if (D_80083C28 == 0) {
            if (*(s32 *) ((char *) arg0 + 0x75C) & 1) {
                return 0;
            }
        } else {
            if (!(*(s32 *) ((char *) arg0 + 0x75C) & 1)) {
                return 0;
            }
        }
    }
    if (arg2 != 0) {
        Vec3f_Sub(sp30, arg1, arg0);
        if ((f64) func_8000EF88((char *) arg0 + 0x708, sp30) < 0.0) {
            return 0;
        }
    }
    if (func_80027F34(arg0, arg1) != 0) {
        sp10[0] = *(f32 *) ((char *) arg0 + 0);
        sp10[1] = *(f32 *) ((char *) arg0 + 4);
        sp10[2] = (f32) ((f64) *(f32 *) ((char *) arg0 + 8) + D_8008AD58);
        sp20[0] = *(f32 *) ((char *) arg1 + 0);
        sp20[1] = *(f32 *) ((char *) arg1 + 4);
        sp20[2] = (f32) ((f64) *(f32 *) ((char *) arg1 + 8) + D_8008AD58);
        return func_800273A8(sp10, sp20, sp40, 1) == 0;
    }
    return 0;
}
