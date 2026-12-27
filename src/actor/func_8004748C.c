#include "common_local_source_940597839024.h"

typedef struct {
    u8 pad0[0x24];
    s32 m24;
    s32 m28;
} Obj;

s32 strCompare(const char *, const char *);
extern const char kStrLinear[];
extern const char kStrRandom[];
extern const char kStrAccel[];
extern const char kStrDecel[];
extern const char kStrAccelDecel[];
extern const char kStrReturn[];
extern const char kStrReverse[];
extern const char kStrBlocking[];
extern const char kStrPermanent[];
extern const char gRenderState[];

/* Reads the move keyword from the render-state text: sets obj->m24 to the move mode, or ORs a flag bit into obj->m28. */ void parseMoveKeyword(Obj *obj) {
    Obj *s2 = obj;
    const char *keyword = gRenderState + 0x24B30;

    if (strCompare(keyword, kStrLinear) == 0) {
        obj->m24 = 0;
    } else if (strCompare(keyword, kStrRandom) == 0) {
        obj->m24 = 1;
    } else if (strCompare(keyword, kStrAccel) == 0) {
        obj->m24 = 2;
    } else if (strCompare(keyword, kStrDecel) == 0) {
        obj->m24 = 3;
    } else if (strCompare(keyword, kStrAccelDecel) == 0) {
        obj->m24 = 4;
    } else if (strCompare(keyword, kStrReturn) == 0) {
        obj->m28 |= 1;
    } else if (strCompare(keyword, kStrReverse) == 0) {
        obj->m28 |= 2;
    } else if (strCompare(keyword, kStrBlocking) == 0) {
        obj->m28 |= 4;
    } else if (strCompare(keyword, kStrPermanent) == 0) {
        s2->m28 |= 8;
    }
}
