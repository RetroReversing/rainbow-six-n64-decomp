#include "common_local_source_940597838762.h"

typedef struct Obj {
    u8 pad0[0x41];
    u8 arr[0x10];
    u8 count;
} Obj;
/* Returns 1 if any of the first count bytes in the slot array (at +0x41) is nonzero, otherwise 0. */ /* Returns 1 if any of the object's 16 weapon slot bytes is nonzero, otherwise 0. Only the first count entries are checked. */ s32 slotHasValue(Obj *slots) {
    s32 idx;
    for (idx = 0; idx < slots->count; idx++) {
        if (slots->arr[idx] != 0) {
            return 1;
        }
    }
    return 0;
}
