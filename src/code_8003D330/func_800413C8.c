#include "common_local_source_940597838866.h"

s8 *func_800459C4(s32, s32);

void func_800413C8(s8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0[1] == NULL) {
        arg0[1] = func_800459C4(4, 0);
    }
    arg0[1][0] = arg1;
    arg0[1][1] = arg2;
    arg0[1][2] = arg3;
    arg0[1][3] = arg4;
}
