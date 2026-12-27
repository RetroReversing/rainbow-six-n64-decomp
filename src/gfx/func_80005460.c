#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
extern s32 gLoadedPalette;
extern Gfx *gGfxPtr;

#define PKT(a, b) { Gfx *_g = gGfxPtr++; _g->w0 = (a); _g->w1 = (b); }

/* Adds RDP commands that load a colour palette (4- or 8-colour CI format) from palAddr, skipping the load when that palette is already loaded. */ void loadTexPalette(s32 palAddr, s32 palFormat) {
    if (palAddr != gLoadedPalette) {
        gLoadedPalette = palAddr;
        if ((palFormat & 0xF0) == 0) {
            PKT(0xE3001001, 0x8000);
            switch (palFormat & 0xF) {
                case 4:
                    PKT(0xFD100000, palAddr);
                    PKT(0xE8000000, 0);
                    PKT(0xF5000100, 0x07000000);
                    PKT(0xE6000000, 0);
                    PKT(0xF0000000, 0x0703C000);
                    PKT(0xE7000000, 0);
                    break;
                case 8:
                    PKT(0xFD100000, palAddr);
                    PKT(0xE8000000, 0);
                    PKT(0xF5000100, 0x07000000);
                    PKT(0xE6000000, 0);
                    PKT(0xF0000000, 0x073FC000);
                    PKT(0xE7000000, 0);
                    break;
            }
        } else {
            PKT(0xE3001001, 0);
        }
    }
}
