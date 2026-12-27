#include "common.h"

/* identical to func_8001F9A0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067C90 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005ED20 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRotateF in V-RALLY-PAL (matched), with its names changed by decompdecomp */
f32 func_80069D60(f32);
extern void guNormalize(float *x, float *y, float *z);
extern void guMtxIdentF(float mf[4][4]);
extern float func_8006A870(float angle);
extern float func_80069D60(float angle);

/* Builds a 4x4 float matrix that rotates by angle (degrees) about the axis (x, y, z).
   The axis is normalised first; the result is written into mf. */
void guRotateF(float mf[4][4], float angle, float x, float y, float z)
{
	static float	dtor = 3.1415926 / 180.0;
	float	sine;
	float	cosine;
	float	ab, bc, ca, t;

	guNormalize(&x, &y, &z);
	angle *= dtor;
	sine = func_8006A870(angle);
	cosine = func_80069D60(angle);
	t = (1 - cosine);
	ab = x * y * t;
	bc = y * z * t;
	ca = z * x * t;

	guMtxIdentF(mf);

	t = x * x;
	mf[0][0] = t + cosine * (1 - t);
	mf[2][1] = bc - (x * sine);
	mf[1][2] = bc + (x * sine);

	t = y * y;
	mf[1][1] = t + cosine * (1 - t);
	mf[2][0] = ca + (y * sine);
	mf[0][2] = ca - (y * sine);

	t = z * z;
	mf[2][2] = t + cosine * (1 - t);
	mf[1][0] = ab - (z * sine);
	mf[0][1] = ab + (z * sine);
}
