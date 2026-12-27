#include "common_local_source_940597838581.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern s32 func_8001BF18(void **, s32);
extern s32 func_8001BF94(void **, Vec3f *);
extern void func_80025088(s32, s32, Vec3f *, Vec3f *, f32);
extern void func_8002F908(s32, void **);
extern s32 func_800603B0(void **, Vec3f *, Vec3f *, s32, s32, s32);
extern s32 func_800607D8(void **, void **, s32, s32, Vec3f *, Vec3f *, s32);

void func_8002F98C(s32 arg0, Vec3f *arg1, Vec3f *arg2, s32 arg3, s32 arg4, s32 arg5) {
    Vec3f cur;
    Vec3f dst;
    void *path;
    s32 obj;
    s32 id;

    cur = *arg1;
    dst = *arg2;
    if (arg4 != arg3) {
        void *objs;
        void *ids;
        objs = NULL;
        ids = NULL;
        if (!func_800607D8(&objs, &ids, arg4, arg3, arg2, arg1, arg5)) {
            return;
        }
        while (objs != NULL) {
            Vec3f a;
            Vec3f b;
            obj = *(s32 *)objs;
            id = *(s32 *)ids;
            func_8001BF18(&objs, obj);
            func_8001BF18(&ids, *(s32 *)ids);
            if (obj != 0) {
                func_80025088(obj, id, &a, &b, 76.2f);
                path = NULL;
                if (!func_800603B0(&path, &cur, &a, id, arg5, 1)) {
                    return;
                }
                func_8002F908(arg0, &path);
                path = NULL;
                func_8001BF94(&path, &b);
                func_8002F908(arg0, &path);
                cur = b;
            }
        }
    }
    path = NULL;
    if (func_800603B0(&path, &cur, &dst, arg4, arg5, 1)) {
        func_8002F908(arg0, &path);
    }
}
