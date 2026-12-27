typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { f32 x, y; u8 pad[0x45C]; f32 prevX, prevY; } Actor;
f32 func_8000EEF0(void *, void *);
f32 sinDeg(f32);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);
Actor *func_80032C80(void *);
extern Vec4 D_800B3A70;

Vec4 *func_800340EC(Vec4 *arg0) {
    Actor *actor = func_80032C80(arg0);
    Vec4 *out;
    f32 x, y;

    if (func_8000EEF0(actor, arg0) <= 91.44) {
        out = &D_800B3A70;
        out->x = arg0->x;
        y = arg0->y;
    } else {
        f32 dx = actor->x - actor->prevX;
        f32 dy = actor->y - actor->prevY;
        f32 angle = atan2Deg(dy, dx);
        if (angle >= 0.0f) angle += 180.0f; else angle += 180.0f;
        do { while (angle > 360.0f) {
            angle -= 360.0f;
        }
        dx = cosDeg(angle) * 91.44;
        dy = sinDeg(angle) * 91.44; } while (0);
        x = actor->x + dx;
        out = &D_800B3A70;
        out->x = x;
        y = actor->y + dy;
    }
    D_800B3A70.z = 0.0f;
    D_800B3A70.w = 0.0f;
    D_800B3A70.y = y;
    return out;
}
