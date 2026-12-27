#include "common_local_source_940597838582.h"

typedef struct {
    u16 pad0;
    u16 flags;
    u32 pad4;
} Entry;

typedef struct {
    u8 pad0[0x50];
    s32 count;
    Entry *entries;
} Table;

typedef struct {
    u8 pad0[0xA];
    u16 mask;
} Info;

typedef struct {
    u8 pad0[0x18];
    s32 f18;
    u8 pad1C[0xF8];
    Info *f114;
} Obj;

s32 func_80024528(s32, Entry *);
void func_8002F98C(Obj *, Obj *, s32, s32, s32, Entry *);

extern Table *D_8007E6A0;

s32 func_8002FB84(Obj *arg0, s32 arg1) {
    Info *info = arg0->f114;
    Entry *found = NULL;
    s32 i;
    s32 res;

    if (info == NULL) {
        return 0;
    }
    for (i = 0; i < D_8007E6A0->count; i++) {
        if (info->mask & D_8007E6A0->entries[i].flags) {
            found = &D_8007E6A0->entries[i];
            break;
        }
    }
    if (found != NULL) {
        s32 s2 = arg0->f18;
        res = func_80024528(arg1, found);
        if (res != 0) {
            func_8002F98C(arg0, arg0, arg1, s2, res, found);
            return 1;
        }
    }
    return 0;
}
