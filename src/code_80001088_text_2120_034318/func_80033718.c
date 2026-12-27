#include "common_local_source_940597838662.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} Vec4;

typedef struct {
    Vec3 pos;
    u8 padC[0x2B4];
    s32 state;
    u8 pad2C4[0x420];
    Vec3 pos6E4;
    u8 pad6F0[4];
    s32 count;
    f32 speed;
} Obj;

typedef struct {
    Vec3 pos;
    u8 padC[0x588];
    Vec4 nodes[0x14];
} Player;

void func_80030F90(Obj *);
f32 func_8000EEF0(Vec3 *, Vec3 *);
void func_800308D0(Obj *);
void func_80030F14(Obj *, Vec4 *);
Player *func_80032C80(void);
void func_800331C8(Obj *);
s32 func_800353AC(Vec3 *, Vec3 *);

s32 func_80033718(Obj *arg0) {
    Player *player;
    f32 bestDist;
    f32 dist;
    s32 bestIdx;
    s32 i;
    Vec4 entry;
    Vec3 p1;
    Vec3 p2;

    player = func_80032C80();
    if (player != NULL) {
        if (func_8000EEF0(&player->pos, &arg0->pos) < 304.8) {
            return 1;
        }
        switch (arg0->state) {
        case 0:
            func_80030F90(arg0);
            bestDist = 304769.53f;
            for (i = 0x13; i >= 0; i--) {
                dist = func_8000EEF0((Vec3 *)&player->nodes[i], &arg0->pos6E4);
                if (dist < bestDist) {
                    bestDist = dist;
                    bestIdx = i;
                }
            }
            p1.x = arg0->pos.x;
            p1.y = arg0->pos.y;
            p1.z = arg0->pos.z + 60.96;
            if (bestIdx == 0) {
                p2.x = player->pos.x;
                p2.y = player->pos.y;
                p2.z = player->pos.z + 60.96;
                if (func_800353AC(&p1, &p2)) {
                    entry.x = p2.x;
                    entry.y = p2.y;
                    entry.z = p2.z;
                    entry.w = 0;
                    func_80030F14(arg0, &entry);
                    arg0->state = 1;
                    goto ret0;
                }
            } else {
                s32 prev = bestIdx - 1;
                p2.x = player->nodes[prev].x;
                p2.y = player->nodes[prev].y;
                p2.z = player->nodes[prev].z;
                if (func_800353AC(&p1, &p2)) {
                    bestIdx = prev;
                }
            }
            entry.x = player->pos.x;
            entry.y = player->pos.y;
            entry.z = player->pos.z;
            entry.w = 0;
            func_80030F14(arg0, &entry);
            for (i = 0; i < bestIdx; i++) {
                entry.x = player->nodes[i].x;
                entry.y = player->nodes[i].y;
                entry.z = player->nodes[i].z;
                entry.w = 0;
                func_80030F14(arg0, &entry);
            }
            arg0->state = 1;
            break;
        case 1:
            break;
        case 2:
        case 3:
            return 1;
        default:
            return 0;
        }
        arg0->speed = 18.2f;
        func_800331C8(arg0);
        func_800308D0(arg0);
        if (arg0->count != 0) {
            goto ret0;
        }
    }
    return 1;
ret0:
    return 0;
}
