#include "common.h"

void func_80030F90(void *);
s32 func_80030F14(void *, s32);
void *func_80032C20(void *);
s32 func_800340EC(void *);

void func_8003423C(void *arg0) {
    s32 temp_s0;
    void *var_s1;

    var_s1 = arg0;
    if (((s32 *) var_s1)[0x748 / 4] != 0) {
        var_s1 = func_80032C20(var_s1);
        while (var_s1 != NULL) {
            temp_s0 = func_800340EC(var_s1);
            func_80030F90(var_s1);
            func_80030F14(var_s1, temp_s0);
            var_s1 = func_80032C20(var_s1);
        }
    }
}
