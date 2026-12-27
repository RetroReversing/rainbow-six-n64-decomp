#include "common_local_source_940597839042.h"

extern s32 gNameCharMap;

/* Walks the object's linked list of name nodes and maps each node's code through gNameCharMap into the inline buffer at nameObj+0x34; returns that buffer. */ void *buildNameBuffer(void *nameObj) {
    u8 frame[8];
    s32 i;
    s32 *node;

    node = *(s32 **)(*(s8 **)((s8 *)nameObj + 0x28) + 0x24);
    i = 0;
    if (*(s16 *)((s8 *)nameObj + 0x24) > 0) {
        do {
            *((u8 *)((s8 *)nameObj + i + 0x34)) = *(u8 *)(gNameCharMap + *(s32 *)((s8 *)node + 0x28));
            i++;
            node = *(s32 **)((s8 *)node + 0x3C);
        } while (i < *(s16 *)((s8 *)nameObj + 0x24));
    }
    return (s8 *)nameObj + 0x34;
}
