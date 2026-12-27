#include "common_local_source_940597839358.h"

void func_800615EC(void);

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

void func_80061748(void) {
    s32 i;
    func_800615EC();
    if (gRenderState.items[0].f4 == -1) {
        for (i = 0; i < 10; i++) {
            gRenderState.items[i].f4 = D_800856D0[gRenderState.extra[0]][0];
            gRenderState.items[i].f6 = D_80085738[gRenderState.extra[0]][0];
            gRenderState.items[i].f8 = D_800857A0[gRenderState.extra[0]][0];
            gRenderState.items[i].fA = D_80085808[gRenderState.extra[0]][0];
            gRenderState.items[i].fC = D_8008595C[gRenderState.extra[0]][0];
        }
        for (i = 10; i < 14; i++) {
            gRenderState.items[i].f4 = D_800856D0[gRenderState.extra[0]][1];
            gRenderState.items[i].f6 = D_80085738[gRenderState.extra[0]][1];
            gRenderState.items[i].f8 = D_800857A0[gRenderState.extra[0]][1];
            gRenderState.items[i].fA = D_80085808[gRenderState.extra[0]][1];
            gRenderState.items[i].fC = D_8008595C[gRenderState.extra[0]][1];
        }
        for (i = 14; i < 16; i++) {
            gRenderState.items[i].f4 = D_800856D0[gRenderState.extra[0]][2];
            gRenderState.items[i].f6 = D_80085738[gRenderState.extra[0]][2];
            gRenderState.items[i].f8 = D_800857A0[gRenderState.extra[0]][2];
            gRenderState.items[i].fA = D_80085808[gRenderState.extra[0]][2];
            gRenderState.items[i].fC = D_8008595C[gRenderState.extra[0]][2];
        }
        for (i = 16; i < 20; i++) {
            gRenderState.items[i].f4 = D_800856D0[gRenderState.extra[0]][3];
            gRenderState.items[i].f6 = D_80085738[gRenderState.extra[0]][3];
            gRenderState.items[i].f8 = D_800857A0[gRenderState.extra[0]][3];
            gRenderState.items[i].fA = D_80085808[gRenderState.extra[0]][3];
            gRenderState.items[i].fC = D_8008595C[gRenderState.extra[0]][3];
        }
    }
}
