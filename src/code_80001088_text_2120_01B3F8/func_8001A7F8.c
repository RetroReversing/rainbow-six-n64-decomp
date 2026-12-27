#include "common.h"

/* identical to func_8001A70C (matched), with its names changed by decompdecomp */
extern void func_8001A84C(void *, float);
void animAdvanceChain(void *arg0, float arg1) { void *p = arg0; while (p != 0) { func_8001A84C(p, arg1); p = *(void **)((char *)p + 0x40); } }
