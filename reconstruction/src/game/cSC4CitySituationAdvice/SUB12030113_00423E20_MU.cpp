//@@block 00423E20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lua_00423E20 {
    V4 V1 V1 virtual int f18(); virtual void f1c(int); V1 V1 V1 virtual void f2c(int);
    V16 V4 V4 V4 V1 V1 V1 virtual void fac(int);
    V16 V4 V4 V4 virtual char f120(int);
};
struct IV_00423E20 { int* b; int* e; int* c; char FUN_00423db0(int); };
struct Rect_00423E20 { short a; short b; short c; short d; };
struct SPt_00423E20 { short x; short y; };
struct CellL_00423E20 { void FUN_0050a2a0(); void FUN_00423430(SPt_00423E20*); };
struct TRef_00423E20 { int a0; void* vt; char* b; char pad_u1[0x10]; char done; char pad_u2[3]; void FUN_005fb9c0(Lua_00423E20*, int); void FUN_005fb730(); void FUN_005fb770(); };
char FUN_005fb550_00423E20(Lua_00423E20*, const char*, void*, int);
char FUN_005fb4e0_00423E20(Lua_00423E20*, const char*, void*, int);
char FUN_005fb630_00423E20(Lua_00423E20*, const char*, void*, int);
char FUN_005fb6a0_00423E20(Lua_00423E20*, const char*, int);
char FUN_005fbe40_00423E20(Lua_00423E20*, void*, int);
char FUN_005fc9b0_00423E20(Lua_00423E20*, const char*, void*, int);
char FUN_005fb5c0_00423E20(Lua_00423E20*, const char*, void*, int);
void FUN_0090cf63_00423E20(void*);
extern Lua_00423E20* DAT_00b43ce8_00423E20;
extern char DAT_00a80810_00423E20;
#define F_00423E20(o) ((char*)this + (o))
struct Adv_00423E20 { void UpdateSituationFields(); };
#pragma code_seg(".text$00423E20")
void Adv_00423E20::UpdateSituationFields()
{
    Lua_00423E20* L = DAT_00b43ce8_00423E20;
    if (L != 0 && *(int*)F_00423E20(0x198) != -2)
    {
        int top = L->f18();
        L->fac(*(int*)F_00423E20(0x198));
        int t = L->f18();
        int cond;
        char c1, c2, c3, c4;
        int ctype;
        float pct;
        void* pf;
        Lua_00423E20* c_107 = L;
        FUN_005fb550_00423E20(c_107, "condition", &cond, t);
        *(int*)F_00423E20(0xc4) = cond;
        FUN_005fb4e0_00423E20(c_107, "time_limit", F_00423E20(0xc8), t);
        FUN_005fb4e0_00423E20(c_107, "success_distance", F_00423E20(0xcc), t);
        FUN_005fb4e0_00423E20(c_107, "min_target_distance", F_00423E20(0xd0), t);
        FUN_005fb4e0_00423E20(c_107, "max_target_distance", F_00423E20(0xd4), t);
        FUN_005fb4e0_00423E20(c_107, "success_timeout", F_00423E20(0xd8), t);
        FUN_005fb4e0_00423E20(c_107, "delay_after_disabled", F_00423E20(0xdc), t);
        FUN_005fb4e0_00423E20(c_107, "active_radius", F_00423E20(0x114), t);
        c1 = 0;
        FUN_005fb630_00423E20(c_107, "service_mission", &c1, t);
        if (c1)
        {
            *(int*)F_00423E20(0xe0) |= 8;
        }
        c2 = 0;
        FUN_005fb630_00423E20(c_107, "use_lot_boundary", &c2, t);
        if (c2)
        {
            *(int*)F_00423E20(0xe0) |= 0x10;
        }
        c3 = 0;
        FUN_005fb630_00423E20(c_107, "mysim_mission", &c3, t);
        if (c3)
        {
            *(int*)F_00423E20(0xe0) |= 0x20;
        }
        c4 = 0;
        FUN_005fb630_00423E20(c_107, "pursuit_mission", &c4, t);
        if (c4)
        {
            *(int*)F_00423E20(0xe0) |= 0x80;
        }
        if (FUN_005fb6a0_00423E20(c_107, "evade_list", t))
        {
            if (!c4)
            {
                *(int*)F_00423E20(0xe0) |= 2;
            }
            FUN_005fbe40_00423E20(c_107, F_00423E20(0x118), -1);
            void* a_108 = F_00423E20(0x124);
            FUN_005fb4e0_00423E20(c_107, "evade_distance", a_108, t);
            FUN_005fb4e0_00423E20(c_107, "evade_timeout", F_00423E20(0x128), t);
        }
        FUN_005fb550_00423E20(c_107, "coverage_type", &ctype, t);
        *(int*)F_00423E20(0x12c) = ctype;
        switch (ctype)
        {
            case 2:
            FUN_005fb550_00423E20(c_107, "coverage_lot", F_00423E20(0x134), t);
            break;
            case 3:
            FUN_005fb550_00423E20(c_107, "coverage_network", F_00423E20(0x138), t);
            break;
            case 4:
            {
                Rect_00423E20 rc;
                IV_00423E20 v;
                rc.a = 0;
                rc.b = 0;
                rc.c = 0;
                rc.d = 0;
                *(Rect_00423E20*)F_00423E20(0x13c) = rc;
                v.b = 0;
                v.e = 0;
                v.c = 0;
                if (FUN_005fb6a0_00423E20(c_107, "coverage_rect", t))
                {
                    FUN_005fbe40_00423E20(c_107, &v, -1);
                    if ((unsigned)(v.e - v.b) < 4)
                    {
                        v.FUN_00423db0(4);
                    }
                    int* q = v.b;
                    *(short*)F_00423E20(0x13c) = (short)q[0];
                    *(short*)F_00423E20(0x13e) = (short)q[1];
                    *(short*)F_00423E20(0x140) = (short)q[2];
                    *(short*)F_00423E20(0x142) = (short)q[3];
                    pf = q;
                    goto ff;
                }
                pf = v.b;
                goto ff;
            }
            case 1:
            {
                int z;
                FUN_005fb550_00423E20(c_107, "coverage_zone", &z, t);
                *(int*)F_00423E20(0x130) = z;
            }
            break;
            case 7:
            ((CellL_00423E20*)F_00423E20(0x144))->FUN_0050a2a0();
            if (FUN_005fb6a0_00423E20(c_107, "coverage_cells", t))
            {
                TRef_00423E20 tr;
                tr.FUN_005fb9c0(c_107, -1);
                tr.FUN_005fb730();
                while (!tr.done)
                {
                    if (c_107->f120(-1))
                    {
                        IV_00423E20 w;
                        w.b = 0;
                        w.e = 0;
                        w.c = 0;
                        FUN_005fbe40_00423E20(c_107, &w, -1);
                        int* c_1865 = w.b;
                        if ((unsigned)(w.e - c_1865) >= 2)
                        {
                            SPt_00423E20 pt;
                            pt.x = (short)c_1865[0];
                            pt.y = (short)c_1865[1];
                            SPt_00423E20 c_32 = pt;
                            ((CellL_00423E20*)F_00423E20(0x144))->FUN_00423430(&pt);
                        }
                        int* c_303 = *(int* *)&w.b;
                        if (c_303)
                        {
                            FUN_0090cf63_00423E20(c_303);
                        }
                    }
                    tr.FUN_005fb770();
                }
                c_107->f2c(1);
                pf = tr.b;
                tr.vt = &DAT_00a80810_00423E20;
                ff:
                if (pf)
                {
                    FUN_0090cf63_00423E20(pf);
                }
            }
            break;
        }
        FUN_005fb550_00423E20(c_107, "coverage_cells_min", F_00423E20(0x148), t);
        FUN_005fb550_00423E20(c_107, "coverage_cells_max", F_00423E20(0x14c), t);
        FUN_005fb550_00423E20(c_107, "coverage_success_count", F_00423E20(0x150), t);
        {
            pct = 100.0f;
            FUN_005fb4e0_00423E20(c_107, "coverage_success_pct", &pct, t);
            *(float*)F_00423E20(0x154) = pct * 0.01f;
        }
        FUN_005fb550_00423E20(c_107, "evil_twin", F_00423E20(0x108), t);
        FUN_005fb550_00423E20(c_107, "reward_guid", F_00423E20(0x110), t);
        FUN_005fb4e0_00423E20(c_107, "success_aura_radius", F_00423E20(0x158), t);
        FUN_005fb4e0_00423E20(c_107, "success_aura_magnitude", F_00423E20(0x15c), t);
        FUN_005fc9b0_00423E20(c_107, "success_effect", F_00423E20(0x160), t);
        Lua_00423E20* c_2 = L;
        FUN_005fb5c0_00423E20(c_2, "success_money", F_00423E20(0x174), t);
        FUN_005fb4e0_00423E20(c_2, "failure_aura_radius", F_00423E20(0x178), t);
        FUN_005fb4e0_00423E20(c_2, "failure_aura_magnitude", F_00423E20(0x17c), t);
        FUN_005fc9b0_00423E20(c_2, "failure_effect", F_00423E20(0x180), t);
        FUN_005fb5c0_00423E20(c_2, "failure_money", F_00423E20(0x194), t);
        c_2->f1c(top);
    }
}
// submitted: wave11-b; model claude-opus-5-5
