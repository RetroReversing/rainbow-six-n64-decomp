#include "common_local_source_940597838935.h"

void *createEffectTimer(void);
void resetAnimTween(void *, s16);
s16 *slabAlloc(s32, void *);
extern s32 invokeSlabCallback;
extern s32 noopLayoutUpdate;
extern s32 updateLayoutChildren;

/* Allocates a layout node with default settings and the given value. Uses the caller's buffer, or a new zeroed 4-byte one if it is NULL. */ s16 *newLayoutNode(s16 *buffer, s32 value) {
    s16 *node;
    s16 *defaultBuf;

    node = slabAlloc(0x3C, &invokeSlabCallback);
    *(s32 *)((u8 *)node + 0x0) = (s32)&noopLayoutUpdate;
    *(s32 *)((u8 *)node + 0x4) = (s32)&updateLayoutChildren;
    *(s32 *)((u8 *)node + 0xC) = (s32)createEffectTimer();
    *(s32 *)((u8 *)node + 0x10) = 0;
    *(s32 *)((u8 *)node + 0x14) = 0;
    *(s16 *)((u8 *)node + 0x18) = 0;
    resetAnimTween(node, 0);
    if (buffer != NULL) {
        *(s16 **)((u8 *)node + 0x8) = buffer;
    } else {
        defaultBuf = slabAlloc(4, NULL);
        *(s16 **)((u8 *)node + 0x8) = defaultBuf;
        *defaultBuf = 0;
        (*(s16 **)((u8 *)node + 0x8))[1] = 0;
    }
    *(s32 *)((u8 *)node + 0x24) = 0;
    *(s32 *)((u8 *)node + 0x28) = 0;
    *(s32 *)((u8 *)node + 0x2C) = 0;
    *(s8 *)((u8 *)node + 0x30) = 0;
    *(s8 *)((u8 *)node + 0x31) = 1;
    *(s8 *)((u8 *)node + 0x32) = 1;
    *(s32 *)((u8 *)node + 0x34) = value;
    *(s16 *)((u8 *)node + 0x38) = 0;
    *(s16 *)((u8 *)node + 0x3A) = 0;
    return node;
}
