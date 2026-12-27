#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Quat;

f32 quatDot(void *, void *);
extern f64 D_80087B20;

/* Blends quaternion from toward to by t (0 to 1) into out. If from and to lie in opposite
 * hemispheres, to is negated first so the blend takes the short way round. The result is not normalized. */
void lerpQuat(Quat *out, Quat *from, Quat *to, f32 t) {
    f32 target[4];
    f32 temp_f2;

    if ((f64) quatDot(from, to) < 0.0) {
        target[0] = -to->x;
        target[1] = -to->y;
        target[2] = -to->z;
        target[3] = -to->w;
    } else {
        target[0] = to->x;
        target[1] = to->y;
        target[2] = to->z;
        target[3] = to->w;
    }
    temp_f2 = (f32) (D_80087B20 - (f64) t);
    out->x = (f32) ((temp_f2 * from->x) + (t * target[0]));
    out->y = (f32) ((temp_f2 * from->y) + (t * target[1]));
    out->z = (f32) ((temp_f2 * from->z) + (t * target[2]));
    out->w = (f32) ((temp_f2 * from->w) + (t * target[3]));
}
