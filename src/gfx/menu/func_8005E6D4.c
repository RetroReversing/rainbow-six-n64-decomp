#include "common_local_source_940597839324.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x10];
    s16 *val;
    u16 prev;
    u8 pad16[6];
    void (*draw)(void *, f32, f32, s32, f32);
} Item;

typedef struct {
    u8 pad0[4];
    u8 back;          /* 0x04 */
    u8 start;         /* 0x05 */
    u8 input;         /* 0x06 */
    u8 pad7[5];
    u16 buttons;      /* 0x0C */
    u8 padE[0xA];
    Item **items;     /* 0x18 */
    s16 sel;          /* 0x1C */
    u8 pad1E[0xA];
    f32 fadeTimer;    /* 0x28 */
    u8 init;          /* 0x2C */
    u8 ready;         /* 0x2D */
    u8 pad2E[2];
    void *nextScreen; /* 0x30 */
} Screen;

typedef struct {
    u8 pad0[0x764];
    s32 team;         /* 0x764 */
    u8 pad768[8];
    s32 f770;         /* 0x770 */
} MissionObj;

typedef struct {
    MissionObj *obj;
    u8 pad4[0xCC];
} SlotD0;

typedef struct {
    u8 pad0[0x258F0];
    MissionObj *curObj; /* 0x258F0 */
    u8 pad258F4[0xCFF2];
    s16 teamIds[4];     /* 0x328E6 */
} State8F;

typedef struct {
    u8 pad0[0x6440];
    SlotD0 slots[6];
} StateE2;

void clearCachedRenderRefs(void);
void drawTexEntry(s32, f32, f32, f32, f32);
void playSound(s32);
void queueEvent(s32, s32);
void applyMaterialState(u8 *, s32);
void setActorGroupValue(MissionObj *, s32);
void setActorSlot(MissionObj *, s32);
void resetActorState(MissionObj *);
void broadcastTeamEvent(s16);
MissionObj *getNextGroupMember(MissionObj *);
f32 getAnimClock(void);
f32 getAnimRampFraction(f32 *, f32, f32);
void drawTableTexture(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void sliderIncrement(Item *, s32);
u8 isItemChanged(Item *);
void drawButtonRow(s32, s32, s32, s32, f32);
u8 isSlotAvailable(Item *);

extern s32 gMenuPlayer;
extern u8 gHudMaterial[];
extern u8 gHudAlpha;
extern f32 D_80085524;
extern s32 D_8008562C;
extern s32 D_8008994C;
extern s32 D_80089958;
extern s32 D_8008A270;
extern s32 gPanelMidLabel;
extern s32 D_8008A278;
extern MissionObj *D_800B4F20;
extern s16 D_800C1F16[4];
extern StateE2 gWorld;

/* Squad select screen: draws the three pickers (group, team, slot) with their arrows and labels, handles d-pad and confirm input, and on confirm applies the picked team, group and slot to the actors. */
void drawSquadSelectScreen(Screen *screenIn, f32 alpha) {
    Screen *screen;
    Vec3f itemPos[4] = {
        { 116.0f, 77.0f, 0.0f },
        { 214.0f, 45.0f, 0.0f },
        { 310.0f, 77.0f, 0.0f },
        { 0.0f, 0.0f, 0.0f },
    };
    Vec3f arrowPos[4] = {
        { 216.0f, 80.0f, 0.0f },
        { 243.0f, 71.0f, 0.0f },
        { 269.0f, 80.0f, 0.0f },
        { 0.0f, 0.0f, 0.0f },
    };
    f32 ramp;
    s32 i;
    s16 sel;
    s32 prev;
    s32 pickedSlot;
    s32 groupVal;
    s32 slotCode;
    MissionObj *obj;
    Item *item;

    screen = screenIn;
    if (screen->init != 0) {
        screen->init = 0;
        D_800B4F20 = gWorld.slots[D_800C1F16[gMenuPlayer] + 2].obj;
        *screen->items[0]->val = D_800B4F20->f770;
        *screen->items[1]->val = 0;
        *screen->items[2]->val = D_800C1F16[gMenuPlayer];
        for (i = 0; screen->items[i] != NULL; i++) {
            screen->items[i]->prev = *screen->items[i]->val;
        }
    }

    if (screen->back != 0 && screen->fadeTimer == 0.0f) {
        screen->fadeTimer = getAnimClock();
    }
    if (screen->start != 0 && screen->fadeTimer == 0.0f) {
        screen->fadeTimer = getAnimClock();
    }
    if (screen->input != 0 && screen->fadeTimer == 0.0f) {
        screen->input = 0;
        if (screen->buttons & 0x1000) {
            screen->fadeTimer = getAnimClock();
            screen->nextScreen = &D_8008562C;
        } else {
            sel = -1;
            if (screen->buttons & 0x202) {
                sel = 0;
            } else if (screen->buttons & 0x808) {
                sel = 1;
            } else if (screen->buttons & 0x101) {
                sel = 2;
            }
            if (sel != -1) {
                if (sel == 2) {
                    item = screen->items[2];
                    prev = *item->val;
                    sliderIncrement(item, 0);
                    while (!isSlotAvailable(item)) {
                        sliderIncrement(item, 0);
                    }
                    if (*item->val != prev) {
                        playSound(0x81);
                    } else {
                        playSound(0x85);
                    }
                } else {
                    sliderIncrement(screen->items[sel], 1);
                }
                screen->sel = sel;
                D_80085524 = getAnimClock();
            }
        }
    }

    if (screen->fadeTimer != 0.0f) {
        ramp = getAnimRampFraction(&screen->fadeTimer, 0.0f, 0.25f);
        if (ramp == 1.0) {
            screen->ready = 1;
        }
        alpha = 1.0 - ramp;
    }

    drawTableTexture(D_80089958, 0, 0x78, 0x1E, -1, -1, 0xFF, 0xFF, 0xFF, (s32)(alpha * 48.0f));
    clearCachedRenderRefs();
    gHudAlpha = (u8)(alpha * 255.0f);
    applyMaterialState(gHudMaterial, 1);
    drawTexEntry(D_8008994C, 251.0f, 83.0f, 1.0f, 1.0f);

    if (screen->sel != -1) {
        ramp = getAnimRampFraction(&D_80085524, 0.0f, 0.5f);
        if (ramp == 1.0) {
            screen->sel = -1;
        } else {
            ramp = (ramp < 0.5) ? (2.0 * ramp) : (2.0 * (1.0 - ramp));
            gHudAlpha = (u8)(ramp * 255.0f);
            applyMaterialState(gHudMaterial, 1);
            drawTexEntry(D_8008994C + 3 + screen->sel, arrowPos[screen->sel].x, arrowPos[screen->sel].y, 1.0f, 1.0f);
        }
    }

    for (i = 0; screen->items[i] != NULL; i++) {
        {
            Item *it = screen->items[i];
            it->draw(it, itemPos[i].x, itemPos[i].y, i == screen->sel, alpha);
        }
    }

    drawButtonRow(0x7D, D_8008A278, gPanelMidLabel, D_8008A270, alpha);

    if (screen->ready != 0 && screen->back == 0) {
        if (isItemChanged(screen->items[2])) {
            pickedSlot = *screen->items[2]->val;
            obj = gWorld.slots[pickedSlot + 2].obj;
            while (obj->team != 0) {
                obj = getNextGroupMember(obj);
            }
            D_800C1F16[gMenuPlayer] = pickedSlot;
            resetActorState(D_800B4F20);
            setActorSlot(obj, gMenuPlayer + 1);
            D_800B4F20 = obj;
        }
        if (isItemChanged(screen->items[1])) {
            broadcastTeamEvent(*screen->items[1]->val);
            switch (*screen->items[1]->val) {
                case 1:
                    queueEvent(0x2029, 5);
                    break;
                case 2:
                    queueEvent(0x202A, 5);
                    break;
                case 3:
                    queueEvent(0x202B, 5);
                    break;
                case 4:
                    queueEvent(0x202C, 5);
                    break;
            }
        }
        if (isItemChanged(screen->items[0])) {
            obj = D_800B4F20;
            groupVal = *screen->items[0]->val;
            slotCode = *screen->items[2]->val;
            while (obj != NULL) {
                setActorGroupValue(obj, groupVal);
                obj = getNextGroupMember(obj);
            }
            switch (slotCode) {
                case 0:
                    queueEvent(0x203C, 0xF);
                    break;
                case 1:
                    queueEvent(0x2012, 0xF);
                    break;
                case 2:
                    queueEvent(0x202E, 0xF);
                    break;
                case 3:
                    queueEvent(0x202D, 0xF);
                    break;
            }
            switch (groupVal) {
                case 0:
                    queueEvent(0x201B, 0);
                    break;
                case 1:
                    queueEvent(0x2022, 0);
                    break;
                case 2:
                    queueEvent(0x200E, 0);
                    break;
                case 3:
                    queueEvent(0x2023, 0);
                    break;
            }
        }
    }
}
