#include "common.h"

typedef struct {
    s16 life;
    u8 pad2[2];
    void *update;
    void *draw;
    void *spawn;
    u8 pad10[0x2C - 0x10];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} AimLaser;

void *allocEffect(s32);
extern void *updateAimLaserMotion;
extern void *drawObjWithTransform;
extern void *spawnBounceEffect;

/* Allocates an effect for the aim laser, sets its update and draw callbacks and a 60-frame life, and clears its three trailing words. Returns NULL if no effect is free. */
AimLaser *spawnAimLaser(void) {
    AimLaser *laser;

    laser = allocEffect(0);
    if (laser != NULL) {
        laser->update = &updateAimLaserMotion;
        laser->draw = &drawObjWithTransform;
        laser->spawn = &spawnBounceEffect;
        laser->life = 0x3C;
        laser->unk2C = 0;
        laser->unk30 = 0;
        laser->unk34 = 0;
    }
    return laser;
}
