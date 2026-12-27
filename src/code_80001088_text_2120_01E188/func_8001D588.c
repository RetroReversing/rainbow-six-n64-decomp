#include "common.h"

extern char *D_800EAC34;
extern s32 D_800E8220;

void func_8001D588(u32 arg0) {
    s32 idx;

    idx = D_800E8220;
    D_800E8220 = idx + 1;
    D_800EAC34[idx] = arg0;

    idx = D_800E8220;
    D_800E8220 = idx + 1;
    D_800EAC34[idx] = arg0 >> 8;

    idx = D_800E8220;
    D_800E8220 = idx + 1;
    D_800EAC34[idx] = arg0 >> 16;

    idx = D_800E8220;
    D_800E8220 = idx + 1;
    D_800EAC34[idx] = arg0 >> 24;
}
