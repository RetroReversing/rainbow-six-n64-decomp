#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"

typedef struct {
    u8 pad0[0x54];
    void *m54;
} Sub;
typedef struct {
    u8 pad0[0x20];
    s32 m20;
} Node;
typedef struct {
    u8 pad0[0x4];
    Sub *sub;
    u8 pad8[0x1C];
    s32 m24;
    Node *node;
    u8 m2C[0x10];
    s32 m3C;
} Obj;
void buildLineQuad(Obj *, s32, s32, void *, s32);

void func_800580E4(Obj *arg0) {
    if (arg0->node != arg0->sub->m54) {
        s32 a2 = arg0->node->m20;
        buildLineQuad(arg0, arg0->m24, a2, arg0->m2C, arg0->m3C);
    }
}

