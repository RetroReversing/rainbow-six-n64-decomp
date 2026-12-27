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

void copyObjNextPtr(Rec *);
extern Glob *gCurLevel;

/* Walks the surface's -1 terminated object index list and copies each object's next pointer into its current pointer. */ void commitSurfaceObjs(Obj *surface) {
    s16 *objIdx;
    for (objIdx = surface->list; *objIdx != -1; objIdx++) {
        copyObjNextPtr(&gCurLevel->arr[(*objIdx) & 0xFF]);
    }
}
