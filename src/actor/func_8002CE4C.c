#include "common.h"

extern char rosterSkillLevels[];
extern char D_8008ED18[];
extern char D_8008ED40[];
extern char D_8008ED68[];
extern char D_8008ED90[];
extern char D_8008EDB8[];
extern char D_8008EDE0[];
extern char D_8008EE08[];
extern char D_8008EE30[];
extern char D_8008EE58[];
extern char gRenderState[];

/* Copies the roster's per-skill starting stats for rosterIdx into the team actor's record and resets its health and state fields. */ void initTeamActorStats(void *actor, s32 rosterIdx) {
    u8 frame[72];
    s32 slot;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 rosterOffset;

    slot = *(s32 *)((u8 *)actor + 0x760);
    rosterOffset = rosterIdx * 2;
    v0 = *(s16 *)(rosterSkillLevels + rosterOffset);
    v1 = *(s16 *)(D_8008ED18 + rosterOffset);
    v2 = *(s16 *)(D_8008ED40 + rosterOffset);
    v3 = *(s16 *)(D_8008ED68 + rosterOffset);
    v4 = *(s16 *)(D_8008ED90 + rosterOffset);
    v5 = *(s16 *)(D_8008EDB8 + rosterOffset);
    v6 = *(s16 *)(D_8008EDE0 + rosterOffset);
    v7 = *(s16 *)(D_8008EE08 + rosterOffset);
    v8 = *(s16 *)(D_8008EE30 + rosterOffset);
    v9 = *(s16 *)(D_8008EE58 + rosterOffset);
    *(s16 *)(gRenderState + 0x3262A + (slot * 14)) = 0;
    *(s32 *)((u8 *)actor + 0x77C) = 0x64;
    *(s32 *)((u8 *)actor + 0x780) = 0;
    *(s32 *)((u8 *)actor + 0x788) = 0x64;
    *(s32 *)((u8 *)actor + 0x784) = v0;
    *(s32 *)((u8 *)actor + 0x78C) = v1;
    *(s32 *)((u8 *)actor + 0x790) = v2;
    *(s32 *)((u8 *)actor + 0x794) = v3;
    *(s32 *)((u8 *)actor + 0x798) = v4;
    *(s32 *)((u8 *)actor + 0x79C) = v5;
    *(s32 *)((u8 *)actor + 0x7A0) = v6;
    *(s32 *)((u8 *)actor + 0x7A4) = v7;
    *(s32 *)((u8 *)actor + 0x7A8) = v8;
    *(s32 *)((u8 *)actor + 0x7AC) = v9;
}
