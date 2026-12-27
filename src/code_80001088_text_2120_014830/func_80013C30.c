#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 pad[0x38]; f32 ulx; f32 uly; u8 pad2[4]; f32 lrx; f32 lry; } Rect;
extern Gfx *D_800EACAC;

void func_80013C30(Rect *arg0) {
    Gfx *pkt = D_800EACAC++;
    pkt->w0 = 0xED000000 | (((s32)(arg0->ulx * 4.0f) & 0xFFF) << 12) | ((s32)(arg0->uly * 4.0f) & 0xFFF);
    pkt->w1 = (((s32)(arg0->lrx * 4.0f) & 0xFFF) << 12) | ((s32)(arg0->lry * 4.0f) & 0xFFF);
}
