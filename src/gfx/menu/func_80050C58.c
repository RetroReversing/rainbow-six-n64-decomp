#include "common_local_source_940597839174.h"

typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void *getSelectionLink();
extern char gRenderState[];

/* Copies the 7-halfword record selected by the current menu index into all 20 slots of the menu table in gRenderState. */ void fillMenuSlots(void) {
    s32 recOffset;
    s32 slotOffset;
    s32 i;

    recOffset = M2C_FIELD(getSelectionLink(), s32 *, 0x28) * 0xE;
    i = 0;
    slotOffset = 0;
    do {
        *(u16 *)(gRenderState + 0x3262C + slotOffset) = *(u16 *)(gRenderState + 0x3262C + recOffset);
        *(u16 *)(gRenderState + 0x3262E + slotOffset) = *(u16 *)(gRenderState + 0x3262E + recOffset);
        *(u16 *)(gRenderState + 0x32630 + slotOffset) = *(u16 *)(gRenderState + 0x32630 + recOffset);
        *(u16 *)(gRenderState + 0x32632 + slotOffset) = *(u16 *)(gRenderState + 0x32632 + recOffset);
        i += 1;
        *(u16 *)(gRenderState + 0x32634 + slotOffset) = *(u16 *)(gRenderState + 0x32634 + recOffset);
        slotOffset += 0xE;
    } while (i < 0x14);
}
