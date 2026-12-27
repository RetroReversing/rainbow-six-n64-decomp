#include "common_local_source_940597838578.h"

extern s32 D_800C48F0;
extern f32 D_800C20A8;
extern s32 D_800E8228;
extern u8 D_800E5FC0[];
void func_8002F650(s32, s32, s32, s32);

void *func_8002F5D0(s32 arg0, s32 arg1, s32 arg2) {
    D_800E8228 = 0;
    D_800C48F0 = -1;
    D_800C20A8 = 1e23f;
    if (arg1 != arg2) {
        func_8002F650(arg0, -1, arg1, arg2);
        if (D_800E8228 != 0) {
            return D_800E5FC0;
        }
    }
    return NULL;
}
