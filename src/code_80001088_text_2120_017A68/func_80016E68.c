#include "common.h"

inline static f32 inline_fn(void *arg0)
{
  return *((f32 *) (((char *) arg0) + 0));
}

inline static f32 inline_fn2(void *arg0)
{
  return *((f32 *) (((char *) arg0) + 8));
}

inline static char *inline_fn23(void *arg0)
{
  return (char *) arg0;
}

inline static f32 inline_fn234(void *arg0)
{
  return *((f32 *) (((char *) arg0) + 4));
}

s32 func_80016E68(void *arg0, void *arg1)
{
  s32 var_v0;
  var_v0 = 0;
  if ((((((!((*((f32 *) (((char *) arg1) + 0xC))) < inline_fn(arg0))) && (!((*((f32 *) (inline_fn23(arg0) + 0xC))) < (*((f32 *) (inline_fn23(arg1) + 0)))))) && (!((*((f32 *) (inline_fn23(arg1) + 0x10))) < inline_fn234(arg0)))) && ((short) (!((*((f32 *) (((char *) arg0) + 0x10))) < (*((f32 *) (4 + inline_fn23(arg1)))))))) && (!((*((f32 *) (inline_fn23(arg1) + 0x14))) < inline_fn2(arg0)))) && (!((*((f32 *) (inline_fn23(arg0) + 0x14))) < (*((f32 *) (inline_fn23(arg1) + 8))))))
  {
    var_v0 = 1;
  }
  return var_v0;
}
