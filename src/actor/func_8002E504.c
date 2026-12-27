#include "common_local_source_940597838565.h"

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
    EntryA8 *mA0;
    s32 mA4;
    f32 mA8[3];
    f32 mB4[6];
    f32 mCC;
    u8 padD0[0x3C];
    f32 m10C;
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
void noopActorCallback(void);

extern char D_80063820[];
extern EntryA8 gActorEntries[];
extern char D_80083C44[];
extern char D_80083C60[];

/* Spawns a route actor for the given object entry: sets its scale and bounds, points it at its entry, and fills the two part slots with the same data from routeParam. The second argument is unused. */
Obj *spawnRouteActor(s32 entryIndex, s32 unused, s32 routeParam) {
    Data28 partData;
    Obj *actor;

    actor = allocObject(0x964, noopActorCallback);
    actor->mCC = 5.0f;
    actor->m10C = 1.0f;
    vec3fSet(actor->mA8, 0.25f, 0.25f, 0.25f);
    setBoxMin(actor->mB4, -91.44f, -91.44f, 0.0f);
    setBoxMax(actor->mB4, 91.44f, 91.44f, 213.36f);
    actor->mA0 = &gActorEntries[entryIndex];
    actor->mA4 = 0;
    setObjPartTexture(actor, 2, D_80063820);
    setObjPartTexture(actor, 3, D_80063820);
    setObjPartWord3C(actor, 2, D_80083C44);
    setObjPartWord3C(actor, 3, D_80083C60);
    initItemMatrices(&partData, routeParam);
    getObjPart(actor, 2)->m40 = partData;
    getObjPart(actor, 3)->m40 = partData;
    setObjPartAnim(actor, 2, 0x10001);
    setObjPartAnim(actor, 3, 0x10001);
    return actor;
}
