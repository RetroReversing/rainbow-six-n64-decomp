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
    f32 f6FC;           /* 0x6FC */
    f32 f700;           /* 0x700 */
    u8 pad704[0x4];
    f32 f708;           /* 0x708 */
    f32 f70C;           /* 0x70C */
    u8 pad710[0x54];
    s32 f764;           /* 0x764 */
    u8 pad768[0x1B8];
    void *f920;         /* 0x920 */
    u8 pad924[0x4];
    f32 f928;           /* 0x928 */
    u8 pad92C[0x10];
    s32 f93C;           /* 0x93C */
} Actor;

void func_80004E3C(Actor *, s32);
void func_8000CB5C(s32, s32);
void func_8000DE50(Actor *);
void func_8000DEB0(Actor *);
f32 func_80012B70(f32);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);
s32 func_8001983C(s32);
s32 func_80019DC0(Actor *, s16);
s32 func_80027D3C(f32 *, f32 *, s32);
void func_8002DD18(Actor *, s32, s32);
s32 func_80031D58(Actor *, s32);
void func_80034560(Actor *);
void func_80036BFC(Actor *, void *);
f32 func_8003BD38(Actor *);

extern s32 D_800895D0;

void func_80036494(Actor *arg0, Vec3f *arg1, s32 arg2) {
    f32 start[3];
    f32 end[3];
    f32 dir[3];
    f32 offsets[3] = { -8.0f, 0.0f, 8.0f };
    f32 angOffset;
    f32 baseAng;
    f32 ang;
    f32 bestAng;
    f32 tmp;
    f32 d2;
    s32 dirIdx;
    s32 i;
    s32 j;
    s32 blocked;
    s32 anim;

    arg0->f6FC = func_80012BFC(arg0->f70C, arg0->f708);
    if (func_80019DC0(arg0, 3) == 0x20000) {
        func_80036BFC(arg0, arg0->f920);
        func_80004E3C(arg0, 0x10F013);
        arg0->f700 = arg0->f6FC;
        return;
    }

    angOffset = 0.0f;
    dirIdx = 0;
    if (arg1 != NULL) {
        tmp = arg0->f6FC;
        angOffset = func_80012BFC(arg1->y, arg1->x) - tmp + 45.0;
        if (angOffset < 0.0) {
            angOffset += 360.0;
        }
        if (angOffset > 360.0) {
            angOffset -= 360.0;
        }
        dirIdx = (s32)(angOffset / 90.0);
        angOffset = dirIdx * 90.0;
    }

    ang = arg0->f6FC + angOffset;
    baseAng = ang;
    bestAng = ang + 180.0;
    start[0] = arg0->pos[0];
    start[1] = arg0->pos[1];
    start[2] = arg0->pos[2] + 30.48;

    for (i = 0; i < 36; i++) {
        blocked = 0;
        for (j = 0; j < 3; j++) {
            dir[0] = func_80012BA0(ang + offsets[j]);
            dir[1] = func_80012B70(ang + offsets[j]);
            end[0] = start[0] + dir[0] * 8.0 * 30.48;
            end[1] = start[1] + dir[1] * 8.0 * 30.48;
            end[2] = start[2];
            if (func_80027D3C(start, end, 2) == 0) {
                blocked++;
                break;
            }
        }
        if (blocked == 0) {
            tmp = ang - baseAng;
            if (tmp < 0.0) {
                tmp += 360.0;
            }
            if (tmp > 180.0) {
                tmp = 360.0 - tmp;
            }
            d2 = bestAng - baseAng;
            if (d2 < 0.0) {
                d2 += 360.0;
            }
            if (d2 > 180.0) {
                d2 = 360.0 - d2;
            }
            if (tmp < d2) {
                bestAng = ang;
            }
        }
        ang += 10.0;
    }

    arg0->f700 = bestAng - angOffset;
    if (arg2 == 3 || arg2 == 4) {
        func_8000DE50(arg0);
        switch (dirIdx) {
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
        func_8000DE50(arg0);
        func_8000DEB0(arg0);
        switch (dirIdx) {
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

    if (arg0->f764 != 0) {
        if (arg0->f2C4 == 1 || arg0->f2C4 == 2) {
            func_80034560(arg0);
            arg0->f928 = func_8003BD38(arg0);
            arg0->f93C = 0x10F005;
            return;
        }
        if (arg0->f2C4 == 0xD) {
            return;
        }
    } else if (func_80031D58(arg0, 0x1B) || func_80031D58(arg0, 0x29) || func_80031D58(arg0, 0x2B) || func_80031D58(arg0, 0x32)) {
        func_8002DD18(arg0, 0x32, 0);
        arg0->f928 = func_8003BD38(arg0);
        arg0->f93C = 0x10F005;
        return;
    }

    func_80036BFC(arg0, arg0->f920);
    func_80004E3C(arg0, anim);
    if (arg0->f764 != 0) {
        func_8000CB5C(D_800895D0 + ((func_8001983C(2) & 0x1FFF) << 8), 0x80);
    }
}
