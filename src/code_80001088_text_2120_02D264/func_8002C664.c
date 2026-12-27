#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x10];
    s32 m10;
    u8 pad14[4];
    s32 m18;
    u8 pad1C[0x2C];
    Vec3f *pos;
} Def;

typedef struct {
    u8 pad0[0x746];
    s16 kind;
} Ent;

extern s32 randomUpTo(s32);
extern s32 memSet(char *, s8, s32);
extern u8 *copyNextToken(u8 *, char *);
extern s32 findFileId(char *, u8 *);
extern void rollActorStats(Ent *);
extern Ent *spawnTeamMember(s32, s32, s32, Def *);
extern void enableCheatByName(char *);
extern void applyCheatCode(char *);
extern void setActorLoadout(Ent *, s32, s32, s32, s32);
extern s32 lookupNameCode(char *);
extern void addTriggerZone(f32 *, f32, s32);
extern Def *func_8003ED64(s32);
extern s32 func_8007A570(char *);
extern s32 parseDecimal(char *);
extern s32 strcasecmp(char *, char *);

extern char D_8008A9C4[];
extern char D_8008A9D0[];
extern char D_8008A9D8[];
extern char D_8008A9E4[];
extern char D_8008A9F4[];
extern char D_8008AA00[];
extern char D_8008AA14[];
extern char D_8008AA1C[];
extern char D_8008AA34[];

void func_8002C664(u8 *arg0) {
    f32 pos[3];
    char buf[0x88];
    u8 kind;
    f32 rad;
    s32 count;
    s32 r;
    s32 i;
    s32 id;
    Def *def;
    Ent *ent;
    s32 a1;
    s32 a2;
    u8 *p;

    p = arg0;
    while (*p != 0) {
        memSet(buf, 0, 0x32);
        p = copyNextToken(p, buf);
        if (*p == 0) {
            break;
        }
        if (strcasecmp(buf, D_8008A9C4) == 0) {
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            enableCheatByName(buf);
        } else if (strcasecmp(buf, D_8008A9D0) == 0) {
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            applyCheatCode(buf);
        } else if (strcasecmp(buf, D_8008A9D8) == 0) {
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            id = findFileId(buf, &kind);
            def = func_8003ED64(id);
            goto spawn;
        } else if (strcasecmp(buf, D_8008A9E4) == 0) {
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            count = parseDecimal(buf);
            r = randomUpTo(count - 1);
            id = 0;
            for (i = 0; i < r; i++) {
                randomUpTo(count - 1);
            }
            r = randomUpTo(count - 1);
            for (i = 0; i < count; i++) {
                memSet(buf, 0, 0x32);
                p = copyNextToken(p, buf);
                if (i == r) {
                    id = findFileId(buf, &kind);
                }
            }
            def = func_8003ED64(id);
spawn:
            ent = spawnTeamMember(def->m18, def->m10, 0, def);
            ent->kind = kind;
            rollActorStats(ent);
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            id = lookupNameCode(buf);
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            setActorLoadout(ent, id, lookupNameCode(buf), 0xB, 0xB);
        } else if (strcasecmp(buf, D_8008A9F4) == 0) {
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            id = findFileId(buf, &kind);
            def = func_8003ED64(id);
            spawnTeamMember(def->m18, def->m10, 1, def);
        } else if (strcasecmp(buf, D_8008AA00) == 0) {
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[0] = func_8007A570(buf);
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[1] = func_8007A570(buf);
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[2] = func_8007A570(buf);
            pos[0] *= 30.48;
            pos[1] *= 30.48;
            pos[2] *= 30.48;
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            rad = func_8007A570(buf);
            id = findFileId(D_8008AA14, &kind);
            def = func_8003ED64(id);
            def->pos->x = pos[0];
            def->pos->y = pos[1];
            def->pos->z = pos[2];
            spawnTeamMember(0, 0x45, 2, def);
            addTriggerZone(pos, rad, 1);
        } else if (strcasecmp(buf, D_8008AA1C) == 0) {
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[0] = func_8007A570(buf);
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[1] = func_8007A570(buf);
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[2] = func_8007A570(buf);
            pos[0] *= 30.48;
            pos[1] *= 30.48;
            pos[2] *= 30.48;
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            rad = func_8007A570(buf);
            addTriggerZone(pos, rad, 2);
        } else if (strcasecmp(buf, D_8008AA34) == 0) {
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[0] = func_8007A570(buf);
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[1] = func_8007A570(buf);
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            pos[2] = func_8007A570(buf);
            pos[0] *= 30.48;
            pos[1] *= 30.48;
            pos[2] *= 30.48;
            memSet(buf, 0, 0x32);
            p = copyNextToken(p, buf);
            rad = func_8007A570(buf);
            addTriggerZone(pos, rad, 4);
        }
    }
}

