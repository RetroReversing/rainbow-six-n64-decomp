#include "common_local_source_940597838432.h"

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
    u8 padE[2];
} Tri;

typedef struct {
    u8 pad0[0x64];
    Tri *tris;
    Vec3f *verts;
} Level;

extern f32 func_8000EEA0(Vec3f *, Vec3f *);
extern s32 func_800257E0(Vec3f *, Vec3f *, f32 *, Vec3f *);
extern s32 func_800258D8(Vec3f *, Vec3f *, Vec3f *, Vec3f *, f32 *);
extern s16 *func_80026110(Vec3f *);

extern Level *D_8007E6A0;

Tri *func_8002623C(Vec3f *arg0, Vec3f *arg1, s32 arg2, Vec3f *arg3) {
    Vec3f start;
    Vec3f end;
    Vec3f dir;
    Vec3f hit;
    f32 plane[4];
    s16 *lists[2];
    s16 *list;
    Tri *tri;
    Tri *found;
    f32 best;
    f32 dist;
    s32 count;
    s32 i;
    s32 r;
    s32 tmp;

    start.x = arg0->x;
    start.y = arg0->y;
    start.z = arg0->z + 45.72;
    end.x = arg1->x;
    end.y = arg1->y;
    end.z = arg1->z + 45.72;
    dir.x = end.x - start.x;
    dir.y = end.y - start.y;
    dir.z = end.z - start.z;
    best = 1.0e20f;
    lists[0] = func_80026110(&start);
    lists[1] = func_80026110(&end);
    found = NULL;
    count = 2;
    if (lists[0] == lists[1]) {
        count = 1;
    }
    for (i = 0; i < count; i++) {
        if (*lists[i] == -1) {
            continue;
        }
        list = lists[i];
        do {
            tri = &D_8007E6A0->tris[*list & 0x7FFF];
            if (!(tri->flags & 0x200)) {
                if (tri->flags & 2) {
                plane[0] = D_8007E6A0->verts[tri->normal].x;
                plane[1] = D_8007E6A0->verts[tri->normal].y;
                plane[2] = D_8007E6A0->verts[tri->normal].z;
                plane[3] = tri->dist;
                r = func_800257E0(&start, &dir, plane, &hit);
                if (r == 1 &&
                    func_800258D8(&hit,
                        &D_8007E6A0->verts[tri->v0],
                        &D_8007E6A0->verts[tri->v1],
                        &D_8007E6A0->verts[tri->v2],
                        plane) == r) {
                    dist = func_8000EEA0(&start, &hit);
                    if (dist < best) {
                        arg3->x = hit.x;
                        arg3->y = hit.y;
                        arg3->z = hit.z;
                        best = dist;
                        found = tri;
                    }
                }
            }
            }
            tmp = *list;
            list++;
        } while (!(tmp & 0x8000));
        if (found != NULL) {
            return found;
        }
    }
    return NULL;
}
