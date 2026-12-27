#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern char *D_800EACD8;
extern char *D_800C47F8;
void func_8001C094(s32 arg0, s32 arg1) {
 char *node, *next, *head;
 node = D_800EACD8;
 if (node != NULL) {
  next = *(char **)(node + 8);
  head = D_800C47F8;
  D_800C47F8 = node;
  *(s32 *)(node + 4) = arg0;
  *(s32 *)node = arg1;
  D_800EACD8 = next;
  *(char **)(node + 8) = head;
 }
}
