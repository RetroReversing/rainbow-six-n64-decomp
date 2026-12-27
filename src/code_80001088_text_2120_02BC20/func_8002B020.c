#include "common_local_source_940597838514.h"

void func_800108E8(void *, f32);
void func_80010D3C(void *, s32, s32, s32);
s32 func_80021F50(s32);
void func_80028624(s32, void *, s32);

extern u32 D_8007C6B0;
extern u8 *D_800C20C0;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0x74];
    u8 *obj;
} Item;

void func_8002B020(void) {
    f32 angle;
    u8 *sub;
    s32 i;
    Item *item;

    angle = (f32) ((f64) D_8007C6B0 * 6.0);
    for (i = 0; i < 3; i++) {
        item = (Item *) (D_800C20C0 + 0x88 + i * 0x84);
        sub = item->obj;
        sub += 0x68;
        func_800108E8(sub, angle);
        func_80010D3C(sub, item->x, item->y, item->z);
    }
    sub = *(u8 **) (D_800C20C0 + 0x84);
    if (*(s32 *) (sub + 4) & 1) {
        func_80028624(func_80021F50(*(s32 *) (sub + 0xC) + 0x200000), D_800C20C0, 2);
    } else {
        *(s32 *) D_800C20C0 = 0;
    }
}
