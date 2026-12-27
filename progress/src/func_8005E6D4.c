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

void func_80005448(void);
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
u8 func_8005A668(Item *);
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

void func_8005E6D4(Screen *s_in, f32 arg1) {
    Screen *arg0;
    Vec3f pos[4] = {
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
    f32 t;
    s32 i;
    s16 sel;
    s32 prev;
    s32 val1;
    s32 v0;
    s32 v2;
    MissionObj *obj;
    Item *item;

    arg0 = s_in;
    if (arg0->init != 0) {
        arg0->init = 0;
        D_800B4F20 = gWorld.slots[D_800C1F16[gMenuPlayer] + 2].obj;
        *arg0->items[0]->val = D_800B4F20->f770;
        *arg0->items[1]->val = 0;
        *arg0->items[2]->val = D_800C1F16[gMenuPlayer];
        for (i = 0; arg0->items[i] != NULL; i++) {
            arg0->items[i]->prev = *arg0->items[i]->val;
        }
    }

    if (arg0->back != 0 && arg0->fadeTimer == 0.0f) {
        arg0->fadeTimer = getAnimClock();
    }
    if (arg0->start != 0 && arg0->fadeTimer == 0.0f) {
        arg0->fadeTimer = getAnimClock();
    }
    if (arg0->input != 0 && arg0->fadeTimer == 0.0f) {
        arg0->input = 0;
        if (arg0->buttons & 0x1000) {
            arg0->fadeTimer = getAnimClock();
            arg0->nextScreen = &D_8008562C;
        } else {
            sel = -1;
            if (arg0->buttons & 0x202) {
                sel = 0;
            } else if (arg0->buttons & 0x808) {
                sel = 1;
            } else if (arg0->buttons & 0x101) {
                sel = 2;
            }
            if (sel != -1) {
                if (sel == 2) {
                    item = arg0->items[2];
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
                    sliderIncrement(arg0->items[sel], 1);
                }
                arg0->sel = sel;
                D_80085524 = getAnimClock();
            }
        }
    }

    if (arg0->fadeTimer != 0.0f) {
        t = getAnimRampFraction(&arg0->fadeTimer, 0.0f, 0.25f);
        if (t == 1.0) {
            arg0->ready = 1;
        }
        arg1 = 1.0 - t;
    }

    drawTableTexture(D_80089958, 0, 0x78, 0x1E, -1, -1, 0xFF, 0xFF, 0xFF, (s32)(arg1 * 48.0f));
    func_80005448();
    gHudAlpha = (u8)(arg1 * 255.0f);
    applyMaterialState(gHudMaterial, 1);
    drawTexEntry(D_8008994C, 251.0f, 83.0f, 1.0f, 1.0f);

    if (arg0->sel != -1) {
        t = getAnimRampFraction(&D_80085524, 0.0f, 0.5f);
        if (t == 1.0) {
            arg0->sel = -1;
        } else {
            t = (t < 0.5) ? (2.0 * t) : (2.0 * (1.0 - t));
            gHudAlpha = (u8)(t * 255.0f);
            applyMaterialState(gHudMaterial, 1);
            drawTexEntry(D_8008994C + 3 + arg0->sel, arrowPos[arg0->sel].x, arrowPos[arg0->sel].y, 1.0f, 1.0f);
        }
    }

    for (i = 0; arg0->items[i] != NULL; i++) {
        {
            Item *it = arg0->items[i];
            it->draw(it, pos[i].x, pos[i].y, i == arg0->sel, arg1);
        }
    }

    drawButtonRow(0x7D, D_8008A278, gPanelMidLabel, D_8008A270, arg1);

    if (arg0->ready != 0 && arg0->back == 0) {
        if (func_8005A668(arg0->items[2])) {
            val1 = *arg0->items[2]->val;
            obj = gWorld.slots[val1 + 2].obj;
            while (obj->team != 0) {
                obj = getNextGroupMember(obj);
            }
            D_800C1F16[gMenuPlayer] = val1;
            resetActorState(D_800B4F20);
            setActorSlot(obj, gMenuPlayer + 1);
            D_800B4F20 = obj;
        }
        if (func_8005A668(arg0->items[1])) {
            broadcastTeamEvent(*arg0->items[1]->val);
            switch (*arg0->items[1]->val) {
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
        if (func_8005A668(arg0->items[0])) {
            obj = D_800B4F20;
            v0 = *arg0->items[0]->val;
            v2 = *arg0->items[2]->val;
            while (obj != NULL) {
                setActorGroupValue(obj, v0);
                obj = getNextGroupMember(obj);
            }
            switch (v2) {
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
            switch (v0) {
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
