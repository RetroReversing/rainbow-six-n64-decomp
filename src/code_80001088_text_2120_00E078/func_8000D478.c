#include "common_local_source_940597837961.h"

typedef struct {
    u8 pad0[0x4];
    s32 m4;
    u8 pad8[0x4];
    s16 mC;
    s16 mE;
    s16 m10;
    u8 pad12[0x2];
    u8 m14[0xC];
} Entry;
extern Entry D_800E9930[0x18];
void func_8000D1A4(void *, s16, s32 *, s32 *);

void func_8000D478(void) {
    s32 i;
    s32 sp10;
    s32 sp14;
    for (i = 0; i < 0x18; i++) {
        Entry *e = &D_800E9930[i];
        if (e->m4 != 0) {
            func_8000D1A4(e->m14, e->mC, &sp10, &sp14);
            if (sp14 > e->mE) {
                e->mE = sp14;
                e->m10 = sp10;
            }
        }
    }
}
