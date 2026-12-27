#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
s32 strCompare(void *, void *);
extern char D_8008C808[];
extern char D_8008C810[];
extern char gRenderState[];

void func_800471F0(char *arg0) {
    void *temp_s2;
    char *var_s1;

    var_s1 = arg0;
    temp_s2 = gRenderState + 0x24B30;
    if (strCompare(temp_s2, D_8008C808) == 0) {
        *(s32 *)(arg0 + 0x30) = 1;
        return;
    }
    if (strCompare(temp_s2, D_8008C810) == 0) {
        *(s32 *)(var_s1 + 0x30) = 0;
    }
}

