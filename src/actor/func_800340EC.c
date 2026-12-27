#include "common_local_source_940597838669.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { f32 x, y; u8 pad[0x45C]; f32 prevX, prevY; } Actor;
f32 vec3DistanceBetween(void *, void *);
f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
Actor *getPlayer(void *);
extern Vec4 gFocusPoint;

/* Returns the focus point for target: target itself when it is within 91.44 units of the player, otherwise a point 91.44 units from the player on the side opposite its movement. The result is stored in gFocusPoint. */
Vec4 *getTrailingFocusPoint(Vec4 *target) {
    Actor *player = getPlayer(target);
    Vec4 *point;
    f32 focusX, focusY;

    if (vec3DistanceBetween(player, target) <= 91.44) {
        point = &gFocusPoint;
        point->x = target->x;
        focusY = target->y;
    } else {
        f32 moveX = player->x - player->prevX;
        f32 moveY = player->y - player->prevY;
        f32 moveAngle = atan2Deg(moveY, moveX);
        if (moveAngle >= 0.0f) moveAngle += 180.0f; else moveAngle += 180.0f;
        do { while (moveAngle > 360.0f) {
            moveAngle -= 360.0f;
        }
        moveX = cosDeg(moveAngle) * 91.44;
        moveY = sinDeg(moveAngle) * 91.44; } while (0);
        focusX = player->x + moveX;
        point = &gFocusPoint;
        point->x = focusX;
        focusY = player->y + moveY;
    }
    gFocusPoint.z = 0.0f;
    gFocusPoint.w = 0.0f;
    gFocusPoint.y = focusY;
    return point;
}
