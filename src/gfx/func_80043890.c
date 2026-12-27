#include "common_local_source_940597838923.h"

typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 createEffectTimer(void);
void resetAnimTween(void *, s16);
s16 *slabAlloc(s32, void *);
extern void invokeSlabCallback(void);
extern void clearEventObjLists(void);
extern void updateObjChildren(void);

/* Allocates an event object from the slab with its update and draw callbacks and zeroed state; it links to parent when given, otherwise to a fresh 4-byte block. */ s32 createEventObj(s16 *parent) {
    s16 *obj;
    s16 *newBlock;

    obj = slabAlloc(0x40, invokeSlabCallback);
    M2C_FIELD(obj, void **, 0) = clearEventObjLists;
    M2C_FIELD(obj, void **, 4) = updateObjChildren;
    M2C_FIELD(obj, s32 *, 0xC) = createEffectTimer();
    M2C_FIELD(obj, s32 *, 0x10) = 0;
    M2C_FIELD(obj, s32 *, 0x14) = 0;
    M2C_FIELD(obj, s16 *, 0x18) = 0;
    resetAnimTween(obj, 0);
    if (parent != NULL) {
        M2C_FIELD(obj, s16 **, 8) = parent;
    } else {
        newBlock = slabAlloc(4, NULL);
        M2C_FIELD(obj, s16 **, 8) = newBlock;
        *newBlock = 0;
        M2C_FIELD(M2C_FIELD(obj, s16 **, 8), s16 *, 2) = 0;
    }
    M2C_FIELD(obj, s32 *, 0x24) = 0;
    M2C_FIELD(obj, s32 *, 0x28) = 0;
    M2C_FIELD(obj, s8 *, 0x2C) = 0;
    M2C_FIELD(obj, s8 *, 0x2D) = 0;
    M2C_FIELD(obj, s8 *, 0x2E) = 0;
    M2C_FIELD(obj, s32 *, 0x30) = 0;
    M2C_FIELD(obj, s32 *, 0x34) = 0;
    M2C_FIELD(obj, s32 *, 0x38) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    return (s32) obj;
}
