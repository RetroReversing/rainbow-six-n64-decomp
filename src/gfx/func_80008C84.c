#include "common_local_source_940597837874.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 life;
    s16 state;
    void (*unk4)(void);
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 alpha;
    Vec3f pos;
    s32 unk2C;
    s32 unk30;
    f32 unk34;
    Vec3f vel;
} Particle;

void *raycastLevelLeaves(Vec3f *, Vec3f *, f32 *, s32);
void getSurfaceNormal(void *, Vec3f *);
extern f32 gGravity;

/* Moves a spark particle under gravity. When its path hits level geometry it is pushed off
 * the surface, state becomes 1 and life is set to 0xFF. After that the alpha fades as life drops below 0x20. */
void updateSparkParticle(Particle *p) {
    Vec3f prev;
    Vec3f normal;
    f32 hit[4];
    s32 pad;
    void *tri;

    if (p->state == 0) {
        prev.x = p->pos.x;
        prev.y = p->pos.y;
        prev.z = p->pos.z;
        p->pos.x += p->vel.x;
        p->pos.y += p->vel.y;
        p->pos.z += p->vel.z;
        p->vel.z -= gGravity;
        tri = raycastLevelLeaves(&prev, &p->pos, hit, 1);
        if (tri != NULL) {
            getSurfaceNormal(tri, &normal);
            p->pos.x = hit[0] + normal.x * 2.54;
            p->pos.y = hit[1] + normal.y * 2.54;
            p->pos.z = hit[2] + normal.z * 2.54;
            p->state = 1;
            p->life = 0xFF;
        }
    } else if (p->life < 0x20) {
        p->alpha = p->life << 3;
    }
}
