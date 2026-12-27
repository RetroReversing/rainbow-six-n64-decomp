#include "common_local_source_940597837868.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[0xA];
} Vtx;

typedef struct {
    u16 count;
    u16 pad2[3];
    Vtx verts[1];
} Glass;

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad8[4];
    s32 id;
    u8 pad10[0x48];
    Vec3f pos;
} Obj;

extern s32 func_8000D4F8(Vec3f *, s32, f32, s32);
extern void func_800251D4(Obj *);
extern Glass *func_80021F50(s32);
extern f32 func_800197B8(void);
extern void func_8000873C(Vec3f *, Vec3f *, Vec3f *);

extern s32 D_8007E5B0;
extern s32 D_800C1F7C;

void func_800083E0(Obj *arg0, Vec3f *arg1) {
    Vec3f v0;
    Vec3f v1;
    Vec3f v2;
    Vec3f m0;
    Vec3f m1;
    Vec3f m2;
    Vec3f d0;
    Vec3f d1;
    Vec3f d2;
    s32 pad[2];
    Glass *g;
    s32 i;
    s32 next;
    u16 count;
    Vtx *verts;
    f32 t;

    func_8000D4F8(arg1, D_800C1F7C, 0.0f, (D_8007E5B0 & 1) + 0x53);
    func_800251D4(arg0);
    if (arg0->flags & 1) {
        g = func_80021F50(arg0->id + 0x200000);
        verts = g->verts;
        count = g->count;
        i = 0;
        if (count != 0) {
            do {
                v0.x = verts[i].x + arg0->pos.x;
                v0.y = verts[i].y + arg0->pos.y;
                v0.z = verts[i].z + arg0->pos.z;
                v1.x = arg1->x;
                v1.y = arg1->y;
                v1.z = arg1->z;
                next = i + 1;
                if (count == next) {
                    next = 0;
                }
                v2.x = verts[next].x + arg0->pos.x;
                v2.y = verts[next].y + arg0->pos.y;
                v2.z = verts[next].z + arg0->pos.z;

            t = func_800197B8() * 0.5 + 0.25;
            m0.x = v0.x + (v1.x - v0.x) * t;
            m0.y = v0.y + (v1.y - v0.y) * t;
            m0.z = v0.z + (v1.z - v0.z) * t;

            t = func_800197B8() * 0.5 + 0.25;
            m1.x = v1.x + (v2.x - v1.x) * t;
            m1.y = v1.y + (v2.y - v1.y) * t;
            m1.z = v1.z + (v2.z - v1.z) * t;

            t = func_800197B8() * 0.5 + 0.25;
            m2.x = v2.x + (v0.x - v2.x) * t;
            m2.y = v2.y + (v0.y - v2.y) * t;
            m2.z = v2.z + (v0.z - v2.z) * t;

            func_8000873C(&v0, &m0, &m2);
            func_8000873C(&m0, &v1, &m1);
            func_8000873C(&m0, &m1, &m2);
            func_8000873C(&m1, &v2, &m2);
                i++;
                count = g->count;
            } while (i < count);
        }
    }
}
