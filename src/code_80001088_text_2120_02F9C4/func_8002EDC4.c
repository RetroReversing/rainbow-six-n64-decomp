#include "common_local_source_940597838571.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f min;
    Vec3f max;
} Box;

typedef struct {
    u8 pad0[0x20];
    void *p20;
    void *p24;
} DrawObj;

typedef struct {
    u8 pad0[0x1C];
    f32 mtx[4][4];
} Bone;

typedef struct {
    u8 pad0[0x4C];
    Bone *bones;
    u8 pad50[4];
    s32 boneCount;
} Model;

typedef struct {
    Vec3f pos;
    u8 padC[0x74];
    s32 flags;
    s32 frame;
    u8 pad88[0x18];
    DrawObj *drawA;
    DrawObj *drawB;
    u8 padA8[0xC];
    Vec3f bbMin;
    Vec3f bbMax;
    u8 padCC[0x38];
    void *mtxBuf;
    s32 mtxFrame;
    u8 pad10C[0x10];
    s32 fade;
    u8 pad120[0x62C];
    s32 f74C;
} Obj;

extern void func_8002EC60(Obj *, void *);
extern void func_800170A8(Box *, f32 *, f32);
extern s32 func_80016F08(f32 *, void *);
extern Model *func_80019980(Obj *, s16);
extern void *func_80014580(s32);
extern void func_80010D78(f32 *, void *);
extern void func_8002528C(DrawObj *, s32);
extern void func_8002F060(Obj *);

extern u8 D_8007E18F[];
extern s32 D_8007E2F0;
extern Gfx *D_800EACAC;

void func_8002EDC4(Obj *arg0, void *arg1) {
    Box box;
    f32 screen[6];
    s32 flags;
    Model *mdl;
    s32 count;
    void *mtxBuf;
    s32 i;
    Gfx *g;

    if (arg0->f74C != 0) {
        func_8002EC60(arg0, arg1);
        return;
    }
    box.min.x = arg0->bbMin.x + arg0->pos.x;
    box.max.x = arg0->bbMax.x + arg0->pos.x;
    box.min.y = arg0->bbMin.y + arg0->pos.y;
    box.max.y = arg0->bbMax.y + arg0->pos.y;
    box.min.z = arg0->bbMin.z + arg0->pos.z;
    box.max.z = arg0->bbMax.z + arg0->pos.z;
    func_800170A8(&box, screen, 4000.0f);
    if (func_80016F08(screen, arg1)) {
        flags = arg0->flags | 1;
        arg0->flags = flags;
        arg0->frame = D_8007E2F0;
        if (!(flags & 2) && arg0->drawA != NULL) {
            mdl = func_80019980(arg0, 2);
            count = mdl->boneCount;
            if (arg0->mtxFrame == D_8007E2F0) {
                mtxBuf = arg0->mtxBuf;
            } else {
                arg0->mtxFrame = D_8007E2F0;
                mtxBuf = func_80014580(count);
                {
                    f32 (*dst)[4][4] = mtxBuf;
                    Bone *b = mdl->bones;
                    for (i = 0; i < count; i++) {
                        func_80010D78(&b[i].mtx[0][0], dst[i]);
                    }
                }
                arg0->mtxBuf = mtxBuf;
            }
            if (arg0->fade != 0) {
                if (arg0->fade >= 0x100) {
                    arg0->drawA = NULL;
                    arg0->drawB = NULL;
                } else {
                    D_8007E18F[0] = ~arg0->fade;
                    if (arg0->drawA != NULL) {
                        arg0->drawA->p20 = D_8007E18F - 0x2F;
                    }
                    if (arg0->drawB != NULL) {
                        arg0->drawB->p20 = D_8007E18F - 0x2F;
                    }
                    arg0->fade += 2;
                }
            }
            if (arg0->drawA != NULL) {
                D_800EACAC->w0 = 0xDB060028;
                D_800EACAC->w1 = (u32)mtxBuf - 0x80000000;
                D_800EACAC++;
                func_8002528C(arg0->drawA, 0);
                arg0->drawA->p20 = arg0->drawA->p24;
            }
            if (arg0->drawB != NULL) {
                D_800EACAC->w0 = 0xDA380003;
                D_800EACAC->w1 = (u32)mtxBuf + 0x80000300;
                D_800EACAC++;
                func_8002528C(arg0->drawB, 0);
                arg0->drawB->p20 = arg0->drawB->p24;
            }
        }
    } else {
        arg0->flags &= ~1;
    }
    func_8002F060(arg0);
}
