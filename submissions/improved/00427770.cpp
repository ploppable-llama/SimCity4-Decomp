//@@block 00427770
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4MySim_00a851a4_VT {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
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
struct cISC4MySim_VT {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence();   // +0x14
    virtual int ChangeResidence(int);   // +0x18
    virtual int slot7(int, int, int);   // +0x1c
    virtual int ChangeJob(int);   // +0x20
    virtual int DeleteFromGame();   // +0x24
    virtual int AsBool();   // +0x28
    virtual int GetLua();   // +0x2c
    virtual int GetEngine();   // +0x30
    virtual int SetResidence(int);   // +0x34
    virtual int GetLocation(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int GetMonthlyConsumption();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetCurrentLocation();   // +0x54
    virtual int GetVisualTimeMode();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int GetJobTitle(int, int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int GetHQAsText(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence();   // +0x80
    virtual int slot33();   // +0x84
    virtual int ShowLocation();   // +0x88
    virtual int HideLocation();   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37();   // +0x94
    virtual int LeaveForWork();   // +0x98
    virtual int ReturnHome();   // +0x9c
    virtual int AnnounceMoveIn();   // +0xa0
    virtual int DoScriptCommand(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int DoBuildingChanged(int);   // +0xac
    virtual int DoBuildingRemoved(int, int);   // +0xb0
    virtual int slot45(int, int);   // +0xb4
    virtual int slot46(int, int);   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int DoDisaster(int, int, int);   // +0xc0
    virtual int slot49(int, int);   // +0xc4
    virtual int slot50(int);   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int slot52(int, int);   // +0xd0
    virtual int slot53(int, int);   // +0xd4
    virtual int slot54();   // +0xd8
    virtual int GetCurrentScreenLocationXY(int, int);   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57(int);   // +0xe4
    virtual int slot58(int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int slot61();   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64();   // +0x100
    virtual int slot65();   // +0x104
    virtual int slot66();   // +0x108
    virtual int CreateDispatchTool();   // +0x10c
    virtual int ActivateLuaContext();   // +0x110
};
// ---- end generated types ----
namespace gm532 {
#define V1(a) virtual void a();
#define V2(a) V1(a##0) V1(a##1)
#define V4(a) V2(a##0) V2(a##1)
#define V8(a) V4(a##0) V4(a##1)
#define V16(a) V8(a##0) V8(a##1)
#define REL(p) if (p) ((Unk*)(p))->Release()

struct Unk { virtual int QI(unsigned, void**); virtual int AddRef(); virtual int Release(); };
struct ARef { void* p; void** AsPP(); void Assign(void*); };
struct Table {
    V4(a) V2(b) virtual int Begin(); virtual void End(int);
    V16(c) V4(d) V2(e) V1(f) virtual void PushNumber(double); V1(g) virtual void PushString(const char*);
    V8(h) V1(i) virtual void SlotAC(int); V2(j) virtual void Pop(int);
};
struct Sub {
    V16(a) V4(b) virtual char Slot50();
    V16(c) V2(d) V1(e) virtual void SlotA0();
};
struct Msg { V16(a) V2(b) virtual void Slot48(unsigned __int64 v); };
struct M248 { V8(a) V2(b) V1(c) virtual void Slot2C(int); };
template<class R> struct Map : Unk {
    V16(a) virtual void Cell(int, int, int*, int*); V2(b) virtual R Get(int, int);
};
struct GTraffic {
    V8(a) V2(b) virtual Map<unsigned char>* Slot28();
    V8(c) V4(d) V1(e) virtual float Slot60(int, int, int);
};
struct GPoll { V4(a) V1(b) virtual Map<short>* Slot14(int); };
struct GCrime { V4(a) V1(b) virtual Map<unsigned char>* Slot14(); };
struct GMayor { V8(a) V4(b) virtual Map<char>* Slot30(); };
struct GEnv { V16(a) V4(b) V1(c) virtual void Slot54(void**, int, int); virtual void Slot58(void**, int, int); };
struct Prop {
    V4(a) V2(b) virtual int Slot18(unsigned, void*);
    V8(c) V4(d) V2(e) V1(f) virtual char Slot58(int);
};
struct Building : Unk { virtual Prop* SlotC(); V8(a) virtual int Slot30(); };
struct Lot {
    V16(a) V16(b) V2(c) V1(d) virtual int Slot8C();
    V4(e) V1(f) virtual int SlotA4();
    V4(g) V2(h) virtual Building* SlotC0();
};
struct Node { Node* next; Node* prev; Unk* val; };
struct TList { Node* head; void Init(char*); void Clear(); };
struct OccMgr : Unk { V4(a) virtual void Slot1C(TList*, int, int, int, int, int); };
struct GBudget { V16(a) V16(b) V16(c) V2(d) V1(e) virtual void SlotCC(int); };
struct Dis : Unk { V2(a) virtual unsigned Slot14(); };
struct GDis { V16(a) virtual int Slot40(); virtual void Slot44(int, void**, int*, int*); };
struct Occ : Unk {};
struct Loc {
    Occ* occ; int a, b, x, z; int pad[3];
    void Init(Loc*); void SetCell(int, int); char Equals(Loc*);
};
struct Rect { int l, t, r, b; char Contains(int, int); };
struct Info { int pad[9]; int pct; };
struct Str { Str* Ctor(int); Str* Ctor0(); };
// The originals take the table in esi and the name in ecx/eax; the name is `this` here.
struct Name {
    void SetNum(int, Table*); void SetNumB(Table*, int);
    void SetOcc(Occ*, Table*); void SetOccB(Table*, Occ*);
    void SetStr(Str*, Table*);
};

struct Ref425 { virtual void QI(); virtual void AddRef(); virtual void Release(); V4(a) virtual void Apply(int); };
struct Fac425 { V1(a) V1(b) V1(c) virtual void Create(unsigned, unsigned, Ref425 **); };
struct Res425 { V16(a) V4(b) V1(c) V1(d) virtual int Get(int); };
struct Tab425 {
    V4(a) V4(b) V1(c) V1(d) V1(e) virtual void F11(int);
    V4(f) V4(g) V4(h) V1(i) V1(j) V1(k) virtual int F27(int); virtual Ref425 *F28(int);
    V4(l) virtual void F33(const char*); V1(m) virtual void F35(Ref425 *, int);
    V1(n) V1(o) V1(p) virtual void F39(int);
    V4(q) V1(r) V1(s) V1(t) virtual void F47(int);
};
extern Res425 *DAT_00b43d34;
Fac425 *FUN_0090ddf1();
struct LuaH {
    V16(a) V8(b) V4(c) V2(d) V1(e) virtual void PushNumber(double);
    V1(f) virtual void PushString(const char*);
    V8(g) V4(h) virtual void SetTable(int);
    V16(j) V4(k) V2(l) virtual void PushObj(Str*, int);
};
struct SH { V16(a) V4(b) V2(c) virtual int F58(int); };
struct FW { V16(a) V16(b) V16(c) V16(d) V16(e) V1(f) virtual SH* F144(); };
extern FW* DAT_00b43cec;
struct StrU { virtual void QI(); virtual void AddRef(); };
static __declspec(noinline) void SetTableNumber(const char* k, Table* T, int v)
{
    LuaH* L = (LuaH*)T;
    L->PushString(k);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
__forceinline void SetNumIn(const char* k, Table* T, int v)
{
    LuaH* L = (LuaH*)T;
    L->PushString(k);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
static __declspec(noinline) void SetTableOcc(const char* x, Table* T, Occ* subj)
{
    Tab425* t = (Tab425*)T;
    t->F33(x);
    Ref425 *p = 0;
    t->F39(-2);
    if (t->F27(-1) == 0)
    {
        t->F33(x);
        Fac425 *f = FUN_0090ddf1();
        if (p)
        {
            Ref425 *o = p;
            p = 0;
            o->Release();
        }
        f->Create(0x6a26d049, 0x6a26d050, &p);
        p->AddRef();
        t->F35(p, DAT_00b43d34->Get(0));
        t->F47(-4);
    }
    else
    {
        Ref425 *q = t->F28(-1);
        if (q != p)
        {
            Ref425 *o = p;
            if (q)
            {
                q->AddRef();
            }
            p = q;
            if (o)
            {
                o->Release();
            }
        }
    }
    t->F11(1);
    if (p)
    {
        p->Apply((int)subj);
    }
    if (p)
    {
        p->Release();
    }
}
static __declspec(noinline) void SetTableStr(const char* k, Table* T, Str* s)
{
    LuaH* L = (LuaH*)T;
    L->PushString(k);
    ((StrU*)s)->AddRef();
    L->PushObj(s, DAT_00b43cec->F144()->F58(1));
    L->SetTable(-3);
}
struct Dispatch {
    Loc* DefaultDest(); Loc* GetLocation(); Loc* Commute(); Loc* Dest();
    int GetState(); int GetMode(); char CheckFlags(int); int GetWait();
};
struct Timer { void Restart(); };

extern GMayor* gMayor;     // b43d60
extern GBudget* gBudget;   // b43d64
extern GCrime* gCrime;     // b43d70
extern GPoll* gPoll;       // b43d9c
extern GEnv* gEnv;         // b43da4
extern GTraffic* gTraffic; // b43da8
extern Unk* gOccQuery;     // b43db0
extern GDis* gDisasters;   // b43d3c
char __cdecl SC4PostMessage2(unsigned, int, int, int, int, void*);
void* __cdecl OpNew(unsigned);
void __cdecl OpDel(void*);

struct MySim {
    int pad0[2];
    Msg msg;                    // 8
    int pad1[(0xb8 - 0xc) / 4];
    Sub sub;                    // b8
    int pad2;
    int state;                  // c0
    int pad3[(0x164 - 0xc4) / 4];
    int id;                     // 164
    int pad4[(0x1f0 - 0x168) / 4];
    Table* table;               // 1f0
    int pad5[(0x20c - 0x1f4) / 4];
    Dispatch* dispatch;         // 20c
    int pad6[(0x240 - 0x210) / 4];
    int radius;                 // 240
    char pad7[9];
    char m245;                  // 245
    char pad8[10];
    M248* m248;                 // 248
    int pad9[(0x268 - 0x24c) / 4];
    Timer timer;                // 268

    void UpdateQuickVariables();
    void Fn426ea0();
    char IsPylon(Loc*);
    void UpdateTripVariables(int newState, int oldState, unsigned newFlags, unsigned oldFlags, char force);
};

#define SETN(name, v) SetTableNumber(name, table, (v))
#define SETV(name, expr) { int v_ = (int)(expr); SETN(name, v_); }
#define MODE(name, k) { int m_ = dispatch->GetMode(); int v_; if (m_ == (k)) { last = m_; v_ = 1; } else v_ = 0; SETN(name, v_); }
#define CELL(m) (m)->Cell(loc2.a, loc2.b, &cx, &cz)


#pragma code_seg(".text$00427770")
void MySim::UpdateTripVariables(int newState, int oldState, unsigned newFlags, unsigned oldFlags, char force)
{
    if (table == 0)
    {
        return;
    }
    if (0 >= id)
    {
        return;
    }
    Sub* psub = &sub;
    if (!psub->Slot50())
    {
        return;
    }
    unsigned ctx = table->Begin();
    table->SlotAC(id);
    char changed = newState != oldState;
    if (newState != oldState || force)
    {
        SetNumIn("trip_in_transit", table, newState == 2);
        SetNumIn("trip_at_location", table, newState == 3);
        if (newState == 3)
        {
            Dispatch* d = dispatch;
            if (d->GetLocation()->Equals(d->DefaultDest()))
            {
                if (state == 1)
                {
                    state = 2;
                    psub->SlotA0();
                    UpdateQuickVariables();
                }
                else
                {
                    state = 2;
                    Fn426ea0();
                    UpdateQuickVariables();
                }
            }
            else
            {
                d = dispatch;
                if (d->GetLocation()->Equals(d->Commute()))
                {
                    state = 3;
                    UpdateQuickVariables();
                }
                else
                {
                    Dispatch* c_112 = dispatch;
                    if (m248 && m245 && IsPylon(c_112->Dest()))
                    {
                        SC4PostMessage2(0x4bc42c48, 0, 0, 0, 0, psub);
                        m248->Slot2C(4);
                        timer.Restart();
                    }
                    UpdateQuickVariables();
                }
            }
        }
        switch (newState)
        {
        case 2:
            SetTableOcc("destination_subject", table, dispatch->Dest()->occ);
            break;
        case 3:
            {
                Loc loc;
                loc.Init(dispatch->GetLocation());
                SetTableOcc("destination_subject", table,
                (loc.Equals(dispatch->Commute()) || loc.Equals(dispatch->DefaultDest()))
                    ? 0 : dispatch->GetLocation()->occ);
                REL(loc.occ);
            }
            break;
        }
    }
    if ((newFlags != oldFlags && (newFlags ^ oldFlags) != 0x100) || force)
    {
        int last = 0xff;
        SETV("trip_at_transit_switch", dispatch->CheckFlags(0x10) != 0);
        SETV("trip_idle", dispatch->CheckFlags(1) != 0);
        if (!(oldFlags & 0x8000) && (newFlags & 0x8000))
        {
            (&msg)->Slot48(0xec107df9);
        }
        MODE("trip_on_bus", 2);
        MODE("trip_on_foot", 0);
        MODE("trip_on_subway", 6);
        MODE("trip_in_car", 1);
        MODE("trip_on_train", 3);
        MODE("trip_on_elevated_train", 7);
        MODE("trip_on_monorail", 8);
        SETN("last_trip_type", last);
        changed = 0;
    }
    GTraffic* gt = gTraffic;
    Loc loc2;
    loc2.Init(dispatch->GetLocation());
    if (force)
    {
        loc2.SetCell(0, 0);
    }
    GCrime* crime = gCrime;
    int z = loc2.z;
    GPoll* poll = gPoll;
    GEnv* env = gEnv;
    int r = radius / 2;
    Rect rect;
    rect.l = loc2.x - r;
    rect.t = z - r;
    rect.r = r + loc2.x;
    rect.b = r + z;
    if (gt && poll && crime)
    {
        int cx, cz;
        if (dispatch->GetState() == 2 || force)
        {
            GMayor* mayor = gMayor;
            if (!dispatch->CheckFlags(1) || force)
            {
                Map<unsigned char>* mt = gt->Slot28();
                CELL(mt);
                SETV("trip_traffic_congestion", mt->Get(cx, cz));
                float ratio = 1.0f;
                int mode = dispatch->GetMode();
                if (mode != 0xfe && mode != 0xff)
                {
                    ratio = gt->Slot60(loc2.x, loc2.z, mode);
                }
                SETV("trip_time_ratio", ratio);
                SETV("trip_wait_length", dispatch->GetWait());
            }
            Map<short>* ms = poll->Slot14(0);
            CELL(ms);
            SETV("trip_pollution_air", ms->Get(cx, cz));
            ms = poll->Slot14(1);
            CELL(ms);
            SETV("trip_pollution_water", ms->Get(cx, cz));
            ms = poll->Slot14(2);
            CELL(ms);
            SETV("trip_pollution_garbage", ms->Get(cx, cz));
            Map<unsigned char>* mc = crime->Slot14();
            CELL(mc);
            SETV("trip_crime", mc->Get(cx, cz));
            Map<char>* my = mayor->Slot30();
            CELL(my);
            SETV("trip_mayor_rating", my->Get(cx, cz));
            ARef eq;
            eq.p = 0;
            env->Slot54(eq.AsPP(), 0, 0);
            CELL((Map<float>*)eq.p);
            SETV("trip_eq", ((Map<float>*)eq.p)->Get(cx, cz));
            ARef hq;
            hq.p = 0;
            void** a_62 = hq.AsPP();
            env->Slot58(a_62, 0, 0);
            CELL((Map<float>*)hq.p);
            SETV("trip_hq", ((Map<float>*)hq.p)->Get(cx, cz));
            REL(hq.p);
            REL(eq.p);
        }
        Unk* q = gOccQuery;
        ARef mgr;
        mgr.p = 0;
        void** a_21 = mgr.AsPP();
        q->QI(0x681905bd, a_21);
        if (force || dispatch->GetState() == 3 || dispatch->GetMode() == 0
            || dispatch->GetMode() == 1 || dispatch->CheckFlags(1))
        {
            char alloc;
            TList lots;
            lots.Init(&alloc);
            Building* lm = 0;
            ((OccMgr*)mgr.p)->Slot1C(&lots, rect.l, rect.t, rect.r, rect.b, 0);
            ARef landmark;
            int d1, d2, d3, w1, w2, w3, total;
            d3 = 0;
            d2 = 0;
            w2 = 0;
            w3 = 0;
            w1 = 0;
            d1 = 0;
            total = 0;
            landmark.p = 0;
            while (lots.head->next != lots.head)
            {
                Lot* lot = (Lot*)lots.head->prev->val;
                Building* b = lot->SlotC0();
                if (b)
                {
                    total++;
                    int l = lot->Slot8C();
                    if (l >= 4)
                    {
                        d3++;
                    }
                    else
                    {
                        if (l >= 3)
                        {
                            d2++;
                        }
                        else
                        {
                            if (l >= 2)
                            {
                                d1++;
                            }
                        }
                    }
                    newState = (int)(lot->SlotA4());
                    if (newState >= 3)
                    {
                        w3++;
                    }
                    else
                    {
                        if (newState >= 2)
                        {
                            w2++;
                        }
                        else
                        {
                            if (newState >= 1)
                            {
                                w1++;
                            }
                        }
                    }
                    Building* c_73 = b;
                    if (c_73->SlotC()->Slot58(0x150a) && !lm)
                    {
                        landmark.Assign(b);
                        lm = (Building*)landmark.p;
                    }
                }
                Node* n = lots.head->prev;
                Node* c_63 = n->prev;
                Node* nn = n->next;
                Node* np = c_63;
                np->next = nn;
                nn->prev = np;
                REL(n->val);
                OpDel(n);
            }
            float inv = (float)(1.0 / (total + 0.0001));
            SETV("trip_distress1_p", d1 * inv * 100.0f);
            SETV("trip_distress2_p", d2 * inv * 100.0f);
            SETV("trip_distress3_p", d3 * inv * 100.0f);
            SETV("trip_wealth_low_p", w1 * inv * 100.0f);
            SETV("trip_wealth_med_p", w2 * inv * 100.0f);
            SETV("trip_wealth_high_p", w3 * inv * 100.0f);
            SETN("trip_landmark_nearby", lm != 0);
            void* mem = OpNew(0x14);
            int pct;
            {
                Str* s;
                if (lm)
                {
                    Str* sm = (Str*)mem;
                    if (sm)
                    {
                        s = sm->Ctor(lm->Slot30());
                        SetTableStr("trip_landmark_name", table, s);
                        Info info;
                        info.pct = 0.0f;
                    }
                    else
                    {
                        s = 0;
                        SetTableStr("trip_landmark_name", table, s);
                        Info info;
                        info.pct = 0.0f;
                    }
                    Info info_s1;
                    int a_14 = (lm->SlotC())->Slot18(0xaa59670c, &info_s1);
                    gBudget->SlotCC(a_14);
                    pct = (int)(info_s1.pct * 100.0f);
                }
                else
                {
                    if (mem)
                    {
                        s = ((Str*)mem)->Ctor0();
                    }
                    else
                    {
                        s = 0;
                    }
                    SetTableStr("trip_landmark_name", table, s);
                    pct = 0;
                }
            }
            SetTableNumber("trip_landmark_funding_p", table, pct);
            GDis* dis = gDisasters;
            int nd = dis->Slot40();
            char riot = 0;
            char fire = 0;
            {
                bool any;
                any = 0;
                ARef dr;
                int i;
                if (nd > 0)
                {
                    i = 0;
                    do
                    {
                        int ax, ay;
                        dis->Slot44(i, dr.AsPP(), &ax, &ay);
                        dr.p = 0;
                        if (rect.Contains(ax, ay))
                        {
                            any = 1;
                            if (riot == 0)
                            {
                                riot = ((Dis*)dr.p)->Slot14() == 0xca380b06;
                            }
                            if (!fire)
                            {
                                fire = ((Dis*)dr.p)->Slot14() == 0x621cda33;
                            }
                        }
                        if (any)
                        {
                            if (fire)
                            {
                                if (riot)
                                {
                                    goto found;
                                }
                            }
                        }
                        REL(dr.p);
                    }
                    while (++i < nd);
                }
                goto done;
                found:
                REL(dr.p);
                done:
                SETN("trip_riot_nearby", riot != 0);
                SETN("trip_any_disaster_nearby", any != 0);
                SETN("trip_fire_nearby", fire != 0);
            }
            REL(landmark.p);
            lots.Clear();
            if (lots.head)
            {
                OpDel(lots.head);
            }
        }
        table->End(ctx);
        if (changed)
        {
            SC4PostMessage2(0x4bc42c48, 0, 0, 0, 0, psub);
        }
        REL(mgr.p);
        REL(loc2.occ);
        return;
    }
    REL(loc2.occ);
}





#pragma code_seg()
}

#pragma code_seg()





#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: MySim layout 4 bytes off; pollution block set water from the garbage map; volatiles
// improves: 00427770
