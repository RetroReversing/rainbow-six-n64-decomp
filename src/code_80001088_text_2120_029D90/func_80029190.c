#include "common_local_source_940597838458.h"

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad8[0x4];
    s32 id;
    u8 pad10[0x98];
} Entry;

typedef struct {
    u8 pad0[0x10];
    s32 count;
    Entry *entries;
} Table;

s32 func_80021EB0(s32);
void func_800220E0(s32);
void func_80025160(Entry *);
extern s32 D_8007E5B0;
extern Table *D_8007E6A0;
extern Entry D_8007E6B0[];
extern s32 D_80089398;
extern s32 D_80089488;
extern s32 D_800CC9D0;
extern s32 D_800E83E4;

void func_80029190(s32 arg0) {
    s32 i;
    s32 age;
    s32 end;
    Entry *e;

    if (D_800E83E4 <= 0x400000) {
        if (arg0 == 0) {
            arg0 = D_800CC9D0 / 1024;
        }
        if (arg0 < 3) {
            arg0 = 3;
        }
        i = D_80089398 + 0x100;
        if (i < D_80089488) {
            end = D_80089488;
            do {
                age = func_80021EB0(i);
                if (age != 0 && (D_8007E5B0 - age) > arg0) {
                    func_800220E0(i);
                }
                i += 0x100;
            } while (i < end);
        }
        for (i = 0; i < D_8007E6A0->count; i++) {
            e = &D_8007E6A0->entries[i];
            if (e->flags & 1) {
                age = func_80021EB0(e->id);
                if (age != 0 && (D_8007E5B0 - age) > arg0) {
                    func_80025160(e);
                }
            }
        }
        for (i = 0; i < 0x47; i++) {
            e = &D_8007E6B0[i];
            if (e->flags & 1) {
                age = func_80021EB0(e->id);
                if (age != 0 && (D_8007E5B0 - age) > arg0) {
                    func_80025160(e);
                }
            }
        }
    }
}
