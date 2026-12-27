#include "common_local_source_940597838085.h"

void scaleMatrixAxes(void *, f32, f32, f32);
f32 func_80012BD0(f32);
f32 atan2Deg(f32, f32);

typedef struct {
    u8 pad0[0x10];
    s16 vp_s0;
    s16 vp_s1;
    s16 vp_s2;
    s16 pad16;
    s16 vp_t0;
    s16 vp_t1;
    s16 vp_t2;
    s16 pad1E;
    f32 x0;
    f32 y0;
    f32 pad28;
    f32 x1;
    f32 y1;
    u8 pad34[0x20];
    f32 m[4][4];
    s16 scale;
    s16 pad96;
    f32 aspectScale;
    f32 near;
    f32 far;
    f32 zoom;
} Cam;

/* Builds the camera's viewport and perspective matrix from its zoom, aspect and near/far planes, then scales the matrix to unit size. */ void updateCameraProjection(Cam *cam) {
    f32 halfWidth;
    f32 w;
    f32 h;
    f32 x0;
    f32 y0;
    f32 aspect;
    f32 fov;
    f32 near;
    f32 far;
    f32 top;
    f32 bottom;
    f32 right;
    f32 left;
    f32 m00;
    f32 m11;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m32;
    f32 depth;
    f32 invScale;
    f32 a;
    f32 b;
    f32 c;
    f32 maxScale;

    halfWidth = (15.0 / cam->zoom) * 160.0;
    x0 = cam->x0;
    y0 = cam->y0;
    w = cam->x1 - x0;
    h = cam->y1 - y0;
    cam->vp_s2 = 0x1FF;
    cam->vp_t2 = 0x1FF;
    aspect = cam->aspectScale * (w / h);
    cam->vp_s0 = (s16)(2.0f * w);
    cam->vp_s1 = (s16)(2.0f * h);
    cam->vp_t0 = (s16)(2.0f * (x0 + (x0 + w)));
    cam->vp_t1 = (s16)(2.0f * (y0 + (y0 + h)));
    if (aspect < 0.01) {
        fov = 3.0f;
    } else {
        fov = 2.0 * atan2Deg(func_80012BD0((f32)(halfWidth / 2.0)), aspect);
    }
    near = cam->near;
    far = cam->far;
    top = func_80012BD0((f32)(fov / 2.0)) * near;
    right = top * aspect;
    left = -right;
    m00 = ((f64)near * -2.0) / (f64)(right - left);
    bottom = -top;
    m11 = (f64)near / (f64)(top - bottom);
    m21 = (top + bottom) / (top - bottom);
    m20 = (right + left) / (right - left);
    depth = far - near;
    m22 = -((far + near) / depth);
    m32 = (far * -2.0f * near) / depth;
    cam->m[3][3] = 0.0f;
    cam->m[0][0] = m00;
    cam->m[0][1] = 0.0f;
    cam->m[0][2] = 0.0f;
    cam->m[0][3] = 0.0f;
    cam->m[1][0] = 0.0f;
    cam->m[1][2] = 0.0f;
    cam->m[1][3] = 0.0f;
    cam->m[3][0] = 0.0f;
    cam->m[3][1] = 0.0f;
    cam->m[2][3] = -1.0f;
    cam->m[2][1] = m21;
    cam->m[2][0] = m20;
    cam->m[2][2] = m22;
    cam->m[1][1] = m11;
    cam->m[3][2] = m32;
    a = cam->m[0][0];
    if (a < cam->m[3][3]) {
        a = -a;
    }
    b = cam->m[1][1];
    if (b < cam->m[3][3]) {
        b = -b;
    }
    c = cam->m[2][2];
    if (c < cam->m[3][3]) {
        c = -c;
    }
    maxScale = (b < a) ? a : b;
    if (maxScale < c) {
        maxScale = c;
    }
    invScale = 1.0 / maxScale;
    scaleMatrixAxes(cam->m, invScale, invScale, invScale);
    {
        f32 k = 16.0f;
        k *= maxScale;
        cam->scale = (u16)k;
    }
}
