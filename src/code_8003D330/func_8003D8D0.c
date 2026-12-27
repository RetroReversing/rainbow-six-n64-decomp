#include "common_local_source_940597838809.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
} Waypoint;

typedef struct {
    void *units[0x33];
    s32 count;
} Squad;

typedef struct {
    u8 pad0[0x6440];
    Squad squads[8];
} GameData;

void func_8002DE9C(void *, s32, s32);
void func_80030F14(void *, Waypoint *);
void func_80030F90(void *);

extern s32 D_80084810;
extern GameData D_800E2FB0;

void func_8003D8D0(s32 arg0) {
    s32 i;
    void *unit;
    Waypoint wp;

    for (i = 0; i < D_800E2FB0.squads[arg0].count; i++) {
        unit = D_800E2FB0.squads[arg0].units[i];
        func_8002DE9C(unit, 0x2E, 0);
        func_80030F90(unit);
        switch (D_80084810) {
            case 0:
                wp.x = -640.08f;
                wp.y = 27096.72f;
                wp.z = 0.0f;
                wp.w = 0;
                func_80030F14(unit, &wp);
                break;
            case 1:
                wp.x = -640.08f;
                wp.y = 27035.76f;
                wp.z = 0.0f;
                wp.w = 0;
                func_80030F14(unit, &wp);
                break;
            case 2:
                wp.x = -762.0f;
                wp.y = 27127.2f;
                wp.z = 0.0f;
                wp.w = 0;
                func_80030F14(unit, &wp);
                break;
            case 3:
                wp.x = -762.0f;
                wp.y = 27005.28f;
                wp.z = 0.0f;
                wp.w = 0;
                func_80030F14(unit, &wp);
                break;
            default:
                wp.x = -579.12f;
                wp.y = 27066.24f;
                wp.z = 0.0f;
                wp.w = 0;
                func_80030F14(unit, &wp);
                break;
        }

        D_80084810++;
        wp.x = 182.88f;
        wp.y = 26944.32f;
        wp.z = 0.0f;
        wp.w = 0;
        func_80030F14(unit, &wp);
        wp.x = 182.88f;
        wp.y = 26761.44f;
        wp.z = 0.0f;
        wp.w = 0;
        func_80030F14(unit, &wp);
    }
}
