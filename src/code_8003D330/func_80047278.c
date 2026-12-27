#include "common_local_source_940597839022.h"

extern s32 func_80047610(s32);
extern s32 func_8007A820(void *, s32 *);
extern s32 D_8008C818;
extern s32 D_8008C824;
extern s32 D_8008C82C;
extern s32 D_8008C838;
extern s32 gRenderState;

void func_80047278(void *arg0) {
    void *temp_s1;
    s32 *temp_s2;

    temp_s2 = (s32 *)arg0;
    temp_s1 = (char *)&gRenderState + 0x24B30;
    if (func_8007A820(temp_s1, &D_8008C818) == 0) {
        ((s8 *)arg0)[0x2D] = 1;
        return;
    }
    if (func_8007A820(temp_s1, &D_8008C824) == 0) {
        ((s8 *)arg0)[0x2E] = 1;
        return;
    }
    if (func_8007A820(temp_s1, &D_8008C82C) == 0) {
        ((s8 *)arg0)[0x2C] = 1;
        return;
    }
    if (func_8007A820(temp_s1, &D_8008C838) == 0) {
        temp_s2[10] = func_80047610(0);
    }
}
