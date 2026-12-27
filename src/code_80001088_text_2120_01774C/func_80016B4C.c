#include "common_local_source_940597838126.h"

extern s32 D_800CCE40;
extern s32 D_800CCE4C;
extern s32 D_800CCE54;
extern s32 D_800CCE68;
extern s32 D_800CCE74;
s32 func_80016BC8(s32, s32, s32);

void func_80016B4C(void) {
    s32 cur = D_800CCE4C;
    s32 a0 = D_800CCE54 + cur * D_800CCE74;
    s32 prev = cur - 1;
    if (prev < 0) {
        prev = D_800CCE68 - 1;
    }
    func_80016BC8(a0, D_800CCE54 + prev * D_800CCE74, D_800CCE54);
    D_800CCE40 = 0;
}
