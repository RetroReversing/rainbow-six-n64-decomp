#include "common_local_source_940597838429.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u16 flags;
    s16 v0;
    s16 v1;
    s16 v2;
    s16 dist;
    u8 padA[2];
    s16 normal;
    u8 padE;
    u8 fF;
} Tri;

typedef struct {
    u8 pad0[0x64];
    Tri *tris;
    Vec3f *verts;
} Level;

s32 func_800257E0(Vec3f *, Vec3f *, f32 *, s32);
s32 func_800258D8(s32, Vec3f *, Vec3f *, Vec3f *, f32 *);
s16 *func_80025FB8(Vec3f *, f32 *);

extern Level *D_8007E6A0;

Tri *func_80025C1C(s16 *arg0, Vec3f *arg1, s32 arg2) {
    Vec3f start;
    Vec3f end;
    Vec3f dir;
    f32 plane[4];
    f32 hit_z;
    s16 *list;
    s16 *p;
    s32 i;
    Tri *tri;

    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = -609.6f;
    start.x = arg1->x;
    start.y = arg1->y;
    start.z = arg1->z + 121.92;
    end.x = start.x;
    end.y = start.y;
    end.z = start.z;
    list = func_80025FB8(&end, &hit_z);
    end.z = hit_z;
    for (i = 0; i < 4; i++) {
        if (*list != -1) {
            p = list;
            while (1) {
                tri = &D_8007E6A0->tris[*p & 0x7FFF];
                if (!(tri->flags & 0x200)) {
                    break;
                }
                if (tri->fF == *arg0) {
                    plane[0] = D_8007E6A0->verts[tri->normal].x;
                    plane[1] = D_8007E6A0->verts[tri->normal].y;
                    plane[2] = D_8007E6A0->verts[tri->normal].z;
                    plane[3] = tri->dist;
                    if (func_800257E0(&start, &dir, plane, arg2) == 1 &&
                        func_800258D8(arg2,
                            &D_8007E6A0->verts[tri->v0],
                            &D_8007E6A0->verts[tri->v1],
                            &D_8007E6A0->verts[tri->v2],
                            plane) == 1) {
                        return tri;
                    }
                }
                if (*p & 0x8000) {
                    break;
                }
                p++;
            }
            p = list;
            while (1) {
                tri = &D_8007E6A0->tris[*p & 0x7FFF];
                if (!(tri->flags & 0x200)) {
                    break;
                }
                if (tri->fF != *arg0) {
                    plane[0] = D_8007E6A0->verts[tri->normal].x;
                    plane[1] = D_8007E6A0->verts[tri->normal].y;
                    plane[2] = D_8007E6A0->verts[tri->normal].z;
                    plane[3] = tri->dist;
                    if (func_800257E0(&start, &dir, plane, arg2) == 1 &&
                        func_800258D8(arg2,
                            &D_8007E6A0->verts[tri->v0],
                            &D_8007E6A0->verts[tri->v1],
                            &D_8007E6A0->verts[tri->v2],
                            plane) == 1) {
                        return tri;
                    }
                }
                if (*p & 0x8000) {
                    break;
                }
                p++;
            }
        }
        end.z -= 2.54;
        list = func_80025FB8(&end, &hit_z);
        end.z = hit_z;
    }
    return NULL;
}
