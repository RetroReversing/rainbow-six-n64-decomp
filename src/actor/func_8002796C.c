#include "common_local_source_940597838439.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

s32 raycastLevelWall(Vec3f *, Vec3f *, s16, Vec3f *);
extern s32 gCollisionEnabled;

/* Probes 1 ft (30.48 units) out from the origin along each axis of the desired position; if a wall is hit, pulls desiredPos back to 1 ft clear of it. Returns the last hit, or 0 if none or disabled. */ s32 pushOutOfWalls(s16 *probeFlags, Vec3f *origin, Vec3f *desiredPos) {
    Vec3f unused;
    Vec3f wallHit;
    Vec3f probe;
    s32 hitTri;
    s32 hitCount;
    s32 result;

    result = 0;
    if (gCollisionEnabled != 0) {
        probe.x = desiredPos->x;
        probe.y = origin->y;
        probe.z = origin->z;
        hitCount = 0;
        if (origin->x < probe.x) {
            probe.x += 30.48;
        } else {
            probe.x -= 30.48;
        }
        hitTri = raycastLevelWall(origin, &probe, *probeFlags, &wallHit);
        if (hitTri != 0) {
            result = hitTri;
            hitCount++;
            if (probe.x > origin->x) {
                desiredPos->x = wallHit.x - 30.48;
            } else {
                desiredPos->x = wallHit.x + 30.48;
            }
        }
        probe.x = origin->x;
        probe.y = desiredPos->y;
        probe.z = origin->z;
        if (probe.y > origin->y) {
            probe.y += 30.48;
        } else {
            probe.y -= 30.48;
        }
        hitTri = raycastLevelWall(origin, &probe, *probeFlags, &wallHit);
        if (hitTri != 0) {
            result = hitTri;
            hitCount++;
            if (probe.y > origin->y) {
                desiredPos->y = wallHit.y - 30.48;
            } else {
                desiredPos->y = wallHit.y + 30.48;
            }
        }
        if (hitCount == 0) {
            probe.x = desiredPos->x;
            probe.y = desiredPos->y;
            probe.z = origin->z;
            if (probe.x > origin->x) {
                probe.x += 30.48;
            } else {
                probe.x -= 30.48;
            }
            if (probe.y > origin->y) {
                probe.y += 30.48;
            } else {
                probe.y -= 30.48;
            }
            hitTri = raycastLevelWall(origin, &probe, *probeFlags, &wallHit);
            if (hitTri != 0) {
                result = hitTri;
                if (probe.x > origin->x) {
                    desiredPos->x = wallHit.x - 30.48;
                } else {
                    desiredPos->x = wallHit.x + 30.48;
                }
                if (probe.y > origin->y) {
                    desiredPos->y = wallHit.y - 30.48;
                } else {
                    desiredPos->y = wallHit.y + 30.48;
                }
            }
        }
    }
    return result;
}
