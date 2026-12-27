#include "common_local_source_940597838514.h"

void setRotationZ(void *, f32);
void setMatrixTranslation(void *, s32, s32, s32);
s32 getTexTable(s32);
void scrollTexCoords(s32, void *, s32);

extern u32 gObjAnimTick;
extern u8 *gSpinState;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0x74];
    u8 *obj;
} Item;

/* Spins the three items around Z by the animation tick, then scrolls the texture when the state's flag bit is set, otherwise resets its counter. */ void updateSpinItems(void) {
    f32 spinAngle;
    u8 *itemObj;
    s32 index;
    Item *spinItem;

    spinAngle = (f32) ((f64) gObjAnimTick * 6.0);
    for (index = 0; index < 3; index++) {
        spinItem = (Item *) (gSpinState + 0x88 + index * 0x84);
        itemObj = spinItem->obj;
        itemObj += 0x68;
        setRotationZ(itemObj, spinAngle);
        setMatrixTranslation(itemObj, spinItem->x, spinItem->y, spinItem->z);
    }
    itemObj = *(u8 **) (gSpinState + 0x84);
    if (*(s32 *) (itemObj + 4) & 1) {
        scrollTexCoords(getTexTable(*(s32 *) (itemObj + 0xC) + 0x200000), gSpinState, 2);
    } else {
        *(s32 *) gSpinState = 0;
    }
}
