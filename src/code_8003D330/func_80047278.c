#include "common_local_source_940597839022.h"

extern s32 readParsedValue(s32);
extern s32 strCompare(void *, s32 *);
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
    if (strCompare(temp_s1, &D_8008C818) == 0) {
        ((s8 *)arg0)[0x2D] = 1;
        return;
    }
    if (strCompare(temp_s1, &D_8008C824) == 0) {
        ((s8 *)arg0)[0x2E] = 1;
        return;
    }
    if (strCompare(temp_s1, &D_8008C82C) == 0) {
        ((s8 *)arg0)[0x2C] = 1;
        return;
    }
    if (strCompare(temp_s1, &D_8008C838) == 0) {
        temp_s2[10] = readParsedValue(0);
    }
}
