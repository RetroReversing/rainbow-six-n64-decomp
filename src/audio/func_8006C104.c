#include "common.h"

s32 initAudioFilter(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alAdpcmPull;
extern void *alLoadParam;

/* Initialises an audio load object: sets up its filter, allocates two 0x20-byte heap blocks, and stores the result of paramFn. */
void alLoadNew(void *load, s32 (*paramFn)(void *), s32 heap) {
    initAudioFilter(load, &alAdpcmPull, &alLoadParam, 0);
    *(s32 *)((s8 *)load + 0x14) = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(s32 *)((s8 *)load + 0x18) = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(s32 *)((s8 *)load + 0x30) = paramFn((s8 *)load + 0x34);
    *(s32 *)((s8 *)load + 0x3C) = 0;
    *(s32 *)((s8 *)load + 0x40) = 1;
    *(s32 *)((s8 *)load + 0x44) = 0;
}
