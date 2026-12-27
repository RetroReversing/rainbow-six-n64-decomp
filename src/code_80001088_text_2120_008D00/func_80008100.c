#include "common_local_source_940597837865.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 unk0;
    s16 unk2;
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
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    Vec3f unk38;
} Particle;

void *func_8002771C(Vec3f *, Vec3f *, f32 *, s32);
void func_80025BB0(void *, Vec3f *);
void func_80011814(Vec3f *, Vec3f *);
extern f32 D_800BF744;
extern f32 D_800E61F8;

void func_80008100(Particle *arg0) {
    Vec3f prev;
    f32 hit[4];
    Vec3f normal;
    f32 dt;
    void *tri;

    dt = D_800E61F8;
    prev.x = arg0->unk20.x;
    prev.y = arg0->unk20.y;
    prev.z = arg0->unk20.z;
    arg0->unk20.x += arg0->unk38.x * dt;
    arg0->unk20.y += arg0->unk38.y * dt;
    arg0->unk20.z += arg0->unk38.z * dt;
    arg0->unk2C += 10.0;
    arg0->unk30 += 10.0;
    arg0->unk34 += 10.0;
    arg0->unk38.z -= D_800BF744;
    if (arg0->unk0 < 0x10) {
        arg0->unk1F = arg0->unk0 << 4;
    }
    tri = func_8002771C(&prev, &arg0->unk20, hit, 2);
    if (tri != NULL) {
        func_80025BB0(tri, &normal);
        arg0->unk20.x = hit[0] + normal.x * 2.54;
        arg0->unk20.y = hit[1] + normal.y * 2.54;
        arg0->unk20.z = hit[2] + normal.z * 2.54;
        func_80011814(&arg0->unk38, &normal);
        arg0->unk38.z *= 0.5;
    }
}
