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

void releaseSoundVoices(s32, s32);
s32 startSound(s32, s32, s32);
void setSoundVolume(s32, s32);

extern SndInfo *gFocusSoundInfo;
extern Holder *gDebugObj[];
extern s32 gFocusSoundHandle;
extern s32 D_800E6018;
extern s32 D_800E93E4;

/* Finds the first active debug object and starts or retargets its sound, scaled by the master volume. */ void updateFocusSound(void) {
    Obj *obj;
    s32 i;
    Sub *sub;
    SndInfo *info;
    s32 vol;

    for (i = 0; i < D_800E6018; i++) {
        obj = gDebugObj[i]->obj;
        if (obj != NULL && (obj->flags & 1)) {
            break;
        }
    }
    if (obj != NULL) {
        sub = obj->sub;
        info = &sub->snd;
        if (info->flags & 2) {
            vol = (info->vol * D_800E93E4) >> 7;
            if (gFocusSoundHandle == 0 || info->id != gFocusSoundInfo->id) {
                if (gFocusSoundHandle != 0) {
                    releaseSoundVoices(gFocusSoundHandle, 0x78);
                }
                gFocusSoundHandle = startSound(info->id, vol, 0x80);
            } else if (info->vol != gFocusSoundInfo->vol) {
                setSoundVolume(gFocusSoundHandle, vol);
            }
            gFocusSoundInfo = info;
        }
    }
}
