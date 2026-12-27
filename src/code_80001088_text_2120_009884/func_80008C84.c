#include "common_local_source_940597837874.h"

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
    s32 unk2C;
    s32 unk30;
    f32 unk34;
    Vec3f unk38;
} Particle;

void *func_8002771C(Vec3f *, Vec3f *, f32 *, s32);
void func_80025BB0(void *, Vec3f *);
extern f32 D_800BF744;

void func_80008C84(Particle *arg0) {
    Vec3f prev;
    Vec3f normal;
    f32 hit[4];
    s32 pad;
    void *tri;

    if (arg0->unk2 == 0) {
        prev.x = arg0->unk20.x;
        prev.y = arg0->unk20.y;
        prev.z = arg0->unk20.z;
        arg0->unk20.x += arg0->unk38.x;
        arg0->unk20.y += arg0->unk38.y;
        arg0->unk20.z += arg0->unk38.z;
        arg0->unk38.z -= D_800BF744;
        tri = func_8002771C(&prev, &arg0->unk20, hit, 1);
        if (tri != NULL) {
            func_80025BB0(tri, &normal);
            arg0->unk20.x = hit[0] + normal.x * 2.54;
            arg0->unk20.y = hit[1] + normal.y * 2.54;
            arg0->unk20.z = hit[2] + normal.z * 2.54;
            arg0->unk2 = 1;
            arg0->unk0 = 0xFF;
        }
    } else if (arg0->unk0 < 0x20) {
        arg0->unk1F = arg0->unk0 << 3;
    }
}
