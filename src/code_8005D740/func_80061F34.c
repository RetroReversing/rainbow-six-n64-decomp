#include "common_local_source_940597839361.h"

typedef struct {
    s16 active;
    u8 pad2[0x66];
} Team;

typedef struct {
    s16 m0;
    s16 m2;
    s16 count;
    s16 slots[4];
} Cfg;

s16 randomUpTo(s32);
s32 updateHudMaps(void);

extern s32 D_800E9910;
extern s32 D_80085A74;
extern Team gTeamGroups[4];
extern Cfg missionIndex;
extern s16 gHudMapLayout;
extern s16 D_800C46E2;

void func_80061F34(void) {
    s32 i;
    s32 j;

    if (D_800E9910 == 4) {
        missionIndex.m0 = randomUpTo(0xB);
        while (missionIndex.m0 == D_80085A74 || missionIndex.m0 == 9) {
            missionIndex.m0 = randomUpTo(0xB);
        }
        missionIndex.m2 = 1;
        missionIndex.count = 2;
        D_80085A74 = missionIndex.m0;
        D_800C46E2 = randomUpTo(1);
        gHudMapLayout = 0;
    }
    updateHudMaps();
    if (missionIndex.count == 0) {
        missionIndex.count = 1;
    }
    for (i = 0, j = 0; i < 4 && j < missionIndex.count; i++) {
        if (gTeamGroups[i].active > 0) {
            missionIndex.slots[j++] = i;
        }
    }
}
