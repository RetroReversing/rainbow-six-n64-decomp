#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
void popListHead(u8 *list);
void backUpPathOffset(u8 *owner);

/* Drops the head node of the owner's path list and resets the list cursor to the new head. */
void dropPathHead(u8 *owner) {
    u8 *list;

    if (*(s32 *)(*(u8 **)(*(u8 **)(*(u8 **)(owner + 4) + 0x54) + 0x28) + 8) != 0) {
        backUpPathOffset(owner);
    }
    *(u8 **)(*(u8 **)(owner + 4) + 0x4C) = *(u8 **)(*(u8 **)(owner + 4) + 0x54);
    popListHead(*(u8 **)(owner + 4));
    *(s32 *)(owner + 0x18) = *(s32 *)(owner + 0x18) - 1;
    list = *(u8 **)(owner + 4);
    *(u8 **)(list + 0x4C) = *(u8 **)(list + 0x54);
}

