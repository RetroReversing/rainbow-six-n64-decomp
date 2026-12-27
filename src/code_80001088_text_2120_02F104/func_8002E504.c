#include "common_local_source_940597838565.h"

typedef struct {
    s32 w[10];
} Data28;

typedef struct {
    u8 pad0[0x40];
    Data28 m40;
} Part;

typedef struct {
    u8 data[0xA8];
} EntryA8;

typedef struct {
    u8 pad0[0xA0];
    EntryA8 *mA0;
    s32 mA4;
    f32 mA8[3];
    f32 mB4[6];
    f32 mCC;
    u8 padD0[0x3C];
    f32 m10C;
} Obj;

void func_8000F210(f32 *, f32, f32, f32);
void func_80017088(f32 *, f32, f32, f32);
void func_80017098(f32 *, f32, f32, f32);
Obj *func_80019524(s32, void *);
Part *func_80019980(Obj *, s32);
void func_80019A40(Obj *, s32, void *);
void func_80019B90(Obj *, s32, s32);
void func_80019EA0(Obj *, s32, void *);
void func_8001B064(Data28 *, s32);
void func_8002E988(void);

extern char D_80063820[];
extern EntryA8 D_8007E6B0[];
extern char D_80083C44[];
extern char D_80083C60[];

Obj *func_8002E504(s32 arg0, s32 arg1, s32 arg2) {
    Data28 data;
    Obj *obj;

    obj = func_80019524(0x964, func_8002E988);
    obj->mCC = 5.0f;
    obj->m10C = 1.0f;
    func_8000F210(obj->mA8, 0.25f, 0.25f, 0.25f);
    func_80017088(obj->mB4, -91.44f, -91.44f, 0.0f);
    func_80017098(obj->mB4, 91.44f, 91.44f, 213.36f);
    obj->mA0 = &D_8007E6B0[arg0];
    obj->mA4 = 0;
    func_80019A40(obj, 2, D_80063820);
    func_80019A40(obj, 3, D_80063820);
    func_80019EA0(obj, 2, D_80083C44);
    func_80019EA0(obj, 3, D_80083C60);
    func_8001B064(&data, arg2);
    func_80019980(obj, 2)->m40 = data;
    func_80019980(obj, 3)->m40 = data;
    func_80019B90(obj, 2, 0x10001);
    func_80019B90(obj, 3, 0x10001);
    return obj;
}
