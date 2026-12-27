#include "common.h"

/* adapted from similar verified C in func_8008AFE4 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern void **gDmaCacheHead;
extern void **gDmaCacheFree;
extern s32 gDmaMsgIndex;
extern M2C_UNK gDmaQueue;

/* Drains completed DMA messages, then ages the DMA cache: entries whose reference count reaches zero move from the in-use list to the free list. */ void updateDmaCache(void) {
    M2C_UNK msg;
    s32 remaining;
    s32 refCount;
    void **next;
    void **freeHead;
    void **entry;
    void *prev;

    if (gDmaMsgIndex != 0) {
        do {
            osRecvMesg(&gDmaQueue, &msg, 0);
            remaining = gDmaMsgIndex - 1;
            gDmaMsgIndex = remaining;
        } while (remaining != 0);
    }
    entry = gDmaCacheHead;
    if (entry != NULL) {
        do {
            refCount = M2C_FIELD(entry, s32 *, 8) - 1;
            M2C_FIELD(entry, s32 *, 8) = refCount;
            if (refCount == 0) {
                next = M2C_FIELD(entry, void ***, 4);
                if (next != NULL) {
                    *next = M2C_FIELD(entry, void **, 0);
                }
                prev = M2C_FIELD(entry, void **, 0);
                if (prev != NULL) {
                    M2C_FIELD(prev, void ***, 4) = (void **) M2C_FIELD(entry, void ***, 4);
                } else {
                    gDmaCacheHead = M2C_FIELD(entry, void ***, 4);
                }
                freeHead = gDmaCacheFree;
                M2C_FIELD(entry, void **, 0) = NULL;
                gDmaCacheFree = entry;
                M2C_FIELD(entry, void ***, 4) = freeHead;
                entry = next;
            } else {
                entry = M2C_FIELD(entry, void ***, 4);
            }
        } while (entry != NULL);
    }
}
