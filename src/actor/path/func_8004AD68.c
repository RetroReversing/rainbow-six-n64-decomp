#include "common.h"

void refreshObjMapMarker(void *);
s32 playSound(s32);

/* Steps a track's cursor on to its next entry of type 2 and plays a cue: 0x80 after a step,
 * 0x85 when the cursor sits at the head of the list (and returns silently if the list is empty). */
void stepTrackCursor(void *obj)
{
    s32 soundId;
    void *track;
    void *cursor;
    void *next;

    track = *(void **)((u8 *)*(void **)((u8 *)obj + 0x24) + 4);
    cursor = *(void **)((u8 *)track + 0x4C);
    if (cursor == *(void **)((u8 *)track + 0x48)) {
        soundId = 0x85;
        if (cursor == *(void **)((u8 *)track + 0x54)) {
            return;
        }
    } else {
        next = *(void **)((u8 *)cursor + 0x24);
        *(void **)((u8 *)track + 0x4C) = next;
        if (*(s32 *)((u8 *)*(void **)((u8 *)next + 0x28) + 8) != 2) {
            do {
                next = *(void **)((u8 *)*(void **)((u8 *)track + 0x4C) + 0x24);
                *(void **)((u8 *)track + 0x4C) = next;
            } while (*(s32 *)((u8 *)*(void **)((u8 *)next + 0x28) + 8) != 2);
        }
        refreshObjMapMarker(obj);
        soundId = 0x80;
    }
    playSound(soundId);
}
