#include "common_local_source_940597837993.h"

typedef struct {
    u16 type0;
    u16 type1;
    u8 pad4[0x70];
    u8 queue[0x18];
} Sched;

s32 osRecvMesg(void *, void *, s32);
void func_8000E788(Sched *, void *);
void haltGameDisplay(void);
extern s32 D_80085DBC;
extern volatile s32 gObjAnimTick;

void func_8000E5A8(Sched *sc) {
    s32 msg = 0;

    while (1) {
        if (D_80085DBC == 1) {
            haltGameDisplay();
            func_8000E788(sc, &sc->type1);
            return;
        }
        gObjAnimTick++;
        osRecvMesg(&sc->queue, &msg, 1);
        switch (msg) {
        case 0x29A:
            func_8000E788(sc, &sc->type0);
            break;
        case 0x29D:
            haltGameDisplay();
            func_8000E788(sc, &sc->type1);
            break;
        }
    }
}
