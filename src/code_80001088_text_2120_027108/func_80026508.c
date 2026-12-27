#include "common_local_source_940597838433.h"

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
    u8 entry;
    u8 padF;
} Tri;

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad1[0xA0];
} Entry;

typedef struct {
    u8 pad0[0x14];
    Entry *entries;
    u8 pad1[0x4C];
    Tri *tris;
    Vec3f *verts;
} Level;

extern Level *D_8007E6A0;
extern f32 func_8000ED74(Vec3f *);
extern void func_8000EFB8(Vec3f *);
extern f32 func_8000EEA0(Vec3f *, Vec3f *);
extern void func_8000F1CC(Vec3f *, Vec3f *);
extern s32 func_800257E0(Vec3f *, Vec3f *, f32 *, Vec3f *);
extern s32 func_800258D8(Vec3f *, Vec3f *, Vec3f *, Vec3f *, f32 *);
extern s16 *func_80026110(Vec3f *);

Tri *func_80026508(Vec3f *arg0, Vec3f *arg1, Vec3f *arg2) {
    Vec3f hit;
    Vec3f dir;
    Vec3f cur;
    Vec3f step;
    f32 plane[4];
    f32 len;
    f32 t;
    f32 bestDist;
    Tri *best;
    s16 *prevList;
    s16 *list;
    Tri *tri;
    s32 r;
    f32 d;
    u8 idx;
    s32 tmp;

    cur.x = arg0->x;
    cur.y = arg0->y;
    cur.z = arg0->z;
    dir.x = arg1->x - arg0->x;
    dir.y = arg1->y - arg0->y;
    dir.z = arg1->z - arg0->z;
    step.x = dir.x;
    step.y = dir.y;
    step.z = dir.z;
    best = NULL;
    t = 30.48f;
    len = func_8000ED74(&step);
    func_8000EFB8(&step);
    bestDist = 1e20f;
    prevList = NULL;
    while (t < len) {
        list = func_80026110(&cur);
        if (list != prevList && *list != -1) {
            prevList = list;
            do {
                tri = &D_8007E6A0->tris[*list & 0x7FFF];
                if (tri->flags & 1) {
                    plane[0] = D_8007E6A0->verts[tri->normal].x;
                    plane[1] = D_8007E6A0->verts[tri->normal].y;
                    plane[2] = D_8007E6A0->verts[tri->normal].z;
                    plane[3] = tri->dist;
                    r = func_800257E0(arg0, &dir, plane, &hit);
                    if (r == 1 && func_800258D8(&hit,
                            &D_8007E6A0->verts[tri->v0],
                            &D_8007E6A0->verts[tri->v1],
                            &D_8007E6A0->verts[tri->v2],
                            plane) == r) {
                        d = func_8000EEA0(arg0, &hit);
                        if (d < bestDist) {
                            idx = tri->entry;
                            if (idx != 0xFF) {
                                Entry *ent = &D_8007E6A0->entries[idx];
                                if (!(ent->flags & 2)) {
                                    ent->flags |= 4;
                                    bestDist = d;
                                    best = tri;
                                    func_8000F1CC(arg2, &hit);
                                }
                            } else {
                                bestDist = d;
                                best = tri;
                                func_8000F1CC(arg2, &hit);
                            }
                        }
                    }
                }
                tmp = *list;
                list++;
            } while (!(tmp & 0x8000));
        }
        if (bestDist < t) {
            return best;
        }
        cur.x = arg0->x + step.x * t;
        cur.y = arg0->y + step.y * t;
        cur.z = arg0->z + step.z * t;
        t += 60.96;
    }
    return best;
}
