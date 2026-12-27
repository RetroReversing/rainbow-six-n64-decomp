#include "common_local_source_940597838414.h"

typedef struct {
    s32 flags;
    s32 id;
    u8 pad8[6];
    s16 vol;
} SndInfo;

typedef struct {
    u8 pad0[0x4C];
    SndInfo snd;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub *sub;
    u8 pad1C[0x73C];
    s32 flags;
} Obj;

typedef struct {
    u8 pad0[0x1A4];
    Obj *obj;
} Holder;

void func_8000CC20(s32, s32);
s32 func_8000CD60(s32, s32, s32);
void func_8000D0C4(s32, s32);

extern SndInfo *D_800BDD4C;
extern Holder *D_800C20B0[];
extern s32 D_800C4660;
extern s32 D_800E6018;
extern s32 D_800E93E4;

void func_80024D7C(void) {
    Obj *obj;
    s32 i;
    Sub *sub;
    SndInfo *info;
    s32 vol;

    for (i = 0; i < D_800E6018; i++) {
        obj = D_800C20B0[i]->obj;
        if (obj != NULL && (obj->flags & 1)) {
            break;
        }
    }
    if (obj != NULL) {
        sub = obj->sub;
        info = &sub->snd;
        if (info->flags & 2) {
            vol = (info->vol * D_800E93E4) >> 7;
            if (D_800C4660 == 0 || info->id != D_800BDD4C->id) {
                if (D_800C4660 != 0) {
                    func_8000CC20(D_800C4660, 0x78);
                }
                D_800C4660 = func_8000CD60(info->id, vol, 0x80);
            } else if (info->vol != D_800BDD4C->vol) {
                func_8000D0C4(D_800C4660, vol);
            }
            D_800BDD4C = info;
        }
    }
}
