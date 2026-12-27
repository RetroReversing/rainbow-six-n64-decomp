#include "common.h"

extern char D_80081764[];
extern char gRenderState[];
extern char gWorld[];

/* Returns the actor's flag bits that match the mask for its type, for the given actor index; nonzero means set. */ s16 checkActorFlagBits(s32 index) {
    s16 typeIndex;
    char *actor;
    u16 mask;

    typeIndex = *(s16 *)(gRenderState + 0x34AA0 + index * 2);
    actor = *(char **)(gWorld + 0x3100 + index * 4);
    mask = *(u16 *)(D_80081764 + typeIndex * 0x4E);
    return (s16)(*(u16 *)(actor + 8) & mask);
}
