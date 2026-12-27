#include "common.h"

/* identical to func_80075FFC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029EC8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007312C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019D7C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037038 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003770C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018DBDC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FFF8 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800805B8 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B88A0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075B88 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80102FDC in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061D7C in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017DA8 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D80C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010B48 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074398 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068F68 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009ECA8 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800482EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_8008F298;
extern f64 D_8008F2A0;
extern f64 D_8008F2A8;
f32 _doModFunc(void *arg0, s32 arg1)
{
  f32 var_ft0;
  f64 new_var;
  f32 var_fv1;
  f64 temp_ft0;
  var_fv1 = (*((f32 *) (((char *) arg0) + 0x14))) + ((*((f32 *) (((char *) arg0) + 0x10))) * ((f32) arg1));
  temp_ft0 = (f64) var_fv1;
  new_var = D_8008F298;
  *((f32 *) (((char *) arg0) + 0x14)) = var_fv1;
  if (new_var < temp_ft0)
  {
    var_fv1 = (f32) (temp_ft0 - D_8008F2A0);
  }
  var_ft0 = var_fv1;
  *((f32 *) (((char *) arg0) + 0x14)) = var_fv1;
  if (var_fv1 < 0.0f)
  {
    var_ft0 = -var_fv1;
  }
  var_fv1 = ((f64) var_ft0) - D_8008F2A8;
  return (*((f32 *) (((char *) arg0) + 0x1C))) * ((f32) var_fv1);
}
