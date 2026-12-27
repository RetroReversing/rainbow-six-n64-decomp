#include "common_local_source_940597839043.h"

typedef struct {
    u8 pad0[2];
    s16 val;
    u8 pad4[4];
} Entry;

typedef struct {
    s32 flags;
    s32 id;
    u8 pad8[0x24];
} Item;

typedef struct {
    u8 pad0[0x38];
    s32 numItems;
    Item *items;
    u8 pad40[0x10];
    s32 numEntries;
    Entry *entries;
} State;

typedef struct {
    void *fn0;
    void *fn4;
    s16 *size;
    void *mC;
    s32 m10;
    s32 m14;
    s16 m18;
    u8 pad1A[0xA];
    void *m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    f32 m34;
    f32 m38;
    u8 pad3C[0x10];
    s16 m4C;
    s16 m4E;
    s16 m50;
    s16 m52;
} Obj;

extern void *func_80041214(void);
extern void func_80041364(void *, s32, s32);
extern void func_80041454(void *, f32, f32);
extern void func_8004232C(void);
extern void func_800425E8(Obj *, s16);
extern void *func_800459C4(s32, void *);
extern void func_80048744(void);
extern void func_80048768(void);
extern void func_80048840(Obj *, s32);
extern void func_80055900(void *);
extern void func_800559C8(void *, s32, s32, s32, s32);
extern void func_80056CBC(void *, f32);
extern void func_80056CC4(void *, f32, f32);
extern void func_80056CD0(void *, f32);
extern void func_80056CD8(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_80056D10(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_80056D48(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_80056D80(void *, s8, s8);

extern State *D_8007E6A0;

Obj *func_80048440(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj *obj;
    s32 i;
    Item *found = NULL;

    obj = func_800459C4(0x54, func_8004232C);
    obj->fn0 = func_80048744;
    obj->fn4 = func_80048768;
    obj->mC = func_80041214();
    obj->m10 = 0;
    obj->m14 = 0;
    obj->m18 = 0;
    func_800425E8(obj, 0);
    obj->size = func_800459C4(4, NULL);
    obj->m24 = arg0;
    obj->m4C = arg1;
    obj->m4E = arg2;
    obj->m50 = arg3;
    obj->m52 = arg4;
    obj->size[0] = arg3;
    obj->size[1] = arg4;
    func_80055900(obj->m24);
    func_800559C8(obj->m24, arg1, arg2, arg3, arg4);
    func_80056CBC(obj->m24, 15.0f);
    func_80056CD8(obj->m24, 0, 0, 0x80, 0xFF, 0x80, 0, 0, 0xFF);
    func_80056CC4(obj->m24, 4.0f, 6.0f);
    func_80056D10(obj->m24, 0xFF, 0xFF, 0xFF, 0x60, 0xFF, 0xFF, 0xFF, 0xFF);
    func_80056CD0(obj->m24, 4.0f);
    func_80056D48(obj->m24, 0, 0xFF, 0, 0xFF, 0xFF, 0, 0, 0xFF);
    func_80056D80(obj->m24, 0, 0);
    obj->m28 = -1;
    obj->m2C = 0x7FFF;
    obj->m30 = 0;
    for (i = 0; i < D_8007E6A0->numEntries; i++) {
        obj->m2C = (obj->m2C < D_8007E6A0->entries[i].val) ? obj->m2C : D_8007E6A0->entries[i].val;
        obj->m30 = (obj->m30 > D_8007E6A0->entries[i].val) ? obj->m30 : D_8007E6A0->entries[i].val;
    }
    for (i = 0; i < D_8007E6A0->numItems; i++) {
        if (D_8007E6A0->items[i].flags & 0x100) {
            found = &D_8007E6A0->items[i];
        }
    }
    func_80048840(obj, found->id);
    func_80041364(obj->mC, obj->m34, obj->m38);
    func_80041454(obj->mC, 0.15f, 0.15f);
    return obj;
}
