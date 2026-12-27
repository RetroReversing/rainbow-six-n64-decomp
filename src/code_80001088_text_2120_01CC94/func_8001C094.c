#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
extern char *gFreeCallbackSlots;
extern char *gActiveCallbackSlots;
void func_8001C094(s32 arg0, s32 arg1) {
 char *node, *next, *head;
 node = gFreeCallbackSlots;
 if (node != NULL) {
  next = *(char **)(node + 8);
  head = gActiveCallbackSlots;
  gActiveCallbackSlots = node;
  *(s32 *)(node + 4) = arg0;
  *(s32 *)node = arg1;
  gFreeCallbackSlots = next;
  *(char **)(node + 8) = head;
 }
}
