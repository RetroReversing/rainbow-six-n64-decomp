#include "common_local_source_940597838577.h"

extern void *getObjPart(void *, s16);
extern void setAnimSpeedChain(void *, f32);
extern s32 gStatDifficulty;
extern f64 kDifficultySpeedStep;
extern f64 kDifficultySpeedBase;
extern char gRenderState[];

/* Sets the animation speed of the selected object part's chain. Lower difficulty
 * gives a faster speed: the scale is 2 - difficulty, times the step, plus the base. */
void scaleObjPartAnimByDifficulty(void) {
    void *part;
    f32 speed;

    part = getObjPart(*(void **)(gRenderState + 0x350CC), *(s16 *)(gRenderState + 0x3D348));
    speed = (f32) (((f64) (2 - gStatDifficulty) * kDifficultySpeedStep) + kDifficultySpeedBase);
    if (part != NULL) {
        setAnimSpeedChain(*(void **)((char *)part + 0x44), speed);
    }
}
