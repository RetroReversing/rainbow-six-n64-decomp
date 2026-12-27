#include "common_local_source_940597839046.h"

s32 setHudMapObjRect(s32, s32, s32, s32, s32);

/* Stores the x, y, w and h layout in the HUD map object at +0x4C..+0x52, then places the object on screen with setHudMapObjRect. */ void setHudMapObjLayout(void *obj, s32 x, s32 y, s32 w, s32 h) {
    *(s16 *)((u8 *)obj + 0x4C) = x;
    *(s16 *)((u8 *)obj + 0x4E) = y;
    *(s16 *)((u8 *)obj + 0x50) = w;
    *(s16 *)((u8 *)obj + 0x52) = (s16)h;
    setHudMapObjRect(*(s32 *)((u8 *)obj + 0x24), x, y, w, h);
}
