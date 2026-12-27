#include "common_local_source_940597839229.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0xA];
    s16 flags;
} SubData;

typedef struct {
    u8 pad0[0x114];
    SubData *sub;
} Owner;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0x150];
    Vec3f a;
    Vec3f b;
    u8 pad174[0xC];
    Vec3f c;
    u8 pad18C[0x18];
    Owner *owner;
} Actor;

typedef struct {
    u8 pad0[0x2];
    u16 mask;
    u8 pad4[0x4];
} FlagEntry;

typedef struct {
    u8 pad0[0x50];
    s32 count;
    FlagEntry *entries;
} FlagTable;

typedef struct {
    u8 pad0[0x94];
} Entry94;

extern void Vec3f_Add(Vec3f *dst, Vec3f *a, Vec3f *b);
extern f32 func_80010F04(Vec3f *from, Vec3f *to);
extern s32 func_80056D8C(Entry94 *e);
extern void func_80055ABC(Entry94 *e, s32 val);
extern void func_80056C84(Entry94 *e, s32 x, s32 y);
extern void func_80056C9C(Entry94 *e, f32 ang);

extern FlagTable *D_8007E6A0;
extern s32 D_80084C40;
extern Entry94 D_800B4CE8[];
extern Actor *D_800C20B0[];

void func_80052F68(s32 idx) {
    Vec3f from;
    Vec3f to;
    f32 ang;
    Owner *owner;
    s16 cur;
    s32 i;
    s32 found;

    Vec3f_Add(&to, &D_800C20B0[idx]->a, &D_800C20B0[idx]->b);
    Vec3f_Add(&from, (Vec3f *)D_800C20B0[idx], &D_800C20B0[idx]->c);
    ang = func_80010F04(&from, &to);
    owner = D_800C20B0[idx]->owner;
    if (owner->sub != NULL) {
        cur = owner->sub->flags;
        if (cur != D_80084C40 && cur != func_80056D8C(&D_800B4CE8[idx])) {
            found = 0;
            for (i = 0; i < D_8007E6A0->count; i++) {
                if ((u16)owner->sub->flags & D_8007E6A0->entries[i].mask) {
                    found = (s16)(D_8007E6A0->entries[i].mask);
                    break;
                }
            }
            if (found != 0) {
                func_80055ABC(&D_800B4CE8[idx], found);
                D_80084C40 = found;
            }
        }
    }
    func_80056C84(&D_800B4CE8[idx], D_800C20B0[idx]->x, D_800C20B0[idx]->y);
    func_80056C9C(&D_800B4CE8[idx], ang);
}
