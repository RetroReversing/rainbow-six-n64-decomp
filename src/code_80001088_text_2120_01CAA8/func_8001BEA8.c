#include "common.h"

extern void *D_8007E450;
extern char gRenderState[];
extern char D_800E2FB0[];

void func_8001BEA8(void) {
    s32 var_a1;
    s32 var_v1;
    char *var_a0;
    char *base;
    s32 n;

    n = *(s32 *)(D_800E2FB0 + 0x6920);
    var_v1 = 0;
    if (var_v1 < n) {
        base = (char *)D_8007E450;
        var_a1 = 8;
        var_a0 = base;
        do {
            *(char **)(var_a0 + 4) = base + var_a1;
            var_a1 += 8;
            var_v1 += 1;
            var_a0 += 8;
        } while (var_v1 < n);
    }
    *(s32 *)((char *)D_8007E450 + *(s32 *)(D_800E2FB0 + 0x6920) * 8 - 4) = 0;
    *(void **)(gRenderState + 0x352C4) = D_8007E450;
}
