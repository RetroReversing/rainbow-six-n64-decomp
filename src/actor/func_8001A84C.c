#include "common_local_source_940597838234.h"

typedef struct {
    s16 type;
} Obj;

s32 animAdvance(Obj *, f32);
void animUpdateTrack(Obj *);
void animUpdateRotation(Obj *);
extern f32 gAnimTimeScale;
extern f32 gFrameTime;

/* Per-frame animation update: refreshes the sample for the object's type (1 is rotation, anything else is a track), then advances it by frameDt scaled by gAnimTimeScale and gFrameTime. */
void animUpdate(Obj *anim, f32 frameDt) {
    f32 scaledDt;

    switch (anim->type) {
        case 1:
            animUpdateRotation(anim);
            break;
        case 0:
        case 2:
        case 3:
            animUpdateTrack(anim);
            break;
    }
    scaledDt = frameDt * gAnimTimeScale;
    scaledDt *= gFrameTime;
    animAdvance(anim, scaledDt);
}
