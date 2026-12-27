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
    EntryA8 *mA4;
    f32 mA8[3];
    f32 mB4[6];
    f32 mCC;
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
void func_80004E2C(void);

extern char D_80063820[];
extern EntryA8 D_8007E6B0[];
extern char D_8007C470[];
extern char D_8007C48C[];

Obj *func_80004BF0(s32 arg0, s32 arg1, s32 arg2) {
    Data28 data;
    Obj *obj;

    obj = func_80019524(0x104, func_80004E2C);
    obj->mCC = 5.0f;
    func_8000F210(obj->mA8, 0.25f, 0.25f, 0.25f);
    func_80017088(obj->mB4, -15.24f, -15.24f, 0.0f);
    func_80017098(obj->mB4, 15.24f, 15.24f, 213.36f);
    obj->mA0 = &D_8007E6B0[arg0];
    obj->mA4 = &D_8007E6B0[52];
    func_80019A40(obj, 2, D_80063820);
    func_80019A40(obj, 3, D_80063820);
    func_80019EA0(obj, 2, D_8007C470);
    func_80019EA0(obj, 3, D_8007C48C);
    func_8001B064(&data, arg2);
    func_80019980(obj, 2)->m40 = data;
    func_80019980(obj, 3)->m40 = data;
    func_80019B90(obj, 2, 0x10001);
    func_80019B90(obj, 3, 0x10001);
    return obj;
}
