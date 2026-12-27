extern s32 gBoneMtxDepth;

/* Pops the top bone matrix off the stack. */
void popBoneMtx(void) {
    gBoneMtxDepth -= 1;
}
