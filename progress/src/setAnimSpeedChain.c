extern void setAnimSpeed(void *, float);
void setAnimSpeedChain(void *arg0, float arg1) { void *p = arg0; while (p != 0) { setAnimSpeed(p, arg1); p = *(void **)((char *)p + 0x40); } }
