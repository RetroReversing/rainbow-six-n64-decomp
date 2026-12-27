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

extern Obj *D_8007E6A0;
s32 func_80017018(void *, s32, s32);

s32 func_8004A164(s32 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < D_8007E6A0->count; i++) {
        if ((D_8007E6A0->elems[i].flags & 0xF0) &&
            (D_8007E6A0->elems[i].mask & arg1) &&
            func_80017018(D_8007E6A0->elems[i].f14, arg0[0], arg0[1])) {
            return D_8007E6A0->elems[i].flags & 0xF0;
        }
    }
    return 0;
}
