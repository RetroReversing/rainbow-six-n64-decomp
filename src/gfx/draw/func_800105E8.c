#include "common_local_source_940597838037.h"

void sinCosDeg(f32, f32 *, f32 *);
/* Builds a rotation about the X axis, in degrees, into a 4x4 matrix. */
void setRotationX(Mat4 *mtx, f32 angleDeg)
{
  f32 sinOut;
  f32 cosOut;
  f32 sinVal;
  f32 cosVal;

  sinCosDeg(angleDeg, &sinOut, &cosOut);
  mtx->m[0][0] = 1.0f;
  cosVal = cosOut;
  sinVal = sinOut;
  mtx->m[1][0] = 0;
  mtx->m[2][0] = 0;
  mtx->m[3][0] = 0;
  mtx->m[0][1] = 0;
  mtx->m[3][1] = 0;
  mtx->m[0][2] = 0;
  mtx->m[3][2] = 0;
  mtx->m[0][3] = 0;
  mtx->m[1][3] = 0;
  mtx->m[2][3] = 0;
  mtx->m[1][2] = sinVal;
  mtx->m[1][1] = cosVal;
  mtx->m[2][2] = cosVal;
  mtx->m[3][3] = 1.0f;
  mtx->m[2][1] = (f32) -sinVal;
}
