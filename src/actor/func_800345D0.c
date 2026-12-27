#include "common_local_source_940597838677.h"

typedef struct {
    u8 pad0[0x2C0];
    s32 state;
    s32 m2C4;
    u8 pad2C8[0x49C];
    s32 slot;
    u8 pad768[0x10];
    s32 m778;
    u8 pad77C[0x1A8];
    f32 timer;
} Obj;

void initHudBar(s32, s32);
void setHudBarValue(s32, f32);

extern s32 D_8008A210;
extern f32 gFrameTime;

/* Runs an actor's alert bar: on start it resets the HUD bar; it then fills the bar over 40 frames of gFrameTime, sets it full and clears the alert flag when done. */ void updateAlertBar(Obj *actor) {
    s32 barIdx;
    f32 progress;

    barIdx = actor->slot - 1;
    switch (actor->state) {
    case 0:
        initHudBar(barIdx, D_8008A210);
        actor->m778 = 1;
        actor->timer = 0.0f;
        actor->state = 1;
    case 1:
        actor->timer += gFrameTime;
        progress = actor->timer / 40.0f;
        progress = (progress >= 1.0f) ? 0.99f : progress;
        if (actor->slot != 0) {
            setHudBarValue(barIdx, progress);
        }
        if (actor->timer < 40.0f) {
            return;
        }
        actor->state = 2;
    case 2:
        setHudBarValue(barIdx, 1.0f);
        actor->m778 = 0;
        actor->timer = 0.0f;
        actor->state = 0;
        actor->m2C4 = 0;
        break;
    default:
        actor->state = 0;
        break;
    }
}
