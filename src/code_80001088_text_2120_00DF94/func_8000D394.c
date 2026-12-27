#include "common_local_source_940597837960.h"

typedef struct {
    s32 handle;
    s32 id;
    s32 f8;
    s16 fC;
    s16 vol;
    s16 pan;
    u8 pad[0xE];
} SndSlot;

s32 func_80065AD8(s32);
void func_8000CC20(s32, s32);
s32 playBankSound(s32, s32, s32, s32);
void func_8000D054(s32, s32);
void func_8000D0C4(s32, s32);
extern SndSlot D_800E9930[0x18];

void func_8000D394(void) {
    s32 i;
    SndSlot *s;

    for (i = 0; i < 0x18; i++) {
        s = &D_800E9930[i];
        if (s->id != 0) {
            if (s->handle == 0) {
                if (s->vol != 0) {
                    s->handle = playBankSound(s->id, s->vol, s->pan, s->f8);
                } else {
                    s->id = 0;
                    s->handle = 0;
                }
            } else if (func_80065AD8(s->handle) == 0) {
                s->id = 0;
                s->handle = 0;
            } else if (s->vol != 0) {
                func_8000D0C4(s->handle, s->vol);
                func_8000D054(s->handle, s->pan);
            } else {
                func_8000CC20(s->handle, 0);
                s->id = 0;
                s->vol = 0;
            }
        }
    }
}
