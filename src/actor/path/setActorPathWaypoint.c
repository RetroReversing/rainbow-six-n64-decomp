#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void resetActorAlertState();
void clearWaypoints();
s32 queueTeamStatusEvent();
s32 setActorAction();
s32 replaceActorAction();
s32 setActorGroupValue();
s32 setActorMoveSpeed();
s32 pushWaypoint();

/* Sets the actor's movement to head for the waypoint of its current path node, if the node has one. */ void setActorPathWaypoint(void *actor) {
    struct {
        f32 f10;
        f32 f14;
        f32 f18;
        s32 f1C;
    } __repair_frame;
    void *pathState;
    void *waypoint;

    pathState = M2C_FIELD(actor, s32 **, 0x738);
    waypoint = M2C_FIELD(M2C_FIELD(pathState, s32 **, 0x4C), s32 **, 0x20);
    if (waypoint != NULL) {
        replaceActorAction(actor, 1, 0);
        setActorGroupValue(actor, M2C_FIELD(M2C_FIELD(pathState, s32 **, 0x4C), s32 *, 0xC));
        setActorMoveSpeed(actor, M2C_FIELD(M2C_FIELD(pathState, s32 **, 0x4C), s32 *, 0x10));
        queueTeamStatusEvent(actor, M2C_FIELD(M2C_FIELD(pathState, s32 **, 0x4C), s32 *, 0x18));
        if (M2C_FIELD(actor, s32 *, 0x2D0) != 0) {
            setActorAction(actor, 5, 0);
        }
        clearWaypoints(actor);
        resetActorAlertState(actor);
        __repair_frame.f10 = M2C_FIELD(waypoint, f32 *, 0);
        __repair_frame.f14 = M2C_FIELD(waypoint, f32 *, 4);
        __repair_frame.f18 = M2C_FIELD(waypoint, f32 *, 8);
        __repair_frame.f1C = 1;
        pushWaypoint(actor, &__repair_frame);
    }
}

