#include "common_local_source_940597839350.h"

typedef struct {
    u8 b[0x20];
} Blk32;

u32 func_80062E30(void);
s32 func_8001F100(u16, s32, s32, s32 *);
s32 func_8001FAFC(s32 *, s32);
s32 func_8001F4D4(s32, s32, s32 *);
s32 func_8001DCD8(s32);
s32 func_8001F860(s32, s32, s32, s32);
s32 func_8001E030(s32);
u8 func_80062C70(s32, void *);

extern u16 D_80087D90;
extern s32 D_80087D94;
extern s32 D_8007E5C0;
extern u8 D_800BB20C;
extern Blk32 D_800BB210;
extern u8 D_800BDB18[];
extern u8 D_800C1C58[];

s32 func_80061090(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 s1;
    s32 s0;
    s32 r;

    s1 = func_80062E30();
    func_8001F100(D_80087D90, D_80087D94, D_8007E5C0, &sp10);
    if (func_8001FAFC(&sp14, 1) != 0) {
        return 2;
    }
    if (sp14 == -1) {
        return 2;
    }
    D_800BB20C = 1;
    D_800BB210 = *(Blk32 *)(D_800BDB18 + sp14 * 0x90);
    r = func_8001F4D4(sp14, D_8007E5C0, &sp18);
    if (r != 0) {
        if (r == 0x12E) {
            return 5;
        }
        return 3;
    }
    s0 = func_8001DCD8(s1);
    if (func_8001F860(sp14, sp18, s0, s1) != 0) {
        func_8001E030(s0);
        return 7;
    }
    if (func_80062C70(s0, D_800C1C58) == 0) {
        func_8001E030(s0);
        return 6;
    }
    func_8001E030(s0);
    return 0;
}
