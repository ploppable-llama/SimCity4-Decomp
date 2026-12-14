// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MyStreetSim_00a85d20_VT {        // vtable 00a85d20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AttachAutomaton(int);   // +0xc
    virtual int DetachAutomaton();   // +0x10
    virtual int CreateMyStreetSimTool();   // +0x14
};
struct cSC4MyStreetSim_00a85e78_VT {        // vtable 00a85e78, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetPersonalName();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
// ---- end generated types ----
//@@block 0043D6C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define GZGRID(N, R) struct N { V16 V1 V1 V1 virtual void v4c(int, int, int*, int*); V1 V1 virtual R v58(int, int); };
GZGRID(GridU8, unsigned char)
GZGRID(GridS8, signed char)
GZGRID(GridS16, short)
GZGRID(GridF, float)
struct TUnk { V1 V1 virtual void Release(); };
struct THolder { V4 V1 V1 virtual void* v18(unsigned long, void*); V1 V1 V1 V4 V4 V4 virtual char v58(unsigned long); };
struct TOcc { V1 V1 virtual void Release(); virtual THolder* v0c(); V1 virtual unsigned long v14(); V4 V1 V1 virtual const char* v30(); };
struct TTraffic { V4 V4 V1 V1 virtual GridU8* v28(); V4 V4 V4 V1 virtual float v60(int, int, int); };
struct TRefF { GridF* p; __forceinline ~TRefF() { if (p != 0) ((TUnk*)p)->Release(); } };
struct TPoll { V4 V1 virtual GridS16* v14(int); V4 V4 V4 V1 V1 V1 virtual void v54(TRefF*, int, int); virtual void v58(TRefF*, int, int); };
struct TCrime { V4 V1 virtual GridU8* v14(); };
struct TMayor { V4 V4 V4 virtual GridS8* v30(); };
struct TBudget { V16 V16 V16 V1 V1 V1 virtual void vcc(void*); };
struct TDisaster { V16 virtual int v40(); virtual void v44(int, TOcc**, int*, int*); };
struct TLot { V16 V16 V1 V1 V1 virtual int v8c(); V4 V1 virtual int va4(); V4 V1 V1 virtual TOcc* vc0(); };
struct TNode { TNode* next; TNode* prev; TLot* val; };
void* __cdecl GZ_OpNew(unsigned);
void __cdecl GZ_OpDel(void*);
struct TList {
    TNode* head;
    unsigned char clear();
    __forceinline TList() { head = 0; TNode* n = (TNode*)GZ_OpNew(12); n->next = n; n->prev = n; head = n; }
    __forceinline ~TList() { clear(); if (head != 0) GZ_OpDel(head); }
};
struct TLotMgr { virtual void QI(unsigned long, void*); V4 V1 V1 virtual void v1c(TList*, int, int, int, int, int); };
struct TMgrRef { TLotMgr* p; __forceinline ~TMgrRef() { if (p != 0) ((TUnk*)p)->Release(); } };
struct TOccRef { TOcc* p; void assign(TOcc*); __forceinline ~TOccRef() { if (p != 0) p->Release(); } };
struct TOccur { TOcc* p; __forceinline ~TOccur() { if (p != 0) p->Release(); } };
struct TTbl { V4 V4 V1 V1 V1 virtual void v2c(int); V16 V1 V1 V1 virtual void v7c(double); V1 virtual void v84(const char*); V4 V4 V1 virtual void vac(int); V1 V1 virtual void vb8(int); };
struct TOwner { V4 V1 virtual TOcc* v14(); };
struct cLocation {
    TOcc* occ; unsigned cx; int cz; int x; long z; int pad[5];
    cLocation();
    char SetByOccupant(TOcc*);
    __forceinline ~cLocation() { if (occ != 0) occ->Release(); }
};
struct GZStr { GZStr* init(const char*); };
void* __cdecl GZ_New14(unsigned);
void __fastcall SetTableNumber(const char* name, TTbl* t, int v);
void __fastcall SetTableString(const char* name, TTbl* t, const void* s);
struct TBuf { int a[7]; float f; };
extern TDisaster* g_b43d3c;
extern TMayor* g_b43d60;
extern TBudget* g_b43d64;
extern TCrime* g_b43d70;
extern TPoll* g_b43d9c;
extern TPoll* g_b43da4;
extern TTraffic* g_b43da8;
extern TUnk* g_b43db0;
struct cSC4MyStreetSim {
    char pad0[0xf8];
    TOwner* m_f8; char pad1[0x164 - 0xfc];
    int m_164; char pad2[0x1f0 - 0x168];
    TTbl* m_table; char pad3[0x240 - 0x1f4];
    int m_240; char pad4[0x2bc - 0x244];
    int m_2bc; const char* m_2c0;
    void update_trip_variables();
};
#pragma code_seg(".text$0043D6C0")
void cSC4MyStreetSim::update_trip_variables()
{
    if (m_table == 0)
    {
        return;
    }
    TTbl* c_320 = m_table;
    c_320->vac(m_164);
    cLocation loc;
    loc.SetByOccupant(m_f8->v14());
    TPoll* eqhq = g_b43da4;
    TMayor* mayor = g_b43d60;
    TCrime* crime = g_b43d70;
    int z = loc.z;
    TTraffic* traffic = g_b43da8;
    TPoll* poll = g_b43d9c;
    int h = m_240 / 2;
    int x = loc.x;
    int r0 = x - h;
    int r1 = z - h;
    int r2 = h + x;
    int r3 = h + z;
    if (traffic == 0 || poll == 0 || crime == 0)
    {
        return;
    }
    int a, b;
    {
        GridU8* g = traffic->v28();
        int* a_188 = &b;
        g->v4c(loc.cx, loc.cz, &a, a_188);
        int a_143 = g->v58(a, b);
        SetTableNumber("trip_traffic_congestion", m_table, a_143);
    }
    SetTableNumber("trip_time_ratio", m_table, (int)traffic->v60(loc.x, loc.z, m_2bc));
    SetTableNumber("trip_wait_length", m_table, 0);
    {
        GridS16* g = poll->v14(0);
        g->v4c(loc.cx, loc.cz, &a, &b);
        int a_61 = g->v58(a, b);
        SetTableNumber("trip_pollution_air", m_table, a_61);
    }
    {
        GridS16* g = poll->v14(1);
        g->v4c(loc.cx, loc.cz, &a, &b);
        int a_163 = g->v58(a, b);
        SetTableNumber("trip_pollution_water", m_table, a_163);
    }
    {
        GridS16* g = poll->v14(2);
        g->v4c(loc.cx, loc.cz, &a, &b);
        SetTableNumber("trip_pollution_garbage", m_table, g->v58(a, b));
    }
    {
        GridU8* g = crime->v14();
        g->v4c(loc.cx, loc.cz, &a, &b);
        SetTableNumber("trip_crime", m_table, g->v58(a, b));
    }
    {
        GridS8* g = mayor->v30();
        g->v4c(loc.cx, loc.cz, &a, &b);
        SetTableNumber("trip_mayor_rating", m_table, (g->v58(a, b)));
    }
    TRefF eq;
    eq.p = 0;
    eqhq->v54(&eq, 0, 0);
    eq.p->v4c(loc.cx, loc.cz, &a, &b);
    SetTableNumber("trip_eq", m_table, (int)eq.p->v58(a, b));
    TRefF hq;
    hq.p = 0;
    eqhq->v58(&hq, 0, 0);
    hq.p->v4c(loc.cx, loc.cz, &a, &b);
    SetTableNumber("trip_hq", m_table, (int)hq.p->v58(a, b));
    TMgrRef mgr;
    mgr.p = 0;
    ((TLotMgr*)g_b43db0)->QI(0x681905bd, &mgr);
    TList list;
    mgr.p->v1c(&list, r0, r1, r2, r3, 0);
    TOcc* lm = 0;
    int d1 = 0, d2 = 0, d3 = 0, wh = 0, wl = 0, wm = 0, count = 0;
    TOccRef lmRef;
    lmRef.p = lm;
    TNode* head = list.head;
    if (head->next != head)
    {
        do
        {
            TLot* lot = head->prev->val;
            TOcc* occ = lot->vc0();
            if (occ != 0)
            {
                count++;
                int d = lot->v8c();
                if (d >= 4)
                {
                    d3++;
                }
                else
                {
                    if (d < 3)
                    {
                        if (d >= 2)
                        {
                            d1++;
                        }
                    }
                    else
                    {
                        d2++;
                    }
                }
                int w = lot->va4();
                if (w >= 3)
                {
                    wh++;
                }
                else
                {
                    if (w >= 2)
                    {
                        wm++;
                    }
                    else
                    {
                        if (w >= 1)
                        {
                            wl++;
                        }
                    }
                }
                if (occ->v0c()->v58(0x150a) && lm == 0)
                {
                    lmRef.assign(occ);
                    lm = lmRef.p;
                }
            }
            TNode* n = list.head->prev;
            TNode* nx = n->next;
            TNode* pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            TLot* c_246 = n->val;
            if (c_246 != 0)
            {
                ((TUnk*)c_246)->Release();
            }
            GZ_OpDel(n);
            head = list.head;
        }
        while (head->next != head);
    }
    float scale = (float)(1.0f / ((double)count + 0.0001f));
    SetTableNumber("trip_distress1_p", m_table, (int)((float)d1 * scale * 100.0f));
    TTbl* c_1 = m_table;
    SetTableNumber("trip_distress2_p", c_1, (int)((float)d2 * scale * 100.0f));
    SetTableNumber("trip_distress3_p", c_1, (int)((float)d3 * scale * 100.0f));
    SetTableNumber("trip_wealth_low_p", c_1, (int)((float)wl * scale * 100.0f));
    TTbl* c_30 = c_1;
    SetTableNumber("trip_wealth_med_p", c_30, (int)((float)wm * scale * 100.0f));
    SetTableNumber("trip_wealth_high_p", c_30, (int)((float)wh * scale * 100.0f));
    SetTableNumber("trip_landmark_nearby", c_30, lm != 0);
    if (lm != 0)
    {
        GZStr* mem = (GZStr*)GZ_New14(0x14);
        TBuf buf;
        GZStr* s;
        if (mem != 0)
        {
            s = mem->init(lm->v30());
        }
        else
        {
            s = 0;
        }
        SetTableString("trip_landmark_name", c_30, s);
        buf.f = 0.0f;
        TBudget* c_370 = g_b43d64;
        c_370->vcc(lmRef.p->v0c()->v18(0xaa59670c, &buf));
        SetTableNumber("trip_landmark_funding_p", c_30, (int)(buf.f * 100.0f));
    }
    else
    {
        SetTableString("trip_landmark_name", c_30, m_2c0);
        SetTableNumber("trip_landmark_funding_p", c_30, 0);
    }
    TDisaster* dis = g_b43d3c;
    long n = dis->v40();
    char fire = 0, riot = 0, any = 0;
    if (n > 0)
    {
        for (int i = 0; i < n; i++)
        {
            TOccur o;
            int dx, dz;
            o.p = 0;
            dis->v44(i, &o.p, &dx, &dz);
            if (dx >= r0 && dz >= r1 && dx <= r2 && dz <= r3)
            {
                any = 1;
                if (!riot)
                {
                    riot = o.p->v14() == 0xca380b06;
                }
                if (!fire)
                {
                    fire = o.p->v14() == 0x621cda33;
                }
            }
            if (any)
            {
                if (fire && riot)
                {
                    break;
                }
            }
        }
    }
    TTbl* c_106 = c_30;
    TTbl* t = c_106;
    t->v84("trip_fire_nearby");
    t->v7c((double)(fire != 0));
    t->vb8(-3);
    t = c_30;
    t->v84("trip_riot_nearby");
    t->v7c((double)(riot != 0));
    t->vb8(-3);
    t = c_30;
    t->v84("trip_any_disaster_nearby");
    t->v7c((double)(any != 0));
    t->vb8(-3);
    c_30->v2c(1);
}
#pragma code_seg()















// submitted: noratheexplora
// fixes-bug: best draft calls budget vtable slot 48 (+0xc0) instead of 51 (+0xcc), passes an uninitialised TBuf to v18 and reads its f while the zeroed buf is unused, calls the crime grid v58 before v4c (stale cell), writes m_240/2 back into the member, and uses volatile copies; all fixed
// improves: 0043D6C0
