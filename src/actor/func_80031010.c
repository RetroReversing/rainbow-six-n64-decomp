#include "common_local_source_940597838602.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s32 unk0;
    s32 unk4;
} Entry12C;

typedef struct {
    Vec3f pos;     /* 0x00 */
    s32 unkC;      /* 0x0C */
    s32 unk10;     /* 0x10 */
    s32 unk14;     /* 0x14 */
    s32 unk18;     /* 0x18 */
} Waypoint;

typedef struct {
    u8 pad0[0x8];
    s32 unk8;      /* 0x08 */
    u8 padC[0x14];
    s32 unk20;     /* 0x20 */
    u8 pad24[0x24];
    Waypoint *unk48; /* 0x48 */
    Waypoint *unk4C; /* 0x4C */
} PathInfo;

typedef struct Actor {
    u8 pad0[0x8];
    f32 unk8;          /* 0x008 */
    u8 padC[0x20];
    f32 unk2C;         /* 0x02C */
    f32 unk30;         /* 0x030 */
    u8 pad34[0xDC];
    s32 unk110;        /* 0x110 */
    s32 unk114;        /* 0x114 */
    u8 pad118[0x14];
    Entry12C unk12C[1]; /* 0x12C */
    u8 pad134[0x194];
    s32 unk2C8;        /* 0x2C8 */
    u8 pad2CC[0x4];
    s32 unk2D0;        /* 0x2D0 */
    u8 pad2D4[0x424];
    f32 unk6F8;        /* 0x6F8 */
    u8 pad6FC[0x4];
    s32 unk700;        /* 0x700 */
    u8 pad704[0x34];
    PathInfo *unk738;  /* 0x738 */
    u8 pad73C[0x8];
    s16 unk744;        /* 0x744 */
    u8 pad746[0x12];
    s32 unk758;        /* 0x758 */
    s32 unk75C;        /* 0x75C */
    u8 pad760[0x4];
    s32 unk764;        /* 0x764 */
    s32 unk768;        /* 0x768 */
    s32 unk76C;        /* 0x76C */
    u8 pad770[0x54];
    u8 unk7C4;         /* 0x7C4 */
    u8 pad7C5[0x93];
    u8 unk858;         /* 0x858 */
    u8 pad859[0xC7];
    s32 unk920;        /* 0x920 */
    f32 unk924;        /* 0x924 */
    u8 pad928[0xC];
    s32 unk934;        /* 0x934 */
    u8 pad938[0x4];
    s32 unk93C;        /* 0x93C */
} Actor;

extern s32 gActorAiEnabled;
extern s32 gStatDifficulty;
extern s32 D_80083EF0;
extern f32 gFrameTime;
extern Actor *D_800E94C0;

void setActorAnim(Actor *, s32);
f32 vec3fDistance(Actor *, Actor *);
f32 atan2Deg(f32, f32);
void applyActorVelocity(Actor *);
s32 randomUpTo(s32);
void getSurfaceNormal(s32, Vec3f *);
s32 isNonPlayerActorIdle(Actor *);
void queueTeamStatusEvent(Actor *, s32);
void setActorAction(Actor *, s32, s32);
void popActorActionEntry(Actor *);
void replaceActorAction(Actor *, s32, s32);
void setActorGroupValue(Actor *, s32);
void setActorMoveSpeed(Actor *, s32);
void setVec3ValueIfValid(Actor *, Vec3f);
void updateActorSurface(Actor *, s32);
s32 stepActorMove(Actor *);
s32 updateNodeApproach(Actor *);
void turnActorToYaw(Actor *, s32, f32);
void setActorYaw(Actor *, f32);
void steerActorToWaypoint(Actor *);
s32 isNearPoint2D(Actor *, Actor *, f32);
void pushWaypoint(Actor *, Actor *);
void clearWaypoints(Actor *);
s32 peekWaypoint(Actor *);
u32 getActorAction(Actor *);
u32 getActorActionParam(Actor *);
s32 isActorAction(Actor *, s32);
void setActorSlot(Actor *, s32);
void nullActorHook(Actor *);
s32 commandTeamToSub(Actor *, s32);
void placeTeamMember(Actor *, s32, u32);
Actor *getActorGroupHead(Actor *);
Actor *getNextGroupMember(Actor *);
void updatePartAnimByPhase(Actor *);
void startActorPartAnims(Actor *);
void resetActorAnimParts(Actor *);
void replaceActorActionIfFlagged(Actor *);
s32 updateChaseRoute(Actor *);
void updateActorLevelAction(Actor *);
void initSegmentRow(Actor *);
void updateSlotPositions(Actor *);
Actor *getTrailingFocusPoint(Actor *);
void pursueTeamTarget(Actor *);
void updateWaypointFollower(Actor *);
void updatePlayerActorInput(Actor *);
void resolveBlockedSightLine(Actor *);
void updateActorPathState(Actor *);
void beginActorMove(Actor *, s32);
s32 updateActorAttackState(Actor *);
void setActorChaseTarget(Actor *, Actor *);
void acquireVisibleTarget(Actor *);
void updateTargetSweep(Actor *);
void updateActorSlotAction(Actor *);
void updateLinkedActorAction(Actor *);
void startActorPartAnimsOnce(Actor *);
s32 updateLookAroundTurn(Actor *);
void updateActorIdleLook(Actor *);
void updateActorPatrol(Actor *);
s32 updateLookAround(Actor *);
void emptyActorAction(Actor *);
void updateSentryTurn(Actor *);
void updateLookSweep(Actor *);
void updateGuardSweep(Actor *);
s32 updateIdleWander(Actor *);
void decayPairTimers(u8 *, u8 *);
s32 stepObjectiveProgress(Actor *, s32);
s32 waitForObjectiveTarget(Actor *);
void updateNearObjDoneFlag(Actor *);
s32 updateChargeMove(Actor *);
s32 updateActorLadderClimb(Actor *);
void updateActorTurnToTarget(Actor *);
s32 updateActorHoldTimer(Actor *);
void updateActorFollowLeader(Actor *);
void updateSquadLeaderState(Actor *);
void toggleActorFlag(PathInfo *);
void advancePathNode(Actor *);
void setActorPathWaypoint(Actor *);

/* Runs one frame of the actor's current action: the action code picks the behaviour (path following, waiting, sweeping, attacking, chasing), and finished actions are popped from the action stack. */ void runActorAction(Actor *arg0) {
    Vec3f sp10;
    Vec3f sp20;
    s32 tmp;
    s32 i;
    s32 count;
    Vec3f sp30;
    Vec3f sp40;
    f32 v;

    nullActorHook(arg0);
    decayPairTimers(&arg0->unk7C4, &arg0->unk858);
    arg0->unk758 &= ~0x1000;
    if (arg0->unk764 != 0 && arg0->unk744 != 0) {
        updatePlayerActorInput(arg0);
        return;
    }
    if (D_80083EF0 != 0) {
        return;
    }
    if (arg0->unk768 == 0 && arg0->unk76C == 0 && (arg0->unk758 & 1) &&
        isActorAction(arg0, 0x17) == 0 && isActorAction(arg0, 0x22) == 0) {
        acquireVisibleTarget(arg0);
    }

    switch (getActorAction(arg0)) {
    case -2:
        if (arg0->unk744 == 0) {
            setActorGroupValue(arg0, arg0->unk738->unk4C->unkC);
            setActorMoveSpeed(arg0, arg0->unk738->unk4C->unk10);
            queueTeamStatusEvent(arg0, arg0->unk738->unk4C->unk18);
            sp20 = arg0->unk738->unk4C->pos;
            tmp = arg0->unk12C[arg0->unk2C8].unk0;
            if (isNonPlayerActorIdle(arg0) && arg0->unk75C == 0 && arg0->unk764 == 0) {
                setActorPathWaypoint(arg0);
            } else {
                advancePathNode(arg0);
            }
            if (arg0->unk738->unk20 != 0) {
                tmp = randomUpTo(arg0->unk738->unk20 - 1);
                for (i = 0; i < tmp; i++) {
                    advancePathNode(arg0);
                }
                sp20 = arg0->unk738->unk4C->pos;
                tmp = arg0->unk12C[arg0->unk2C8].unk0;
            }
            setVec3ValueIfValid(arg0, sp20);
            setActorYaw(arg0, (f32)tmp);
            setActorAction(arg0, -1, 0);
            initSegmentRow(arg0);
            updateSlotPositions(arg0);
            applyActorVelocity(arg0);
            updateActorSurface(arg0, 1);
            if (arg0->unk764 != 0) {
                setActorSlot(arg0, arg0->unk764);
                arg0->unk738->unk4C = arg0->unk738->unk48;
            }
            arg0->unk744 = 1;
        }
        break;
    case -1:
        if (gActorAiEnabled != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 0:
    case 6:
    case 0x10:
    case 0x1D:
    case 0x26:
    case 0x28:
    case 0x36:
        break;
    case 0x37:
        break;
    case 0x1C: {
        arg0->unk924 += gFrameTime;
        v = getActorActionParam(arg0);
        if (arg0->unk924 < v * 30.0f) {
            break;
        }
        advancePathNode(arg0);
        break;
    }
    case 0x1E:
        placeTeamMember(arg0, 0, getActorActionParam(arg0));
        advancePathNode(arg0);
        break;
    case 0x1F:
        placeTeamMember(arg0, 1, getActorActionParam(arg0));
        advancePathNode(arg0);
        break;
    case 0x20:
        if (commandTeamToSub(arg0, 0)) {
            advancePathNode(arg0);
        }
        break;
    case 0x31:
        if (peekWaypoint(arg0) == 0) {
            startActorPartAnims(arg0);
            replaceActorAction(arg0, 0x36, 0);
        } else {
            updatePartAnimByPhase(arg0);
            steerActorToWaypoint(arg0);
        }
        break;
    case 0x18:
        if (waitForObjectiveTarget(arg0) != 0) {
            if (isNonPlayerActorIdle(arg0) != 0) {
                replaceActorAction(arg0, 1, 0);
            } else {
                advancePathNode(arg0);
            }
        }
        break;
    case 0x2A:
        if (stepObjectiveProgress(arg0, 1) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 0x21:
        updateNearObjDoneFlag(arg0);
        advancePathNode(arg0);
        break;
    case 1:
        if (peekWaypoint(arg0) != 0) {
            updatePartAnimByPhase(arg0);
            steerActorToWaypoint(arg0);
        } else {
            replaceActorAction(arg0, 0, 0);
        }
        break;
    case 0x11:
        if (updateNodeApproach(arg0) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 5:
        startActorPartAnims(arg0);
        if (arg0->unk2D0 == 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 2:
        arg0->unk738->unk8 = 1;
        arg0->unk738->unk48->unk14 = 1;
        advancePathNode(arg0);
        replaceActorAction(arg0, 1, 0);
        break;
    case 3:
        toggleActorFlag(arg0->unk738);
        advancePathNode(arg0);
        replaceActorAction(arg0, 1, 0);
        break;
    case 7:
        updatePartAnimByPhase(arg0);
        steerActorToWaypoint(arg0);
        if (arg0->unk110 != 0) {
            resolveBlockedSightLine(arg0);
        } else {
            if (arg0->unk934 == 0) {
                arg0->unk934 = 1;
                arg0->unk924 = (f32)(randomUpTo(0x1C2) + 0x12C);
            }
            arg0->unk924 -= gFrameTime;
            if (arg0->unk924 <= 0.0f) {
                setActorAction(arg0, 8, 0);
                arg0->unk934 = 0;
            }
        }
        break;
    case 8:
        if (updateIdleWander(arg0) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 0x27:
        if (updateLookAroundTurn(arg0) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 0x35:
        updateActorPatrol(arg0);
        break;
    case 0x12:
        updateActorIdleLook(arg0);
        break;
    case 0x14:
        updateTargetSweep(arg0);
        break;
    case 0x13:
        if (updateLookAround(arg0) != 0) {
            advancePathNode(arg0);
        }
        break;
    case 0x16:
        updateActorPathState(arg0);
        break;
    case 0x2D:
        if (updateChaseRoute(arg0) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 4: {
        Actor *s2;
        Actor *s0;
        s2 = getActorGroupHead(arg0);
        nullActorHook(s2);
        s0 = getTrailingFocusPoint(arg0);
        nullActorHook(s0);
        if (isNearPoint2D(arg0, s0, 30.48f) != 0) {
            if (!(s2->unk758 & 0x1000)) {
                startActorPartAnims(arg0);
                updateActorLevelAction(arg0);
            }
        } else {
            clearWaypoints(arg0);
            pushWaypoint(arg0, s0);
            updatePartAnimByPhase(arg0);
            arg0->unk6F8 = s2->unk6F8;
            if (!(s2->unk758 & 0x1000)) {
                arg0->unk6F8 = 14.0f;
            }
            steerActorToWaypoint(arg0);
        }
        break;
    }
    case 0xA:
        replaceActorActionIfFlagged(arg0);
        emptyActorAction(arg0);
        break;
    case 0xB:
        replaceActorActionIfFlagged(arg0);
        updateLookSweep(arg0);
        break;
    case 0xC:
        replaceActorActionIfFlagged(arg0);
        updateSentryTurn(arg0);
        break;
    case 0xD:
        replaceActorActionIfFlagged(arg0);
        updateGuardSweep(arg0);
        break;
    case 0x24:
        arg0->unk924 += gFrameTime;
        if (arg0->unk924 < (2 - gStatDifficulty) * 10.0) {
            break;
        }
        popActorActionEntry(arg0);
        setActorAction(arg0, 0xE, 0);
        break;
    case 0xE:
        if (updateActorAttackState(arg0) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 0x25: {
        tmp = (s32)D_800E94C0;
        while (tmp != 0) {
            if (!(arg0->unk8 + 60.96 < ((Actor *)tmp)->unk8) && !(((Actor *)tmp)->unk8 < arg0->unk8 - 60.96) &&
                (((Actor *)tmp)->unk758 & 1) && vec3fDistance(arg0, (Actor *)tmp) < 1219.2) {
                break;
            }
            tmp = (s32)getNextGroupMember((Actor *)tmp);
        }
        if (tmp != 0) {
            setActorChaseTarget(arg0, (Actor *)tmp);
            popActorActionEntry(arg0);
            setActorAction(arg0, 0x24, 0);
        }
        break;
    }
    case 0x15:
        updateActorSlotAction(arg0);
        break;
    case 0x33:
        updateLinkedActorAction(arg0);
        break;
    case 0x34:
        startActorPartAnimsOnce(arg0);
        break;
    case 0x19:
        pursueTeamTarget(arg0);
        break;
    case 0x1A:
        startActorPartAnims(arg0);
        break;
    case 0x38:
        updateWaypointFollower(arg0);
        break;
    case 0x17:
        resetActorAnimParts(arg0);
        break;
    case 0x1B:
        if (updateActorLadderClimb(arg0) != 0) {
            if (arg0->unk75C == 0) {
                advancePathNode(arg0);
            } else {
                popActorActionEntry(arg0);
            }
        }
        break;
    case 0x29:
        if (updateChargeMove(arg0) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 0x2B:
        if (stepActorMove(arg0) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 0x32:
        arg0->unk758 = (arg0->unk758 & ~1) | 2;
        if (stepActorMove(arg0) != 0) {
            setActorAnim(arg0, arg0->unk93C);
            beginActorMove(arg0, arg0->unk920);
        }
        break;
    case 0x22:
        updateActorTurnToTarget(arg0);
        break;
    case 0x23:
        if (updateActorHoldTimer(arg0) != 0) {
            popActorActionEntry(arg0);
        }
        break;
    case 0xF:
        turnActorToYaw(arg0, arg0->unk700, 180.0f);
        if (arg0->unk114 != 0) {
            getSurfaceNormal(arg0->unk114, &sp30);
            v = sp30.z;
            sp40.x = atan2Deg(v, sp30.x) - 90.0f;
            sp40.y = atan2Deg(sp30.z, sp30.y) - 90.0f;
            arg0->unk2C += (sp40.x - arg0->unk2C) / 4.0;
            arg0->unk30 += (sp40.y - arg0->unk30) / 4.0;
        }
        break;
    case 0x2C:
        updateSquadLeaderState(arg0);
        break;
    case 0x2E:
        updateActorFollowLeader(arg0);
        break;
    default:
        getActorAction(arg0);
        break;
    }
}
