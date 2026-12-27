#include "common_local_source_940597837861.h"

void func_80006D8C(void *, f32 *, s32, s32);
void func_80007CD0(s32 *, s32, void *, s32);
s32 func_80026508(void *, f32 *, f32 *);
s32 *func_80026A44(void *, f32 *, s32);

void func_80007E38(s32 arg0, f32 *arg1, f32 *arg2, s32 arg3) {
    f32 sp10[3];
    f32 sp20[3];
    s32 *obj;
    s32 hit;
    s32 a3 = arg3;

    sp20[0] = (arg1[0] + arg2[0] * 500.0 * 30.48);
    sp20[1] = (arg1[1] + arg2[1] * 500.0 * 30.48);
    sp20[2] = (arg1[2] + arg2[2] * 500.0 * 30.48);
    if ((hit = func_80026508(arg1, sp20, sp10)) != 0) {
        obj = func_80026A44(arg1, sp10, arg3);
        if (*obj == 0) {
            func_80006D8C(arg1, sp10, hit, arg3);
        } else {
            func_80007CD0(obj, arg0, arg2, arg3);
        }
    } else {
        obj = func_80026A44(arg1, sp20, a3);
        if (*obj != 0) {
            func_80007CD0(obj, arg0, arg2, a3);
        }
    }
}
