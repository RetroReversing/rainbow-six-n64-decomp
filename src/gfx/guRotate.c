#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to guRotate in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to findFreePakSlot in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067DEC in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B8EC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044E60 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotate in TWINE (local match library) (matched), with its names changed by decompdecomp */
f32 cosRad(f32);
typedef struct { f32 m[4][4]; } Mtx;
extern f32 kDegToRad;
void guNormalize(f32 *,f32 *,f32 *);
void guMtxIdentF(f32 [4][4]);
void guMtxF2L(f32 [4][4],Mtx *);
f32 sinRad(f32); f32 cosRad(f32);

/* Builds a rotation matrix of angle (in degrees) about the axis (x, y, z) and stores it in m. */
/* Builds a rotation matrix of angle (in degrees) about the axis (x, y, z) and stores it in m. */ void guRotate(Mtx *m, f32 angleDeg, f32 axisX, f32 axisY, f32 axisZ) {
    f32 rot[4][4];
    f32 pad[2];
    f32 unitX;
    f32 unitY;
    f32 unitZ;
    f32 sinA;
    f32 cosA;
    f32 xyOneMinusCos;
    f32 yzOneMinusCos;
    f32 zxOneMinusCos;
    f32 t;
    f32 (*r)[4];

    unitX = axisX;
    unitY = axisY;
    unitZ = axisZ;
    guNormalize(&unitX, &unitY, &unitZ);
    angleDeg = angleDeg * kDegToRad;
    sinA = sinRad(angleDeg);
    cosA = cosRad(angleDeg);
    t = 1.0f - cosA;
    xyOneMinusCos = (unitX * unitY) * t;
    yzOneMinusCos = (unitY * unitZ) * t;
    zxOneMinusCos = (unitZ * unitX) * t;
    r = rot;
    guMtxIdentF(r);
    t = unitX * unitX;
    r[0][0] = t + (cosA * (1.0f - t));
    r[2][1] = yzOneMinusCos - (unitX * sinA);
    r[1][2] = yzOneMinusCos + (unitX * sinA);
    t = unitY * unitY;
    r[1][1] = t + (cosA * (1.0f - t));
    r[2][0] = zxOneMinusCos + (unitY * sinA);
    r[0][2] = zxOneMinusCos - (unitY * sinA);
    t = unitZ * unitZ;
    r[2][2] = t + (cosA * (1.0f - t));
    r[1][0] = xyOneMinusCos - (unitZ * sinA);
    r[0][1] = xyOneMinusCos + (unitZ * sinA);
    guMtxF2L(r, m);
}

