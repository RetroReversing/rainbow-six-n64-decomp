typedef struct {
    u8 raw[0x44];
} Slot44;

typedef struct {
    s16 count;
    u8 pad2[6];
    u8 unk8[0x58];
    s32 unk60;
    s32 unk64;
} Team;

void func_800233F0(s32);
void func_800458F4(s32, s32);
void func_80047EDC(void *, s32, void *);
void func_80047F94(void *, s32, void *);
void func_8004807C(s32, void *);
s32 func_80048440(void *, s16, s16, s16, s32);
s32 func_80049A40(void *, s32);
s32 func_8004A640(void *, void *, s32);
void func_8004A6F4(s32, void *, s32, s32);
void func_8004A718(s32, void *);
void func_80057CA4(s32);
void func_80061C88(void);

extern s32 D_8007E5D0[12][4];
extern s16 D_80084C08;
extern s16 D_80084C0A;
extern s16 D_80084C0C[2];
extern s16 D_80084C0E;
extern s16 D_80084C10;
extern s16 D_80084C14;
extern s16 D_80084C18;
extern s16 D_80084C1C;
extern s32 D_80084C30[4];
extern s32 D_80089668;
extern u8 D_8008E8F8[];
extern u8 D_8008E904[];
extern u8 D_8008E910[];
extern u8 D_8008E920[];
extern u8 D_8008E92C[];
extern u8 D_8008E93C[];
extern u8 D_8008E948[];
extern u8 D_8008E954[];
extern u8 D_8008E964[];
extern u8 D_8008E974[];
extern u8 D_8008E980[];
extern u8 D_8008E990[];
extern u8 D_8008E9A0[];
extern u8 D_8008E9AC[];
extern u8 D_8008E9B8[];
extern u8 D_8008E9C8[];
extern u8 D_8008E9D4[];
extern u8 D_8008E9E4[];
extern u8 D_8008E9F4[];
extern u8 D_8008E9FC[];
extern u8 D_8008EA04[];
extern u8 D_8008EA0C[];
extern u8 D_8008EA14[];
extern u8 D_8008EA1C[];
extern u8 D_8008EA24[];
extern u8 D_8008EA2C[];
extern u8 D_8008EA34[];
extern u8 D_8008EA3C[];
extern u8 D_8008EA44[];
extern u8 D_8008EA4C[];
extern u8 D_8008EA54[];
extern u8 D_8008EA5C[];
extern u8 D_8008EA64[];
extern u8 D_8008EA6C[];
extern u8 D_8008EA74[];
extern u8 D_8008EA7C[];
extern u8 D_8008EA84[];

extern s8 D_800B4AC4;
extern s8 D_800B4AC5;
extern s8 D_800B4AC6;
extern Slot44 D_800B4AC8[4];
extern u8 D_800B4BD8[];
extern s32 D_800B4C70;
extern s32 D_800B4C74;
extern s32 D_800B4C78[4];
typedef struct {
    Team teams[4];
    s16 mapId;
} GameCfg;
extern GameCfg gGameCfg;

extern u8 func_800524E0[];
extern u8 func_800527C0[];
extern u8 func_800527E0[];
extern u8 func_80052800[];
extern u8 func_80052820[];
extern u8 func_80052840[];
extern u8 func_80052860[];
extern u8 func_80052880[];
extern u8 func_800528A0[];
extern u8 func_800528C0[];
extern u8 func_800528E0[];
extern u8 func_80052900[];
extern u8 func_80052920[];
extern u8 func_80052940[];
extern u8 func_80052960[];
extern u8 func_80052980[];
extern u8 func_800529A0[];
extern u8 func_800529C0[];
extern u8 func_800529E0[];

/* Sets up match state for the selected map: loads the map, clears three global flags, and builds per-team state for each team that has members. */ /* Sets up the match for the selected map: loads the map, resets the player flags, and builds the per-team state for every team that has members. */ void initMatchState(void) {
    s32 teamIdx;

    func_800233F0(D_8007E5D0[gGameCfg.mapId][0]);
    func_80061C88();
    D_800B4AC4 = 0;
    D_800B4AC5 = 0;
    D_800B4AC6 = 0;
    func_80057CA4(4);
    D_800B4C70 = func_80048440(D_800B4BD8, D_80084C08, D_80084C0A, D_80084C0C[0], D_80084C0E);
    D_800B4C74 = func_80049A40(D_80084C0C, D_800B4C70);
    for (teamIdx = 0; teamIdx < 4; teamIdx++) {
        if (gGameCfg.teams[teamIdx].count > 0) {
            D_800B4C78[teamIdx] = func_8004A640(&D_800B4AC8[teamIdx], D_80084C0C, D_800B4C70);
            func_8004A6F4(D_800B4C78[teamIdx], gGameCfg.teams[teamIdx].unk8, gGameCfg.teams[teamIdx].unk60, gGameCfg.teams[teamIdx].unk64);
            func_8004A718(D_800B4C78[teamIdx], &D_80084C30[teamIdx]);
        }
    }
    func_800458F4(14, 1);
    func_800458F4(15, 1);
    func_800458F4(16, 1);
    func_800458F4(17, 1);
    switch (gGameCfg.mapId) {
        case 0:
            func_8004807C(D_80089668, D_8008E8F8);
            break;
        case 1:
            func_8004807C(D_80089668, D_8008E904);
            break;
        case 2:
            func_8004807C(D_80089668, D_8008E910);
            break;
        case 3:
            func_8004807C(D_80089668, D_8008E920);
            break;
        case 4:
            func_8004807C(D_80089668, D_8008E92C);
            break;
        case 5:
            func_8004807C(D_80089668, D_8008E93C);
            break;
        case 6:
            func_8004807C(D_80089668, D_8008E948);
            break;
        case 7:
            func_8004807C(D_80089668, D_8008E954);
            break;
        case 8:
            func_8004807C(D_80089668, D_8008E964);
            break;
        case 9:
            func_8004807C(D_80089668, D_8008E974);
            break;
        case 10:
            func_8004807C(D_80089668, D_8008E980);
            break;
        case 11:
            func_8004807C(D_80089668, D_8008E990);
            break;
    }
    func_80047EDC(D_8008E9A0, 2, &D_80084C08);
    func_80047EDC(D_8008E9AC, 3, D_80084C0C);
    func_80047EDC(D_8008E9B8, 2, &D_80084C10);
    func_80047EDC(D_8008E9C8, 6, &D_80084C14);
    func_80047EDC(D_8008E9D4, 6, &D_80084C18);
    func_80047EDC(D_8008E9E4, 6, &D_80084C1C);
    func_80047F94(D_8008E9F4, 0, func_800527E0);
    func_80047F94(D_8008E9FC, 0, func_800527C0);
    func_80047F94(D_8008EA04, 0, func_80052800);
    func_80047F94(D_8008EA0C, 0, func_80052820);
    func_80047F94(D_8008EA14, 0, func_80052840);
    func_80047F94(D_8008EA1C, 0, func_80052860);
    func_80047F94(D_8008EA24, 0, func_80052900);
    func_80047F94(D_8008EA2C, 0, func_80052920);
    func_80047F94(D_8008EA34, 0, func_80052940);
    func_80047F94(D_8008EA3C, 0, func_80052960);
    func_80047F94(D_8008EA44, 0, func_80052980);
    func_80047F94(D_8008EA4C, 0, func_800529A0);
    func_80047F94(D_8008EA54, 0, func_800529C0);
    func_80047F94(D_8008EA5C, 0, func_800529E0);
    func_80047F94(D_8008EA64, 0, func_80052880);
    func_80047F94(D_8008EA6C, 0, func_800528A0);
    func_80047F94(D_8008EA74, 0, func_800528C0);
    func_80047F94(D_8008EA7C, 0, func_800528E0);
    func_80047F94(D_8008EA84, 0, func_800524E0);
}
