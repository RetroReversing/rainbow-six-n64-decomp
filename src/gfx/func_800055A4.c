#include "common_local_source_940597837841.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[0x51950];
    s32 curTex;
} GlobalState;

extern GlobalState gRenderState;
extern Gfx *gGfxPtr;

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define G_TX_DXT_FRAC 11
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width) (((1 << G_TX_DXT_FRAC) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))
#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << G_TX_DXT_FRAC) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))

#define gDPSetTextureImage(pkt, f, s, w, i) \
{ \
    Gfx *_g = (pkt); \
    _g->w0 = 0xFD000000 | ((f) << 21) | ((s) << 19) | ((w) - 1); \
    _g->w1 = (u32)(i); \
}

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
{ \
    Gfx *_g = (pkt); \
    _g->w0 = 0xF5000000 | ((fmt) << 21) | ((siz) << 19) | (((line) & 0x1FF) << 9) | (tmem); \
    _g->w1 = ((tile) << 24) | ((palette) << 20) | ((cmt) << 18) | ((maskt) << 14) | ((shiftt) << 10) | ((cms) << 8) | ((masks) << 4) | (shifts); \
}

#define gDPLoadSync(pkt) \
{ \
    Gfx *_g = (pkt); \
    _g->w0 = 0xE6000000; \
    _g->w1 = 0; \
}

#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
{ \
    Gfx *_g = (pkt); \
    _g->w0 = 0xF3000000 | (((uls) & 0xFFF) << 12) | ((ult) & 0xFFF); \
    _g->w1 = ((tile) << 24) | (((lrs) & 0xFFF) << 12) | ((dxt) & 0xFFF); \
}

#define gDPPipeSync(pkt) \
{ \
    Gfx *_g = (pkt); \
    _g->w0 = 0xE7000000; \
    _g->w1 = 0; \
}

#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
{ \
    Gfx *_g = (pkt); \
    _g->w0 = 0xF2000000 | (((uls) & 0xFFF) << 12) | ((ult) & 0xFFF); \
    _g->w1 = ((t) << 24) | (((lrs) & 0xFFF) << 12) | ((lrt) & 0xFFF); \
}

#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadBlock(pkt, 7, 0, 0, MIN((((width) * (height) + 3) >> 2) - 1, 2047), CALC_DXT_4b(width)); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}

#define gDPLoadTextureBlock(pkt, timg, fmt, siz, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadBlock(pkt, 7, 0, 0, MIN((((width) * (height) + 1) >> 1) - 1, 2047), CALC_DXT(width, 1)); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, siz, ((((width) * 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}

/* Loads a 4- or 8-bit texture into RDP tile 7 unless it is already the current texture. */ void loadTexImage(s32 texAddr, s32 width, s32 height, s32 texFormat) {
    s32 rdpFormat;

    if (texAddr == gRenderState.curTex) {
        return;
    }

    rdpFormat = ((texFormat * 0xF0) != 0) ? 4 : 0;
    switch (texFormat & 0xF) {
        case 4:
            gDPLoadTextureBlock_4b(gGfxPtr++, texAddr, rdpFormat, width, height, 0, 2, 2, 0, 0, 0, 0);
            break;
        case 8:
            gDPLoadTextureBlock(gGfxPtr++, texAddr, rdpFormat, 1, width, height, 0, 2, 2, 0, 0, 0, 0);
            break;
    }
    gRenderState.curTex = texAddr;
}
