#include "common_local_source_940597838119.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;

s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flags);
void func_80011CC4(s32, void *);
void func_80011D84(s32);
void func_80015BF4(void);
void func_800160AC(void);
void func_800288C8(void);
extern s32 D_8007E2F4;
extern s32 D_8007E304;
extern s32 D_80087A38;
extern s32 D_80087A48;
extern OSMesgQueue D_800CC9F8;
extern Gfx *D_800EACAC;

void func_80015AF8(void) {
    OSMesg msg;
    Gfx *pkt;

    func_80015BF4();
    pkt = D_800EACAC++;
    pkt->w0 = 0xE9000000;
    pkt->w1 = 0;
    pkt = D_800EACAC++;
    pkt->w0 = 0xDF000000;
    pkt->w1 = 0;
    func_80011D84(4);
    func_80011CC4(1, &D_80087A38);
    while (D_8007E2F4 != 0) {
        osRecvMesg(&D_800CC9F8, &msg, 1);
        if (msg == 0) {
            D_8007E2F4--;
        }
    }
    func_800288C8();
    func_80011D84(1);
    func_80011CC4(4, &D_80087A48);
    D_8007E304 = 0;
    func_800160AC();
    D_8007E2F4++;
}
