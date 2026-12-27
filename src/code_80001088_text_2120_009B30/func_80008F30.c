#include "common_local_source_940597837879.h"

void *func_8002716C(s32, s32 *);
s32 func_80028420(s32, void *, s32 *, f32);
s32 func_8002850C(s32);
extern s32 D_8007C600;
extern void *D_8007E6A0;
extern f64 D_80087330;
extern s32 D_800894C8;
typedef struct 
{
  char pad0[0xF];
  u8 mF;
} Rec_func_80008F30_temp_v0;
typedef struct 
{
  char pad0[0x1C];
  s32 m1C;
} Rec_func_80008F30_D_8007E6A0;
typedef struct 
{
  s16 m0;
  char pad2[0x12];
  s32 m14;
  f32 m18;
  char pad1C[0x3];
  s8 m1F;
  f32 m20;
  f32 m24;
  f32 m28;
  char pad2C[0xC];
  f32 m38;
  f32 m3C;
  f32 m40;
} Rec_func_80008F30_arg0;
void func_80008F30(void *arg0)
{
  char sp10[0x10];
  s16 temp_v1;
  s32 temp_v0_2;
  s32 temp_v1_2;
  s32 var_a0;
  u8 temp_a0;
  void *temp_v0;
  temp_v0 = func_8002716C(arg0 + 0x20, sp10);
  if (temp_v0 == NULL)
  {
    var_a0 = 0;
  }
  else
  {
    temp_a0 = ((Rec_func_80008F30_temp_v0 *) temp_v0)->mF;
    if (temp_a0 != 0xFF)
    {
      var_a0 = ((Rec_func_80008F30_D_8007E6A0 *) D_8007E6A0)->m1C + (temp_a0 * 0x60);
    }
    else
    {
      var_a0 = 0;
    }
  }
  if (var_a0 != 0)
  {
    temp_v1 = ((Rec_func_80008F30_arg0 *) arg0)->m0;
    if (temp_v1 >= 0xB)
    {
      func_80028420(var_a0, arg0 + 0x20, &D_8007C600, 1219.2f);
    }
    else
      if (temp_v1 == 0xA)
    {
      func_8002850C(var_a0);
    }
  }
  ((Rec_func_80008F30_arg0 *) arg0)->m20 = (f32) (((Rec_func_80008F30_arg0 *) arg0)->m20 + ((Rec_func_80008F30_arg0 *) arg0)->m38);
  ((Rec_func_80008F30_arg0 *) arg0)->m24 = (f32) (((Rec_func_80008F30_arg0 *) arg0)->m24 + ((Rec_func_80008F30_arg0 *) arg0)->m3C);
  ((Rec_func_80008F30_arg0 *) arg0)->m28 = (f32) (((Rec_func_80008F30_arg0 *) arg0)->m28 + ((Rec_func_80008F30_arg0 *) arg0)->m40);
  ((Rec_func_80008F30_arg0 *) arg0)->m18 = (f32) (((f64) ((Rec_func_80008F30_arg0 *) arg0)->m18) + D_80087330);
  if (!(((u16) ((Rec_func_80008F30_arg0 *) arg0)->m0) & 1))
  {
    temp_v0_2 = ((Rec_func_80008F30_arg0 *) arg0)->m14 + 1;
    temp_v1_2 = D_800894C8 + 8;
    ((Rec_func_80008F30_arg0 *) arg0)->m14 = temp_v0_2;
    if (temp_v1_2 < temp_v0_2)
    {
      ((Rec_func_80008F30_arg0 *) arg0)->m14 = temp_v1_2;
    }
  }
  if (((Rec_func_80008F30_arg0 *) arg0)->m0 < 0x10)
  {
    ((Rec_func_80008F30_arg0 *) arg0)->m1F = ((Rec_func_80008F30_arg0 *) arg0)->m0 << 4;
  }
}
