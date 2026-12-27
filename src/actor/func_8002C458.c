#include "common_local_source_940597838527.h"

typedef struct {
    s32 v[15];
} BaseStats;

typedef struct {
    u8 pad0[0x784];
    s32 m784;
    s32 m788;
    s32 m78C;
    s32 m790;
    s32 m794;
    s32 m798;
    s32 m79C;
    s32 m7A0;
    s32 m7A4;
    s32 m7A8;
    s32 m7AC;
} Actor;

extern s32 randomUpTo(s32);
extern s32 gStatDifficulty;
extern s32 gActorClass;
extern BaseStats gBaseStatTable;


static inline s32 MIN100(s32 x) { s32 v = 100; if (x < 101) v = x; return v; }

/* Rolls the 11 combat stats of a new actor: a base value from gBaseStatTable[gActorClass], adjusted by 5 per gStatDifficulty step, plus a random 0-10 each, capped at 100. */ void rollActorStats(Actor *actor) {
    BaseStats baseStats;
    s32 baseValue;

    baseStats = gBaseStatTable;
    baseValue = baseStats.v[gActorClass];
    baseValue -= 5;
    baseValue += gStatDifficulty * 5;
    actor->m788 = MIN100(baseValue + randomUpTo(10));
    actor->m784 = MIN100(baseValue + randomUpTo(10));
    actor->m78C = MIN100(baseValue + randomUpTo(10));
    actor->m790 = MIN100(baseValue + randomUpTo(10));
    actor->m794 = MIN100(baseValue + randomUpTo(10));
    actor->m798 = MIN100(baseValue + randomUpTo(10));
    actor->m79C = MIN100(baseValue + randomUpTo(10));
    actor->m7A0 = MIN100(baseValue + randomUpTo(10));
    actor->m7A4 = MIN100(baseValue + randomUpTo(10));
    actor->m7A8 = MIN100(baseValue + randomUpTo(10));
    actor->m7AC = MIN100(baseValue + randomUpTo(10));
}
