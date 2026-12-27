#include "common_local_source_940597838762.h"

typedef struct Obj {
    u8 pad0[0x41];
    u8 arr[0x10];
    u8 count;
} Obj;
s32 func_80039EB0(Obj *arg0) {
    s32 i;
    for (i = 0; i < arg0->count; i++) {
        if (arg0->arr[i] != 0) {
            return 1;
        }
    }
    return 0;
}
