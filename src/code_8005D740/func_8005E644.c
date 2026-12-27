#include "common_local_source_940597839323.h"

s32 func_80032B10(s32);
typedef struct {
    u8 pad0[0x764];
    s32 m764;
} Ent;
typedef struct {
    Ent *m0;
    u8 pad4[0xCC];
} Slot;
typedef struct {
    u8 pad0[0x10];
    s16 *m10;
    s16 m14;
} Arg0;
extern struct {
    u8 pad[0x6440];
    Slot slots[1];
} D_800E2FB0;
s32 func_8005E644(Arg0 *arg0) {
    s16 val = *arg0->m10;
    s32 idx = val + 2;
    s32 ok = func_80032B10(idx);
    Ent *p = D_800E2FB0.slots[idx].m0;
    s32 ret = 0;
    if ((ok > 0 && p->m764 == 0) || (val == arg0->m14)) {
        ret = 1;
    }
    return ret;
}
