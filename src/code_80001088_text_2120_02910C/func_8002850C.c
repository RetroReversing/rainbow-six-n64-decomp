#include "common_local_source_940597838447.h"

typedef struct {
    u8 pad[0xA8];
} Rec;

typedef struct {
    u8 pad[0x14];
    Rec *arr;
} Glob;

typedef struct {
    u8 pad[0x10];
    s16 *list;
} Obj;

void func_80028414(Rec *);
extern Glob *gCurLevel;

void func_8002850C(Obj *arg0) {
    s16 *p;
    for (p = arg0->list; *p != -1; p++) {
        func_80028414(&gCurLevel->arr[(*p) & 0xFF]);
    }
}
