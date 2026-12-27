#include "common_local_source_940597837873.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 unk0;
    s16 pad2;
    void (*unk4)(void);
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 unk1F;
    Vec3f unk20;
    s32 unk2C;
    s32 unk30;
    f32 unk34;
    Vec3f unk38;
} Particle;

void func_8000F1CC(void *, void *);
f32 func_800197B8(void);
f32 func_800197F4(void);
void *func_80005230(s32);
void func_8000EFB8(Vec3f *);
void func_80008C84(void);
void func_80008DC4(void);
extern s32 D_80083F28;
extern s32 D_800894BC;

void func_80008B10(void *arg0, void *arg1) {
    Vec3f dir;
    Particle *p;

    if (D_80083F28 != 0) {
        func_8000F1CC(&dir, arg1);
        func_8000EFB8(&dir);
        p = func_80005230(3);
        if (p != NULL) {
            func_8000F1CC(&p->unk20, arg0);
            p->unk14 = D_800894BC;
            p->unk4 = func_80008C84;
            p->unk8 = func_80008DC4;
            p->unk0 = 0x78;
            p->unk1C = 0xFF;
            p->unk1D = 0xFF;
            p->unk1E = 0xFF;
            p->unk1F = 0xFF;
            p->unk18 = func_800197B8() * 0.4 + 0.1;
            p->unk34 = func_800197B8() * 360.0;
            p->unk38.x = dir.x * 10.0 + func_800197F4() * 4.0;
            p->unk38.y = dir.y * 10.0 + func_800197F4() * 4.0;
            p->unk38.z = dir.z * 10.0 + func_800197F4() * 4.0;
        }
    }
}
