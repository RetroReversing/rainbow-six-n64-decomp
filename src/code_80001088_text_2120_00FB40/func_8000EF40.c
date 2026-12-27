#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void Vec3f_Sub(void *, void *, void *); /* matched callee */
f32 func_8000EF40(void *arg0, void *arg1) {
    f32 sp10[3];

    Vec3f_Sub(sp10, arg0, arg1);
    return (sp10[0] * sp10[0]) + (sp10[1] * sp10[1]) + (sp10[2] * sp10[2]);
}
