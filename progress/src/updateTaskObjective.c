typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[4];
    f32 dur;
    u8 pad14[4];
    u8 type;
    u8 active;
    u8 f1A;
} Task;

typedef struct {
    u8 pad0[0x50];
    s32 flags;
} Sub;

typedef struct {
    u8 pad0[0x44];
    Sub *f44;
} Level;

typedef struct {
    Vec3f pos;
    u8 padC[0x2C0 - 0xC];
    u32 state;
    u8 pad2C4[0x6F8 - 0x2C4];
    f32 f6F8;
    u8 pad6FC[0x764 - 0x6FC];
    s32 f764;
    u8 pad768[0x778 - 0x768];
    s32 f778;
    u8 pad77C[0x79C - 0x77C];
    s32 f79C;
    s32 f7A0;
    u8 pad7A4[0x924 - 0x7A4];
    f32 f924;
    f32 f928;
    f32 f92C;
} Obj;

typedef struct {
    Vec3f pos;
    s32 pad;
} Vec4;

extern void func_8000D9E8(s32, s32);
extern f32 atan2Deg(f32, f32);
extern s32 func_80019B90(Obj *, s16, s32);
extern s32 func_800305C4(Obj *, f32, f32);
extern void func_800308D0(Obj *);
extern s32 func_80030E9C(Obj *, void *, f32);
extern void func_80030F14(Obj *, Vec4 *);
extern void *func_80030FE8(Obj *);
extern void func_800331C8(Obj *);
extern void func_80033290(Obj *);
extern void func_800391C8(s32);
extern s32 func_80039B6C(Obj *);
extern s32 func_80039BA0(Obj *);
extern s32 func_8003A840(void);
extern s32 func_8003B8A4(Obj *);
extern void func_8003BA00(void);
extern void func_80058C04(s32, s32);
extern void func_80058E80(s32, f32);

extern Level *gCurLevel;
extern s32 D_8008A158;
extern s32 D_8008A15C;
extern s32 D_8008A160;
extern f64 D_8008B3F8;
extern f64 D_8008B400;
extern f64 D_8008B408;
extern Task *D_800BDD78[];
extern f32 D_800E61F8;

/* Runs one step of a team's task objective (a mission task such as a pickup or a hold): moves the agent to the task, times the work, and marks the task done. Returns 1 once the task is finished. */ s32 updateTaskObjective(Obj *agent, s32 holdTask) {
    s32 taskIdx;
    s32 teamIdx;
    f32 progressRate;
    s32 hasBonus;
    Vec4 targetPos;
    Vec3f toTask;

    teamIdx = agent->f764 - 1;
    taskIdx = func_8003B8A4(agent);
    if (taskIdx == -1) {
        return 1;
    }
    if (!D_800BDD78[taskIdx]->active) {
        return 1;
    }
    switch (agent->state) {
        case 0:
            if (agent->f764 != 0) {
                if (D_800BDD78[taskIdx]->type == 1) {
                    func_80058C04(teamIdx, D_8008A160);
                    func_8000D9E8(0x2013, 5);
                } else if (D_800BDD78[taskIdx]->type == 2) {
                    func_80058C04(teamIdx, D_8008A15C);
                } else if (D_800BDD78[taskIdx]->type == 4) {
                    func_80058C04(teamIdx, D_8008A158);
                    func_8000D9E8(0x201D, 5);
                }
                agent->f778 = 1;
                agent->state = 3;
            } else {
                func_8000D9E8(0x2011, 5);
                agent->state = 1;
                targetPos.pos.x = D_800BDD78[taskIdx]->pos.x;
                targetPos.pos.y = D_800BDD78[taskIdx]->pos.y;
                targetPos.pos.z = D_800BDD78[taskIdx]->pos.z;
                targetPos.pad = 0;
                func_80030F14(agent, &targetPos);
            }
            agent->f924 = 0.0f;
            agent->f928 = D_800BDD78[taskIdx]->dur;
            break;
        case 1:
            if (!func_80030E9C(agent, func_80030FE8(agent), 91.44f)) {
                agent->f6F8 = 14.0f;
                func_800331C8(agent);
                func_800308D0(agent);
                return 0;
            }
            toTask.x = D_800BDD78[taskIdx]->pos.x - agent->pos.x;
            toTask.y = D_800BDD78[taskIdx]->pos.y - agent->pos.y;
            toTask.z = D_800BDD78[taskIdx]->pos.z - agent->pos.z;
            agent->f92C = atan2Deg(toTask.y, toTask.x);
            agent->state = 2;
        case 2:
            if (!func_800305C4(agent, agent->f92C, 270.0f)) {
                break;
            }
            agent->state = 3;
        case 3:
            if (D_800BDD78[taskIdx]->type == 1 && !func_8003A840()) {
                func_800391C8(0x400000);
            }
            func_80033290(agent);
            func_80019B90(agent, 2, 0x40015);
            agent->state = 4;
        case 4:
            if (holdTask == 0) {
                func_80058E80(teamIdx, 1.0f);
                agent->f778 = 0;
                return 1;
            }
            if (D_800BDD78[taskIdx]->type == 1) {
                progressRate = (f32)agent->f79C / D_8008B3F8;
                hasBonus = func_80039BA0(agent);
            } else {
                progressRate = (f32)agent->f7A0 / D_8008B400;
                hasBonus = func_80039B6C(agent);
            }
            if (hasBonus) {
                progressRate *= D_8008B408;
            }
            progressRate *= D_800E61F8;
            agent->f924 += progressRate;
            if (agent->f764 != 0) {
                func_80058E80(teamIdx, agent->f924 / D_800BDD78[taskIdx]->dur);
            }
            if (agent->f924 < D_800BDD78[taskIdx]->dur) {
                return 0;
            }
            agent->state = 5;
        case 5:
            if (D_800BDD78[taskIdx]->type == 1) {
                func_8003BA00();
            }
            if (D_800BDD78[taskIdx]->type == 1) {
                func_8000D9E8(0x2014, 5);
            } else if (D_800BDD78[taskIdx]->type == 2) {
                gCurLevel->f44->flags |= 0x8000;
            } else if (D_800BDD78[taskIdx]->type == 4) {
                func_8000D9E8(0x201E, 5);
            }
            D_800BDD78[taskIdx]->active = 0;
            D_800BDD78[taskIdx]->f1A = 0;
            func_80033290(agent);
            if (agent->f764 != 0) {
                func_80058E80(teamIdx, 1.0f);
                agent->f778 = 0;
            }
            agent->state = 0;
            return 1;
        default:
            agent->state = 0;
            break;
    }
    return 0;
}
