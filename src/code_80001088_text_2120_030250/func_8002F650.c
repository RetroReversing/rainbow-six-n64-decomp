#include "common_local_source_940597838579.h"

typedef struct {
    s16 id;          /* 0x0 */
    u8 pad2[0xA];
    s16 *portals;    /* 0xC */
    u8 pad10[0x50];
} Room;              /* 0x60 */

typedef struct {
    s32 flags;       /* 0x0 */
    u8 pad4[0x2C];
    f32 pos[3];      /* 0x30 */
    u8 pad3C[0x3C];
} Portal;            /* 0x78 */

typedef struct {
    u8 pad0[0x1C];
    Room *rooms;     /* 0x1C */
    s32 m20;
    Portal *portals; /* 0x24 */
} Level;

f32 func_8000EEF0(void *, void *);
s16 func_80024F20(Portal *, s16);

extern Level *D_8007E6A0;
extern f32 D_800C20A8;
extern f32 D_800C46B8[];
extern s32 D_800C48F0;
extern s16 D_800CCDD8[];
extern Portal *D_800E5FC0[];
extern Portal *D_800E6190[];
extern s32 D_800E8228;

void func_8002F650(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Room *room;
    s16 *p;
    Portal *portal;
    s32 next;
    s32 i;
    s32 found;
    f32 sum;

    D_800CCDD8[++D_800C48F0] = (room = &D_8007E6A0->rooms[arg2])->id;
    p = room->portals;
    while (*p != -1) {
        portal = &D_8007E6A0->portals[*p++];
        if ((portal->flags & 2) == 0) {
            D_800C46B8[D_800C48F0] = func_8000EEF0(arg0, portal->pos);
            D_800E6190[D_800C48F0] = portal;
            next = func_80024F20(portal, arg2);
            if (next != arg1) {
                if (next == arg3) {
                    sum = 0.0f;
                    for (i = 0; i <= D_800C48F0; i++) {
                        sum += D_800C46B8[i];
                    }
                    if (sum < D_800C20A8) {
                        D_800C20A8 = sum;
                        D_800E8228 = D_800C48F0 + 1;
                        for (i = 0; i < D_800E8228; i++) {
                            D_800E5FC0[i] = D_800E6190[i];
                        }
                        for (; i < 5; i++) {
                            D_800E5FC0[i] = NULL;
                        }
                    }
                } else if (D_800C48F0 < 4) {
                    found = 0;
                    for (i = 0; i <= D_800C48F0; i++) {
                        if (D_800CCDD8[i] == next) {
                            found = 1;
                            break;
                        }
                    }
                    if (!found) {
                        func_8002F650(portal->pos, arg2, next, arg3);
                    }
                }
            }
        }
    }
    D_800C48F0--;
}
