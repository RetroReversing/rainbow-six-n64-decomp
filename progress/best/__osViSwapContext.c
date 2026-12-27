/* Partial candidate from function #687194769361 in project #160; rechecked locally. */
#define VI_CONTROL  (*(volatile u32 *)0xA4400000)
#define VI_CURRENT  (*(volatile u32 *)0xA4400010)
#define VI_ORIGIN   (*(volatile u32 *)0xA4400004)
#define VI_WIDTH    (*(volatile u32 *)0xA4400008)
#define VI_V_INTR   (*(volatile u32 *)0xA440000C)
#define VI_BURST    (*(volatile u32 *)0xA4400014)
#define VI_V_SYNC   (*(volatile u32 *)0xA4400018)
#define VI_H_SYNC   (*(volatile u32 *)0xA440001C)
#define VI_LEAP     (*(volatile u32 *)0xA4400020)
#define VI_H_VIDEO  (*(volatile u32 *)0xA4400024)
#define VI_V_VIDEO  (*(volatile u32 *)0xA4400028)
#define VI_V_BURST  (*(volatile u32 *)0xA440002C)
#define VI_X_SCALE  (*(volatile u32 *)0xA4400030)
#define VI_Y_SCALE  (*(volatile u32 *)0xA4400034)
typedef struct 
{
  u16 flags;
  u16 pad;
  s32 buffer;
  struct Mode *mode;
  s32 control;
  u8 pad10[16];
  u32 xscale;
  f32 yfactor;
  u16 origin;
  u16 pad2a;
  u32 yscale;
} ViContext;
typedef struct Mode
{
  u32 unk0;
  u32 unk4;
  u32 width;
  u32 burst;
  u32 vsync;
  u32 hsync;
  u32 leap;
  u32 hvideo;
  u32 xscale;
  u32 unk24;
  struct 
  {
    u32 origin;
    u32 yscale;
    u32 vvideo;
    u32 vburst;
    u32 vintr;
  } f[2];
} Mode;
extern ViContext *D_80086F04;
extern ViContext *D_80086F00;
extern s32 D_800A258C;
extern volatile u32 D_A4400000;
extern s32 osVirtualToPhysical(s32);
inline static struct 
{
  u32 origin;
  u32 yscale;
  u32 vvideo;
  u32 vburst;
  u32 vintr;
} *inline_fn(Mode *arg0)
{
  return arg0->f;
}

void __osViSwapContext(void)
{
  ViContext *prev;
  ViContext *cur;
  Mode *mode;
  s32 field;
  s32 origin;
  s32 hvideo;
  s32 vvideo;
  s32 ctrl;
  u32 scaled;
  cur = D_80086F04;
  field = VI_CURRENT & 1;
  mode = cur->mode;
  origin = osVirtualToPhysical(cur->buffer) + inline_fn(mode)[field].origin;
  if (cur->flags & 2)
  {
    cur->xscale |= mode->xscale & (~0xFFFu);
  }
  else
  {
    cur->xscale = mode->xscale;
  }
  if (cur->flags & 4)
  {
    scaled = (u32) (cur->yfactor * ((f32) (inline_fn(mode)[field].yscale & 0xFFF)));
    cur->yscale = scaled;
    cur->yscale = scaled | (mode->f[field].yscale & (~0xFFFu));
  }
  else
  {
    cur->yscale = mode->f[field].yscale;
  }
  hvideo = mode->hvideo;
  ctrl = (inline_fn(mode)[field].vvideo - (D_800A258C << 16)); vvideo = ctrl + D_800A258C;
  hvideo &= -((cur->flags & 0x20) == 0);
  if (cur->flags & 0x40)
  {
    cur->yscale = 0; origin = osVirtualToPhysical(cur->buffer);
  }
  if (cur->flags & 0x80)
  {
    cur->yscale = ((((u32) cur->origin) << 8) << 8) & 0x03FF0000;
    origin = osVirtualToPhysical(cur->buffer);
  }
  VI_ORIGIN = origin;
  VI_WIDTH = mode->width;
  VI_BURST = mode->burst;
  VI_V_SYNC = mode->vsync;
  VI_H_SYNC = mode->hsync;
  VI_LEAP = mode->leap;
  VI_H_VIDEO = hvideo;
  do
  {
    VI_V_VIDEO = vvideo;
    VI_V_BURST = mode->f[field].vburst;
    VI_V_INTR = mode->f[field].vintr;
    VI_X_SCALE = cur->xscale;
    VI_Y_SCALE = cur->yscale;
    ctrl = cur->control;
    prev = D_80086F00;
    D_80086F00 = cur;
    D_80086F04 = prev;
    VI_CONTROL = ctrl;
    __builtin_memcpy(prev, cur, sizeof(ViContext));
  }
  while (0);
}

