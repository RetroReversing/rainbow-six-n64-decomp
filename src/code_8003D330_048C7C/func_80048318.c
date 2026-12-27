#include "common_local_source_940597839040.h"

s32 func_8000CC60();
s32 *func_80043FE8();
extern s32 D_80084AB0[];

void func_80048318(s32 *arg0) {
    s32 idx;
    s32 *temp_a3;
    s32 *temp_v0;

    temp_v0 = func_80043FE8(arg0[10]);
    idx = temp_v0[10];
    idx = idx - 1;
    temp_a3 = *(s32 **)temp_v0[9];
    if (idx < 0) {
        idx = idx + 0x21;
    }
    temp_a3[9] = (s32)(D_80084AB0 + idx);
    temp_v0[10] = idx;
    func_8000CC60(0x81, idx, temp_v0, temp_a3);
}
