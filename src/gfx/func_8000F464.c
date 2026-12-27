#include "common_local_source_940597838023.h"

void vec3fTransformByMtx(void *, void *, void *); /* matched callee */
void vec3fAddMtxTranslation(void *, void *, void *); /* matched callee */
/* Transforms a point by a 4x4 matrix: rotates/scales by the upper 3x3, then adds the translation row. out may alias in. */ void vec3fTransformPoint(void *out, void *in, void *mtx) {
    vec3fTransformByMtx(out, in, mtx);
    vec3fAddMtxTranslation(out, out, mtx);
}
