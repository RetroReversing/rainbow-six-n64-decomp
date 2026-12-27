#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"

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
s32 func_8007A570(char *);
s32 parseDecimal(char *);
s32 strCompare(char *, char *);
s32 strcasecmp(char *, char *);

extern char D_8008C9E0[];
extern char D_8008C9EC[];
extern char D_8008C9F4[];
extern char D_8008CA00[];
extern char D_8008CA08[];
extern char D_8008CA18[];
extern char D_8008CA2C[];
extern char D_8008CA44[];
extern s16 missionIndex;

void func_80048FF0(Level *arg0, u8 *arg1) {
    Vec3f pos;
    char tok[0x32];
    char tok2[0x82];
    u8 kind;
    s32 id;
    Obj *obj;
    RouteEntry *entry;
    RouteEntry *first;
    s32 n;
    s32 i;

    while (*arg1 != 0) {
        memSet(tok, 0, 0x32);
        arg1 = copyNextToken(arg1, tok);
        if (*arg1 == 0) {
            break;
        }
        if (strcasecmp(tok, D_8008C9E0) == 0 || strcasecmp(tok, D_8008C9EC) == 0) {
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
        } else if (strcasecmp(tok, D_8008C9F4) == 0) {
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            id = findFileId(tok, &kind);
            obj = func_8003ED64(id);
            if (obj->pos != NULL) {
                if (arg0->count == 0x80) {
                    continue;
                }
                entry = &arg0->entries[arg0->count++];
                entry->pos.x = obj->pos->x;
                entry->pos.y = obj->pos->y;
                entry->pos.z = obj->pos->z;
                entry->room = findPointFlagMask(&entry->pos);
                memSet(tok, 0, 0x32);
                arg1 = copyNextToken(arg1, tok);
                memSet(tok2, 0, 0x32);
                arg1 = copyNextToken(arg1, tok2);
                if (strCompare(tok, D_8008CA00) == 0 && strCompare(tok2, D_8008CA00) == 0) {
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
            releaseTexture(id);
        } else if (strcasecmp(tok, D_8008CA08) == 0) {
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            n = parseDecimal(tok);
            first = NULL;
            for (i = 0; i < n; i++) {
                memSet(tok, 0, 0x32);
                arg1 = copyNextToken(arg1, tok);
                id = findFileId(tok, &kind);
                obj = func_8003ED64(id);
                if (obj->pos != NULL) {
                    if (arg0->count == 0x80) {
                        continue;
                    }
                    entry = &arg0->entries[arg0->count++];
                    entry->pos.x = obj->pos->x;
                    entry->pos.y = obj->pos->y;
                    entry->pos.z = obj->pos->z;
                    entry->room = findPointFlagMask(&entry->pos);
                    if (first == NULL) {
                        first = entry;
                    }
                }
                releaseTexture(id);
            }
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            memSet(tok2, 0, 0x32);
            arg1 = copyNextToken(arg1, tok2);
            if (strCompare(tok, D_8008CA00) == 0 && strCompare(tok2, D_8008CA00) == 0) {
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
        } else if (strcasecmp(tok, D_8008CA18) == 0) {
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.x = func_8007A570(tok);
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.y = func_8007A570(tok);
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.z = func_8007A570(tok);
            pos.x *= 30.48;
            pos.y *= 30.48;
            pos.z *= 30.48;
            entry = &arg0->entries[arg0->count++];
            entry->pos.x = pos.x;
            entry->pos.y = pos.y;
            entry->pos.z = pos.z;
            entry->room = findPointFlagMask(&entry->pos);
            entry->type = 0xA;
        } else if (strcasecmp(tok, D_8008CA2C) == 0) {
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.x = func_8007A570(tok);
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.y = func_8007A570(tok);
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.z = func_8007A570(tok);
            pos.x *= 30.48;
            pos.y *= 30.48;
            pos.z *= 30.48;
            entry = &arg0->entries[arg0->count++];
            entry->pos.x = pos.x;
            entry->pos.y = pos.y;
            entry->pos.z = pos.z;
            entry->room = findPointFlagMask(&entry->pos);
            entry->type = 0xB;
        } else if (strcasecmp(tok, D_8008CA44) == 0) {
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.x = func_8007A570(tok);
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.y = func_8007A570(tok);
            memSet(tok, 0, 0x32);
            arg1 = copyNextToken(arg1, tok);
            pos.z = func_8007A570(tok);
            pos.x *= 30.48;
            pos.y *= 30.48;
            pos.z *= 30.48;
            entry = &arg0->entries[arg0->count++];
            entry->pos.x = pos.x;
            entry->pos.y = pos.y;
            entry->pos.z = pos.z;
            entry->room = findPointFlagMask(&entry->pos);
            entry->type = 0xC;
        }
    }
}

