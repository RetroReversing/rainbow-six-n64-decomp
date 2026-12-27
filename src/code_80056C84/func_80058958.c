#include "common.h"

typedef s32 M2C_UNK;

M2C_UNK nodeListRemove(s32 **, s32);
M2C_UNK appendPathStep(s32, s32, M2C_UNK, M2C_UNK, s32, s32);

void func_80058958(s32 arg0, s32 **arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 *temp_a1;
    s32 temp_s0;

    temp_a1 = *arg1;
    if (temp_a1 != NULL) {
        if (temp_a1[1] != 0) {
            do {
                temp_s0 = temp_a1[0];
                nodeListRemove(arg1, temp_s0);
                appendPathStep(arg0, temp_s0, arg2, arg3, 1, 1);
                temp_a1 = *arg1;
            } while (temp_a1[1] != 0);
        }
        temp_s0 = (*arg1)[0];
        nodeListRemove(arg1, temp_s0);
        appendPathStep(arg0, temp_s0, arg2, arg3, arg4, arg5);
    }
}
