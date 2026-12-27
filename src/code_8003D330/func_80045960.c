#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    u8 pad2[2];
    s32 f4;
    s32 f8;
    u8 fC;
    u8 padD[3];
} Entry;

typedef struct {
    u8 pad0[0x246C0];
    Entry entries[0x40];
} State8F;

extern State8F gRenderState;
void initSceneDefaults(void);

void func_80045960(void) {
    s32 i;

    for (i = 0; i < 0x40; i++) {
        gRenderState.entries[i].f0 = 0;
        gRenderState.entries[i].f4 = 0;
        gRenderState.entries[i].f8 = 0;
        gRenderState.entries[i].fC = 0;
    }
    initSceneDefaults();
}

