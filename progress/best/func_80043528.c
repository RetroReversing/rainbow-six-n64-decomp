/* its saved C fitted to the target by autopilot */
typedef struct { s16 x; s16 y; } Pos;
typedef struct {
  u8 a;
  u8 r;
  u8 g;
  u8 b;
} Color;
typedef struct { f32 sx; f32 sy; } Scale;
typedef struct {
    Pos *pos;
    Color *col;
    Scale *scale;
} DrawCtx;
typedef struct {
    u8 pad0[8];
    Pos *size;
    u8 padC[0x10];
    f32 f1C;
    u8 pad20[4];
    u32 mode;
    void (*cb)(s32, s32, s32, s32, s32, s32, s32, s32, f32);
} Obj;

void drawRectOutline(u32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawRectFill(s32, s32, s32, s32, s32, s32, s32, s32);
extern DrawCtx *gDrawCtx;

void func_80043528(Obj *obj) {
    Pos *size = obj->size;
    DrawCtx *ctx;
    s32 x, y, w, h;
    f32 wf, hf;
    u8 r, g, b, a;

    if (size == NULL) {
        return;
    }
    ctx = gDrawCtx;
    wf = size->x * ctx->scale->sx;
    do {
 hf = ctx->scale->sy * size->y;
 } while (0);
    x = ctx->pos->x;
    w = wf;
    h = hf;
    y = ctx->pos->y;
    r = ctx->col->r;
    g = ctx->col->g;
    b = ctx->col->b;
    a = ctx->col->a;
    switch (obj->mode) {
    case 0:
        drawRectOutline(x, y, w, h, 2, r, g, b, a);
        break;
    case 1:
        drawRectOutline(x, y, w, h, 4, r, g, b, a);
        break;
    case 3:
        drawRectOutline(x, y, w, h, 4, r, g, b, a);
    case 2:
        a = a >> 1;
        drawRectFill(x, y, w, h, r, g, b, a);
        break;
    case 4:
        obj->cb(x, y, w, h, r, g, b, a, obj->f1C);
        break;
    }
}
