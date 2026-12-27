#include "common_local_source_940597838279.h"

typedef struct {
    u8 pad0[2];
    u8 f2;
    u8 f3;
    u16 f4;
} Tex;

typedef struct {
    s32 id;
    Tex *tex;
    s32 f8;
    s32 fC;
    s32 f10;
    f32 x;
    f32 y;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    f32 sx;
    f32 sy;
    u8 r, g, b, a;
    u8 r2, g2, b2, a2;
    u16 f3C;
    u8 f3E;
    u8 f3F;
    u8 f40;
    u8 pad41[3];
    s32 f44;
} Sprite;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Screen;

Tex *acquireTexture(s32);
extern Sprite *gTextFont;
extern Sprite gSpritePool[16];
extern Screen gViewportWidth;

/* Claims the first free sprite slot for texture texId, places it at the viewport origin, and makes it the current text font. Returns NULL if the pool is full or the texture is missing. */
Sprite *spriteCreate(s32 texId) {
    s32 i;
    Tex *tex;

    for (i = 0; i < 16; i++) {
        if (gSpritePool[i].id == 0) {
            gSpritePool[i].id = texId;
            tex = acquireTexture(texId);
            gSpritePool[i].tex = tex;
            if (tex != NULL) {
                gSpritePool[i].f44 = 0;
                gSpritePool[i].f8 = 0;
                gSpritePool[i].fC = 0;
                gSpritePool[i].x = gViewportWidth.x;
                gSpritePool[i].y = gViewportWidth.z;
                gSpritePool[i].f20 = 0;
                gSpritePool[i].f24 = 0;
                gSpritePool[i].f3C = tex->f4;
                gSpritePool[i].f3E = tex->f3;
                gSpritePool[i].f3F = tex->f3;
                gSpritePool[i].f40 = tex->f2;
                gSpritePool[i].r = 0xFF;
                gSpritePool[i].g = 0xFF;
                gSpritePool[i].b = 0xFF;
                gSpritePool[i].a = 0xFF;
                gSpritePool[i].r2 = 0;
                gSpritePool[i].g2 = 0;
                gSpritePool[i].b2 = 0;
                gSpritePool[i].a2 = 0xFF;
                gSpritePool[i].sx = 1.0f;
                gSpritePool[i].sy = 1.0f;
                gTextFont = &gSpritePool[i];
                return &gSpritePool[i];
            }
        }
    }
    return NULL;
}
