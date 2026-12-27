#include "common_local_source_940597837896.h"

extern f32 sinDeg(f32);
extern f32 cosDeg(f32);
extern s32 randomUpTo(s32);
/* Advances a swaying part one frame: picks new random wobble phases when a phase wraps, eases the
 * spring amplitude toward 90, drifts the rest position toward the target, and sets the position. */
void swayObjUpdate(SwayObj *obj) {
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;

    obj->phaseX += 6;
    if (obj->phaseX >= obj->periodX) {
        obj->periodX = randomUpTo(360);
        obj->phaseX = randomUpTo(obj->periodX);
        obj->swingX = 0.0f;
        obj->restX = obj->posX;
    }
    obj->phaseY += 6;
    if (obj->phaseY >= obj->periodY) {
        obj->periodY = randomUpTo(360);
        obj->phaseY = randomUpTo(obj->periodY);
        obj->swingY = 0.0f;
        obj->restY = obj->posY;
    }
    obj->phaseZ += 6;
    if (obj->phaseZ >= obj->periodZ) {
        obj->periodZ = randomUpTo(360);
        obj->phaseZ = randomUpTo(obj->periodZ);
        obj->swingZ = 0.0f;
        obj->restZ = obj->posZ;
    }
    offsetX = sinDeg(obj->phaseX) * obj->swingX;
    offsetY = cosDeg(obj->phaseY) * obj->swingY;
    offsetZ = sinDeg(obj->phaseZ) * obj->swingZ;
    if (obj->posX > obj->targetX && offsetX > 0.0) {
        obj->restX -= 4.0;
    } else if (obj->posX < obj->targetX && offsetX < 0.0) {
        obj->restX += 4.0;
    }
    if (obj->posY > obj->targetY && offsetY > 0.0) {
        obj->restY -= 4.0;
    } else if (obj->posY < obj->targetY && offsetY < 0.0) {
        obj->restY += 4.0;
    }
    if (obj->posZ > obj->targetZ && offsetZ > 0.0) {
        obj->restZ -= 4.0;
    } else if (obj->posZ < obj->targetZ && offsetZ < 0.0) {
        obj->restZ += 4.0;
    }
    obj->swingX += (90.0 - obj->swingX) / 30.0;
    obj->swingY += (90.0 - obj->swingY) / 30.0;
    obj->swingZ += (90.0 - obj->swingZ) / 30.0;
    obj->posX = obj->restX + offsetX;
    obj->posY = obj->restY + offsetY;
    obj->posZ = obj->restZ + offsetZ;
}
