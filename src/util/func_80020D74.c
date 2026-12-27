#include "common_local_source_940597838369.h"

extern volatile u32 gObjAnimTick;
extern volatile u32 gObjAnimLastTick;
extern u32 gObjAnimFrameTicks;
extern void *gMainAnimChain;
extern s32 gSwaySeed;
extern s32 gPaused;
extern u8 D_80087DA4[];
extern u8 D_800BF040[];
extern f32 gGravity;
extern f32 gFrameTime;
void osCreateMesgQueue(void *, void *, s32);
void schedAddClient(void *, void *, void *);
void runLevelLoop(void);
void updateFrameTime(void);
void profileStart(s32, void *);
void pollPads(void);
void updateReplayFrame(void);
void clearWorldSlotWords(void);
void runCallbackList(void);
void renderViewports(void);
void updateSoundSlots(void);
void updateSoundQueue(void);
void animAdvanceChain(void *, f32);
void emptyFrameHook(void);
void yieldCurrentTask(s32);
void profileStop(s32);
/* Main game loop. Starts the level thread, then each frame: advances the random
 * seed and frame timing, polls the pads, runs the level and camera updates
 * (skipped while paused), and waits until the animation tick has moved on by
 * gObjAnimFrameTicks before starting the next frame. */
void gameMainLoop(void) {
    u8 mq[0x18];
    void *msgs[8];
    u8 client[8];

    osCreateMesgQueue(mq, msgs, 8);
    schedAddClient(D_800BF040, client, mq);
    spawnTask(0x400, 0x5000, runLevelLoop, 0, 0x800);
    while (1) {
        gSwaySeed++;
        updateFrameTime();
        gGravity = gFrameTime * 1.0837333333333334;
        profileStart(0, D_80087DA4);
        pollPads();
        updateReplayFrame();
        clearWorldSlotWords();
        if (gPaused == 0) {
            runCallbackList();
        }
        renderViewports();
        if (gPaused == 0) {
            updateSoundSlots();
            updateSoundQueue();
            animAdvanceChain(gMainAnimChain, 1.0f);
        }
        emptyFrameHook();
        while (gObjAnimTick - gObjAnimLastTick < gObjAnimFrameTicks) {
        }
        gObjAnimLastTick = gObjAnimTick;
        yieldCurrentTask(1);
        profileStop(0);
    }
}
