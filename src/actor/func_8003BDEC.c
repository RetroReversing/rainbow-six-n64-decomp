#include "common_local_source_940597838794.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    Vec3f pos;        // 0x000
    u8 padC[0x104];
    void *target;     // 0x110
    u8 pad114[0x1AC];
    s32 state;        // 0x2C0
    u8 pad2C4[0x444];
    Vec3f dir;        // 0x708
    u8 pad714[0x14];
    Vec3f start;      // 0x728
    s32 moving;       // 0x734
    u8 pad738[0x2C];
    s32 hudView;      // 0x764, camera view index + 1, 0 when no HUD bar
    u8 pad768[0x10];
    s32 barActive;    // 0x778
    u8 pad77C[0x1A8];
    f32 timer;        // 0x924
    f32 angle;        // 0x928
    u8 pad92C[0x14];
    Vec3f step;       // 0x940
} Actor;

void getSurfaceNormal(void *, Vec3f *);
f32 atan2Deg(f32, f32);
void setObjPartAnim(Actor *, s32, s32);
void setVec3ValueIfValid(Actor *, Vec3f);
void updateActorSurface(Actor *, s32);
s32 turnActorToYaw(Actor *, f32, f32);
void startActorPartAnims(Actor *);
void initHudBar(s32, s32);
void setHudBarValue(s32, f32);
extern s32 D_8008A154;
extern f64 D_8008B4A8;
extern f32 gFrameTime;

/* Charge: turns to face the target, then moves forward over 70 frames while the HUD bar tracks progress. Returns 1 when the move completes. */
s32 updateChargeMove(Actor *arg0) {
    Vec3f v;
    s32 idx = arg0->hudView - 1;

    switch (arg0->state) {
    case 0:
        getSurfaceNormal(arg0->target, &v);
        arg0->angle = atan2Deg(v.y, v.x) - 180.0f;
        arg0->state = 1;
    case 1:
        if (!turnActorToYaw(arg0, arg0->angle, 180.0f)) {
            return 0;
        }
        arg0->state = 1;
    case 2:
        arg0->moving = 1;
        arg0->start = arg0->pos;
        v.x = arg0->pos.x + (arg0->dir.x * D_8008B4A8);
        v.y = arg0->pos.y + (arg0->dir.y * D_8008B4A8);
        v.z = arg0->pos.z + D_8008B4A8;
        setVec3ValueIfValid(arg0, v);
        updateActorSurface(arg0, 1);
        arg0->step.x = (arg0->pos.x - arg0->start.x) / 70.0f;
        arg0->step.y = (arg0->pos.y - arg0->start.y) / 70.0f;
        arg0->step.z = (arg0->pos.z - arg0->start.z) / 70.0f;
        setObjPartAnim(arg0, 3, 0x12016);
        setObjPartAnim(arg0, 2, 0x12016);
        if (arg0->hudView) {
            initHudBar(idx, D_8008A154);
            arg0->barActive = 1;
        }
        arg0->state = 3;
    case 3:
        {
            const f32 c70 = 70.0f;
            arg0->start.x += arg0->step.x * gFrameTime;
            arg0->start.y += arg0->step.y * gFrameTime;
            arg0->start.z += arg0->step.z * gFrameTime;
            arg0->timer += gFrameTime;
            {
                f32 ratio = arg0->timer / c70;
                if (arg0->hudView) {
                    setHudBarValue(idx, ratio);
                }
            }
            if (arg0->timer < c70) {
                return 0;
            }
        }
        arg0->state = 4;
    case 4:
        if (arg0->hudView) {
            setHudBarValue(idx, 1.0f);
            arg0->barActive = 0;
        }
        arg0->moving = 0;
        arg0->target = NULL;
        startActorPartAnims(arg0);
        return 1;
    }
    return 0;
}
