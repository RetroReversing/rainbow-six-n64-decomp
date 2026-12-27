#include "common_local_source_940597838103.h"

typedef struct {
    u8 pad00[0x08];
    s32 width;
    u8 pad0C[0x14];
    s32 xScale;
    u8 pad24[0x04];
    s32 origin0;
    s32 yScale0;
    u8 pad30[0x0C];
    s32 origin1;
    s32 yScale1;
    u8 pad44[0x0C];
} ViMode;

extern void osViSetMode(ViMode *);
extern void osViSetSpecialFeatures(u32);
extern s32 osTvType;
extern s32 gDitherFilterWanted;
extern ViMode gViModeNtscTemplate;
extern ViMode gViModeMpalTemplate;
extern ViMode gViMode;
extern s32 gVideoWidth;
extern s32 gVideoHeight;

/* Sets the video interface mode for the detected TV type (NTSC or MPAL) and scales it to gVideoWidth x gVideoHeight, then applies the display feature flags. */ void initVideoMode(void) {
    s32 scaleX;
    s32 scaleY;

    if (osTvType == 1 || osTvType == 2) {
        scaleX = (gVideoWidth << 10) / 640;
        scaleY = (gVideoHeight << 11) / 480;
        if (osTvType == 1) {
            gViMode = gViModeNtscTemplate;
        } else {
            gViMode = gViModeMpalTemplate;
        }
    } else {
        while (1) {
        }
    }
    gViMode.width = gVideoWidth;
    gViMode.xScale = scaleX;
    gViMode.yScale0 = scaleY;
    gViMode.yScale1 = scaleY;
    gViMode.origin0 = gVideoWidth * 2;
    gViMode.origin1 = gVideoWidth * 2;
    osViSetMode(&gViMode);
    osViSetSpecialFeatures(0x10);
    osViSetSpecialFeatures(gDitherFilterWanted ? 0x40 : 0x80);
    osViSetSpecialFeatures(2);
}
