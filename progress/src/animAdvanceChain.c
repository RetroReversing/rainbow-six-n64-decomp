/* identical to setAnimSpeedChain (matched), with its names changed by decompdecomp */
extern void animUpdate(void *, float);
void animAdvanceChain(void *arg0, float arg1) { void *p = arg0; while (p != 0) { animUpdate(p, arg1); p = *(void **)((char *)p + 0x40); } }
