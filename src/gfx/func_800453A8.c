#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

extern u8 gCheatBuffer[8];
extern s32 gButtonMasks[0x13];
extern u8 gCheatButtonChars[0x13];
extern PadState *gPadState;
extern ListNode *gButtonListeners[0x13];
extern u8 gButtonSuppressed[0x13];
extern u8 gIdleActive;
extern f32 gIdleStartTime;
extern Cheat gCheats[2];

/* Polls each button once per frame: runs listener callbacks for held or pressed buttons, updates the cheat-code buffer, and tracks idle time. */ void func_800453A8(void) {
    u32 i;
    s32 j;
    u8 held;
    u8 pressed;
    u8 allIdle;
    s32 pHeld;
    s32 sHeld;
    s32 pPressed;
    s32 sPressed;
    f32 nowSec;
    ListNode *node;
    Listener *item;
    CbNode *cbNode;

    nowSec = ((u64)osGetCount() * 64ULL / 3000ULL) / 1000000.0;
    pHeld = gPadState->held;
    sHeld = gPadState->stickHeld;
    pPressed = gPadState->pressed;
    sPressed = gPadState->stickPressed;
    allIdle = 1;

    for (i = 0; i < 0x13; i++) {
        if (gButtonSuppressed[i] != 0) {
            continue;
        }
        held = 0;
        pressed = 0;
        if (i < 0x12) {
            if (i < 0xE) {
                held = (pHeld & gButtonMasks[i]) != 0;
                pressed = (pPressed & gButtonMasks[i]) != 0;
            } else {
                held = (sHeld & gButtonMasks[i]) != 0;
                pressed = (sPressed & gButtonMasks[i]) != 0;
            }
            if (!held) {
                for (node = gButtonListeners[i]; node != NULL; node = node->next) {
                    item = node->item;
                    item->repeat = 0;
                }
            }
            if (pressed) {
                for (j = 0; j < 7; j++) {
                    gCheatBuffer[j] = gCheatBuffer[j + 1];
                }
                gCheatBuffer[j] = gCheatButtonChars[i];
                for (j = 0; j < 2; j++) {
                    if (gCheats[j].code[0] != 0 && strncmp(gCheatBuffer, gCheats[j].code, 8) == 0) {
                        gCheats[j].fn();
                    }
                }
            }
        } else {
            if (gIdleActive != 0 && (nowSec - gIdleStartTime) > 45.0f) {
                pressed = 1;
            }
            if (pressed) {
                gIdleActive = 0;
            }
        }
        if (held || pressed) {
            allIdle = 0;
            for (node = gButtonListeners[i]; node != NULL; node = node->next) {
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
        gIdleActive = 0;
    } else if (gIdleActive == 0) {
        gIdleActive = 1;
        gIdleStartTime = nowSec;
    } else if (nowSec < gIdleStartTime) {
        gIdleStartTime -= 91.625968;
    }
}

