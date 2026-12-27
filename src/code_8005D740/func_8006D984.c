#include "common.h"

/* identical to func_80074DAC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028C34 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071EDC in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018B2C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035A54 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068ABC in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800366AC in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018C98C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F324 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B760C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800748F4 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DA82C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getRate in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in computeRampRate in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* identical to _getRate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern double D_8008F1D0,D_8008F1D8,D_8008F1E0,D_8008F1E8,D_8008F1F0,D_8008F1F8,D_8008F200,D_8008F208,D_8008F210,D_8008F218;
extern double D_8008F190[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_8008F1E0; absvalue *= D_8008F1E8) ++*(eptr); for (; absvalue < D_8008F1F0; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `steps` frames into a per-frame rate: the ratio
 * end/start is raised to 1/steps with a table-based log/exp approximation. The fractional
 * part of the result is written to *frac_out. With no steps, the rate is either the
 * maximum (start <= end) or zero. */
s32 _getRate(double startVal,double endVal,s32 frames,u16 *fracOut){
double tab[8],mant,y,z,rate_steps; s32 exp2; s32 power; s16 whole;
rate_steps=D_8008F1D0/(double)frames;
if(!frames){if(startVal<=endVal){*fracOut=-1;return 32767;}*fracOut=0;return 0;}
if(endVal<D_8008F1D0)endVal=D_8008F1D0;
if(startVal<=0.0)startVal=D_8008F1D0;
__builtin_memcpy(tab,D_8008F190,64);
power=(s32)(rate_steps*D_8008F1D8);mant=FREXP(endVal/startVal,&exp2);
y=(tab[(s32)(mant*D_8008F1F8)-8]+(double)exp2)*D_8008F200/D_8008F208;z=D_8008F210;y+=z;
while(power){if(power&1)z*=y;power>>=1;y*=y;}
z*=z;z*=z;z*=z;whole=(s16)(s32)z;*fracOut=(s16)(s32)((z-(double)(float)whole)*D_8008F218);return whole;
}
