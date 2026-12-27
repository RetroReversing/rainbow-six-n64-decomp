#include "common_local_source_940597838809.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} Waypoint;

typedef struct {
    void *units[0x33];
    s32 count;
} Squad;

typedef struct {
    u8 pad0[0x6440];
    Squad squads[8];
} GameData;

void replaceActorAction(void *, s32, s32);
void pushWaypoint(void *, Waypoint *);
void clearWaypoints(void *);

extern s32 gSquadRouteIndex;
extern GameData gWorld;

/* Gives each unit in a squad a waypoint route: a per-unit start point from gSquadRouteIndex, then two fixed points. */ void assignSquadRoute(s32 squadIdx) {
    s32 unitIdx;
    void *soldier;
    Waypoint waypoint;

    for (unitIdx = 0; unitIdx < gWorld.squads[squadIdx].count; unitIdx++) {
        soldier = gWorld.squads[squadIdx].units[unitIdx];
        replaceActorAction(soldier, 0x2E, 0);
        clearWaypoints(soldier);
        switch (gSquadRouteIndex) {
            case 0:
                waypoint.x = -640.08f;
                waypoint.y = 27096.72f;
                waypoint.z = 0.0f;
                waypoint.w = 0;
                pushWaypoint(soldier, &waypoint);
                break;
            case 1:
                waypoint.x = -640.08f;
                waypoint.y = 27035.76f;
                waypoint.z = 0.0f;
                waypoint.w = 0;
                pushWaypoint(soldier, &waypoint);
                break;
            case 2:
                waypoint.x = -762.0f;
                waypoint.y = 27127.2f;
                waypoint.z = 0.0f;
                waypoint.w = 0;
                pushWaypoint(soldier, &waypoint);
                break;
            case 3:
                waypoint.x = -762.0f;
                waypoint.y = 27005.28f;
                waypoint.z = 0.0f;
                waypoint.w = 0;
                pushWaypoint(soldier, &waypoint);
                break;
            default:
                waypoint.x = -579.12f;
                waypoint.y = 27066.24f;
                waypoint.z = 0.0f;
                waypoint.w = 0;
                pushWaypoint(soldier, &waypoint);
                break;
        }

        gSquadRouteIndex++;
        waypoint.x = 182.88f;
        waypoint.y = 26944.32f;
        waypoint.z = 0.0f;
        waypoint.w = 0;
        pushWaypoint(soldier, &waypoint);
        waypoint.x = 182.88f;
        waypoint.y = 26761.44f;
        waypoint.z = 0.0f;
        waypoint.w = 0;
        pushWaypoint(soldier, &waypoint);
    }
}
