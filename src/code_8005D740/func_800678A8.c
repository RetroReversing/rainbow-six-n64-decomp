#include "common.h"

/* identical to func_8002D8A4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019DA04 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSeqVoice in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FEE8 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089518 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F278 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067564 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800678A8 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct Voice {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 active;
    /* 0x008 */ u8 pad8[0x40];
    /* 0x048 */ s32 prio;
    /* 0x04C */ u8 pad4C[0x28];
    /* 0x074 */ void *owner;
    /* 0x078 */ s32 busy;
    /* 0x07C */ s32 pad7C;
    /* 0x080 */ s32 id;
    /* 0x084 */ u8 pad84[0xB8];
} Voice;
typedef struct {
    u8 pad0[0xC];
    s32 *ids;
} Owner;
extern s32 D_800BB264;
extern Voice *D_800BB26C;
extern Voice *D_800BB270;

/* Chooses a synth voice for a sequence channel. Voices 0-3 are reserved for
 * fixed channels (negative slot requests use them). Otherwise it prefers an inactive
 * voice, then steals the busy voice with the lowest priority, then a voice not owned
 * by this owner, then one this owner already used for the slot. Falls back to a
 * slot spread across the dynamic voices. */
s32 func_800678A8(Owner *owner, s32 slot) {
    Voice *v;
    s32 i;
    s32 best;
    s32 min;

    if (slot < 0) {
        for (i = 0, v = D_800BB26C; i < 4; i++, v++) {
            if (v->active == 0) {
                return i;
            }
        }
    }
    for (i = 4, v = D_800BB270; i < D_800BB264; i++, v++) {
        if (v->active == 0) {
            return i;
        }
    }
    i = 4;
    v = D_800BB270;
    min = 0x7FFFFFFF;
    best = 3;
    for (; i < D_800BB264; i++, v++) {
        if (v->busy != 0 && v->prio <= min) {
            min = v->prio;
            best = i;
        }
    }
    if (best >= 4) {
        return best;
    }
    for (i = 4, v = D_800BB270; i < D_800BB264; i++) {
        if (v->busy == 0 && v->owner != owner) {
            return i;
        }
    }
    for (i = 4, v = D_800BB270; i < D_800BB264; i++, v++) {
        if (v->owner == owner && owner->ids[slot] == v->id) {
            return i;
        }
    }
    return slot % (D_800BB264 - 4) + 4;
}
