#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 appendLinkedNode();
s32 emitPathSegment();
/* Appends a 12-byte step record (three words from the last arguments) to the path state and links it to the current node, then advances the step count. */ /* Appends a 12-byte step record (x, y, flags) to the path state and links it to the current node, then advances the step count. */ void appendPathStep(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 stepIndex;
  s32 stepBase;
  s32 sideB;
  s32 sideA;
  void *entry;
  void *owner;
  void *ownerNode;
  void *ownerNode2;
  sideA = 2;
  sideB = 1;
  if ((*((s32 *) (((char *) arg0) + 0x18))) != 0x80)
  {
    if (arg4 != 0)
    {
      emitPathSegment(arg0, *((s32 **) (((char *) (*((s32 **) (((char *) arg0) + 4)))) + 0x54)), arg1, arg3);
    }
    owner = *((s32 **) (((char *) arg0) + 4));
    ownerNode = *((s32 **) (((char *) owner) + 0x54));
    if (ownerNode != (*((s32 *) (((char *) owner) + 0x48))))
    {
      sideA = *((s32 *) (((char *) ownerNode) + 0xC));
      sideB = *((s32 *) (((char *) ownerNode) + 0x10));
    }
    stepIndex = *((s32 *) (((char *) arg0) + 0x18));
    entry = *((s32 **) (((char *) arg0) + 0x14));
    stepBase = *((s32 *) (((char *) arg0) + 0x10));
    entry = (char *) entry + (stepIndex * 0xC);
    *((s32 *) (((char *) entry) + 0)) = arg2;
    *((s32 *) (((char *) entry) + 4)) = arg3;
    *((s32 *) (((char *) entry) + 8)) = arg4;
    appendLinkedNode(*((s32 **) (((char *) arg0) + 4)), stepBase + (stepIndex * 0x34), *((s32 *) (((char *) arg1) + 0)), *((s32 *) (((char *) arg1) + 4)), 0, arg5, sideA, sideB, 0);
    *((s32 **) (((char *) (*((s32 **) (((char *) (*((s32 **) (((char *) arg0) + 4)))) + 0x54)))) + 0x28)) = entry;
    ownerNode2 = *((s32 **) (((char *) arg0) + 4));
    *((s32 **) (((char *) ownerNode2) + 0x4C)) = (void *) (*((s32 **) (((char *) ownerNode2) + 0x54)));
    *((s32 *) (((char *) arg0) + 0x18)) += 1;
  }
}

