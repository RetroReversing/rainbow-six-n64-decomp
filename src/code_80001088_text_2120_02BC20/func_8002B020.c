#include "common_local_source_940597838514.h"

void setRotationZ(void *, f32);
void setMatrixTranslation(void *, s32, s32, s32);
s32 getTexTable(s32);
void scrollTexCoords(s32, void *, s32);

extern u32 gObjAnimTick;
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

    angle = (f32) ((f64) gObjAnimTick * 6.0);
    for (i = 0; i < 3; i++) {
        item = (Item *) (D_800C20C0 + 0x88 + i * 0x84);
        sub = item->obj;
        sub += 0x68;
        setRotationZ(sub, angle);
        setMatrixTranslation(sub, item->x, item->y, item->z);
    }
    sub = *(u8 **) (D_800C20C0 + 0x84);
    if (*(s32 *) (sub + 4) & 1) {
        scrollTexCoords(getTexTable(*(s32 *) (sub + 0xC) + 0x200000), D_800C20C0, 2);
    } else {
        *(s32 *) D_800C20C0 = 0;
    }
}
