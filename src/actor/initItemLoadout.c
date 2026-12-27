#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
void refillLoadQueue(void);

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
} Item;

typedef struct {
    u8 pad0[0x32628];
    Item items[0x14];
    u8 pad32740[0x1A0];
    s16 extra[2];
} GlobalData;

extern GlobalData gRenderState;
extern u16 D_800856D0[][4];
extern u16 D_80085738[][4];
extern u16 D_800857A0[][4];
extern u16 D_80085808[][13];
extern u16 D_8008595C[][4];

/* On first use fills the 20 item slots' per-loadout fields from the loadout tables, chosen by the current loadout index. */ void initItemLoadout(void) {
    s32 slot;
    refillLoadQueue();
    if (gRenderState.items[0].f4 == -1) {
        for (slot = 0; slot < 10; slot++) {
            gRenderState.items[slot].f4 = D_800856D0[gRenderState.extra[0]][0];
            gRenderState.items[slot].f6 = D_80085738[gRenderState.extra[0]][0];
            gRenderState.items[slot].f8 = D_800857A0[gRenderState.extra[0]][0];
            gRenderState.items[slot].fA = D_80085808[gRenderState.extra[0]][0];
            gRenderState.items[slot].fC = D_8008595C[gRenderState.extra[0]][0];
        }
        for (slot = 10; slot < 14; slot++) {
            gRenderState.items[slot].f4 = D_800856D0[gRenderState.extra[0]][1];
            gRenderState.items[slot].f6 = D_80085738[gRenderState.extra[0]][1];
            gRenderState.items[slot].f8 = D_800857A0[gRenderState.extra[0]][1];
            gRenderState.items[slot].fA = D_80085808[gRenderState.extra[0]][1];
            gRenderState.items[slot].fC = D_8008595C[gRenderState.extra[0]][1];
        }
        for (slot = 14; slot < 16; slot++) {
            gRenderState.items[slot].f4 = D_800856D0[gRenderState.extra[0]][2];
            gRenderState.items[slot].f6 = D_80085738[gRenderState.extra[0]][2];
            gRenderState.items[slot].f8 = D_800857A0[gRenderState.extra[0]][2];
            gRenderState.items[slot].fA = D_80085808[gRenderState.extra[0]][2];
            gRenderState.items[slot].fC = D_8008595C[gRenderState.extra[0]][2];
        }
        for (slot = 16; slot < 20; slot++) {
            gRenderState.items[slot].f4 = D_800856D0[gRenderState.extra[0]][3];
            gRenderState.items[slot].f6 = D_80085738[gRenderState.extra[0]][3];
            gRenderState.items[slot].f8 = D_800857A0[gRenderState.extra[0]][3];
            gRenderState.items[slot].fA = D_80085808[gRenderState.extra[0]][3];
            gRenderState.items[slot].fC = D_8008595C[gRenderState.extra[0]][3];
        }
    }
}

