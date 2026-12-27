#include "common_local_source_940597838256.h"

void func_8000F8D8(void *, void *);
void func_800101E4(void *, void *, void *);
extern s32 D_8007E44C;
extern void *D_800CC980[];

void func_8001B8C0(void *arg0) {
    s32 sp10[16];

    D_800CC980[D_8007E44C] = arg0;
    if (D_8007E44C != 0) {
        func_8000F8D8(sp10, arg0);
        func_800101E4(arg0, sp10, D_800CC980[D_8007E44C - 1]);
    }
    D_8007E44C++;
}
