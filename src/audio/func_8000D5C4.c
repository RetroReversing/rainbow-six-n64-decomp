#include "common_local_source_940597837965.h"

typedef struct {
    u16 held;
    u16 pad2[3];
    u16 pressed;
} Pad;

typedef struct {
    s32 count;
    s32 unk4[4];
} AudioBank;

extern void setTextPos(f32, f32);
extern s32 queueAudioValueCommand(s32);
extern void fadeAndStopSound(s32);
extern s32 startSound(s32, s32, s32);
extern void drawText(char *);
extern s32 sprintf(char *, const char *, ...);

extern s32 gSoundTestBank;
extern s32 gSoundTestFx;
extern s32 gMenuHoldFrames;
extern char D_80087568[];
extern AudioBank gAudioBanks[];
extern Pad *gPadState[];

/* Sound test screen: D-pad picks bank and FX, A plays the selected sound, B stops it; draws the current selection. */ void updateSoundTestMenu(void) {
    char label[0x80];
    s32 padIdx = 0;

    if (gPadState[0]->held & 0x300) {
        gMenuHoldFrames++;
    } else {
        gMenuHoldFrames = 0;
    }
    if (gPadState[padIdx]->pressed & 0x800) {
        gSoundTestFx = 0;
        gSoundTestBank--;
        if (gSoundTestBank < 0) {
            gSoundTestBank = 3;
        }
    }
    if (gPadState[padIdx]->pressed & 0x400) {
        gSoundTestFx = 0;
        gSoundTestBank++;
        if (gSoundTestBank >= 4) {
            gSoundTestBank = 0;
        }
    }
    if (gMenuHoldFrames == 1 || gMenuHoldFrames >= 17) {
        if (gPadState[padIdx]->held & 0x100) {
            gSoundTestFx++;
        }
        if (gPadState[padIdx]->held & 0x200) {
            gSoundTestFx--;
        }
        if (gSoundTestFx < 0) {
            gSoundTestFx = 0;
        }
        if (gSoundTestFx >= gAudioBanks[gSoundTestBank].count - 1) {
            gSoundTestFx = gAudioBanks[gSoundTestBank].count - 1;
        }
    }
    if (gPadState[padIdx]->pressed & 0x8000) {
        startSound(gSoundTestFx | (gSoundTestBank << 12), 0xFF, 0x80);
        while (!queueAudioValueCommand(5)) {
        }
    }
    if (gPadState[padIdx]->pressed & 0x4000) {
        fadeAndStopSound(8);
    }
    setTextPos(48.0f, 32.0f);
    sprintf(label, D_80087568, gSoundTestBank, gSoundTestFx);
    drawText(label);
}
