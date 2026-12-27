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

void func_8001FF70(s32);
extern GameData gRenderState;

void func_800202F0(Input *arg0) {
    s32 i;
    
    for (i = 0; i < 4; i++) {
        if ((arg0->mask >> i) & 1) {
            if (gRenderState.entries[i].a3) {
                if (!gRenderState.entries[i].a0
                    || gRenderState.entries[i].c0 <= arg0->b18 + 4
                    || gRenderState.entries[i].a7 <= arg0->b10 - 8) {
                    gRenderState.entries[i].a0 = 1;
                    gRenderState.entries[i].a2 = 0;
                    gRenderState.entries[i].a7 = arg0->b10;
                    gRenderState.entries[i].c0 = arg0->b18;
                    gRenderState.entries[i].a4 = arg0->b8;
                    gRenderState.entries[i].a5 = arg0->b9;
                    gRenderState.entries[i].c1 = 0;
                    if (arg0->b8 || arg0->b9) {
                        if (arg0->b8 && arg0->b9) {
                            gRenderState.entries[i].a8 = arg0->b10 / (arg0->b18 >> 1);
                        } else {
                            gRenderState.entries[i].a8 = arg0->b10 / arg0->b18;
                        }
                        if (arg0->b8) {
                            gRenderState.entries[i].a6 = 0;
                        } else {
                            gRenderState.entries[i].a6 = arg0->b10;
                        }
                    } else {
                        gRenderState.entries[i].a8 = 0;
                        gRenderState.entries[i].a6 = arg0->b10;
                    }
                    func_8001FF70(i);
                }
            }
        }
        
    }
}
