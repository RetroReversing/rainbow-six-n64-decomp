#include "common_local_source_940597839349.h"

typedef struct {
    u8 b[0x20];
} Blk32;

typedef struct {
    u8 pad0[0xC];
    Blk32 data;
    u8 pad2C[0x90 - 0x2C];
} Slot;

extern u32 func_80062E30(u32, u32, u32, u32);
extern s32 func_8001DCD8(u32);
extern s32 func_8001E030(s32);
extern s32 func_8001F100(u16, s32, s32, s32 *);
extern s32 func_8001F4D4(s32, s32, s32 *);
extern s32 func_8001F5E0(s32, s32, u32, s32 *);
extern s32 func_8001F770(s32, s32, s32, u32);
extern s32 func_8001FAFC(s32 *, s32);
extern s32 func_80062850(s32, void *);
extern s32 func_8007A630(u8 *, u8 *, u32);

extern s32 D_8007E5C0;
extern u16 D_80087D90;
extern s32 D_80087D94;
extern Blk32 D_800BB210;
extern Slot D_800BDB0C[];
extern u8 D_800C1C58[];

s32 func_80060EA0(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 sp10;
    s32 off = 0xC;
    s32 sp14;
    s32 sp18;
    s32 ret;
    s32 buf;
    u32 size;

    size = func_80062E30(arg0, arg1, arg2, arg3);
    func_8001F100(D_80087D90, D_80087D94, D_8007E5C0, &sp10);
    if (func_8001FAFC(&sp14, 1) != 0) {
        return 2;
    }
    if (sp14 == -1) {
        return 2;
    }
    if (func_8007A630(D_800BB210.b, ((u8 *)D_800BDB0C + off) + sp14 * 0x90, 0x20) != 0) {
        D_800BB210 = *(Blk32 *)(D_800BDB0C[sp14].data.b);
        return 1;
    }
    if (func_8001F4D4(sp14, D_8007E5C0, &sp18) != 0) {
        ret = func_8001F5E0(sp14, D_8007E5C0, size, &sp18);
        if (ret != 0) {
            if (ret == 0x12E) {
                return 5;
            }
            return 4;
        }
    }
    buf = func_8001DCD8(size);
    func_80062850(buf, D_800C1C58);
    ret = func_8001F770(sp14, sp18, buf, size);
    func_8001E030(buf);
    if (ret != 0) {
        return 7;
    }
    return 0;
}
