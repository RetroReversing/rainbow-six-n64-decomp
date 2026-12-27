#include "common_local_source_940597839055.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    s32 type;
    s32 room;
} RouteEntry;

typedef struct {
    u8 pad0[0x28];
    RouteEntry *entries;
    s32 count;
} Level;

typedef struct {
    u8 pad0[0x48];
    Vec3f *pos;
} Obj;

s32 memSet(char *, s8, s32);
void releaseTexture(s32);
s32 findPointFlagMask(Vec3f *);
u8 *copyNextToken(u8 *, char *);
s32 findFileId(char *, u8 *);
Obj *func_8003ED64(s32);
s32 parseFloatToken(char *);
s32 parseDecimal(char *);
s32 strCompare(char *, char *);
s32 strcasecmp(char *, char *);

extern char kwMarkerVictCond[];
extern char kwMarkerDefCond[];
extern char kwMarkerRouteDef[];
extern char sMarkerNone[];
extern char kwMarkerRandRouteDef[];
extern char kwMarkerSpecialObjectBomb[];
extern char kwMarkerSpecialObjectSecurity[];
extern char kwMarkerSpecialObjectComputer[];
extern s16 missionIndex;

/* Parses level route and marker definitions into the level's route entry table. Each keyword line adds one or more entries (capped at 128) and sets their types from the current mission. */
/* Parses level route and marker definitions into the level's route entry table; the route keywords stop adding entries once 128 are stored, and entry types come from the current mission. */ void parseLevelRouteDefs(Level *level, u8 *text) {
    Vec3f position;
    char token[0x32];
    char token2[0x82];
    u8 kind;
    s32 fileId;
    Obj *obj;
    RouteEntry *entry;
    RouteEntry *first;
    s32 count;
    s32 i;

    while (*text != 0) {
        memSet(token, 0, 0x32);
        text = copyNextToken(text, token);
        if (*text == 0) {
            break;
        }
        if (strcasecmp(token, kwMarkerVictCond) == 0 || strcasecmp(token, kwMarkerDefCond) == 0) {
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
        } else if (strcasecmp(token, kwMarkerRouteDef) == 0) {
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            fileId = findFileId(token, &kind);
            obj = func_8003ED64(fileId);
            if (obj->pos != NULL) {
                if (level->count == 0x80) {
                    continue;
                }
                entry = &level->entries[level->count++];
                entry->pos.x = obj->pos->x;
                entry->pos.y = obj->pos->y;
                entry->pos.z = obj->pos->z;
                entry->room = findPointFlagMask(&entry->pos);
                memSet(token, 0, 0x32);
                text = copyNextToken(text, token);
                memSet(token2, 0, 0x32);
                text = copyNextToken(text, token2);
                if (strCompare(token, sMarkerNone) == 0 && strCompare(token2, sMarkerNone) == 0) {
                    if (missionIndex == 8 || missionIndex == 5 || missionIndex == 11) {
                        entry->type = 9;
                    } else {
                        entry->type = 8;
                    }
                } else {
                    if (missionIndex == 7 || missionIndex == 8 || missionIndex == 10) {
                        entry->type = 6;
                    } else {
                        entry->type = 4;
                    }
                }
            }
            releaseTexture(fileId);
        } else if (strcasecmp(token, kwMarkerRandRouteDef) == 0) {
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            count = parseDecimal(token);
            first = NULL;
            for (i = 0; i < count; i++) {
                memSet(token, 0, 0x32);
                text = copyNextToken(text, token);
                fileId = findFileId(token, &kind);
                obj = func_8003ED64(fileId);
                if (obj->pos != NULL) {
                    if (level->count == 0x80) {
                        continue;
                    }
                    entry = &level->entries[level->count++];
                    entry->pos.x = obj->pos->x;
                    entry->pos.y = obj->pos->y;
                    entry->pos.z = obj->pos->z;
                    entry->room = findPointFlagMask(&entry->pos);
                    if (first == NULL) {
                        first = entry;
                    }
                }
                releaseTexture(fileId);
            }
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            memSet(token2, 0, 0x32);
            text = copyNextToken(text, token2);
            if (strCompare(token, sMarkerNone) == 0 && strCompare(token2, sMarkerNone) == 0) {
                if (missionIndex == 8 || missionIndex == 5 || missionIndex == 11) {
                    entry->type = 9;
                } else {
                    entry->type = 8;
                }
            } else {
                if (missionIndex == 7 || missionIndex == 8 || missionIndex == 10) {
                    entry->type = 7;
                } else {
                    entry->type = 5;
                }
            }
            while (first != entry) {
                first->type = entry->type;
                first++;
            }
        } else if (strcasecmp(token, kwMarkerSpecialObjectBomb) == 0) {
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.x = parseFloatToken(token);
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.y = parseFloatToken(token);
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.z = parseFloatToken(token);
            position.x *= 30.48;
            position.y *= 30.48;
            position.z *= 30.48;
            entry = &level->entries[level->count++];
            entry->pos.x = position.x;
            entry->pos.y = position.y;
            entry->pos.z = position.z;
            entry->room = findPointFlagMask(&entry->pos);
            entry->type = 0xA;
        } else if (strcasecmp(token, kwMarkerSpecialObjectSecurity) == 0) {
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.x = parseFloatToken(token);
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.y = parseFloatToken(token);
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.z = parseFloatToken(token);
            position.x *= 30.48;
            position.y *= 30.48;
            position.z *= 30.48;
            entry = &level->entries[level->count++];
            entry->pos.x = position.x;
            entry->pos.y = position.y;
            entry->pos.z = position.z;
            entry->room = findPointFlagMask(&entry->pos);
            entry->type = 0xB;
        } else if (strcasecmp(token, kwMarkerSpecialObjectComputer) == 0) {
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.x = parseFloatToken(token);
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.y = parseFloatToken(token);
            memSet(token, 0, 0x32);
            text = copyNextToken(text, token);
            position.z = parseFloatToken(token);
            position.x *= 30.48;
            position.y *= 30.48;
            position.z *= 30.48;
            entry = &level->entries[level->count++];
            entry->pos.x = position.x;
            entry->pos.y = position.y;
            entry->pos.z = position.z;
            entry->room = findPointFlagMask(&entry->pos);
            entry->type = 0xC;
        }
    }
}
