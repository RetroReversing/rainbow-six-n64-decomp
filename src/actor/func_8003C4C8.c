#include "common_local_source_940597838800.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 unkC;
} Waypoint4;

typedef struct {
    u8 pad0[0x8];
    f32 unk8;      /* 0x08 */
    f32 unkC;      /* 0x0C */
    u8 pad10[0x4];
    f32 unk14;     /* 0x14 */
    f32 unk18;     /* 0x18 */
    f32 unk1C;     /* 0x1C */
    f32 unk20;     /* 0x20 */
    f32 unk24;     /* 0x24 */
    f32 unk28;     /* 0x28 */
} Ladder;

typedef struct Actor {
    Vec3f pos;       /* 0x000 */
    u8 padC[0x28];
    f32 unk34;       /* 0x034 */
    u8 pad38[0xD4];
    f32 unk10C;      /* 0x10C */
    s32 unk110;      /* 0x110 */
    u8 pad114[0x1AC];
    s32 unk2C0;      /* 0x2C0 */
    s32 unk2C4;      /* 0x2C4 */
    u8 pad2C8[0x430];
    f32 unk6F8;      /* 0x6F8 */
    u8 pad6FC[0xC];
    f32 unk708;      /* 0x708 */
    f32 unk70C;      /* 0x70C */
    u8 pad710[0x14];
    Ladder *unk724;  /* 0x724 */
    Vec3f unk728;    /* 0x728 */
    s32 unk734;      /* 0x734 */
    u8 pad738[0x10];
    s32 unk748;      /* 0x748 */
    u8 pad74C[0x10];
    s32 unk75C;      /* 0x75C */
    u8 pad760[0x4];
    s32 unk764;      /* 0x764 */
    u8 pad768[0x1BC];
    f32 unk924;      /* 0x924 */
    f32 unk928;      /* 0x928 */
    u8 pad92C[0x8];
    s32 unk934;      /* 0x934 */
    s32 unk938;      /* 0x938 */
    u8 pad93C[0x4];
    f32 unk940;      /* 0x940 */
    f32 unk944;      /* 0x944 */
    f32 unk948;      /* 0x948 */
    f32 unk94C;      /* 0x94C */
    f32 unk950;      /* 0x950 */
    f32 unk954;      /* 0x954 */
} Actor;

extern s32 gActorCount;
extern Actor *gActorList[];
extern f32 gFrameTime;

f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
s32 setObjPartAnim(Actor *, s16, s32);
s16 getMaskedSlotFlagsB(s32);
s16 isCamAltActionHeld(s32);
void setVec3ValueIfValid(Actor *, Vec3f);
void resetActorAlertState(Actor *);
void updateActorSurface(Actor *, s32);
s32 turnActorToYaw(Actor *, f32, f32);
void steerActorToWaypoint(Actor *);
s32 walkToPoint(Actor *, Vec3f *, f32);
s32 isNearPoint2D(Actor *, Vec3f *, f32);
void pushWaypoint(Actor *, Waypoint4 *);
Vec3f *peekWaypoint(Actor *);
void updatePartAnimByPhase(Actor *);
void startActorPartAnims(Actor *);
void startActorLadderPartAnims(Actor *);
void setLadderClimbAnims(Actor *);
s32 findOverlappingActor(Actor *, f32 *);
void syncLadderGroupState(Actor *, s32);
void popGroupActionsExcept(Actor *, s32);
void assignGroupToLadder(Actor *, s32);
void setActorLevelEntry(Actor *);

/* Ladder climb/descend state machine for one actor; returns 1 when the climb is finished. */ s32 updateActorLadderClimb(Actor *actor) {
    Waypoint4 waypoint;
    Vec3f target;
    f32 box[6];
    Ladder *ladder;
    s32 ladderSlot;
    s32 i;
    s32 blockedByOther;
    Vec3f *wpPos;

    ladder = actor->unk724;
    ladderSlot = actor->unk764 - 1;
    switch (actor->unk2C0) {
    case 0:
        if (ladder == NULL) {
            setActorLevelEntry(actor);
            ladder = actor->unk724;
        }
        actor->unk940 = (ladder->unk14 + ladder->unk20) / 2.0f;
        actor->unk944 = (ladder->unk18 + ladder->unk24) / 2.0f;
        actor->unk948 = (ladder->unk1C + ladder->unk28) / 2.0f;
        if (ladder->unk28 < actor->pos.z + 30.48) {
            actor->unk938 = 1;
        } else {
            actor->unk938 = 0;
        }
        assignGroupToLadder(actor, actor->unk938);
        if (actor->unk938 == 1) {
            actor->unk94C = actor->unk940 - ladder->unk8 * 22.86;
            actor->unk950 = actor->unk944 - ladder->unkC * 22.86;
            actor->unk2C0 = 4;
        } else {
            actor->unk94C = actor->unk940 + ladder->unk8 * 45.72;
            actor->unk950 = actor->unk944 + ladder->unkC * 45.72;
            actor->unk2C0 = 8;
        }
        actor->unk928 = atan2Deg(ladder->unkC, ladder->unk8) - 180.0f;
        while (actor->unk928 < 0.0f) {
            actor->unk928 += 360.0f;
        }
        waypoint.x = actor->unk94C;
        waypoint.y = actor->unk950;
        waypoint.unkC = 0;
        pushWaypoint(actor, &waypoint);
        if (ladderSlot < 0) {
            actor->unk2C0 = 1;
        }
        break;
    case 1:
        startActorPartAnims(actor);
        blockedByOther = 0;
        for (i = 0; i < gActorCount; i++) {
            Actor *otherActor = gActorList[i];
            if (otherActor != actor && actor->unk724 == otherActor->unk724 &&
                otherActor->pos.x < actor->unk94C + 91.44 && actor->unk94C - 91.44 < otherActor->pos.x &&
                otherActor->pos.y < actor->unk950 + 91.44 && actor->unk950 - 91.44 < otherActor->pos.y &&
                otherActor->unk2C0 >= 2) {
                if (actor->unk938 == 0) {
                    if (otherActor->pos.z - ladder->unk1C < 243.84) {
                        blockedByOther = 1;
                    }
                } else {
                    if (otherActor->pos.z > ladder->unk28 - 213.36) {
                        blockedByOther = 1;
                    }
                }
            }
        }
        if (blockedByOther != 0) {
            return 0;
        }
        waypoint.x = actor->unk94C;
        waypoint.y = actor->unk950;
        waypoint.z = actor->unk954;
        waypoint.unkC = 0;
        pushWaypoint(actor, &waypoint);
        updatePartAnimByPhase(actor);
        actor->unk2C0 = 2;
        /* fallthrough */
    case 2:
        if (isNearPoint2D(actor, peekWaypoint(actor), 76.2f) == 0) {
            actor->unk6F8 = 14.0f;
            steerActorToWaypoint(actor);
            return 0;
        }
        if (actor->unk938 == 0) {
            actor->unk2C0 = 8;
        } else if (actor->unk938 == 1) {
            actor->unk2C0 = 4;
        }
        break;
    case 3:
        if (turnActorToYaw(actor, actor->unk928, 140.0f) != 0) {
            actor->unk2C0 = actor->unk934;
        }
        break;
    case 8:
        updatePartAnimByPhase(actor);
        if (walkToPoint(actor, peekWaypoint(actor), 91.44f) != 0) {
            wpPos = peekWaypoint(actor);
            actor->pos.x = wpPos->x;
            actor->pos.y = wpPos->y;
            actor->unk928 = atan2Deg(ladder->unkC, ladder->unk8) - 180.0f;
            while (actor->unk928 < 0.0f) {
                actor->unk928 += 360.0f;
            }
            actor->unk2C0 = 3;
            actor->unk934 = 9;
        }
        break;
    case 9:
        assignGroupToLadder(actor, 0);
        actor->unk10C = 1.0f;
        if (ladderSlot >= 0 && isCamAltActionHeld(ladderSlot) != 0) {
            syncLadderGroupState(actor, 1);
            actor->unk938 = 1;
            setLadderClimbAnims(actor);
            actor->unk2C0 = 7;
        } else {
            box[0] = actor->pos.x - 121.92;
            box[3] = actor->pos.x + 121.92;
            box[1] = actor->pos.y - 121.92;
            box[4] = actor->pos.y + 121.92;
            box[2] = actor->pos.z;
            box[5] = actor->pos.z + 198.12;
            if (findOverlappingActor(actor, box) != -1) {
                actor->unk10C = 0.0f;
                return 0;
            } else if (ladder->unk28 - 91.44 < actor->pos.z) {
                actor->unk94C = actor->unk940 + cosDeg(actor->unk34) * 60.96;
                actor->unk950 = actor->unk944 + sinDeg(actor->unk34) * 60.96;
                actor->unk2C0 = 10;
            } else {
                startActorLadderPartAnims(actor);
                if (ladderSlot < 0) {
                    actor->pos.z += gFrameTime * 3.048;
                } else if (getMaskedSlotFlagsB(ladderSlot) == 0) {
                    actor->unk10C = 0.0f;
                    return 0;
                } else {
                    actor->unk10C = 1.0f;
                    actor->pos.z += gFrameTime * 3.048;
                }
            }
        }
        break;
    case 4:
        updatePartAnimByPhase(actor);
        if (walkToPoint(actor, peekWaypoint(actor), 91.44f) != 0) {
            wpPos = peekWaypoint(actor);
            actor->pos.x = wpPos->x;
            actor->pos.y = wpPos->y;
            actor->unk928 = atan2Deg(ladder->unkC, ladder->unk8) - 180.0f;
            while (actor->unk928 < 0.0f) {
                actor->unk928 += 360.0f;
            }
            actor->unk2C0 = 3;
            actor->unk934 = 5;
        }
        break;
    case 5:
        actor->unk734 = 1;
        actor->unk728 = actor->pos;
        target.x = actor->pos.x - actor->unk708 * 60.96;
        target.y = actor->pos.y - actor->unk70C * 60.96;
        target.z = actor->pos.z - 60.96;
        actor->unk940 = (actor->pos.x - target.x) / 70.0f;
        actor->unk944 = (actor->pos.y - target.y) / 70.0f;
        actor->unk948 = (actor->pos.z - target.z) / 70.0f;
        setLadderClimbAnims(actor);
        actor->unk2C0 = 6;
        /* fallthrough */
    case 6:
        actor->unk728.x -= actor->unk940 * gFrameTime;
        actor->unk728.y -= actor->unk944 * gFrameTime;
        actor->unk728.z -= actor->unk948 * gFrameTime;
        actor->unk924 += gFrameTime;
        if (actor->unk924 < 70.0f) {
            return 0;
        }
        actor->unk734 = 0;
        setVec3ValueIfValid(actor, actor->unk728);
        actor->unk2C0 = 7;
        /* fallthrough */
    case 7:
        assignGroupToLadder(actor, 1);
        actor->unk10C = 1.0f;
        if (ladderSlot >= 0 && getMaskedSlotFlagsB(ladderSlot) != 0) {
            syncLadderGroupState(actor, 0);
            actor->unk938 = 0;
            startActorLadderPartAnims(actor);
            actor->unk2C0 = 9;
        } else {
            box[0] = actor->pos.x - 60.96;
            box[3] = actor->pos.x + 60.96;
            box[1] = actor->pos.y - 60.96;
            box[4] = actor->pos.y + 60.96;
            box[2] = actor->pos.z - 198.12;
            box[5] = actor->pos.z;
            if (findOverlappingActor(actor, box) != -1) {
                actor->unk10C = 0.0f;
                return 0;
            } else {
                setLadderClimbAnims(actor);
                if (ladderSlot < 0) {
                    actor->pos.z -= gFrameTime * 3.048;
                } else if (isCamAltActionHeld(ladderSlot) != 0) {
                    actor->unk10C = 1.0f;
                    actor->pos.z -= gFrameTime * 3.048;
                } else {
                    actor->unk10C = 0.0f;
                }
                if (actor->pos.z < ladder->unk1C) {
                    if (actor->unk75C == 0) {
                        popGroupActionsExcept(actor, actor->unk938);
                    }
                    if (ladderSlot < 0) {
                        startActorPartAnims(actor);
                        actor->unk2C0 = 13;
                    } else {
                        actor->unk2C4 = 0;
                        resetActorAlertState(actor);
                        actor->unk724 = NULL;
                        return 1;
                    }
                }
            }
        }
        break;
    case 13:
        waypoint.x = actor->pos.x + ladder->unk8 * 182.88;
        waypoint.y = actor->pos.y + ladder->unkC * 182.88;
        waypoint.z = actor->pos.z;
        waypoint.unkC = 0;
        pushWaypoint(actor, &waypoint);
        actor->unk2C0 = 15;
        /* fallthrough */
    case 15:
        if (isNearPoint2D(actor, peekWaypoint(actor), 76.2f) == 0) {
        shared_walk:
            actor->unk6F8 = 4.0f;
            updatePartAnimByPhase(actor);
            steerActorToWaypoint(actor);
            return 0;
        }
        actor->unk724 = NULL;
        startActorPartAnims(actor);
        return 1;
    case 10:
        actor->unk734 = 1;
        actor->unk728 = actor->pos;
        target.x = actor->pos.x + actor->unk708 * 60.96;
        target.y = actor->pos.y + actor->unk70C * 60.96;
        target.z = actor->pos.z + 60.96;
        setVec3ValueIfValid(actor, target);
        updateActorSurface(actor, 1);
        actor->unk940 = (actor->pos.x - actor->unk728.x) / 70.0f;
        actor->unk944 = (actor->pos.y - actor->unk728.y) / 70.0f;
        actor->unk948 = (actor->pos.z - actor->unk728.z) / 70.0f;
        setObjPartAnim(actor, 3, 0x12016);
        setObjPartAnim(actor, 2, 0x12016);
        actor->unk924 = 0.0f;
        actor->unk2C0 = 11;
        /* fallthrough */
    case 11:
        actor->unk728.x += actor->unk940 * gFrameTime;
        actor->unk728.y += actor->unk944 * gFrameTime;
        actor->unk728.z += actor->unk948 * gFrameTime;
        actor->unk924 += gFrameTime;
        if (actor->unk924 < 70.0f) {
            return 0;
        }
        actor->unk2C0 = 14;
        /* fallthrough */
    case 14:
        actor->unk734 = 0;
        actor->unk110 = 0;
        startActorPartAnims(actor);
        if (actor->unk748 == 0) {
            popGroupActionsExcept(actor, actor->unk938);
        }
        if (ladderSlot >= 0) {
            actor->unk2C4 = 0;
            resetActorAlertState(actor);
            actor->unk724 = NULL;
            return 1;
        }
        waypoint.x = actor->pos.x - ladder->unk8 * 182.88;
        waypoint.y = actor->pos.y - ladder->unkC * 182.88;
        waypoint.z = actor->pos.z;
        waypoint.unkC = 0;
        pushWaypoint(actor, &waypoint);
        actor->unk2C0 = 16;
        /* fallthrough */
    case 16:
        if (isNearPoint2D(actor, peekWaypoint(actor), 76.2f) == 0) {
            goto shared_walk;
        }
        actor->unk2C0 = 12;
        /* fallthrough */
    case 12:
        startActorPartAnims(actor);
        actor->unk724 = NULL;
        return 1;
    }
    return 0;
}
