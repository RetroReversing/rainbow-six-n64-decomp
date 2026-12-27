#include "common_local_source_940597838534.h"

typedef struct {
    s32 flags;
    u8 pad0[0x10];
    f32 x0;
    f32 y0;
    f32 z0;
    f32 x1;
    f32 y1;
    f32 z1;
} Item;

typedef struct {
    u8 pad0[0x38];
    s32 count;
    Item *items;
} Table;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x0;
    f32 y0;
    f32 z0;
    f32 x1;
    f32 y1;
    f32 z1;
} Box;

void func_8002CDBC(s32, s32);
void func_8002CF90(s32, Vec3 *);
void func_80032EB8(void);
void func_80032FFC(void);
void resetSceneStats(void);
void func_80039250(void);
void func_8003BC30(void);
void func_8003D5DC(void);

extern Table *D_8007E6A0;
extern s32 D_80083C10;
extern s32 D_80083C14;
extern s32 D_80083C18;
extern s32 D_80083C1C;
extern s32 D_80083C20;
extern s32 D_80083C24;
extern s32 D_80083C34;
extern s32 D_80084810;
extern s16 D_800C1F12;
extern Box D_800CCE28;

void func_8002D194(s32 arg0, Vec3 *arg1) {
    Item *found;
    s32 i;

    D_80083C1C = arg0;
    D_80083C20 = (arg0 == 7);
    D_80083C10 = 0;
    D_80083C14 = 0;
    D_80083C24 = 0;
    D_80084810 = 0;
    D_80083C34 = 0;
    D_80083C18 = D_800C1F12;

    found = NULL;
    for (i = 0; i < D_8007E6A0->count; i++) {
        Item *p = &D_8007E6A0->items[i];
        if (p->flags & 0x200) {
            found = p;
            break;
        }
    }

    if (found != NULL) {
        D_800CCE28.x0 = found->x0;
        D_800CCE28.y0 = found->y0;
        D_800CCE28.z0 = found->z0;
        D_800CCE28.x1 = found->x1;
        D_800CCE28.y1 = found->y1;
        D_800CCE28.z1 = found->z1;
    } else {
        D_800CCE28.x0 = arg1->x - 304.8;
        D_800CCE28.y0 = arg1->y - 304.8;
        D_800CCE28.z0 = arg1->z;
        D_800CCE28.x1 = arg1->x + 304.8;
        D_800CCE28.y1 = arg1->y + 304.8;
        D_800CCE28.z1 = arg1->z;
    }

    func_80039250();
    resetSceneStats();
    func_8003BC30();
    func_8003D5DC();
    func_80032FFC();
    func_8002CDBC(arg0, D_80083C18);
    func_8002CF90(arg0, arg1);
    func_80032EB8();
}
