#include "common_local_source_940597838240.h"

typedef struct {
    u8 pad0[6];
    s16 idx;
    f32 val;
    u8 padC[4];
    s16 count;
    u8 pad12[2];
    f32 *table;
} Track;

void animStepNextKey(Track *);
void tickAnimCountdown(Track *);

/* Moves the track's key index forward or back until the current sample value lies between the neighbouring keys. */ void animSyncKeyframe(Track *track) {
    f32 val = track->val;
    while (track->table[track->idx + 1] < val && track->idx < track->count - 2) {
        animStepNextKey(track);
    }
    while (val < track->table[track->idx] && track->idx > 0) {
        tickAnimCountdown(track);
    }
}
