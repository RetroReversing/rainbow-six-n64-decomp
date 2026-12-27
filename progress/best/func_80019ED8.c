typedef struct Channel {
    u8 pad0[4];
    u8 *pc;
    u8 *f08;
    s32 (*cb)(void);
    u8 *stack[4];
    s32 f20;
    s32 f24;
    s32 f28;
    s16 wait;
    u16 f2E;
    s16 sp;
    s16 loopCnt;
    s32 f34;
    s32 f38;
    u16 *f3C;
    s32 f40;
    void *f44;
    u8 pad48[4];
    void *f4C;
    u8 pad50[0x18];
    struct Channel *next;
} Channel;

typedef struct {
    u8 pad0[0x78];
    Channel *ch;
} Obj;

extern Obj *D_800C46FC;
extern s16 D_800CC978;
extern s32 D_800E0FA8;

s32 func_8000D4F8(Obj *, s16, f32, s32);
s32 func_80019798(void);
s32 func_8001989C(s32, s32);
void func_8001A688(void *, s32, s32, s32);
void func_8001A70C(void *, s32);
void func_8001A760(void *, s16);
void func_8001A7AC(void *, s16);
s32 func_8001A920(void *);
f32 func_8001A934(void *);
void func_8001B30C(void **, u16 *, void *, s32);
void func_8001B544(s32 *, u8 *, s32, s32);


void func_80019ED8(Obj *arg0) {
    Channel *ch;
    u8 *pc;
    s32 done;
    s32 rnd;
    s32 tmp;

    ch = arg0->ch;
    D_800C46FC = arg0;
    rnd = func_80019798();
    while (ch != NULL) {
        ch->f34++;
        if (ch->wait > 0) {
            ch->wait--;
        }
        if (ch->wait == 0) {
            pc = ch->pc;
            D_800E0FA8 = ch->f38;
            done = 0;
            ch->wait = 1;
            D_800CC978 = ch->f2E;
            do {
                switch (*pc) {
                case 0x14:
                    if (ch->loopCnt != 0) {
                        s16 c = ch->loopCnt - 1;
                        ch->loopCnt = c;
                        if (c == 0) {
                            pc += 8;
                        } else {
                            pc += *(s32 *)(pc + 4) + 4;
                        }
                    } else {
                        s16 c = *(s16 *)(pc + 2);
                        ch->loopCnt = c;
                        pc += *(s32 *)(pc + 4) + 4;
                        if (c < 0) {
                            ch->loopCnt = func_8001989C(1, -c);
                        }
                    }
                    break;
                case 0x0:
                    if (*(s32 *)(pc + 4) != ch->f40) {
                        ch->f40 = *(s32 *)(pc + 4);
                        func_8001B30C(&ch->f44, ch->f3C, ch->f4C, *(s32 *)(pc + 4));
                    }
                    func_8001A688(ch->f44, *(s32 *)(pc + 8), *(s32 *)(pc + 8), *(s32 *)(pc + 0xC));
                    pc += 0x10;
                    break;
                case 0x6:
                    { s32 *slot = &ch->f40;
                    if (*(s32 *)(pc + 4) != *slot) {
                        *slot = *(s32 *)(pc + 4);
                        func_8001B30C(&ch->f44, ch->f3C, ch->f4C, *(s32 *)(pc + 4));
                    }
                    func_8001B544(slot, ch->f08 + *(s32 *)(pc + 8), *(s32 *)(pc + 0xC), *(s32 *)(pc + 0x10)); }
                    pc += 0x14;
                    break;
                case 0x1:
                    func_8001A70C(ch->f44, *(s32 *)(pc + 4));
                    pc += 8;
                    break;
                case 0x2:
                    func_8001A760(ch->f44, *(s16 *)(pc + 6));
                    pc += 8;
                    break;
                case 0x3:
                    func_8001A7AC(ch->f44, *(s16 *)(pc + 6));
                    pc += 8;
                    break;
                case 0x16:
                    ch->f28 = *(s16 *)(pc + 2);
                    pc += 4;
                    break;
                case 0x42:
                    if (D_800E0FA8 == 0) goto do_jump;
                    pc += 4;
                    break;
                case 0x43:
                    if (D_800E0FA8 != 0) goto do_jump;
                    pc += 4;
                    break;
                case 0x44:
                    if (D_800E0FA8 >= 0) goto do_jump;
                    pc += 4;
                    break;
                case 0x45:
                    if (D_800E0FA8 < 0) goto do_jump;
                    pc += 4;
                    break;
                case 0x41:
                    {
                        s32 idx = rnd % *(s16 *)(pc + 2);
                        D_800E0FA8 = idx;
                        pc = pc + (idx * 4 + 4) + *(s32 *)(pc + (idx * 4 + 4));
                    }
                    break;
                case 0x40:
                    pc = pc + (D_800E0FA8 * 4 + 4) + *(s32 *)(pc + (D_800E0FA8 * 4 + 4));
                    break;
                case 0x32:
                    D_800E0FA8 = func_8001989C(0, *(s16 *)(pc + 2) - 1);
                    ch->stack[++ch->sp] = pc + (*(s16 *)(pc + 2) * 4 + 4);
                    pc = pc + (D_800E0FA8 * 4 + 4) + *(s32 *)(pc + (D_800E0FA8 * 4 + 4));
                    break;
                case 0x30:
                    ch->sp++;
                    ch->stack[ch->sp] = pc + 4;
                case 0x13:
                do_jump:
                    pc += *(s16 *)(pc + 2) + 2;
                    break;
                case 0x31:
                    { s32 sp = ch->sp;
                    ch->sp = sp - 1;
                    pc = ch->stack[sp]; }
                    break;
                case 0x60:
                    D_800E0FA8 = **(s32 **)(pc + 4);
                    pc += 8;
                    break;
                case 0x20:
                    func_8000D4F8(D_800C46FC, 0x80, 0.0f, *(s32 *)(pc + 4));
                    pc += 8;
                    break;
                case 0x12:
                    ch->f20 = *(s32 *)(pc + 4);
                    ch->f34 = 0;
                    ch->f28 = ch->f20 & 0xF000;
                    ch->f24 = ch->f20 & 0xFFFF0000;
                    pc += 8;
                    break;
                case 0x11:
                    { s16 w = *(s16 *)(pc + 2);
                    ch->wait = w;
                    if (w == 0) {
                        ch->wait = 1;
                    } }
                    pc += 4;
                    done = 1;
                    break;
                case 0x4:
                    if (*(f32 *)(pc + 4) < 0.0) {
                        if (func_8001A920(ch->f44) & 4) {
                            pc += 8;
                        } else {
                            done = 1;
                        }
                    } else if (func_8001A934(ch->f44) < *(f32 *)(pc + 4)) {
                        done = 1;
                    } else {
                        pc += 8;
                    }
                    break;
                case 0x15:
                    { s16 w = func_8001989C(*(s16 *)(pc + 4), *(s16 *)(pc + 6));
                    ch->wait = w;
                    if (w == 0) {
                        ch->wait = 1;
                    } }
                    done = 1;
                    pc += 8;
                    break;
                case 0x5:
                    pc += 8;
                    break;
                case 0x10:
                    done = 1;
                    pc += 4;
                    break;
                case 0x50:
                    { s32 (*fn)(void) = *(s32 (**)(void))(pc + 4);
                    pc += 8;
                    D_800E0FA8 = fn(); }
                    break;
                case 0x55:
                    if (*(s16 *)(pc + 2) == D_800CC978) {
                        s32 (*fn)(void) = *(s32 (**)(void))(pc + 4);
                        D_800E0FA8 = fn();
                    }
                    pc += 8;
                    break;
                case 0x51:
                    { s32 (*fn)(s32) = *(s32 (**)(s32))(pc + 4);
                    do {
                        s32 a0 = *(s32 *)(pc + 8);
                        pc += 0xC;
                        D_800E0FA8 = fn(a0);
                    } while (0); }
                    break;
                case 0x52:
                    { s32 (*fn)(s32, s32) = *(s32 (**)(s32, s32))(pc + 4);
                    s32 a0 = *(s32 *)(pc + 8);
                    s32 a1 = *(s32 *)(pc + 0xC);
                    pc += 0x10;
                    D_800E0FA8 = fn(a0, a1); }
                    break;
                case 0x53:
                    { s32 (*fn)(s32, s32, s32) = *(s32 (**)(s32, s32, s32))(pc + 4);
                    s32 a0 = *(s32 *)(pc + 8);
                    s32 a1 = *(s32 *)(pc + 0xC);
                    s32 a2 = *(s32 *)(pc + 0x10);
                    pc += 0x14;
                    D_800E0FA8 = fn(a0, a1, a2); }
                    break;
                case 0x54:
                    { s32 (*fn)(s32, s32, s32, s32) = *(s32 (**)(s32, s32, s32, s32))(pc + 4);
                    s32 a0 = *(s32 *)(pc + 8);
                    s32 a1 = *(s32 *)(pc + 0xC);
                    s32 a2 = *(s32 *)(pc + 0x10);
                    s32 a3 = *(s32 *)(pc + 0x14);
                    pc += 0x18;
                    D_800E0FA8 = fn(a0, a1, a2, a3); }
                    break;
                case 0x70:
                    ch->cb = *(s32 (**)(void))(pc + 4);
                    pc += 8;
                    break;
                case 0x71:
                    ch->cb = NULL;
                    pc += 4;
                    break;
                }
            } while (!done);
            ch->pc = pc;
        }
        if (ch->cb != NULL) {
            ch->cb();
        }
        ch = ch->next;
    }
}
