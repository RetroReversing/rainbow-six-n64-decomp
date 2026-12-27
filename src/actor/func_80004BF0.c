#include "common_local_source_940597837825.h"

typedef struct {
    s32 w[10];
} Data28;

typedef struct {
    u8 pad0[0x40];
    Data28 m40;
} Part;

typedef struct {
    u8 data[0xA8];
} EntryA8;

typedef struct {
    u8 pad0[0xA0];
    EntryA8 *entry;
    EntryA8 *altEntry;
    f32 scale[3];
    f32 bounds[6];
    f32 mCC;
} Obj;

void vec3fSet(f32 *, f32, f32, f32);
void setBoxMin(f32 *, f32, f32, f32);
void setBoxMax(f32 *, f32, f32, f32);
Obj *allocObject(s32, void *);
Part *getObjPart(Obj *, s32);
void setObjPartTexture(Obj *, s32, void *);
void setObjPartAnim(Obj *, s32, s32);
void setObjPartWord3C(Obj *, s32, void *);
void initItemMatrices(Data28 *, s32);
void noopMarkerUpdate(void);

extern char D_80063820[];
extern EntryA8 gActorEntries[];
extern char D_8007C470[];
extern char D_8007C48C[];

/* Spawns a small 0x104-byte marker actor from gActorEntries[entryIdx], with a 30.48-unit bounding
 * box and the given setup data, and returns it. */
Obj *spawnMarkerActor(s32 entryIdx, s32 altEntryIdx, s32 arg2) {
    Data28 data;
    Obj *obj;

    obj = allocObject(0x104, noopMarkerUpdate);
    obj->mCC = 5.0f;
    vec3fSet(obj->scale, 0.25f, 0.25f, 0.25f);
    setBoxMin(obj->bounds, -15.24f, -15.24f, 0.0f);
    setBoxMax(obj->bounds, 15.24f, 15.24f, 213.36f);
    obj->entry = &gActorEntries[entryIdx];
    obj->altEntry = &gActorEntries[altEntryIdx];
    obj->altEntry = &gActorEntries[52];
    setObjPartTexture(obj, 2, D_80063820);
    setObjPartTexture(obj, 3, D_80063820);
    setObjPartWord3C(obj, 2, D_8007C470);
    setObjPartWord3C(obj, 3, D_8007C48C);
    initItemMatrices(&data, arg2);
    getObjPart(obj, 2)->m40 = data;
    getObjPart(obj, 3)->m40 = data;
    setObjPartAnim(obj, 2, 0x10001);
    setObjPartAnim(obj, 3, 0x10001);
    return obj;
}
