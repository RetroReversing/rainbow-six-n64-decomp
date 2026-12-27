#include "common_local_source_940597839012.h"

extern s32 gRenderState;
extern s32 D_800849F8;
extern s32 D_800849FC;

s32 func_80043890(s32);
void func_80043A30(s32, s32);
void func_80043AEC(s32);
void func_800461FC(void *, void *);
s32 func_80046468(void *, s32 *);
s32 func_80047610(s32);
s32 func_8007A820(void *, s32);

s32 func_80046DD4(void) {
    s32 sp10;
    s32 temp_s1;
    char *s0;
    char *a0;

    temp_s1 = func_80043890(func_80047610(3));
    a0 = (char *)&gRenderState;
    a0 += 0x24AD0;
    s0 = (char *)&gRenderState;
    s0 += 0x24B30;
    func_800461FC(a0, s0);
    func_8007A820(s0, D_800849F8);
    while (1) {
        func_800461FC((char *)&gRenderState + 0x24AD0, s0);
        if (func_8007A820(s0, D_800849FC) == 0) {
            break;
        }
        func_80043A30(temp_s1, func_80046468(s0, &sp10));
    }
    func_80043AEC(temp_s1);
    return temp_s1;
}
