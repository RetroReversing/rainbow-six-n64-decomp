#include "common_local_source_940597838255.h"

typedef struct {
    s32 unk0[0x13];
    u8 pos[0x10];
} Bone;

typedef struct {
    u8 pad0[0x4];
    void *anim;
    s32 *count;
    Bone *bones;
} Obj;

f32 func_8000EF40(void *, void *);
void func_8001A688(void *, f32, f32, f32);
void func_8001A7F8(void *, f32);
s32 func_8001A920(void *);
f32 func_8001A934(void *);
void func_8001B998(s32 *, void *, Bone *, void *);
void *func_8001DCD8(s32);
void func_8001E030(void *);
extern u8 D_8007C6C0;

void func_8001B544(Obj *arg0, u8 *arg1, f32 arg2, f32 arg3) {
    Bone *saved;
    Bone *target;
    s32 count;
    s32 i;
    void *anim;
    f32 bestDist = 1e20f;
    f32 bestFrame = arg2;
    f32 dist;
    u8 *p;

    anim = arg0->anim;
    count = *arg0->count;
    saved = func_8001DCD8(count * sizeof(Bone));
    target = func_8001DCD8(count * sizeof(Bone));
    for (i = 0; i < count; i++) {
        saved[i] = arg0->bones[i];
    }
    func_8001B998(arg0->count, arg0->anim, arg0->bones, &D_8007C6C0);
    for (i = 0; i < count; i++) {
        target[i] = arg0->bones[i];
    }
    func_8001A688(anim, arg2, arg2, arg3);
    do {
        func_8001A7F8(anim, 1.0f);
        func_8001B998(arg0->count, arg0->anim, arg0->bones, &D_8007C6C0);
        p = arg1;
        dist = 0.0f;
        while (*p != 0xFF) {
            dist += func_8000EF40(arg0->bones[*p].pos, target[*p].pos);
            p++;
        }
        if (dist < bestDist) {
            bestDist = dist;
            bestFrame = func_8001A934(anim);
        }
    } while (!(func_8001A920(arg0->anim) & 4));
    func_8001A688(anim, bestFrame, arg2, arg3);
    for (i = 0; i < count; i++) {
        arg0->bones[i] = saved[i];
    }
    func_8001E030(saved);
    func_8001E030(target);
}
