#include "common.h"

s32 createEffectTimer();
void resetAnimTween();
s32 createTextWidget();
s32 createBasicWidget();
s32 createAttachedWidget();
void *createEventObj();
s32 pushObjEventNode();
s32 newLayoutNode();
s32 appendWidgetChild();
void *slabAlloc();
extern s32 gSelectionEntries;
extern u8 *gNameCharMap;
extern s32 D_80084B38;
extern s32 invokeSlabCallback;
extern s32 noopSlotListCallback;
extern s32 updateHeldObjTree;

/* Creates a list object holding count child nodes, each initialised from the shared tables, and attaches them
   under the list's child slot. */
s16 *createSlotList(s32 count, s32 seed) {
    u8 *list;
    s16 *buf;
    s32 i;
    s32 e;
    void *node;
    s32 pad[2];

    list = slabAlloc(0x44, &invokeSlabCallback);
    *(s32 *)(list + 0) = (s32)&noopSlotListCallback;
    *(s32 *)(list + 4) = (s32)&updateHeldObjTree;
    *(s32 *)(list + 0xC) = createEffectTimer();
    *(s32 *)(list + 0x10) = 0;
    *(s32 *)(list + 0x14) = 0;
    *(s16 *)(list + 0x18) = 0;
    resetAnimTween(list, 0);
    buf = slabAlloc(4, 0);
    *(s16 **)(list + 8) = buf;
    buf[0] = 0;
    (*(s16 **)(list + 8))[1] = 0;
    *(s16 *)(list + 0x24) = count;
    *(s32 *)(list + 0x28) = newLayoutNode(0, 0);
    i = 0;
    if (count > 0) {
        do {
            *(u8 *)(list + i + 0x34) = *gNameCharMap;
            node = createEventObj(&D_80084B38);
            *(s32 *)((u8 *)node + 0x28) = 0;
            pushObjEventNode(node, createTextWidget(&D_80084B38, &gSelectionEntries, seed, 1));
            i++;
            appendWidgetChild(*(s32 *)(list + 0x28), node);
        } while (i < count);
    }
    e = createBasicWidget(0, 0, 0);
    *(s32 *)(list + 0x2C) = e;
    *(s32 *)(list + 0x30) = createAttachedWidget(*(s32 *)(list + 0x28), e, 1);
    return (s16 *)list;
}
