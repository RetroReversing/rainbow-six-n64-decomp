#include "common_local_source_940597838151.h"

void func_80018650(f32 *, void *);
void quatMultiply(f32 *, void *, f32 *);

/* Writes arg1 relative to the orientation arg2: the conjugate of arg2 is multiplied into arg1,
 * and the result is divided by the w of the conjugate squared. */
void quatRelativeTo(f32 *out, void *arg1, void *arg2) {
    f32 quat[4];
    f32 product[4];
    f32 squared[4];

    func_80018650(quat, arg2);
    quat[0] = -quat[0];
    quat[1] = -quat[1];
    quat[2] = -quat[2];
    quatMultiply(product, arg1, quat);
    quatMultiply(squared, quat, quat);
    out[0] = product[0] / squared[3];
    out[1] = product[1] / squared[3];
    out[2] = product[2] / squared[3];
    out[3] = product[3] / squared[3];
}
