#include "common_local_source_940597838967.h"

typedef struct {
    s16 f0;
    u8 pad2[2];
    s32 f4;
    s32 f8;
    u8 fC;
    u8 padD[3];
} Entry;

typedef struct {
    u8 pad0[0x246C0];
    Entry entries[0x40];
} State8F;

extern State8F gRenderState;
void initSceneDefaults(void);

/* Clears all 64 scene entries in gRenderState, then restores the scene defaults. */ void resetSceneEntries(void) {
    s32 index;

    for (index = 0; index < 0x40; index++) {
        gRenderState.entries[index].f0 = 0;
        gRenderState.entries[index].f4 = 0;
        gRenderState.entries[index].f8 = 0;
        gRenderState.entries[index].fC = 0;
    }
    initSceneDefaults();
}
