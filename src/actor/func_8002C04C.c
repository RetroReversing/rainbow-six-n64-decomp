#include "common.h"

extern u8 *gObjPool;
extern char gTiltAngleTable[];
extern f64 gTiltStep;
extern f64 D_8008A638;

s32 setRotationX(void *a, s32 b);
s32 setMatrixTranslation(void *a, s32 b, s32 c, s32 d);

/* Updates the tilt animation of each of the 24 pool objects (0x84-byte records).
 * A pending flag starts a timer; the angle ramps by gTiltStep up to 90 degrees,
 * then after 30 frames it plays gTiltAngleTable and wraps back to the start. */
void updateObjTiltAnims(void) {
    s32 i = 0;
    char *tbl = gTiltAngleTable;
    s32 angleOff = 0;
    s32 timerOff = 0;
    s32 objOff = 0;

    do {
        u8 *obj = gObjPool + objOff;
        u8 *data = *(u8 **)(obj + 0x80);
        s32 flags = *(s32 *)(data + 4);

        if (flags & 4) {
            *(s32 *)(data + 4) = flags & ~4;
            *(s16 *)(gObjPool + (timerOff + 0xD48)) = 1;
        }
        {
            s16 timer = *(s16 *)(gObjPool + (timerOff + 0xD48));
            if (timer != 0) {
                s16 nextTimer = timer + 1;
                *(s16 *)(gObjPool + timerOff + 0xD48) = nextTimer;
                if (nextTimer >= 0x1E) {
                    *(f32 *)(gObjPool + (angleOff + 0xCE4)) = *(f32 *)(tbl + nextTimer * 4);
                    if (*(s16 *)(gObjPool + timerOff + 0xD48) == 0x31) {
                        *(s16 *)(gObjPool + timerOff + 0xD48) = 0;
                    }
                } else {
                    f32 angle = (f32)((f64)*(f32 *)(gObjPool + (angleOff + 0xCE4)) + gTiltStep);
                    *(f32 *)(gObjPool + angleOff + 0xCE4) = angle;
                    if (90.0 < (f64)angle) {
                        *(f32 *)(gObjPool + angleOff + 0xCE4) = 90.0f;
                    }
                }
                setRotationX(data + 0x68, *(s32 *)(gObjPool + (angleOff + 0xCE4)));
                setMatrixTranslation(data + 0x68, *(s32 *)(obj + 0), *(s32 *)(obj + 4), *(s32 *)(obj + 8));
            }
        }
        angleOff += 4;
        timerOff += 2;
        i += 1;
        objOff += 0x84;
    } while (i < 0x18);
}
