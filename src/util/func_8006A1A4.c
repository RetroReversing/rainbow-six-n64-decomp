#include "common.h"

/* identical to guMtxXFML in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E1E4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to readObjByteD4AndAdvance in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B384 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFML in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void guMtxL2F(f32 *, s32 *);
void guMtxXFMF(void *, f32, f32, f32, f32 *, f32 *, f32 *);
/* Transforms a point (x, y, z) by a fixed-point matrix: converts the matrix to float, then applies it to the point. */ void guMtxXFML(s32 *mtxFixed, f32 x, f32 y, f32 z, f32 *outX, f32 *outY, f32 *outZ) { f32 mtxFloat[4][4]; guMtxL2F(&mtxFloat[0][0], mtxFixed); guMtxXFMF(mtxFloat,x,y,z,outX,outY,outZ); }
