#include "common_local_source_940597839027.h"

typedef struct { s16 x; s16 y; } Pos;
typedef struct { u8 r, g, b, a; } Color;
typedef struct { s32 a; s32 b; } Pair;
typedef struct {
    u8 pad0[0xC];
    void *pC;
    u8 pad10[4];
    f32 f14;
    s16 s18;
} Obj;

extern void readToken(void *, void *);
extern s32 strCompare(void *, void *);
extern void *readConfigValue(s32);
extern s32 func_80041364(void *, s16, s16);
extern s32 setRgbaColor(void *, u8, u8, u8, s32);
extern s32 func_80041454(void *, s32, s32);
extern f64 parseTokenFloat(void *);
extern s16 parseDecimal(void *);

extern void *gObjKeywords[];
extern void *D_80084A08;
extern void *D_80084A0C;
extern void (*gObjHandlers[])(Obj *);
extern char D_8008C8D8[];
extern char D_8008C8E0[];
extern char gConfigParser[];
extern char gTokenBuf[];

/* Reads one object block from the script and applies each keyword to obj until the end token; unknown keywords go to gObjHandlers[handlerIndex]. Returns 1 if the block does not start with the start token, else 0. */ s32 parseObjectBlock(Obj *obj, s32 handlerIndex) {
    char *script = gConfigParser;
    char *token = gTokenBuf;
    void **tbl;
    void (**fn)(Obj *);
    char *scriptPos;

    readToken(script, token);
    if (strCompare(token, D_80084A08) != 0) {
        return 1;
    }
    scriptPos = script;
    do { tbl = gObjKeywords; } while (0);
    { void (**p)(Obj *) = gObjHandlers; fn = p + handlerIndex; }
    for (;;) {
        readToken(scriptPos, token);
        if (strCompare(token, D_80084A0C) == 0) {
            return 0;
        }
        if (strCompare(token, tbl[0]) == 0) {
            Pos *p = readConfigValue(2);
            func_80041364(obj->pC, p->x, p->y);
        } else if (strCompare(token, tbl[3]) == 0) {
            Color *c = readConfigValue(5);
            setRgbaColor(obj->pC, c->r, c->g, c->b, c->a);
        } else if (strCompare(token, tbl[2]) == 0) {
            Pair *q = readConfigValue(4);
            func_80041454(obj->pC, q->a, q->b);
        } else if (strCompare(token, tbl[6]) == 0) {
            obj->pC = readConfigValue(8);
        } else if (strCompare(token, D_8008C8D8) == 0) {
            readToken(scriptPos, token);
            obj->f14 = (f32)parseTokenFloat(token);
        } else if (strCompare(token, D_8008C8E0) == 0) {
            readToken(scriptPos, token);
            obj->s18 = parseDecimal(token);
        } else {
            (*fn)(obj);
        }
    }
}
