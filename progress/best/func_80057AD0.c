typedef struct {
    u8 pad0[0x1C];
    f32 x0;
    f32 y0;
    s32 pad24;
    f32 x1;
    f32 y1;
    s32 pad30;
    f32 ox;
    f32 oy;
    f32 sx;
    f32 sy;
} View;

void func_80057AD0(View *arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4) {
    f32 cx = arg0->x0 + (arg0->x1 - arg0->x0) / 2.0f;
    f32 cy = arg0->y0 + (arg0->y1 - arg0->y0) / 2.0f;

    *arg3 = arg0->ox + ((f64)arg1 - cx) / arg0->sx;
    *arg4 = arg0->oy + -((f64)arg2 - cy) / arg0->sy;
}
