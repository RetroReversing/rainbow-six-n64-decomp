#include "common_local_source_940597839109.h"

extern s32 *D_800B4580;

void func_8000CAD8(s32);
void func_8000CC60(s32);

void func_8004BE4C(s32 *arg0) {
    if (arg0 != D_800B4580) {
        D_800B4580 = arg0;
        func_8000CAD8(0xC8);
        func_8000CC60(*arg0);
    }
}
