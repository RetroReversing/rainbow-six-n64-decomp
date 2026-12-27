#include "common_local_source_940597838664.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    s32 unkC;
} Hist;

typedef struct {
    Vec3f pos;
    u8 padC[0x588];
    Hist hist[20];
    Vec3f lastPos;
} Obj;

s32 isSightLineClear(Vec3f *, Vec3f *);
f32 sqrtf(f32);

/* If the object has moved more than 91.44 units from its newest history entry and the sight line between them (raised 60.96 units) is clear, shifts the history back one slot and stores the last position as the newest entry. Then records the current position as the last position. */ /* Records a history sample when the object has moved at least 3 units since its last recorded position and the line of sight from the old spot is clear; otherwise it only updates the last-position marker. */ void pushHistoryIfMoved(Obj *obj) {
    Vec3f from;
    Vec3f to;
    f32 dx;
    f32 dy;
    f32 dist;
    s32 i;

    dx = obj->hist[0].pos.x - obj->pos.x;
    dy = obj->hist[0].pos.y - obj->pos.y;
    dist = sqrtf(dx * dx + dy * dy);
    if (dist < 91.44) {
        return;
    }
    from.x = obj->pos.x;
    from.y = obj->pos.y;
    from.z = obj->pos.z + 60.96;
    to.x = obj->hist[0].pos.x;
    to.y = obj->hist[0].pos.y;
    to.z = obj->hist[0].pos.z + 60.96;
    if (isSightLineClear(&from, &to) == 0) {
        for (i = 19; i > 0; i--) {
            obj->hist[i] = obj->hist[i - 1];
        }
        obj->hist[0].unkC = 0;
        obj->hist[0].pos.x = obj->lastPos.x;
        obj->hist[0].pos.y = obj->lastPos.y;
        obj->hist[0].pos.z = obj->lastPos.z;
    }
    obj->lastPos.x = obj->pos.x;
    obj->lastPos.y = obj->pos.y;
    obj->lastPos.z = obj->pos.z;
}
