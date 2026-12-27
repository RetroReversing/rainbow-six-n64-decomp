#include "common_local_source_940597838570.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;          /* 0x00 */
    u8 pad0C[0x20];
    Vec3f rot;          /* 0x2C */
    u8 mtx[0x48];       /* 0x38 */
    s32 flags;          /* 0x80 */
    u8 pad84[0x1C];
    s32 fA0;            /* 0xA0 */
    u8 padA4[0x4];
    Vec3f scale;        /* 0xA8 */
    Vec3f min;          /* 0xB4 */
    Vec3f max;          /* 0xC0 */
} Obj;

void *allocMatrix(void);
void mtxScale(void *, f32, f32, f32);
void buildEulerMatrix(void *, f32, f32, f32);
void setMatrixTranslation(void *, f32, f32, f32);
void floatMtxToFixed(void *, void *);
s32 isBoxInView(f32 *);
void drawObjIfVisible(s32, s32);

extern Gfx *gGfxPtr;

static inline Gfx *next_gdl(void) {
    return gGfxPtr++;
}

/* Draws one object if its world-space bounding box is in view: sets the visible flag, builds its
 * transform (rotation, then translation, then scale), adds it to the display list as a matrix load,
 * and draws its parts. Otherwise clears the visible flag. */
void drawObjModel(Obj *obj) {
    f32 box[6];
    f32 z;
    void *fixedMtx;
    Gfx *gdl;

    box[0] = obj->min.x + obj->pos.x;
    box[3] = obj->max.x + obj->pos.x;
    box[1] = obj->min.y + obj->pos.y;
    box[4] = obj->max.y + obj->pos.y;
    box[2] = obj->min.z + obj->pos.z;
    z = obj->max.z; z += obj->pos.z; box[5] = z;
    if (isBoxInView(box)) {
        obj->flags |= 1;
        z = obj->rot.x; buildEulerMatrix(obj->mtx, z, obj->rot.y, obj->rot.z + 180.0f);
        setMatrixTranslation(obj->mtx, obj->pos.x, obj->pos.y, obj->pos.z);
        mtxScale(obj->mtx, obj->scale.x, obj->scale.y, obj->scale.z);
        fixedMtx = allocMatrix();
        floatMtxToFixed(obj->mtx, fixedMtx);
        gdl = next_gdl();
        gdl->w0 = 0xDA380003;
        gdl->w1 = (u32) fixedMtx - 0x80000000;
        drawObjIfVisible(obj->fA0, 0);
    } else {
        obj->flags &= ~1;
    }
}
