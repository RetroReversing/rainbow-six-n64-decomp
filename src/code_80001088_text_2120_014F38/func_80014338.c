#include "common_local_source_940597838103.h"

typedef struct {
    u8 pad00[0x08];
    s32 width;
    u8 pad0C[0x14];
    s32 xScale;
    u8 pad24[0x04];
    s32 origin0;
    s32 yScale0;
    u8 pad30[0x0C];
    s32 origin1;
    s32 yScale1;
    u8 pad44[0x0C];
} ViMode;

extern void osViSetMode(ViMode *);
extern void osViSetSpecialFeatures(u32);
extern s32 D_80000300;
extern s32 D_8007E2E4;
extern ViMode D_80086190;
extern ViMode D_80086A50;
extern ViMode D_800916E0;
extern s32 D_800CCE5C;
extern s32 D_800CCE64;

void func_80014338(void) {
    s32 t2;
    s32 t1;

    if (D_80000300 == 1 || D_80000300 == 2) {
        t2 = (D_800CCE5C << 10) / 640;
        t1 = (D_800CCE64 << 11) / 480;
        if (D_80000300 == 1) {
            D_800916E0 = D_80086190;
        } else {
            D_800916E0 = D_80086A50;
        }
    } else {
        while (1) {
        }
    }
    D_800916E0.width = D_800CCE5C;
    D_800916E0.xScale = t2;
    D_800916E0.yScale0 = t1;
    D_800916E0.yScale1 = t1;
    D_800916E0.origin0 = D_800CCE5C * 2;
    D_800916E0.origin1 = D_800CCE5C * 2;
    osViSetMode(&D_800916E0);
    osViSetSpecialFeatures(0x10);
    osViSetSpecialFeatures(D_8007E2E4 ? 0x40 : 0x80);
    osViSetSpecialFeatures(2);
}
