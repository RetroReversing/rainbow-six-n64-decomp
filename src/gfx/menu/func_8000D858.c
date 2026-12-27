#include "common.h"

void setTextPos(f32, f32);
s32 playSoundClip(s32, s32);
s32 drawText(char *);
s32 sprintf(char *, char *, s32);
extern s32 gMidiScoreIndex;
extern char strMidiScoreFmt[];
extern s32 gMidiScoreSoundBase;
extern char gWorld[];

/* Draws the MIDI score selector: the 0x100 and 0x200 pad buttons step gMidiScoreIndex within 0..23, the 0x8000 button plays the selected score's sound clip, and the current number is drawn on screen. */ /* Draws the MIDI score selector: D-pad up and down step gMidiScoreIndex within 0..23, the A button plays the selected score's sound clip, and the current number is drawn on screen. */ void drawMidiScoreMenu(void) {
    char text[0x80];
    s32 inRange;

    if (((u16 *) (*(char **) (gWorld + 0x3100)))[4] & 0x100) {
        gMidiScoreIndex += 1;
    }
    if (((u16 *) (*(char **) (gWorld + 0x3100)))[4] & 0x200) {
        gMidiScoreIndex -= 1;
    }
    if (gMidiScoreIndex < 0) {
        gMidiScoreIndex = 0;
    }
    inRange = gMidiScoreIndex < 0x18;
    if (inRange == 0) {
        gMidiScoreIndex = 0x17;
    }
    if (((u16 *) (*(char **) (gWorld + 0x3100)))[4] & 0x8000) {
        playSoundClip(gMidiScoreSoundBase + ((gMidiScoreIndex & 0x1FFF) << 8), 0x80);
    }
    setTextPos(48.0f, 32.0f);
    sprintf(text, strMidiScoreFmt, gMidiScoreIndex);
    drawText(text);
}
