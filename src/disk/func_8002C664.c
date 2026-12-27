#include "common_local_source_940597838528.h"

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
extern s32 parseFloatToken(char *);
extern s32 parseDecimal(char *);
extern s32 strcasecmp(char *, char *);

extern char kwVictCond[];
extern char kwDefCond[];
extern char kwRouteDef[];
extern char kwRandRouteDef[];
extern char kwCarRouteDef[];
extern char kwSpecialObjectBomb[];
extern char sBombRouteFile[];
extern char kwSpecialObjectSecurity[];
extern char D_8008AA34[];

/* Parses a level definition text block. Each keyword line (cheat, route, special object or trigger zone) is handled and its tokens consumed until the text ends. */
void parseLevelDefText(u8 *text) {
    f32 position[3];
    char token[0x88];
    u8 kind;
    f32 radius;
    s32 tokenCount;
    s32 randIndex;
    s32 i;
    s32 fileId;
    Def *def;
    Ent *ent;
    u8 *cursor;

    cursor = text;
    while (*cursor != 0) {
        memSet(token, 0, 0x32);
        cursor = copyNextToken(cursor, token);
        if (*cursor == 0) {
            break;
        }
        if (strcasecmp(token, kwVictCond) == 0) {
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            enableCheatByName(token);
        } else if (strcasecmp(token, kwDefCond) == 0) {
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            applyCheatCode(token);
        } else if (strcasecmp(token, kwRouteDef) == 0) {
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            fileId = findFileId(token, &kind);
            def = func_8003ED64(fileId);
            goto spawn;
        } else if (strcasecmp(token, kwRandRouteDef) == 0) {
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            tokenCount = parseDecimal(token);
            randIndex = randomUpTo(tokenCount - 1);
            fileId = 0;
            for (i = 0; i < randIndex; i++) {
                randomUpTo(tokenCount - 1);
            }
            randIndex = randomUpTo(tokenCount - 1);
            for (i = 0; i < tokenCount; i++) {
                memSet(token, 0, 0x32);
                cursor = copyNextToken(cursor, token);
                if (i == randIndex) {
                    fileId = findFileId(token, &kind);
                }
            }
            def = func_8003ED64(fileId);
spawn:
            ent = spawnTeamMember(def->m18, def->m10, 0, def);
            ent->kind = kind;
            rollActorStats(ent);
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            fileId = lookupNameCode(token);
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            setActorLoadout(ent, fileId, lookupNameCode(token), 0xB, 0xB);
        } else if (strcasecmp(token, kwCarRouteDef) == 0) {
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            fileId = findFileId(token, &kind);
            def = func_8003ED64(fileId);
            spawnTeamMember(def->m18, def->m10, 1, def);
        } else if (strcasecmp(token, kwSpecialObjectBomb) == 0) {
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[0] = parseFloatToken(token);
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[1] = parseFloatToken(token);
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[2] = parseFloatToken(token);
            position[0] *= 30.48;
            position[1] *= 30.48;
            position[2] *= 30.48;
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            radius = parseFloatToken(token);
            fileId = findFileId(sBombRouteFile, &kind);
            def = func_8003ED64(fileId);
            def->pos->x = position[0];
            def->pos->y = position[1];
            def->pos->z = position[2];
            spawnTeamMember(0, 0x45, 2, def);
            addTriggerZone(position, radius, 1);
        } else if (strcasecmp(token, kwSpecialObjectSecurity) == 0) {
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[0] = parseFloatToken(token);
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[1] = parseFloatToken(token);
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[2] = parseFloatToken(token);
            position[0] *= 30.48;
            position[1] *= 30.48;
            position[2] *= 30.48;
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            radius = parseFloatToken(token);
            addTriggerZone(position, radius, 2);
        } else if (strcasecmp(token, D_8008AA34) == 0) {
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[0] = parseFloatToken(token);
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[1] = parseFloatToken(token);
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            position[2] = parseFloatToken(token);
            position[0] *= 30.48;
            position[1] *= 30.48;
            position[2] *= 30.48;
            memSet(token, 0, 0x32);
            cursor = copyNextToken(cursor, token);
            radius = parseFloatToken(token);
            addTriggerZone(position, radius, 4);
        }
    }
}
