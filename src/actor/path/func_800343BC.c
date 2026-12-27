#include "common_local_source_940597838672.h"

void clearWaypoints(void *);
void *peekWaypoint(void *);
s32 steerActorToWaypoint(void *);
s32 pushWaypoint(void *, f32 *);
s32 updatePartAnimByPhase(void *);
s32 startActorPartAnims(void *);
extern f64 D_8008AC98;
extern char gRenderState[];

/* Waypoint-follow state machine on the actor's state word at +0x2C0: state 0 pushes a waypoint at the middle of the level bounds, state 1 steers toward waypoints until none are left, state 2 idles. */
void updateWaypointFollower(void *actor) {
    f32 waypoint[4];

    switch (*(s32 *)((char *)actor + 0x2C0)) {
    case 0:
        waypoint[0] = (*(f32 *)(gRenderState + 0x3D7F8) + *(f32 *)(gRenderState + 0x3D804)) / 2.0f;
        waypoint[1] = (*(f32 *)(gRenderState + 0x3D7FC) + *(f32 *)(gRenderState + 0x3D808)) / 2.0f;
        waypoint[2] = (*(f32 *)(gRenderState + 0x3D800) + *(f32 *)(gRenderState + 0x3D80C)) / 2.0f;
        waypoint[3] = 0;
        waypoint[0] = (f32) ((f64) waypoint[0] + ((f64) *(s32 *)((char *)actor + 0x75C) * D_8008AC98));
        clearWaypoints(actor);
        pushWaypoint(actor, waypoint);
        *(s32 *)((char *)actor + 0x2C0) = 1;
    case 1:
        if (peekWaypoint(actor) != NULL) {
            updatePartAnimByPhase(actor);
            steerActorToWaypoint(actor);
        } else {
            startActorPartAnims(actor);
            *(s32 *)((char *)actor + 0x2C0) = 2;
        }
        break;
    case 2:
        break;
    default:
        *(s32 *)((char *)actor + 0x2C0) = 0;
        break;
    }
}
