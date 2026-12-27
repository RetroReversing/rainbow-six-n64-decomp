#include "common_local_source_940597838616.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x;       /* 0x0 */
    f32 y;       /* 0x4 */
    u8 pad8[0x14];
    u32 m1C;     /* 0x1C */
} Info;

typedef struct {
    u8 pad0[0x4C];
    Info *info;  /* 0x4C */
} Sub;

typedef struct {
    u8 pad0[0x738];
    Sub *sub;    /* 0x738 */
} Ent;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x28];
    f32 yaw;     /* 0x34 */
} Arg0;

typedef struct {
    Ent *ents[0x32]; /* 0x000..0x0C7 */
    s32 count;       /* 0x0C8 */
    s32 padCC;       /* 0x0CC */
} Team;

extern f32 sqrtf(f32);
extern f32 sinDeg(f32);
extern f32 cosDeg(f32);
extern f32 atan2Deg(f32, f32);
extern void setVec3ValueIfValid(Ent *, Vec3);
extern void updateActorSurface(Ent *, s32);
extern void setActorYaw(Ent *, f64);
extern s32 isActorAction(Ent *, s32);
extern void advancePathNode(Ent *);
extern Team gTeamLists[];

/* Places one team member that is in action 0x1D at its stored offset, rotated by the origin's yaw, and faces it that way. */ s32 placeTeamMember(Arg0 *origin, s32 teamIndex, s32 memberIndex) {
    Vec3 pos;
    f32 dist;
    f32 angle;
    f32 yaw;
    f32 x;
    f32 y;
    Ent *member;

    if (memberIndex >= gTeamLists[teamIndex].count) {
        return 1;
    }
    member = gTeamLists[teamIndex].ents[memberIndex];
    if (member == NULL) {
        return;
    }
    if (isActorAction(member, 0x1D) == 0) {
        return 1;
    }
    x = member->sub->info->x;
    y = member->sub->info->y;
    yaw = origin->yaw;
    dist = sqrtf(x * x + y * y);
    angle = yaw + atan2Deg(y, x);
    pos.x = origin->x + dist * cosDeg(angle);
    pos.y = origin->y + dist * sinDeg(angle);
    pos.z = origin->z;
    setVec3ValueIfValid(member, pos);
    setActorYaw(member, yaw + (f32)member->sub->info->m1C);
    updateActorSurface(member, 1);
    advancePathNode(member);
    return 1;
}
