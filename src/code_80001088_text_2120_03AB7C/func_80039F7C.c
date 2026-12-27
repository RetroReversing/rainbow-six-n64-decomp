#include "common_local_source_940597838765.h"

typedef struct {
    s32 words[0x25];
} Rec;

typedef struct {
    u8 pad0[0x7C4];
    Rec slot0;
    Rec slot1;
} Obj;

extern Rec D_80083FE0[];
void func_80039EF8(Rec *);

void loadWeaponRecords(Obj *obj, s32 a, s32 b) {
    s32 lb = b;
    Obj *lo = obj;
    if (a != 0xE) {
        lo->slot0 = D_80083FE0[a];
        func_80039EF8(&lo->slot0);
    }
    if (lb != 0xE) {
        lo->slot1 = D_80083FE0[lb];
        func_80039EF8(&lo->slot1);
    }
}
