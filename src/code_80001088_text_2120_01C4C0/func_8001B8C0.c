#include "common_local_source_940597838256.h"

void mtxCopy(void *, void *);
void mtxMultiplyF(void *, void *, void *);
extern s32 D_8007E44C;
extern void *D_800CC980[];

void func_8001B8C0(void *arg0) {
    s32 sp10[16];

    D_800CC980[D_8007E44C] = arg0;
    if (D_8007E44C != 0) {
        mtxCopy(sp10, arg0);
        mtxMultiplyF(arg0, sp10, D_800CC980[D_8007E44C - 1]);
    }
    D_8007E44C++;
}
