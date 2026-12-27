typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x14];
    f32 x0;
    f32 y0;
    f32 f1C;
    f32 x1;
    f32 y1;
    u8 pad28[0x4];
} Elem;

typedef struct {
    u8 pad0[0x48];
    s32 count;
    Elem *elems;
} Obj;

void vec3fCopy(Vec3f *, Vec3f *);
f32 vec3DistanceBetween(Vec3f *, Vec3f *);
extern Obj *gCurLevel;

Elem *findNearestElem(Vec3f *arg0) {
    Vec3f mid;
    Vec3f cur;
    f32 bestDist;
    s32 i;
    Elem *best;

    bestDist = 65535.0f;
    best = NULL;
    for (i = 0; i < gCurLevel->count; i++) {
        f32 dist;

        mid.x = (gCurLevel->elems[i].x0 + gCurLevel->elems[i].x1) / 2.0f;
        mid.y = (gCurLevel->elems[i].y0 + gCurLevel->elems[i].y1) / 2.0f;
        mid.z = 0.0f;
        vec3fCopy(&cur, arg0);
        cur.z = 0.0f;
        dist = vec3DistanceBetween(&mid, &cur);
        if (dist < bestDist) {
            bestDist = dist;
            best = &gCurLevel->elems[i];
        }
    }
    return best;
}
