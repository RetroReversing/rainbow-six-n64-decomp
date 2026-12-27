#include "common_local_source_940597837950.h"

typedef struct {
    void *unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
    s32 unk10;
} BankEntry;
typedef struct {
    u8 pad0[0x2F97C];
    BankEntry banks[16];
} Global8F630;
extern Global8F630 gRenderState;
s32 func_8001983C(s32);
void *func_80065DC0(void *);
void func_80065FE4(s32);
s32 func_800657C0(s32, s32, s32, s32, s32);
s32 func_80065C00(s32, f32);

s32 func_8000CEB8(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 bank;
    s32 ret;
    if (arg0 < 0) {
        arg0 = ((s32 *)arg0)[func_8001983C(((s32 *)arg0)[0] - 1) + 1];
    }
    bank = (arg0 & 0xF000) >> 12;
    arg0 &= 0xFFF;
    ret = 0;
    if (bank != 0) {
        func_80065DC0(gRenderState.banks[bank].unk0);
        func_80065FE4(gRenderState.banks[bank].unk4);
    }
    if (arg0 < gRenderState.banks[bank].unk8) {
        ret = func_800657C0(arg0, arg1, arg2, 0, -1);
        arg3 += gRenderState.banks[bank].unkC;
        if (arg3 != 0.0) {
            func_80065C00(ret, arg3);
        }
    }
    return ret;
}
