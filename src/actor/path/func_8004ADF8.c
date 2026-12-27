#include "common.h"

void refreshObjMapMarker(void *);
s32 playSound(s32);

/* Steps a track's cursor on to its next entry of type 2 and plays a cue: 0x80 after a step,
 * 0x85 when the cursor is already at the end of the list. */
void advanceTrackCursor(void *obj)
{
    s32 soundId;
    void *track;
    void *cursor;
    void *next;
    void *skip;

    track = *(void **)((u8 *)*(void **)((u8 *)obj + 0x24) + 4);
    cursor = *(void **)((u8 *)track + 0x4C);
    if (cursor == *(void **)((u8 *)track + 0x54)) {
        if (cursor == *(void **)((u8 *)track + 0x48)) {
            return;
        }
        soundId = 0x85;
    } else {
        next = *(void **)((u8 *)cursor + 0x20);
        *(void **)((u8 *)track + 0x4C) = next;
        if (*(s32 *)((u8 *)*(void **)((u8 *)next + 0x28) + 8) != 2) {
            do {
                skip = *(void **)((u8 *)*(void **)((u8 *)track + 0x4C) + 0x20);
                *(void **)((u8 *)track + 0x4C) = skip;
            } while (*(s32 *)((u8 *)*(void **)((u8 *)skip + 0x28) + 8) != 2);
        }
        refreshObjMapMarker(obj);
        soundId = 0x80;
    }
    playSound(soundId);
}
