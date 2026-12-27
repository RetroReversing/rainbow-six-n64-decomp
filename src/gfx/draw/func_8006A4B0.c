#include "common.h"

f32 cosRad(f32);
extern void guNormalize(float *x, float *y, float *z);
extern void guMtxIdentF(float mf[4][4]);
extern float sinRad(float angle);
extern float cosRad(float angle);
/* Builds a 4x4 float matrix that rotates by degrees about the axis (axisX, axisY, axisZ).
   The axis is normalised first; the result is written into mtx. */
void guRotateF(float mtx[4][4], float degrees, float axisX, float axisY, float axisZ)
{
	static float	degToRad = 3.1415926 / 180.0;
	float	sinAngle;
	float	cosAngle;
	float	ab, bc, ca, t;

	guNormalize(&axisX, &axisY, &axisZ);
	degrees *= degToRad;
	sinAngle = sinRad(degrees);
	cosAngle = cosRad(degrees);
	t = (1 - cosAngle);
	ab = axisX * axisY * t;
	bc = axisY * axisZ * t;
	ca = axisZ * axisX * t;

	guMtxIdentF(mtx);

	t = axisX * axisX;
	mtx[0][0] = t + cosAngle * (1 - t);
	mtx[2][1] = bc - (axisX * sinAngle);
	mtx[1][2] = bc + (axisX * sinAngle);

	t = axisY * axisY;
	mtx[1][1] = t + cosAngle * (1 - t);
	mtx[2][0] = ca + (axisY * sinAngle);
	mtx[0][2] = ca - (axisY * sinAngle);

	t = axisZ * axisZ;
	mtx[2][2] = t + cosAngle * (1 - t);
	mtx[1][0] = ab - (axisZ * sinAngle);
	mtx[0][1] = ab + (axisZ * sinAngle);
}
