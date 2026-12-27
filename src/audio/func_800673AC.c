#include "common.h"

extern f64 D_8008EED8;
extern f64 D_8008EEE0;
extern f64 D_8008EEE8;
extern f64 D_8008EEF0;
extern f64 D_8008EEF8;
extern f64 D_8008EF00;
extern f64 D_8008EF08;
extern f64 D_8008EF10;
extern f64 D_8008EF18;
extern f64 D_8008EF20;
extern f64 D_8008EF28;
extern f64 D_8008EF30;
extern f64 D_8008EF38;
extern f64 D_8008EF40;

/* Approximates a special function of x with polynomials: returns 1 at x == 0, a degree-6 polynomial in x for x > 0, and 1 / (degree-6 polynomial in |x|) for x < 0. */
f32 approxSpecialFunc(f32 x)
{
  f32 xQuad;
  f32 xSq;
  if (x == 0.0f)
  {
    return 1.0f;
  }
  if (x > 0.0f)
  {
    xSq = x * x;
    return x * D_8008EF10 + D_8008EF30 + xSq * D_8008EF18 + (xSq * x) * D_8008EF20
         + (xSq * xSq) * D_8008EF28 + ((xSq * xSq) * x) * D_8008EF38 + ((xSq * xSq) * xSq) * D_8008EF40;
  }
  x = -x;
  xSq = x * x;
  xQuad = xSq * xSq;
  return D_8008EEF8 / (x * D_8008EED8 + D_8008EEF8 + xSq * D_8008EEE0 + (xSq * x) * D_8008EEE8
         + xQuad * D_8008EEF0 + (xQuad * x) * D_8008EF00 + (xQuad * xSq) * D_8008EF08);
}
