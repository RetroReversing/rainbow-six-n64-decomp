#include "common_local_source_940597838484.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 dt;
    u16 m4;
    u16 button;
    u8 m8;
    u8 m9;
    u8 padA[2];
} Sample;

typedef struct {
    s32 count;
    s32 frame;
    Vec3f pos[0x32];
    f32 rot[0x32];
    Sample samples[2][900];
} Replay;

typedef struct {
    Vec3f pos;
    u8 padC[0x6F0];
    f32 rot;
} Actor;

typedef struct {
    u16 m0;
    u8 m2;
    u8 m3;
    u8 pad4[4];
    u16 button;
} Pad;

void updateActorSurface(Actor *, s32);

extern s32 gActorCount;
extern Actor *gActorList[];
extern s32 replayActive;
extern Replay *gReplay;
extern Pad *gPadState[];
extern f32 gFrameTime;

/* Plays back one frame of the recorded replay: restores actor positions on the first frame and feeds recorded pad input for both players. Returns 1 while frames remain, 0 when the replay ends or is skipped. */ s32 playReplayFrame(void) {
    Replay *replay = gReplay;
    s32 i;

    if (replay != NULL && !(gPadState[0]->button & 0x1000)) {
        if (replay->frame == 0) {
            for (i = 0; i < gActorCount; i++) {
                gActorList[i]->pos.x = replay->pos[i].x;
                gActorList[i]->pos.y = replay->pos[i].y;
                gActorList[i]->pos.z = replay->pos[i].z;
                gActorList[i]->rot = replay->rot[i];
                updateActorSurface(gActorList[i], 1);
            }
        }
        if (replay->frame != replay->count) {
            for (i = 0; i < 2; i++) {
                gFrameTime = replay->samples[i][replay->frame].dt;
                gPadState[i]->m0 = replay->samples[i][replay->frame].m4;
                gPadState[i]->button = replay->samples[i][replay->frame].button;
                gPadState[i]->m2 = replay->samples[i][replay->frame].m8;
                gPadState[i]->m3 = replay->samples[i][replay->frame].m9;
            }
            replay->frame++;
            return 1;
        }
    }
    replayActive = 0;
    return 0;
}
