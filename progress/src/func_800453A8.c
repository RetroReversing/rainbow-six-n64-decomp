typedef struct {
    void (*fn)(s32, s32);
    s32 arg0;
    s32 arg1;
} Callback;

typedef struct CbNode {
    Callback *cb;
    struct CbNode *next;
} CbNode;

typedef struct {
    u8 pad0[4];
    CbNode *cbs;
    u8 flag8;
    u8 flag9;
    u16 repeat;
} Listener;

typedef struct ListNode {
    Listener *item;
    struct ListNode *next;
} ListNode;

typedef struct {
    u16 held;
    u16 pad2[2];
    u16 stickHeld;
    u16 pressed;
    u16 stickPressed;
} PadState;

typedef struct {
    u8 code[8];
    s32 pad8;
    void (*fn)(void);
} Cheat;

s32 strncmp(const u8 *, const u8 *, s32);
u32 osGetCount(void);

extern u8 D_80084900[8];
extern s32 D_8008C5B0[0x13];
extern u8 D_8008C5F8[0x13];
extern PadState *D_800E60B0;
extern ListNode *D_800B3C60[0x13];
extern u8 D_800B3CB0[0x13];
extern u8 D_800B3CC3;
extern f32 D_800B3CC4;
extern Cheat D_800B3CC8[2];

void func_800453A8(void) {
    u32 i;
    s32 j;
    u8 held;
    u8 pressed;
    u8 allIdle;
    s32 pHeld;
    s32 sHeld;
    s32 pPressed;
    s32 sPressed;
    f32 now;
    ListNode *node;
    Listener *item;
    CbNode *cbNode;

    now = ((u64)osGetCount() * 64ULL / 3000ULL) / 1000000.0;
    pHeld = D_800E60B0->held;
    sHeld = D_800E60B0->stickHeld;
    pPressed = D_800E60B0->pressed;
    sPressed = D_800E60B0->stickPressed;
    allIdle = 1;

    for (i = 0; i < 0x13; i++) {
        if (D_800B3CB0[i] != 0) {
            continue;
        }
        held = 0;
        pressed = 0;
        if (i < 0x12) {
            if (i < 0xE) {
                held = (pHeld & D_8008C5B0[i]) != 0;
                pressed = (pPressed & D_8008C5B0[i]) != 0;
            } else {
                held = (sHeld & D_8008C5B0[i]) != 0;
                pressed = (sPressed & D_8008C5B0[i]) != 0;
            }
            if (!held) {
                for (node = D_800B3C60[i]; node != NULL; node = node->next) {
                    item = node->item;
                    item->repeat = 0;
                }
            }
            if (pressed) {
                for (j = 0; j < 7; j++) {
                    D_80084900[j] = D_80084900[j + 1];
                }
                D_80084900[j] = D_8008C5F8[i];
                for (j = 0; j < 2; j++) {
                    if (D_800B3CC8[j].code[0] != 0 && strncmp(D_80084900, D_800B3CC8[j].code, 8) == 0) {
                        D_800B3CC8[j].fn();
                    }
                }
            }
        } else {
            if (D_800B3CC3 != 0 && (now - D_800B3CC4) > 45.0f) {
                pressed = 1;
            }
            if (pressed) {
                D_800B3CC3 = 0;
            }
        }
        if (held || pressed) {
            allIdle = 0;
            for (node = D_800B3C60[i]; node != NULL; node = node->next) {
                item = node->item;
                if ((item->flag8 != 0) & !pressed) {
                    continue;
                }
                if ((item->flag9 != 0) & !pressed) {
                    item->repeat = (s16)(item->repeat + 1) % 6;
                    if ((s16)item->repeat != 0) {
                        continue;
                    }
                }
                for (cbNode = item->cbs; cbNode != NULL; cbNode = cbNode->next) {
                    Callback *cb = cbNode->cb;
                    cb->fn(cb->arg0, cb->arg1);
                }
            }
        }
    }

    if (!allIdle) {
        D_800B3CC3 = 0;
    } else if (D_800B3CC3 == 0) {
        D_800B3CC3 = 1;
        D_800B3CC4 = now;
    } else if (now < D_800B3CC4) {
        D_800B3CC4 -= 91.625968;
    }
}
