#include "common_local_source_940597837860.h"

typedef struct {
    s32 count;
    s32 pad4[2];
} Stat;

typedef struct {
    u8 pad0[0x74C];
    s32 f74C;
    u8 pad750[0x10];
    s32 f760;
    u8 pad764[0x50];
    s32 f7B4;
} Obj;

typedef struct {
    Obj *obj;
    u8 pad4[0xC];
    s32 f10;
} Arg0;

typedef struct {
    u8 pad0[0x68];
    f32 f68[10];
    s32 f90;
} Arg1;

s32 func_8002DAB8(Obj *);
void func_80008B10(void *, s32);
s32 func_8001989C(s32, s32);
s32 func_8002DAD0(Obj *);
void func_80035F3C(Obj *, Obj *, s32, s32, f32);

extern s32 D_80083F00;
extern s32 D_80083F04;
extern s32 D_80083F28;
extern Stat D_800C4710[];

void func_80007CD0(Arg0 *arg0, Arg1 *arg1, s32 arg2, Obj *arg3) {
    Obj *obj;
    s32 count;
    s32 i;

    obj = arg0->obj;
    if (D_80083F04 != 0) {
        return;
    }
    if (D_80083F00 != 0 && func_8002DAD0(obj) != 0) {
        return;
    }
    if (obj->f74C == 1) {
        return;
    }
    if (obj->f74C == 2) {
        return;
    }
    if (func_8002DAD0(arg3) != 0 && func_8002DAB8(obj) != 0 && arg1->f90 != 0) {
        arg1->f90 = 0;
        D_800C4710[arg3->f760].count++;
    }
    if (D_80083F28 != 0) {
        count = func_8001989C(3, 6);
        for (i = 0; i < count; i++) {
            func_80008B10(&arg0->pad4, arg2);
        }
    }
    obj = arg0->obj;
    func_80035F3C(arg0->obj, arg3, arg2, arg0->f10, arg1->f68[obj->f7B4]);
}
