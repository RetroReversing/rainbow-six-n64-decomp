#include "common_local_source_940597838581.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern s32 nodeListRemove(void **, s32);
extern s32 nodeListPushFront(void **, Vec3f *);
extern void getObjSidePoints(s32, s32, Vec3f *, Vec3f *, f32);
extern void flushWaypointList(s32, void **);
extern s32 findPathBetweenPoints(void **, Vec3f *, Vec3f *, s32, s32, s32);
extern s32 findPortalRoute(void **, void **, s32, s32, Vec3f *, Vec3f *, s32);

/* Appends a route from 'from' to 'to' to the route list. If the two levels differ, it first detours around each blocking object found between them, offset by 76.2 units, then walks the final leg to the destination. */
void buildPathAroundObstacles(s32 route, Vec3f *from, Vec3f *to, s32 fromLevel, s32 toLevel, s32 flags) {
    Vec3f cur;
    Vec3f dst;
    void *path;
    s32 obj;
    s32 id;

    cur = *from;
    dst = *to;
    if (toLevel != fromLevel) {
        void *objs;
        void *ids;
        objs = NULL;
        ids = NULL;
        if (!findPortalRoute(&objs, &ids, toLevel, fromLevel, to, from, flags)) {
            return;
        }
        while (objs != NULL) {
            Vec3f a;
            Vec3f b;
            obj = *(s32 *)objs;
            id = *(s32 *)ids;
            nodeListRemove(&objs, obj);
            nodeListRemove(&ids, *(s32 *)ids);
            if (obj != 0) {
                getObjSidePoints(obj, id, &a, &b, 76.2f);
                path = NULL;
                if (!findPathBetweenPoints(&path, &cur, &a, id, flags, 1)) {
                    return;
                }
                flushWaypointList(route, &path);
                path = NULL;
                nodeListPushFront(&path, &b);
                flushWaypointList(route, &path);
                cur = b;
            }
        }
    }
    path = NULL;
    if (findPathBetweenPoints(&path, &cur, &dst, toLevel, flags, 1)) {
        flushWaypointList(route, &path);
    }
}
