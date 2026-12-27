#include "common.h"

void *allocSynParam();
/* Queues an effects-mix change for a voice. If the voice has an owner and a parameter block can
 * be allocated, the block gets type 0x10, the mix value (low byte), a time of the synth's time
 * (+0x1C) plus the owner's +0xD8 field, and no next link. The owner's object at +0xC then gets
 * it through its handler (msg 3). */
void alSynSetFXMix(void *synth, void *voice, s32 fxMix)
{
  void *owner;
  s32 time;
  s32 panValue;
  void *param;
  void *obj;
  void *voicePtr;
  void *synthPtr;

  voicePtr = voice;
  owner = *((void **) (((char *) voicePtr) + 8));
  synthPtr = synth;
  panValue = fxMix;
  if (owner != NULL)
  {
    param = allocSynParam();
    if (param != NULL)
    {
      owner = *((void **) (((char *) voicePtr) + 8));
      time = *((s32 *) (((char *) synthPtr) + 0x1C));
      obj = *((void **) (((char *) owner) + 0xD8));
      owner = (void *) 0xC;
      *((s16 *) (((char *) param) + 8)) = 0x10;
      do
      {
        owner = (void *) (panValue & 0xFF);
        do { *((void **) (((char *) param) + 0xC)) = owner; *((s32 *) (((char *) param) + 0)) = 0; } while (0);
        time += (s32) obj;
        *((s32 *) (((char *) param) + 4)) = time;
      }
      while (0);
      owner = *((void **) (((char *) voicePtr) + 8));
      obj = *((void **) (((char *) owner) + 0xC));
      owner = *((void **) (((char *) obj) + 8));
      ((s32 (*)(void *, s32, void *)) owner)(obj, 3, param);
    }
  }
}
