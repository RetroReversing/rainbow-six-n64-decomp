#include "common_local_source_940597838446.h"

s32 updateMeshFade(void *, s32, s32, f32);
extern void *gCurLevel;

/* For each mesh listed on a surface (list ends at -1), fades it by distance from center if it is active and not excluded by its flags. */ void fadeSurfaceMeshes(void *surface, s32 center, s32 levels, f32 radius) {
    s16 *idxList;
    u16 meshIdx;
    char *obj;

    idxList = *(s16 **)((char *)surface + 0x10);
    meshIdx = (u16)*idxList;
    if (*idxList != -1) {
        do {
            obj = *(char **)((char *)gCurLevel + 0x14) + ((meshIdx & 0xFF) * 0xA8);
            if ((*(s32 *)(obj + 4) & 1) && !(**(s32 **)(obj + 0x24) & 0x1A8000)) {
                updateMeshFade(obj, center, levels, radius);
            }
            idxList++;
            meshIdx = (u16)*idxList;
        } while (*idxList != -1);
    }
}
