#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct Sub2 {
    s32 pad0;
    s32 m4;
} Sub2;
typedef struct Sub1 {
    f32 m0;
    f32 m4;
    u8 pad8[0x20];
    Sub2 *m28;
} Sub1;
typedef struct Arg1 {
    u8 pad0[0x48];
    Sub1 *m48;
} Arg1;
typedef struct Arg0 {
    s32 m0;
    Arg1 *m4;
    u8 pad8[8];
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    Sub1 *m28;
    f32 m2C;
    f32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
} Arg0;
s32 memSet(s32, s32, s32);
s32 hudPanelBuildLines(Arg0 *);
/* Points a HUD panel at a new map and resets its view state when the map changes. */ void hudPanelSetMap(Arg0 *panel, Arg1 *map, s32 mapX, s32 mapY) {
    if (panel->m4 != map) {
        panel->m4 = map;
        panel->m10 = mapX;
        panel->m14 = mapY;
        memSet(panel->m1C, 0, 0x2000);
        hudPanelBuildLines(panel);
        panel->m24 = 0;
        panel->m28 = map->m48;
        panel->m2C = panel->m28->m0;
        panel->m30 = panel->m28->m4;
        panel->m34 = 0;
        panel->m40 = 2;
        panel->m3C = map->m48->m28->m4;
    }
}
