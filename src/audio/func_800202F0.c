#include "common_local_source_940597838361.h"

typedef struct {
    u32 pad0 : 4;
    u32 mask : 4;
    u32 b8   : 1;
    u32 b9   : 1;
    u32 b10  : 8;
    u32 b18  : 10;
    u32 pad2 : 4;
} Input;

typedef struct {
    u32 a0 : 1;
    u32 a1 : 1;
    u32 a2 : 1;
    u32 a3 : 1;
    u32 a4 : 1;
    u32 a5 : 1;
    u32 a6 : 8;
    u32 a7 : 8;
    u32 a8 : 8;
    u32 a9 : 2;
    u32 c0 : 10;
    u32 c1 : 8;
    u32 c2 : 14;
} Entry;

typedef struct {
    u8 pad[0x518F0];
    Entry entries[4];
} GameData;

void requestChannelUpdate(s32);
extern GameData gRenderState;

/* Applies a voice command to each channel in its mask, restarting enabled channels whose state changed and recomputing their gain. */ void applyVoiceCommand(Input *cmd) {
    s32 ch;
    
    for (ch = 0; ch < 4; ch++) {
        if ((cmd->mask >> ch) & 1) {
            if (gRenderState.entries[ch].a3) {
                if (!gRenderState.entries[ch].a0
                    || gRenderState.entries[ch].c0 <= cmd->b18 + 4
                    || gRenderState.entries[ch].a7 <= cmd->b10 - 8) {
                    gRenderState.entries[ch].a0 = 1;
                    gRenderState.entries[ch].a2 = 0;
                    gRenderState.entries[ch].a7 = cmd->b10;
                    gRenderState.entries[ch].c0 = cmd->b18;
                    gRenderState.entries[ch].a4 = cmd->b8;
                    gRenderState.entries[ch].a5 = cmd->b9;
                    gRenderState.entries[ch].c1 = 0;
                    if (cmd->b8 || cmd->b9) {
                        if (cmd->b8 && cmd->b9) {
                            gRenderState.entries[ch].a8 = cmd->b10 / (cmd->b18 >> 1);
                        } else {
                            gRenderState.entries[ch].a8 = cmd->b10 / cmd->b18;
                        }
                        if (cmd->b8) {
                            gRenderState.entries[ch].a6 = 0;
                        } else {
                            gRenderState.entries[ch].a6 = cmd->b10;
                        }
                    } else {
                        gRenderState.entries[ch].a8 = 0;
                        gRenderState.entries[ch].a6 = cmd->b10;
                    }
                    requestChannelUpdate(ch);
                }
            }
        }
        
    }
}
