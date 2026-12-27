#include "common_local_source_940597839047.h"

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

typedef struct {
    u8 pad0[2];
    s16 id;
    s16 *data;
} Entry;

typedef struct {
    u8 pad0[0x18];
    s32 numGroups;
    u8 pad1C[0x34];
    s32 numEntries;
    Entry *entries;
} Level;

typedef struct {
    u8 pad0[0x24];
    s32 f24;
    s32 id;
    u8 pad2C[8];
    f32 minX;
    f32 minY;
    s32 f3C;
    f32 maxX;
    f32 maxY;
    s32 f48;
} Obj;

void func_80055ABC(s32);
extern Level *D_8007E6A0;

void func_80048840(Obj *arg0, s32 arg1) {
    s32 i;
    s32 j;
    s32 count;
    s16 *p;
    s16 *q;

    if (arg0->id != arg1) {
        arg0->id = arg1;
        func_80055ABC(arg0->f24);
        arg0->f3C = 0;
        arg0->f48 = 0;
        arg0->minX = 4294967296.0f;
        arg0->minY = 4294967296.0f;
        arg0->maxX = 1.0f;
        arg0->maxY = 1.0f;

        for (i = 0; i < D_8007E6A0->numEntries; i++) {
            if (D_8007E6A0->entries[i].id == arg1) {
                break;
            }
        }

        q = D_8007E6A0->entries[i].data;
        count = *q++;
        p = q;
        for (j = 0; j < count; j++, p += 4) {
            arg0->minX = MIN(arg0->minX, MIN(p[0], p[2]));
            arg0->minY = MIN(arg0->minY, MIN(p[1], p[3]));
            arg0->maxX = MAX(arg0->maxX, MAX(p[0], p[2]));
            arg0->maxY = MAX(arg0->maxY, MAX(p[1], p[3]));
        }

        for (i = 0; i < D_8007E6A0->numGroups; i++) {
            count = *p++;
            for (j = 0; j < count; j++, p += 4) {
                arg0->minX = MIN(arg0->minX, MIN(p[0], p[2]));
                arg0->minY = MIN(arg0->minY, MIN(p[1], p[3]));
                arg0->maxX = MAX(arg0->maxX, MAX(p[0], p[2]));
                arg0->maxY = MAX(arg0->maxY, MAX(p[1], p[3]));
            }
        }
    }
}
