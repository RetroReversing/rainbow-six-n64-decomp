#include "common_local_source_940597838645.h"

void func_80019B90(void *, s32, s32);
s32 func_8002DAD0(void *);

void func_800331C8(void *arg0) {
    f32 temp_fv1;

    temp_fv1 = *(f32 *)((char *)arg0 + 0x6F8);
    if (temp_fv1 == 14.0f) {
        goto then_arm;
    }
    if (!(16.0f <= temp_fv1)) {
        goto else_arm;
    }
then_arm:
    func_80019B90(arg0, 3, 0x10002);
    if (func_8002DAD0(arg0) == 0) {
        func_80019B90(arg0, 2, 0x10002);
    }
    return;
else_arm:
    func_80019B90(arg0, 3, 0x10003);
    if (func_8002DAD0(arg0) == 0) {
        func_80019B90(arg0, 2, 0x10003);
    }
}
