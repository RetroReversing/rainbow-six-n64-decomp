#include "common.h"

/* identical to func_80069080 in SPACE INVADERS (matched), with its names changed by decompdecomp */
/* identical to appendString in Ready to Rumble (matched), with its names changed by decompdecomp */
/* identical to func_800A0980 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_800A8520 in RAZOR FREESTYLE (matched), with its names changed by decompdecomp */
/* identical to func_800868B0 in PPG CHEMICAL X (matched), with its names changed by decompdecomp */
/* identical to func_8003EC40 in NASCAR 99 (matched), with its names changed by decompdecomp */
/* identical to func_800D8860 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to func_80026C40 in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_80025800 in MORTAL KOMBAT 4 (matched), with its names changed by decompdecomp */
/* identical to func_80089610 in monopoly (matched), with its names changed by decompdecomp */
/* identical to func_80020A50 in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to func_8007A770 in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to func_80071140 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80083CA0 in TOM AND JERRY (matched), with its names changed by decompdecomp */
/* identical to func_8007A770 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A770 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void strcpy(s8 *, s8 *);
#ifdef PORT
#define ALIGN_BITS(q) ((uintptr_t)(q)&3)
#else
#define ALIGN_BITS(q) ((s32)(q)&3)
#endif
/* strcat: finds the terminating NUL of dest (word-at-a-time once aligned), then copies src there. */ s8 *func_8007A770(s8 *dest, s8 *src) {
 s8 *end = dest; s32 word;
 if(ALIGN_BITS(end)) {do {if(*end==0) goto done; end++;}while(ALIGN_BITS(end));}
 word=*(s32*)end;
 if(word&0xFF000000) {
 do {
 if(!(word&0xFF0000)){end++;goto done;}
 if(!(word&0xFF00)){end+=2;goto done;}
 if(!(word&0xFF)){end+=3;goto done;}
 end+=4; word=*(s32*)end;
 }while(word&0xFF000000);
 }
 done: strcpy(end,src); return dest;
}
