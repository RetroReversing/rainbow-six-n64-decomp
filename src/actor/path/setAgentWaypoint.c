#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 rewindPathSegment();

#define LD(p, o) (*(u8 **)((u8 *)(p) + (o)))

/* Stores a waypoint position and its path kind and index in the agent's path node, and copies it to the agent when the agent is at that node. */ void setAgentWaypoint(void *agent, void *target, s32 pathKind, s32 pathIndex) {
    f32 *pos = (f32 *)target;
    u8 *nodeData;
    f32 posY;

    *(f32 *)LD(LD(agent, 4), 0x54) = pos[0];
    *(f32 *)((u8 *)LD(LD(agent, 4), 0x54) + 4) = pos[1];
    nodeData = LD(LD(LD(agent, 4), 0x54), 0x28);
    *(s32 *)nodeData = pathKind;
    *(s32 *)(nodeData + 4) = pathIndex;
    rewindPathSegment(agent, pathIndex);
    if (LD(agent, 0x28) == LD(LD(agent, 4), 0x54)) {
        *(f32 *)((u8 *)agent + 0x2C) = pos[0];
        posY = pos[1];
        *(s32 *)((u8 *)agent + 0x3C) = pathIndex;
        *(f32 *)((u8 *)agent + 0x30) = posY;
    }
}

