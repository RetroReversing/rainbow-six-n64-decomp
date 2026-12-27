typedef struct {
    u8 pad0[0x8];
    f32 z;
    u8 padC[0x73C];
    s32 id;
    u8 pad74C[0xC];
    s32 flags;
    u8 pad75C[0x8];
    s32 m764;
    u8 pad768[0x1BC];
    f32 timer;
} Obj;

s32 func_8002DAD0(void *);
f32 func_8000EEA0(void *, void *);
s32 isActorAction(void *, s32);
void func_80034500(void *);
void func_8003D8D0(s32);

extern s32 gActorCount;
extern Obj *gActorList[];
extern f32 D_800E61F8;
void func_8003DC98(Obj *arg0) {
    s32 i;
    s32 best;

    arg0->timer += D_800E61F8;
    best = -1;
    if (!(arg0->timer < 60.0f)) {
        for (i = 0; i < gActorCount; i++) {
            if (func_8002DAD0(gActorList[i]) != 0) {
                Obj *o = gActorList[i];
                if ((o->flags & 1) && !(o->z > arg0->z + 182.88) && !(1524.0 < func_8000EEA0(arg0, o)) && (isActorAction(gActorList[i], 0x2E) == 0)) {
                    Obj *hit = gActorList[i];
                    best = hit->id;
                    if (hit->m764 != 0) {
                        func_80034500(hit);
                    }
                }
            }
        }
        if (best != -1) {
            func_8003D8D0(best);
        }
    }
}
