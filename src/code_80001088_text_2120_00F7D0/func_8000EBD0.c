#include "common_local_source_940597838001.h"

typedef struct {
    s32 data[0x14];
} OSViMode;

extern void osStopThread(void *);
extern void osViBlack(s32);
extern void osViSetMode(OSViMode *);
extern void osViSetSpecialFeatures(u32);
extern void osViSwapBuffer(s32);
extern void osWritebackDCacheAll(void);
extern s32 func_8000CAD8(s32);
extern void func_800140E4(s32, s32, s32, s32);
extern void func_8001410C(s32);
extern void func_800144E0(void);
extern void func_8001FEE4(void);

extern s32 D_80000300;
extern OSViMode D_80086190;
extern OSViMode D_80086A50;
extern OSViMode D_80091630;
extern s32 D_800CCE4C;
extern s32 D_800CCE54[];
extern s32 D_800CCE74;
extern u8 D_800E8230[];

void func_8000EBD0(void) {
    osStopThread(D_800E8230);
    if (D_800CCE54[0] == 0) {
        func_800140E4(2, 0x280, 0x1E0, 0);
        func_8001410C(0);
    }
    func_800144E0();
    osViSwapBuffer(D_800CCE54[0] + D_800CCE4C * D_800CCE74);
    if (D_80000300 == 1) {
        D_80091630 = D_80086190;
    } else {
        D_80091630 = D_80086A50;
    }
    osViSetMode(&D_80091630);
    osViSetSpecialFeatures(2);
    func_8000CAD8(0);
    osViBlack(1);
    func_8001FEE4();
    func_800144E0();
    osWritebackDCacheAll();
    while (1) {
    }
}
