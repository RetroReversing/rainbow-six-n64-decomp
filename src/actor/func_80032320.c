#include "common_local_source_940597838615.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x4C]; Vec3f *pos; } Sub;
typedef struct { u8 pad0[0x738]; Sub *sub; u8 pad73C[0x1F8]; s32 count; } Arg0;
typedef struct { s32 objs[0x32]; s32 count; s32 padCC; } Team;
typedef struct { u8 pad0[0x6440]; Team teams[1]; } GfxCtx;

void func_8002DE9C(s32, s32, s32);
void func_8002E014(s32, Vec3f);
s32 isActorAction(s32, s32);
void func_80039034(void);
extern GfxCtx D_800E2FB0;

/* Moves each member of the team that is in action 0x36 to the order's sub position and counts it; returns 1 only if no member is in action 0x31 and at least one was counted. */ s32 commandTeamToSub(Arg0 *order, s32 team) {
    s32 i;
    s32 success = 1;

    for (i = 0; i < D_800E2FB0.teams[team].count; i++) {
        s32 member = D_800E2FB0.teams[team].objs[i];
        if (isActorAction(member, 0x36)) {
            Vec3f pos;
            pos.x = order->sub->pos->x;
            pos.y = order->sub->pos->y;
            pos.z = order->sub->pos->z;
            func_8002DE9C(member, 0, 0);
            func_8002E014(member, pos);
            order->count++;
        }
        if (isActorAction(member, 0x31)) {
            success = 0;
        }
    }
    if (order->count == 0) {
        success = 0;
    }
    if (success) {
        func_80039034();
    }
    return success;
}
