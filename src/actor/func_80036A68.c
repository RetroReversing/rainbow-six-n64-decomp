#include "common_local_source_940597838692.h"

extern u8 gRenderState[];
s32 nullActorHook();
void *func_80032CC4();
void *getPlayer();
void *getActorGroupHead();
void swapActorSlots();
void transferActorState();
s32 resetActorState();
void func_80031D9C();
s32 isActorAction();
void func_8002DDBC();
s32 func_8002CE3C();
void *findActiveTeamHead();
/* Looks for a free actor in actor's group to take over its slot. Returns 1 when the slot was handed over or nothing needs doing, and 0 when there is no candidate or the wait list is full. */ s32 tryReassignActor(void *actor)
{
  void *candidate;
  s32 groupId;
  short entryCount;
  s32 idx;
  s16 *entryPtr;
  nullActorHook();
  candidate = func_80032CC4(actor);
  while ((candidate != NULL) && (!((*((s32 *) (((u8 *) candidate) + 0x758))) & 1)))
  {
    candidate = getPlayer(candidate);
  }

  if (candidate == getActorGroupHead(actor))
  {
    return 0;
  }
  if (candidate != NULL)
  {
    swapActorSlots(actor, candidate);
    transferActorState(actor, candidate);
    if (*((s32 *) (((u8 *) actor) + 0x764)) != 0)
    {
      groupId = *((s32 *) (((u8 *) actor) + 0x764));
      resetActorState(actor, groupId);
      func_80031D9C(candidate, groupId);
      func_8002DDBC(candidate);
      *((s16 *) (((u8 *) candidate) + 0x744)) = 1;
      return 1;
    }
    if (isActorAction(candidate, 0xF) != 0)
    {
      func_8002DDBC(candidate);
    }
    return 1;
  }
  if ((*((s32 *) (((u8 *) actor) + 0x764))) == 0)
  {
    return 1;
  }
  if (func_8002CE3C() != 1)
  {
    return 0;
  }
  candidate = findActiveTeamHead(actor);
  if (candidate == NULL)
  {
    return 0;
  }
  entryCount = *((s16 *) (gRenderState + 0x328E4));
  for (idx = 0; idx < entryCount; idx++)
  {
    entryPtr = ((s16 *) ((gRenderState + 0x328E4) + 2)) + idx;
    if (((*entryPtr) + 2) == (*((s32 *) (((u8 *) actor) + 0x748))))
    {
      *entryPtr = (s16) ((*((s32 *) (((u8 *) candidate) + 0x748))) - 2);
      break;
    }
  }

  groupId = *((s32 *) (((u8 *) actor) + 0x764));
  resetActorState(actor);
  func_80031D9C(candidate, groupId);
  return 1;
}
