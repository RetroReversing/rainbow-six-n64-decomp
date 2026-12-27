#include "common.h"

typedef struct {
    u8 pad0[0x748];
    s32 team;
    u8 pad74C[0x10];
    s32 slot;
} Actor;

typedef struct {
    Actor *members[0x32];
    s32 count;
    s32 padCC;
} Team;

typedef struct { u8 pad0[0x6440]; Team teams[4]; } World;
extern World D_800E2FB0;

void func_80032958(Actor *arg0, Actor *arg1) {
    s32 i;

    D_800E2FB0.teams[arg0->team].members[arg0->slot] = arg1;
    D_800E2FB0.teams[arg0->team].members[arg1->slot] = arg0;
    for (i = 0; i < D_800E2FB0.teams[arg0->team].count; i++) {
        D_800E2FB0.teams[arg0->team].members[i]->slot = i;
    }
}
