#include "common_local_source_940597838480.h"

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

extern Replay *heapAlloc(s32);
extern void saveReplayFile(void);
extern void freeRenderBuffers(void);

extern s32 gActorCount;
extern Actor *gActorList[];
extern s32 replayActive;
extern Replay * volatile gReplay;
extern Pad *gPadState[];
extern f32 gFrameTime;

/* Records one frame of both pads' input and, on the first frame, every actor's pose; stops replay once the 900-frame buffer is full. */ void recordReplayFrame(void) {
    Replay *replay;
    s32 i;

    {
        Replay **replaySlot = (Replay **)&gReplay;
        if (*replaySlot == NULL) {
            *replaySlot = heapAlloc(sizeof(Replay));
            ((s32 *)gReplay)[0] = 0;
            ((s32 *)gReplay)[1] = 0;
        }
        replay = *replaySlot;
    }
    if (replay != NULL) {
        for (i = 0; i < 2; i++) {
            replay->samples[i][replay->count].dt = gFrameTime;
            replay->samples[i][replay->count].m4 = gPadState[i]->m0;
            replay->samples[i][replay->count].button = gPadState[i]->button;
            replay->samples[i][replay->count].m8 = gPadState[i]->m2;
            replay->samples[i][replay->count].m9 = gPadState[i]->m3;
        }
        if (replay->count == 0) {
            for (i = 0; i < gActorCount; i++) {
                replay->pos[i].x = gActorList[i]->pos.x;
                replay->pos[i].y = gActorList[i]->pos.y;
                replay->pos[i].z = gActorList[i]->pos.z;
                replay->rot[i] = gActorList[i]->rot;
            }
        }
        if (replay->count < 900) {
            replay->count++;
        } else {
            saveReplayFile();
            freeRenderBuffers();
            replayActive = 0;
        }
    }
}
