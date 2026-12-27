#include "common_local_source_940597837861.h"

void handleBulletImpact(void *, f32 *, s32, s32);
void applyHitDamage(s32 *, s32, void *, s32);
s32 raycastLevelTri(void *, f32 *, f32 *);
s32 *raycastActors(void *, f32 *, s32);

/* Fires an instant ray from origin along dir, up to 500 feet (in cm). If it hits level geometry, impacts there, and damages any object it reaches before that point; otherwise it damages the first object along the full length. */
void fireHitscan(s32 weaponId, f32 *origin, f32 *dir, s32 hitMask) {
    f32 hitPos[3];
    f32 endPos[3];
    s32 *hitObj;
    s32 triHit;
    s32 mask = hitMask;

    endPos[0] = (origin[0] + dir[0] * 500.0 * 30.48);
    endPos[1] = (origin[1] + dir[1] * 500.0 * 30.48);
    endPos[2] = (origin[2] + dir[2] * 500.0 * 30.48);
    if ((triHit = raycastLevelTri(origin, endPos, hitPos)) != 0) {
        hitObj = raycastActors(origin, hitPos, hitMask);
        if (*hitObj == 0) {
            handleBulletImpact(origin, hitPos, triHit, hitMask);
        } else {
            applyHitDamage(hitObj, weaponId, dir, hitMask);
        }
    } else {
        hitObj = raycastActors(origin, endPos, mask);
        if (*hitObj != 0) {
            applyHitDamage(hitObj, weaponId, dir, mask);
        }
    }
}
