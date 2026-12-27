#include "common_local_source_940597839173.h"

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    s16 mC;
} OpEntry;

void refreshObjChild(void *);
void refreshObjChildAlt(void *);
void updateKitLoadout(void);

extern s32 menuItemIndex;
extern s32 menuFieldIndex;
extern OpEntry menuItemSettings[];

/* Steps the currently selected menu field by direction, wrapping at its limits; the first field pages through options instead, and the last few fields recurse when they reach their special value. */ void adjustMenuField(void *item, s32 step) {
    void *itemPtr = item;
    s32 direction = step;
    switch (menuFieldIndex) {
        case 0:
            if (direction < 0) {
                refreshObjChild(itemPtr);
            } else {
                refreshObjChildAlt(itemPtr);
            }
            break;
        case 1:
            menuItemSettings[menuItemIndex].m2 += direction;
            if (menuItemSettings[menuItemIndex].m2 == 6) {
                menuItemSettings[menuItemIndex].m2 = 0;
            }
            if (menuItemSettings[menuItemIndex].m2 < 0) {
                menuItemSettings[menuItemIndex].m2 = 5;
            }
            updateKitLoadout();
            break;
        case 2:
            menuItemSettings[menuItemIndex].m4 += direction;
            if (menuItemSettings[menuItemIndex].m4 == 12) {
                menuItemSettings[menuItemIndex].m4 = 6;
            }
            if (menuItemSettings[menuItemIndex].m4 < 6) {
                menuItemSettings[menuItemIndex].m4 = 11;
            }
            updateKitLoadout();
            break;
        case 3:
            menuItemSettings[menuItemIndex].m6 += direction;
            if (menuItemSettings[menuItemIndex].m6 == 9) {
                menuItemSettings[menuItemIndex].m6 = 0;
            }
            if (menuItemSettings[menuItemIndex].m6 < 0) {
                menuItemSettings[menuItemIndex].m6 = 8;
            }
            if (menuItemSettings[menuItemIndex].m6 == 6) {
                adjustMenuField(item, step);
            } else {
                updateKitLoadout();
            }
            break;
        case 4:
            menuItemSettings[menuItemIndex].m8 += direction;
            if (menuItemSettings[menuItemIndex].m8 == 9) {
                menuItemSettings[menuItemIndex].m8 = 0;
            }
            if (menuItemSettings[menuItemIndex].m8 < 0) {
                menuItemSettings[menuItemIndex].m8 = 8;
            }
            if (menuItemSettings[menuItemIndex].m8 == 6) {
                adjustMenuField(item, step);
            } else {
                updateKitLoadout();
            }
            break;
        case 5:
            menuItemSettings[menuItemIndex].mA += direction;
            if (menuItemSettings[menuItemIndex].mA == 22) {
                menuItemSettings[menuItemIndex].mA = 0;
            }
            if (menuItemSettings[menuItemIndex].mA < 0) {
                menuItemSettings[menuItemIndex].mA = 21;
            }
            if (menuItemSettings[menuItemIndex].mA == 21) {
                adjustMenuField(item, step);
            } else {
                updateKitLoadout();
            }
            break;
    }
}
