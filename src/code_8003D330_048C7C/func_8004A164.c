#include "common_local_source_940597839068.h"

typedef struct {
    s32 flags;
    s32 mask;
    u8 pad[0xC];
    u8 f14[0x18];
} Elem;

typedef struct {
    u8 pad[0x38];
    s32 count;
    Elem *elems;
} Obj;

extern Obj *gCurLevel;
s32 pointInBoxXY(void *, s32, s32);

s32 func_8004A164(s32 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < gCurLevel->count; i++) {
        if ((gCurLevel->elems[i].flags & 0xF0) &&
            (gCurLevel->elems[i].mask & arg1) &&
            pointInBoxXY(gCurLevel->elems[i].f14, arg0[0], arg0[1])) {
            return gCurLevel->elems[i].flags & 0xF0;
        }
    }
    return 0;
}
