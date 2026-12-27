#include "common_local_source_940597839250.h"

extern s32 D_800B4EA0;
s32 func_8001DCD8(s32);
s32 func_8001FCF0(s32, s32, s32);
extern s32 D_80084E00;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Quad;

void func_80055900(s32 *arg0) {
    Quad *var_a2;
    Quad *var_a3;
    Quad *end;
    s32 temp_v0;

    var_a3 = (Quad *)arg0;
    var_a2 = (Quad *)&D_80084E00;
    end = (Quad *)((char *)&D_80084E00 + 0x90);
    do {
        *var_a3 = *var_a2;
        var_a2++;
        var_a3++;
    } while (var_a2 != end);
    *(s32 *)var_a3 = *(s32 *)var_a2;
    temp_v0 = func_8001DCD8(D_800B4EA0 * 0x6000);
    arg0[0x74 / 4] = temp_v0;
    func_8001FCF0(temp_v0, 0, D_800B4EA0 * 0x6000);
}
