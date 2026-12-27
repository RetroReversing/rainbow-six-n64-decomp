#include "common_local_source_940597837879.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

void *findTriBelow(s32, s32 *);
s32 fadeSurfaceMeshes(s32, void *, s32 *, f32);
s32 commitSurfaceObjs(s32);
extern s32 D_8007C600;
extern void *gCurLevel;
extern f64 D_80087330;
extern s32 D_800894C8;

typedef struct {
    char pad0[0xF];
    u8 surfaceIdx;
} FloorTri;

typedef struct {
    char pad0[0x1C];
    s32 surfaceTable;
} LevelHeader;

typedef struct {
    s16 kind;
    char pad2[0x12];
    s32 age;
    f32 t;
    char pad1C[0x3];
    s8 shade;
    Vec3f pos;
    char pad2C[0xC];
    Vec3f vel;
} Particle;

/* Advances a debris particle one frame: moves it by its velocity, ages it (capped by
   D_800894C8), and while it is in the air and above the floor, plays its bounce or
   splash effect. */
void updateDebrisParticle(void *arg0)
{
  char sp10[0x10];
  s16 temp_v1;
  s32 temp_v0_2;
  s32 temp_v1_2;
  s32 var_a0;
  u8 temp_a0;
  void *temp_v0;
  temp_v0 = findTriBelow(arg0 + 0x20, sp10);
  if (temp_v0 == NULL)
  {
    var_a0 = 0;
  }
  else
  {
    temp_a0 = ((FloorTri *) temp_v0)->surfaceIdx;
    if (temp_a0 != 0xFF)
    {
      var_a0 = ((LevelHeader *) gCurLevel)->surfaceTable + (temp_a0 * 0x60);
    }
    else
    {
      var_a0 = 0;
    }
  }
  if (var_a0 != 0)
  {
    temp_v1 = ((Particle *) arg0)->kind;
    if (temp_v1 >= 0xB)
    {
      fadeSurfaceMeshes(var_a0, arg0 + 0x20, &D_8007C600, 1219.2f);
    }
    else
      if (temp_v1 == 0xA)
    {
      commitSurfaceObjs(var_a0);
    }
  }
  ((Particle *) arg0)->pos.x = (f32) (((Particle *) arg0)->pos.x + ((Particle *) arg0)->vel.x);
  ((Particle *) arg0)->pos.y = (f32) (((Particle *) arg0)->pos.y + ((Particle *) arg0)->vel.y);
  ((Particle *) arg0)->pos.z = (f32) (((Particle *) arg0)->pos.z + ((Particle *) arg0)->vel.z);
  ((Particle *) arg0)->t = (f32) (((f64) ((Particle *) arg0)->t) + D_80087330);
  if (!(((u16) ((Particle *) arg0)->kind) & 1))
  {
    temp_v0_2 = ((Particle *) arg0)->age + 1;
    temp_v1_2 = D_800894C8 + 8;
    ((Particle *) arg0)->age = temp_v0_2;
    if (temp_v1_2 < temp_v0_2)
    {
      ((Particle *) arg0)->age = temp_v1_2;
    }
  }
  if (((Particle *) arg0)->kind < 0x10)
  {
    ((Particle *) arg0)->shade = ((Particle *) arg0)->kind << 4;
  }
}
