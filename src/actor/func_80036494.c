#include "common_local_source_940597838691.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 pos[3];         /* 0x000 */
    u8 pad00C[0x2B8];
    s32 f2C4;           /* 0x2C4 */
    u8 pad2C8[0x434];
    f32 heading;        /* 0x6FC */
    f32 steerAng;       /* 0x700 */
    u8 pad704[0x4];
    f32 dirX;           /* 0x708 */
    f32 dirY;           /* 0x70C */
    u8 pad710[0x54];
    s32 f764;           /* 0x764 */
    u8 pad768[0x1B8];
    void *moveTarget;   /* 0x920 */
    u8 pad924[0x4];
    f32 f928;           /* 0x928 */
    u8 pad92C[0x10];
    s32 f93C;           /* 0x93C */
} Actor;

void setActorAnim(Actor *, s32);
void playSoundClip(s32, s32);
void queueActorImpactEffect(Actor *);
void queueBounceSound(Actor *);
f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
s32 randomUpTo(s32);
s32 getActorVar(Actor *, s16);
s32 isLineClear(f32 *, f32 *, s32);
void setActorAction(Actor *, s32, s32);
s32 isActorAction(Actor *, s32);
void restartActorAlertLong(Actor *);
void beginActorMove(Actor *, void *);
f32 getActorFloorHeight(Actor *);

extern s32 gActorSounds;

/* Turns the actor toward the nearest clear heading: probes 36 headings 10 degrees apart around its facing,
   picks the clear one closest to the facing, then starts the matching walk animation. */
void steerActorAroundObstacles(Actor *actor, Vec3f *goal, s32 mode) {
    f32 probeStart[3];
    f32 probeEnd[3];
    f32 probeDir[3];
    f32 rayOffsets[3] = { -8.0f, 0.0f, 8.0f };
    f32 sectorAng;
    f32 baseAng;
    f32 probeAng;
    f32 bestAng;
    f32 angle;
    f32 bestDist;
    s32 sector;
    s32 probe;
    s32 ray;
    s32 blocked;
    s32 anim;

    actor->heading = atan2Deg(actor->dirY, actor->dirX);
    if (getActorVar(actor, 3) == 0x20000) {
        beginActorMove(actor, actor->moveTarget);
        setActorAnim(actor, 0x10F013);
        actor->steerAng = actor->heading;
        return;
    }

    sectorAng = 0.0f;
    sector = 0;
    if (goal != NULL) {
        angle = actor->heading;
        sectorAng = atan2Deg(goal->y, goal->x) - angle + 45.0;
        if (sectorAng < 0.0) {
            sectorAng += 360.0;
        }
        if (sectorAng > 360.0) {
            sectorAng -= 360.0;
        }
        sector = (s32)(sectorAng / 90.0);
        sectorAng = sector * 90.0;
    }

    probeAng = actor->heading + sectorAng;
    baseAng = probeAng;
    bestAng = probeAng + 180.0;
    probeStart[0] = actor->pos[0];
    probeStart[1] = actor->pos[1];
    probeStart[2] = actor->pos[2] + 30.48;

    for (probe = 0; probe < 36; probe++) {
        blocked = 0;
        for (ray = 0; ray < 3; ray++) {
            probeDir[0] = cosDeg(probeAng + rayOffsets[ray]);
            probeDir[1] = sinDeg(probeAng + rayOffsets[ray]);
            probeEnd[0] = probeStart[0] + probeDir[0] * 8.0 * 30.48;
            probeEnd[1] = probeStart[1] + probeDir[1] * 8.0 * 30.48;
            probeEnd[2] = probeStart[2];
            if (isLineClear(probeStart, probeEnd, 2) == 0) {
                blocked++;
                break;
            }
        }
        if (blocked == 0) {
            angle = probeAng - baseAng;
            if (angle < 0.0) {
                angle += 360.0;
            }
            if (angle > 180.0) {
                angle = 360.0 - angle;
            }
            bestDist = bestAng - baseAng;
            if (bestDist < 0.0) {
                bestDist += 360.0;
            }
            if (bestDist > 180.0) {
                bestDist = 360.0 - bestDist;
            }
            if (angle < bestDist) {
                bestAng = probeAng;
            }
        }
        probeAng += 10.0;
    }

    actor->steerAng = bestAng - sectorAng;
    if (mode == 3 || mode == 4) {
        queueActorImpactEffect(actor);
        switch (sector) {
            case 0:
                anim = 0x10F008;
                break;
            case 1:
                anim = 0x10F007;
                break;
            case 2:
                anim = 0x10F005;
                break;
            case 3:
                anim = 0x10F006;
                break;
        }
    } else {
        queueActorImpactEffect(actor);
        queueBounceSound(actor);
        switch (sector) {
            case 0:
                anim = 0x10F004;
                break;
            case 1:
                anim = 0x10F003;
                break;
            case 2:
                anim = 0x10F001;
                break;
            case 3:
                anim = 0x10F002;
                break;
        }
    }

    if (actor->f764 != 0) {
        if (actor->f2C4 == 1 || actor->f2C4 == 2) {
            restartActorAlertLong(actor);
            actor->f928 = getActorFloorHeight(actor);
            actor->f93C = 0x10F005;
            return;
        }
        if (actor->f2C4 == 0xD) {
            return;
        }
    } else if (isActorAction(actor, 0x1B) || isActorAction(actor, 0x29) || isActorAction(actor, 0x2B) || isActorAction(actor, 0x32)) {
        setActorAction(actor, 0x32, 0);
        actor->f928 = getActorFloorHeight(actor);
        actor->f93C = 0x10F005;
        return;
    }

    beginActorMove(actor, actor->moveTarget);
    setActorAnim(actor, anim);
    if (actor->f764 != 0) {
        playSoundClip(gActorSounds + ((randomUpTo(2) & 0x1FFF) << 8), 0x80);
    }
}
