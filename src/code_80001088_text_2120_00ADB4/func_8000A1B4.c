#include "common_local_source_940597837902.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad0[0x20];
    Vec3 pos;
    u8 pad2C[0x4];
    f32 rot;
    u8 pad34[0x4];
    Vec3 vel;
} Obj;

s32 func_8000D4F8(Vec3 *, s32, f32, s32);
void func_80011814(Vec3 *, Vec3 *);
void func_80025BB0(u16 *, Vec3 *);
u16 *func_8002771C(Vec3 *, Vec3 *, Vec3 *, s32);

extern f32 D_800BF744;
extern s32 D_800C1F7C;
extern f32 D_800E61F8;

void func_8000A1B4(Obj *arg0) {
    Vec3 prev;
    Vec3 normal;
    Vec3 hitPos;
    u16 *hit;
    f32 damp;
    s32 sound;
    prev.x = arg0->pos.x;
    prev.y = arg0->pos.y;
    prev.z = arg0->pos.z;
    arg0->pos.x += arg0->vel.x * D_800E61F8;
    arg0->pos.y += arg0->vel.y * D_800E61F8;
    arg0->pos.z += arg0->vel.z * D_800E61F8;
    arg0->vel.z -= D_800BF744;
    hit = func_8002771C(&prev, &arg0->pos, &hitPos, 0xF);
    if (hit != NULL) {
        arg0->pos.x = prev.x;
        arg0->pos.y = prev.y;
        arg0->pos.z = prev.z;
        func_80025BB0(hit, &normal);
        func_80011814(&arg0->vel, &normal);
        damp = 0.2f;
        sound = 0x40;
        switch (*hit & 0xF0) {
        case 0x10:
            sound = 0x44;
            damp = 0.3f;
            break;
        case 0x20:
            sound = 0x45;
            damp = 0.25f;
            break;
        case 0x30:
            sound = 0x63;
            damp = 0.25f;
            break;
        case 0x40:
            sound = 0xB5;
            damp = 0.25f;
            break;
        case 0x50:
            sound = 0xB4;
            break;
        case 0x60:
            sound = 0x5F;
            damp = 0.0f;
            break;
        case 0x80:
            sound = 0x3C;
            damp = 0.25f;
            break;
        case 0x90:
        case 0xA0:
            break;
        }
        if (arg0->vel.z > 7.62) {
            func_8000D4F8(&arg0->pos, D_800C1F7C, 0.0f, sound);
        }
        arg0->vel.x *= damp;
        arg0->vel.y *= damp;
        arg0->vel.z *= damp;
        if (arg0->vel.x + arg0->vel.y > 2.54) {
            arg0->rot += 5.0;
        }
    }
}
