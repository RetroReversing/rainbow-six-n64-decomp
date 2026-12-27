#include "common_local_source_940597838800.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 unkC;
} Waypoint4;

typedef struct {
    u8 pad0[0x8];
    f32 unk8;      /* 0x08 */
    f32 unkC;      /* 0x0C */
    u8 pad10[0x4];
    f32 unk14;     /* 0x14 */
    f32 unk18;     /* 0x18 */
    f32 unk1C;     /* 0x1C */
    f32 unk20;     /* 0x20 */
    f32 unk24;     /* 0x24 */
    f32 unk28;     /* 0x28 */
} Ladder;

typedef struct Actor {
    Vec3f pos;       /* 0x000 */
    u8 padC[0x28];
    f32 unk34;       /* 0x034 */
    u8 pad38[0xD4];
    f32 unk10C;      /* 0x10C */
    s32 unk110;      /* 0x110 */
    u8 pad114[0x1AC];
    s32 unk2C0;      /* 0x2C0 */
    s32 unk2C4;      /* 0x2C4 */
    u8 pad2C8[0x430];
    f32 unk6F8;      /* 0x6F8 */
    u8 pad6FC[0xC];
    f32 unk708;      /* 0x708 */
    f32 unk70C;      /* 0x70C */
    u8 pad710[0x14];
    Ladder *unk724;  /* 0x724 */
    Vec3f unk728;    /* 0x728 */
    s32 unk734;      /* 0x734 */
    u8 pad738[0x10];
    s32 unk748;      /* 0x748 */
    u8 pad74C[0x10];
    s32 unk75C;      /* 0x75C */
    u8 pad760[0x4];
    s32 unk764;      /* 0x764 */
    u8 pad768[0x1BC];
    f32 unk924;      /* 0x924 */
    f32 unk928;      /* 0x928 */
    u8 pad92C[0x8];
    s32 unk934;      /* 0x934 */
    s32 unk938;      /* 0x938 */
    u8 pad93C[0x4];
    f32 unk940;      /* 0x940 */
    f32 unk944;      /* 0x944 */
    f32 unk948;      /* 0x948 */
    f32 unk94C;      /* 0x94C */
    f32 unk950;      /* 0x950 */
    f32 unk954;      /* 0x954 */
} Actor;

extern s32 D_80083C30;
extern Actor *D_800C4800[];
extern f32 D_800E61F8;

f32 func_80012B70(f32);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);
s32 func_80019B90(Actor *, s16, s32);
s16 func_80029560(s32);
s16 func_800295B4(s32);
void func_8002E014(Actor *, Vec3f);
void func_8002E2B8(Actor *);
void func_8002FD98(Actor *, s32);
s32 func_800305C4(Actor *, f32, f32);
void func_800308D0(Actor *);
s32 func_80030C94(Actor *, Vec3f *, f32);
s32 func_80030E9C(Actor *, Vec3f *, f32);
void func_80030F14(Actor *, Waypoint4 *);
Vec3f *func_80030FE8(Actor *);
void func_800331C8(Actor *);
void func_80033290(Actor *);
void func_80033468(Actor *);
void func_800334B0(Actor *);
s32 func_8003C0B4(Actor *, f32 *);
void func_8003C1B0(Actor *, s32);
void func_8003C2BC(Actor *, s32);
void func_8003C33C(Actor *, s32);
void func_8003C44C(Actor *);

s32 func_8003C4C8(Actor *arg0) {
    Waypoint4 sp10;
    Vec3f sp20;
    f32 sp30[6];
    Ladder *ladder;
    s32 idx;
    s32 i;
    s32 blocked;
    Vec3f *wp;

    ladder = arg0->unk724;
    idx = arg0->unk764 - 1;
    switch (arg0->unk2C0) {
    case 0:
        if (ladder == NULL) {
            func_8003C44C(arg0);
            ladder = arg0->unk724;
        }
        arg0->unk940 = (ladder->unk14 + ladder->unk20) / 2.0f;
        arg0->unk944 = (ladder->unk18 + ladder->unk24) / 2.0f;
        arg0->unk948 = (ladder->unk1C + ladder->unk28) / 2.0f;
        if (ladder->unk28 < arg0->pos.z + 30.48) {
            arg0->unk938 = 1;
        } else {
            arg0->unk938 = 0;
        }
        func_8003C33C(arg0, arg0->unk938);
        if (arg0->unk938 == 1) {
            arg0->unk94C = arg0->unk940 - ladder->unk8 * 22.86;
            arg0->unk950 = arg0->unk944 - ladder->unkC * 22.86;
            arg0->unk2C0 = 4;
        } else {
            arg0->unk94C = arg0->unk940 + ladder->unk8 * 45.72;
            arg0->unk950 = arg0->unk944 + ladder->unkC * 45.72;
            arg0->unk2C0 = 8;
        }
        arg0->unk928 = func_80012BFC(ladder->unkC, ladder->unk8) - 180.0f;
        while (arg0->unk928 < 0.0f) {
            arg0->unk928 += 360.0f;
        }
        sp10.x = arg0->unk94C;
        sp10.y = arg0->unk950;
        sp10.unkC = 0;
        func_80030F14(arg0, &sp10);
        if (idx < 0) {
            arg0->unk2C0 = 1;
        }
        break;
    case 1:
        func_80033290(arg0);
        blocked = 0;
        for (i = 0; i < D_80083C30; i++) {
            Actor *other = D_800C4800[i];
            if (other != arg0 && arg0->unk724 == other->unk724 &&
                other->pos.x < arg0->unk94C + 91.44 && arg0->unk94C - 91.44 < other->pos.x &&
                other->pos.y < arg0->unk950 + 91.44 && arg0->unk950 - 91.44 < other->pos.y &&
                other->unk2C0 >= 2) {
                if (arg0->unk938 == 0) {
                    if (other->pos.z - ladder->unk1C < 243.84) {
                        blocked = 1;
                    }
                } else {
                    if (other->pos.z > ladder->unk28 - 213.36) {
                        blocked = 1;
                    }
                }
            }
        }
        if (blocked != 0) {
            return 0;
        }
        sp10.x = arg0->unk94C;
        sp10.y = arg0->unk950;
        sp10.z = arg0->unk954;
        sp10.unkC = 0;
        func_80030F14(arg0, &sp10);
        func_800331C8(arg0);
        arg0->unk2C0 = 2;
        /* fallthrough */
    case 2:
        if (func_80030E9C(arg0, func_80030FE8(arg0), 76.2f) == 0) {
            arg0->unk6F8 = 14.0f;
            func_800308D0(arg0);
            return 0;
        }
        if (arg0->unk938 == 0) {
            arg0->unk2C0 = 8;
        } else if (arg0->unk938 == 1) {
            arg0->unk2C0 = 4;
        }
        break;
    case 3:
        if (func_800305C4(arg0, arg0->unk928, 140.0f) != 0) {
            arg0->unk2C0 = arg0->unk934;
        }
        break;
    case 8:
        func_800331C8(arg0);
        if (func_80030C94(arg0, func_80030FE8(arg0), 91.44f) != 0) {
            wp = func_80030FE8(arg0);
            arg0->pos.x = wp->x;
            arg0->pos.y = wp->y;
            arg0->unk928 = func_80012BFC(ladder->unkC, ladder->unk8) - 180.0f;
            while (arg0->unk928 < 0.0f) {
                arg0->unk928 += 360.0f;
            }
            arg0->unk2C0 = 3;
            arg0->unk934 = 9;
        }
        break;
    case 9:
        func_8003C33C(arg0, 0);
        arg0->unk10C = 1.0f;
        if (idx >= 0 && func_800295B4(idx) != 0) {
            func_8003C1B0(arg0, 1);
            arg0->unk938 = 1;
            func_800334B0(arg0);
            arg0->unk2C0 = 7;
        } else {
            sp30[0] = arg0->pos.x - 121.92;
            sp30[3] = arg0->pos.x + 121.92;
            sp30[1] = arg0->pos.y - 121.92;
            sp30[4] = arg0->pos.y + 121.92;
            sp30[2] = arg0->pos.z;
            sp30[5] = arg0->pos.z + 198.12;
            if (func_8003C0B4(arg0, sp30) != -1) {
                arg0->unk10C = 0.0f;
                return 0;
            } else if (ladder->unk28 - 91.44 < arg0->pos.z) {
                arg0->unk94C = arg0->unk940 + func_80012BA0(arg0->unk34) * 60.96;
                arg0->unk950 = arg0->unk944 + func_80012B70(arg0->unk34) * 60.96;
                arg0->unk2C0 = 10;
            } else {
                func_80033468(arg0);
                if (idx < 0) {
                    arg0->pos.z += D_800E61F8 * 3.048;
                } else if (func_80029560(idx) == 0) {
                    arg0->unk10C = 0.0f;
                    return 0;
                } else {
                    arg0->unk10C = 1.0f;
                    arg0->pos.z += D_800E61F8 * 3.048;
                }
            }
        }
        break;
    case 4:
        func_800331C8(arg0);
        if (func_80030C94(arg0, func_80030FE8(arg0), 91.44f) != 0) {
            wp = func_80030FE8(arg0);
            arg0->pos.x = wp->x;
            arg0->pos.y = wp->y;
            arg0->unk928 = func_80012BFC(ladder->unkC, ladder->unk8) - 180.0f;
            while (arg0->unk928 < 0.0f) {
                arg0->unk928 += 360.0f;
            }
            arg0->unk2C0 = 3;
            arg0->unk934 = 5;
        }
        break;
    case 5:
        arg0->unk734 = 1;
        arg0->unk728 = arg0->pos;
        sp20.x = arg0->pos.x - arg0->unk708 * 60.96;
        sp20.y = arg0->pos.y - arg0->unk70C * 60.96;
        sp20.z = arg0->pos.z - 60.96;
        arg0->unk940 = (arg0->pos.x - sp20.x) / 70.0f;
        arg0->unk944 = (arg0->pos.y - sp20.y) / 70.0f;
        arg0->unk948 = (arg0->pos.z - sp20.z) / 70.0f;
        func_800334B0(arg0);
        arg0->unk2C0 = 6;
        /* fallthrough */
    case 6:
        arg0->unk728.x -= arg0->unk940 * D_800E61F8;
        arg0->unk728.y -= arg0->unk944 * D_800E61F8;
        arg0->unk728.z -= arg0->unk948 * D_800E61F8;
        arg0->unk924 += D_800E61F8;
        if (arg0->unk924 < 70.0f) {
            return 0;
        }
        arg0->unk734 = 0;
        func_8002E014(arg0, arg0->unk728);
        arg0->unk2C0 = 7;
        /* fallthrough */
    case 7:
        func_8003C33C(arg0, 1);
        arg0->unk10C = 1.0f;
        if (idx >= 0 && func_80029560(idx) != 0) {
            func_8003C1B0(arg0, 0);
            arg0->unk938 = 0;
            func_80033468(arg0);
            arg0->unk2C0 = 9;
        } else {
            sp30[0] = arg0->pos.x - 60.96;
            sp30[3] = arg0->pos.x + 60.96;
            sp30[1] = arg0->pos.y - 60.96;
            sp30[4] = arg0->pos.y + 60.96;
            sp30[2] = arg0->pos.z - 198.12;
            sp30[5] = arg0->pos.z;
            if (func_8003C0B4(arg0, sp30) != -1) {
                arg0->unk10C = 0.0f;
                return 0;
            } else {
                func_800334B0(arg0);
                if (idx < 0) {
                    arg0->pos.z -= D_800E61F8 * 3.048;
                } else if (func_800295B4(idx) != 0) {
                    arg0->unk10C = 1.0f;
                    arg0->pos.z -= D_800E61F8 * 3.048;
                } else {
                    arg0->unk10C = 0.0f;
                }
                if (arg0->pos.z < ladder->unk1C) {
                    if (arg0->unk75C == 0) {
                        func_8003C2BC(arg0, arg0->unk938);
                    }
                    if (idx < 0) {
                        func_80033290(arg0);
                        arg0->unk2C0 = 13;
                    } else {
                        arg0->unk2C4 = 0;
                        func_8002E2B8(arg0);
                        arg0->unk724 = NULL;
                        return 1;
                    }
                }
            }
        }
        break;
    case 13:
        sp10.x = arg0->pos.x + ladder->unk8 * 182.88;
        sp10.y = arg0->pos.y + ladder->unkC * 182.88;
        sp10.z = arg0->pos.z;
        sp10.unkC = 0;
        func_80030F14(arg0, &sp10);
        arg0->unk2C0 = 15;
        /* fallthrough */
    case 15:
        if (func_80030E9C(arg0, func_80030FE8(arg0), 76.2f) == 0) {
        shared_walk:
            arg0->unk6F8 = 4.0f;
            func_800331C8(arg0);
            func_800308D0(arg0);
            return 0;
        }
        arg0->unk724 = NULL;
        func_80033290(arg0);
        return 1;
    case 10:
        arg0->unk734 = 1;
        arg0->unk728 = arg0->pos;
        sp20.x = arg0->pos.x + arg0->unk708 * 60.96;
        sp20.y = arg0->pos.y + arg0->unk70C * 60.96;
        sp20.z = arg0->pos.z + 60.96;
        func_8002E014(arg0, sp20);
        func_8002FD98(arg0, 1);
        arg0->unk940 = (arg0->pos.x - arg0->unk728.x) / 70.0f;
        arg0->unk944 = (arg0->pos.y - arg0->unk728.y) / 70.0f;
        arg0->unk948 = (arg0->pos.z - arg0->unk728.z) / 70.0f;
        func_80019B90(arg0, 3, 0x12016);
        func_80019B90(arg0, 2, 0x12016);
        arg0->unk924 = 0.0f;
        arg0->unk2C0 = 11;
        /* fallthrough */
    case 11:
        arg0->unk728.x += arg0->unk940 * D_800E61F8;
        arg0->unk728.y += arg0->unk944 * D_800E61F8;
        arg0->unk728.z += arg0->unk948 * D_800E61F8;
        arg0->unk924 += D_800E61F8;
        if (arg0->unk924 < 70.0f) {
            return 0;
        }
        arg0->unk2C0 = 14;
        /* fallthrough */
    case 14:
        arg0->unk734 = 0;
        arg0->unk110 = 0;
        func_80033290(arg0);
        if (arg0->unk748 == 0) {
            func_8003C2BC(arg0, arg0->unk938);
        }
        if (idx >= 0) {
            arg0->unk2C4 = 0;
            func_8002E2B8(arg0);
            arg0->unk724 = NULL;
            return 1;
        }
        sp10.x = arg0->pos.x - ladder->unk8 * 182.88;
        sp10.y = arg0->pos.y - ladder->unkC * 182.88;
        sp10.z = arg0->pos.z;
        sp10.unkC = 0;
        func_80030F14(arg0, &sp10);
        arg0->unk2C0 = 16;
        /* fallthrough */
    case 16:
        if (func_80030E9C(arg0, func_80030FE8(arg0), 76.2f) == 0) {
            goto shared_walk;
        }
        arg0->unk2C0 = 12;
        /* fallthrough */
    case 12:
        func_80033290(arg0);
        arg0->unk724 = NULL;
        return 1;
    }
    return 0;
}
