#include "common.h"

typedef s32 AddrWord;
f32 __cosf(f32);
typedef s32 VRALValue;
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type, reset; VRALValue value; s32 value2, value3, value4; } VRALParam;
void *allocSynParam();

/* Queues a pitch change for a voice: a VRALParam of type 7 carrying the float pitch, timed at the
 * synth clock (+0x1C) plus the owner's time offset (+0xD8). It is then sent to the owner's
 * object (+0xC) as message 3 through that object's handler. */
void alSynSetPitch(void *synth, void *voice, f32 pitch)
{
  void *ownerObj;
  VRALParam *evt;
  s32 time;

  if ((*((void **) (((char *) voice) + 8))) != NULL)
  {
    evt = allocSynParam(synth, voice);
    if (evt != NULL)
    {
      time = (s32) ((*((s32 *) (((char *) synth) + 0x1C))) + (*((s32 *) (((char *) (*((void **) (((char *) voice) + 8)))) + 0xD8))));
      evt->type = 7;
      *((f32 *) (((char *) evt) + 0xC)) = pitch;
      evt->next = NULL;
      evt->time = time;
      ownerObj = *((void **) (((char *) (*((void **) (((char *) voice) + 8)))) + 0xC));
      (*((s32 (**)(void *, s32, void *)) (((char *) ownerObj) + 8)))(ownerObj, 3, evt);
    }
  }
}
