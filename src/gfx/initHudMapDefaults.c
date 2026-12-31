#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern unsigned int gRenderState[];
s32 hasExpansionRam(void);
void applyDisplayConfig(s32);

typedef struct Blk {
    s16 f[15];
} Blk;

/* Fills in the default HUD map layout in a scratch block, copies it to the live layout at gHudMapLayout, and applies the display config. */ void initHudMapDefaults(void) {
    Blk *defaults = (Blk *)((char *)&gRenderState + 0x350A0);
    Blk *layout = (Blk *)((char *)&gRenderState + 0x2BC00);

    defaults->f[0] = 0;
    defaults->f[3] = 1;
    defaults->f[4] = 1;
    defaults->f[5] = 1;
    defaults->f[1] = 0;
    defaults->f[2] = 0;
    defaults->f[6] = 0x80;
    defaults->f[7] = 0x80;
    defaults->f[8] = 0x80;
    defaults->f[9] = 0;
    defaults->f[10] = (s16)(hasExpansionRam() == 0);
    defaults->f[14] = 0xA;
    defaults->f[11] = 0xFF;
    defaults->f[12] = 0xFF;
    defaults->f[13] = 0xFF;
    *layout = *defaults;
    applyDisplayConfig(1);
}

