#include "common.h"

/**
 * Copies an actor's state to another actor, folding related states together.
 */
void copyActorStateMapped(void *srcActor, void *dstActor) {
    u32 srcState;
    u32 mappedState;
    u32 copiedState;
    u32 mappedState5;

    *(s32 *)((char *)dstActor + 0x2C4) = 2;
    srcState = *(u32 *)((char *)srcActor + 0x2C0);
    switch (srcState) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 8:
    case 15:
        *(u32 *)((char *)dstActor + 0x2C0) = 0U;
        return;
    case 10:
    case 12:
        mappedState = 0xA;
        *(u32 *)((char *)dstActor + 0x2C0) = mappedState;
        return;
    case 5:
    case 6:
        mappedState5 = 5;
        *(u32 *)((char *)dstActor + 0x2C0) = mappedState5;
        return;
    default:
        copiedState = *(u32 *)((char *)srcActor + 0x2C0);
        *(u32 *)((char *)dstActor + 0x2C0) = copiedState;
        return;
    }
}
