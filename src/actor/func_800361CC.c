#include "common_local_source_940597838690.h"

s32 isNeutralTeamActor(void *);
void setActorAnim(void *, s32);
void queueActorImpactEffect(void *);
f32 atan2Deg(f32, f32);
s32 getActorVar(void *, s16);
void setActorAction(void *, s32, s32);
void popActorActionEntry(void *);
s32 isActorAction(void *, s32);
void alertAlliesToTarget(void *);
void setActorChaseTarget(void *, void *);
s32 actorCanChase(void *);

/* Plays the hit-reaction animation. Picks the side the hit came from (the direction relative to the actor's facing) and the animation for that side and the hit zone, then queues the hit actions. */
void actorHitReact(void *actor, void *attacker, void *hitDir, u32 hitZone) {
    s32 side;
    f32 facing;
    f32 relAngle;
    s32 anim;

    side = 0;
    facing = atan2Deg(*(f32 *)((u8 *)actor + 0x70C), *(f32 *)((u8 *)actor + 0x708));
    *(f32 *)((u8 *)actor + 0x6FC) = facing;
    if (hitDir != NULL) {
        relAngle = (f32)((f64)(atan2Deg(*(f32 *)((u8 *)hitDir + 4), *(f32 *)hitDir) - facing) + 90.0);
        if ((f64)relAngle < 0.0) {
            relAngle = (f32)((f64)relAngle + 360.0);
        }
        if ((f64)relAngle > 360.0) {
            relAngle = (f32)((f64)relAngle - 360.0);
        }
        side = (s32)((f64)relAngle / 180.0);
    }
    anim = 0;
    if (side != 0) {
        if (side == 1) {
            switch (hitZone) {
            case 2: case 3: case 4: case 5: case 6: case 7: case 8:
                anim = 0x4E010;
                break;
            case 9: case 10: case 11: case 12:
                anim = 0x4E012;
                break;
            case 0: case 1: case 13: case 14: case 15: case 19:
                anim = 0x4E014;
                break;
            case 16: case 17: case 18:
                anim = 0x4E015;
                break;
            }
        }
    } else {
        switch (hitZone) {
        case 2: case 3: case 4: case 5: case 6: case 7: case 8:
            anim = 0x4E011;
            break;
        case 0: case 1: case 13: case 14: case 15: case 19:
            anim = 0x4E014;
            break;
        case 9: case 10: case 11: case 12:
            anim = 0x4E013;
            break;
        case 16: case 17: case 18:
            anim = 0x4E015;
            break;
        }
    }
    queueActorImpactEffect(actor);
    alertAlliesToTarget(actor);
    if ((*(s32 *)((u8 *)actor + 0x764) == 0 || (*(s32 *)((u8 *)actor + 0x2C4) != 1 && *(s32 *)((u8 *)actor + 0x2C4) != 2 && *(s32 *)((u8 *)actor + 0x2C4) != 0xD)) &&
        !isActorAction(actor, 0x1B) && !isActorAction(actor, 0x29) && !isActorAction(actor, 0x2B)) {
        if (isNeutralTeamActor(actor) && !isNeutralTeamActor(attacker)) {
            popActorActionEntry(actor);
            if (actorCanChase(actor)) {
                setActorChaseTarget(actor, attacker);
            } else {
                if (*(s32 *)((u8 *)actor + 0x740) != 0) {
                    setActorAction(actor, 0x28, 0);
                } else {
                    setActorAction(actor, 0x17, 0);
                }
            }
        }
        if (!isActorAction(actor, 0x22)) {
            setActorAction(actor, 0x22, 0);
        }
        if (anim != 0) {
            if (getActorVar(actor, 3) == 0x20000) {
                setActorAnim(actor, 0x4E016);
            } else {
                setActorAnim(actor, anim);
            }
        }
    }
}
