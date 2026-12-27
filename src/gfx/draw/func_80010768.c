#include "common_local_source_940597838039.h"

/* Builds a rotation about the Y axis, in degrees, into a 4x4 matrix. */
void setRotationY(Mat4 *mtx, f32 angleDeg)
{
  f32 sinVal;
  f32 cosVal;

  sinCosDeg(angleDeg, &sinVal, &cosVal);
  mtx->m[1][0] = 0;
  mtx->m[3][0] = 0;
  mtx->m[0][1] = 0;
  mtx->m[2][1] = 0;
  mtx->m[3][1] = 0;
  mtx->m[1][2] = 0;
  mtx->m[3][2] = 0;
  mtx->m[0][3] = 0;
  mtx->m[1][3] = 0;
  mtx->m[2][3] = 0;
  mtx->m[0][0] = cosVal;
  mtx->m[2][0] = sinVal;
  mtx->m[1][1] = 1.0f;
  mtx->m[2][2] = cosVal;
  mtx->m[3][3] = 1.0f;
  mtx->m[0][2] = (f32) -sinVal;
}
