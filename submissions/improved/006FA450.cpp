// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ResidentialSimulator_00ab2be4_VT {        // vtable 00ab2be4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ResidentialSimulator_00ab2c10_VT {        // vtable 00ab2c10, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap(int);   // +0x14
    virtual int SchoolIsOnStrike();   // +0x18
    virtual int HealthIsOnStrike();   // +0x1c
    virtual int EndSchoolStrike();   // +0x20
    virtual int EndHealthStrike();   // +0x24
    virtual int ChanceOfSchoolStrike(int);   // +0x28
    virtual int ChanceOfHealthStrike(int);   // +0x2c
    virtual int GetSchoolSystemRating(int);   // +0x30
    virtual int GetHealthSystemRating(int);   // +0x34
    virtual int GetSchoolSystemTotals(int, int);   // +0x38
    virtual int GetHospitalSystemTotals(int, int);   // +0x3c
    virtual int GetPopulation();   // +0x40
    virtual int GetProjectionMatrixEntries();   // +0x44
    virtual int GetProjectionMatrixEntries_18();   // +0x48
    virtual int SetOccupantFundingPercentages(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid(int, int, int);   // +0x54
    virtual int GetAverageHQGrid(int, int, int);   // +0x58
    virtual int GetEQGrids(int, int, int);   // +0x5c
    virtual int GetHQGrids(int, int, int);   // +0x60
    virtual int GetPopulationGrids(int, int, int);   // +0x64
    virtual int GetSchoolQueryData(int, int);   // +0x68
    virtual int GetHospitalQueryData(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy(int, int);   // +0x74
    virtual int GetCellWorkforcePercent(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent(int);   // +0x7c
    virtual int GetGlobalEQ();   // +0x80
    virtual int GetGlobalHQ();   // +0x84
    virtual int GetGlobalLE();   // +0x88
    virtual int GetCellEQ(int, int);   // +0x8c
    virtual int GetCellHQ(int, int);   // +0x90
    virtual int GetCellEQByWealth(int, int, int);   // +0x94
    virtual int GetCellHQByWealth(int, int, int);   // +0x98
    virtual int GetResGroup();   // +0x9c
    virtual int GetVisualTimeMode();   // +0xa0
    virtual int GetMonthlyConsumption();   // +0xa4
    virtual int GetAverageNewAgeByWealth(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount();   // +0xb8
    virtual int GetSchoolBuildings(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount();   // +0xc0
    virtual int GetHospitalBuildings(int, int);   // +0xc4
    virtual int GetMaxEQ();   // +0xc8
    virtual int GetMaxEQ_51();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals(int);   // +0xdc
    virtual int GetAutoBudget(int);   // +0xe0
    virtual int SetAutoBudget(int, int);   // +0xe4
    virtual int EstimateIdealFunding(int, int);   // +0xe8
    virtual int CheckTimeOfDay(int, int);   // +0xec
    virtual int slot60(int);   // +0xf0
    virtual int Write(int);   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int CheckTimeOfDay_63(int, int);   // +0xfc
};
struct cIGZMessageTarget2_Residential__VT {        // interface of cSC4ResidentialSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Residential__VT {        // interface of cSC4ResidentialSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ResidentialSimulator_VT {        // interface of cSC4ResidentialSimulator, 60 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap(int);   // +0x14
    virtual int SchoolIsOnStrike();   // +0x18
    virtual int HealthIsOnStrike();   // +0x1c
    virtual int EndSchoolStrike();   // +0x20
    virtual int EndHealthStrike();   // +0x24
    virtual int ChanceOfSchoolStrike(int);   // +0x28
    virtual int ChanceOfHealthStrike(int);   // +0x2c
    virtual int GetSchoolSystemRating(int);   // +0x30
    virtual int GetHealthSystemRating(int);   // +0x34
    virtual int GetSchoolSystemTotals(int, int);   // +0x38
    virtual int GetHospitalSystemTotals(int, int);   // +0x3c
    virtual int GetPopulation();   // +0x40
    virtual int GetProjectionMatrixEntries();   // +0x44
    virtual int GetProjectionMatrixEntries_18();   // +0x48
    virtual int SetOccupantFundingPercentages(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid(int, int, int);   // +0x54
    virtual int GetAverageHQGrid(int, int, int);   // +0x58
    virtual int GetEQGrids(int, int, int);   // +0x5c
    virtual int GetHQGrids(int, int, int);   // +0x60
    virtual int GetPopulationGrids(int, int, int);   // +0x64
    virtual int GetSchoolQueryData(int, int);   // +0x68
    virtual int GetHospitalQueryData(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy(int, int);   // +0x74
    virtual int GetCellWorkforcePercent(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent(int);   // +0x7c
    virtual int GetGlobalEQ();   // +0x80
    virtual int GetGlobalHQ();   // +0x84
    virtual int GetGlobalLE();   // +0x88
    virtual int GetCellEQ(int, int);   // +0x8c
    virtual int GetCellHQ(int, int);   // +0x90
    virtual int GetCellEQByWealth(int, int, int);   // +0x94
    virtual int GetCellHQByWealth(int, int, int);   // +0x98
    virtual int GetResGroup();   // +0x9c
    virtual int GetVisualTimeMode();   // +0xa0
    virtual int GetMonthlyConsumption();   // +0xa4
    virtual int GetAverageNewAgeByWealth(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount();   // +0xb8
    virtual int GetSchoolBuildings(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount();   // +0xc0
    virtual int GetHospitalBuildings(int, int);   // +0xc4
    virtual int GetMaxEQ();   // +0xc8
    virtual int GetMaxEQ_51();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals(int);   // +0xdc
    virtual int GetAutoBudget(int);   // +0xe0
    virtual int SetAutoBudget(int, int);   // +0xe4
    virtual int EstimateIdealFunding(int, int);   // +0xe8
    virtual int CheckTimeOfDay(int, int);   // +0xec
};
// ---- end generated types ----
//@@block 006FA450
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl FUN_0090cf63(void*);
extern void* g_vt_a80810[];
struct Curve { float get(float); char p[0x10]; };
struct Cfg {
    float f0, f4; short s8, sa, sc; unsigned char be; bool pf;
    float f10, f14; float a18[3]; float a24[3]; float f30, f34, f38, f3c;
    Curve c[3];
};
struct FMap { V4 V4 V4 V1 V1 virtual float cw(); virtual float ch(); V4 V1 V1 virtual float get(int, int); V1 V1 V1  virtual void set(int, int, float); };
struct SMap { V4 V4 V1 V1 virtual int cell(); V1 V1 V1 V4 V4 virtual unsigned short get(int, int); V1 V1 V1 virtual void set(int, int, unsigned int); };
struct BMap { V16 V4 V1 V1 virtual unsigned char get(int, int); V1 V1 V1 virtual void set(int, int, int); };
struct GMap { V4 V4 V4 V1 V1 V1 virtual SMap* map(); };
struct Inner { void* b; void* e; void* c; void init(const char*, const char*, char*); };
struct Str {
    void* vt; Inner v; int m;
    __forceinline Str(const char* s, const char* e, char* al) { v.b = 0; v.e = 0; v.c = 0; v.init(s, e, al); vt = g_vt_a80810; m = 0; }
    __forceinline ~Str() { vt = g_vt_a80810; if (v.b) FUN_0090cf63(v.b); }
    const char* cstr();
};
struct Row { float x, y, z; };
struct Tx { unsigned char a, b; short pad; Row r[3]; float px, py, pz, w; };
struct Eff { V1 V1 virtual void release(); virtual void v3(int); V1 V1 V1 V1 virtual void set(Tx*); };
struct EffMgr { V4 V1 V1 V1 virtual void create(const char*, Eff**); };
struct Height { V4 V1 V1 V4 V1 V1 V1 virtual float h(float, float); };
struct Clock { V4 V1 V1 virtual void get(int, int*, int, int, int); };
extern EffMgr* g_eff_b43d1c;
extern Height* g_height_b43cf4;
extern Clock* g_clock_b43d5c;
extern const float g_k_b4af94;
struct Rng { double range(double, double); };
__forceinline void Scale(FMap* m, int x, int y, float k) { m->set(x, y, m->get(x, y) * k); }
struct Sim {
    V16 V4 V4 V4 V1 virtual unsigned char v74(int, int);
    unsigned char calc(int, int, int, int);
    void Update(Cfg*, int, int);
    char p4[0x20]; GMap* m28; GMap* m2c; GMap* m30; char p34[0x14]; SMap* m48[3]; BMap* m54; char p58[0x24]; FMap* m7c[3]; FMap* m88[3]; char p94[0x14]; unsigned ma8; char pac[0xc]; Rng rng; char pb9[0x10b]; int m1c4[20]; int m214[20]; char p264[0xe4]; __int64 m348;
};
static const char kBuzz[] = "buzzards";
#pragma code_seg(".text$006FA450")
void Sim::Update(Cfg* cfg, int x, int y)
{
    double h;
    Eff *e;
    char al;
    unsigned short cur;
    Str str(kBuzz, kBuzz + 8, &al);
    SMap* g[3];
    g[0] = m28->map();
    g[1] = m2c->map();
    g[2] = m30->map();
    int cell = m48[0]->cell();
    float acc = cfg->f4;
    int wx = cell * x;
    int wy = cell * y;
    int nv = calc(0, wx, wy, cell);
    acc = cfg->c[0].get((float)nv) + acc;
    nv = calc(1, wx, wy, cell);
    acc = cfg->c[1].get((float)nv) + acc;
    nv = calc(2, wx, wy, cell);
    acc = cfg->c[2].get((float)nv) + acc;
    char flag = 0;
    FMap** p = &m7c[0];
    int n = 3;
    do
    {
        float v = p[0]->get(x, y) - cfg->f0;
        if (v < 0.0f)
        {
            v = 0.0f;
        }
        p[0]->set(x, y, v);
        v = p[3]->get(x, y) - acc;
        if (v < 0.0f)
        {
            v = 0.0f;
        }
        p[3]->set(x, y, v);
        if (v < cfg->f30 && !flag && ((SMap**)p)[-13]->get(x, y) != 0)
        {
            if (rng.range(0.0f, 100.0f) < cfg->f3c)
            {
                e = 0;
                EffMgr* c_14 = g_eff_b43d1c;
                c_14->create(str.cstr(), &e);
                if (e != 0)
                {
                    FMap* m = p[0];
                    float a0 = m->cw() * x;
                    float px = m->cw() * 0.5f + a0;
                    float a1 = m->ch() * y;
                    m = p[0];
                    a1 = m->ch() * 0.5f + a1;
                    h = g_height_b43cf4->h(px, a1) + cfg->f34;
                    float pz = (float)(rng.range(-cfg->f38, cfg->f38) + h);
                    {
                        Tx t;
                        Row* r = t.r;
                        int k = 3;
                        do
                        {
                            *(int*)&r->y = *(const int*)&g_k_b4af94;
                            *(int*)&r->x = *(const int*)&g_k_b4af94;
                            *(int*)&r->z = *(const int*)&g_k_b4af94;
                            ++r;
                        }
                        while (--k);
                        t.pz = a1;
                        t.py = pz;
                        t.r[0].x = 1.0f;
                        t.r[1].x = 0.0f;
                        t.r[2].x = 0.0f;
                        t.px = px;
                        t.r[0].y = 0.0f;
                        t.r[1].y = 1.0f;
                        t.r[2].y = 0.0f;
                        t.r[0].z = 0.0f;
                        t.r[1].z = 0.0f;
                        t.r[2].z = 1.0f;
                        t.w = 1.0f;
                        t.b = 1;
                        t.a = 1;
                        e->set(&t);
                        e->v3(0);
                    }
                    flag = 1;
                    if (e)
                    {
                        e->release();
                    }
                }
            }
        }
        ++p;
    }
    while (--n);
    unsigned short a[3];
    a[0] = g[0]->get(x, y);
    a[1] = g[1]->get(x, y);
    a[2] = g[2]->get(x, y);
    unsigned short b[3];
    short d[3];
    flag = 0;
    int sum = 0;
    float* q = cfg->a24;
    int i = 0;
    while (i < 3)
    {
        cur = m48[i]->get(x, y);
        sum += a[i];
        unsigned short c_120 = cur;
        b[i] = c_120;
        ++q;
        m48[i]->set(x, y, a[i]);
        ma8 += a[i];
        if (c_120 < a[i])
        {
            int diff = a[i] - c_120;
            d[i] = (short)diff;
            float f = m7c[i]->get(x, y);
            float mul = f > 0.0f ? 2.0f : 1.0f;
            float fc = (float)c_120;
            float r = ((f + q[-3]) / mul * ((float)(short)diff) + fc * f) / ((float)a[i]);
            if (r > 200.0f)
            {
                r = 200.0f;
            }
            m7c[i]->set(x, y, r);
            f = m88[i]->get(x, y);
            mul = f > 0.0f ? 2.0f : 1.0f;
            float* c_324 = q;
            r = ((f + c_324[0]) / mul * ((float)(short)diff) + fc * f) / ((float)a[i]);
            if (r > 200.0f)
            {
                r = 200.0f;
            }
            m88[i]->set(x, y, r);
            flag = 1;
        }
        else
        {
            d[i] = 0;
        }
        if (a[i] == 0)
        {
            m7c[i]->set(x, y, 0.0f);
            m88[i]->set(x, y, 0.0f);
        }
        ++i;
    }
    unsigned char level = m54->get(x, y);
    if (sum)
    {
        int month;
        g_clock_b43d5c->get(0, &month, 0, 0, 0);
        if (12 == month)
        {
            ++level;
        }
    }
    else
    {
        level = 0;
    }
    int res = level;
    if (flag)
    {
        int den = a[1] + a[2] + a[0];
        if (den)
        {
            res = ((b[1] + b[2] + b[0]) * res + cfg->sc * d[2] + cfg->sa * d[1] + cfg->s8 * d[0]) / den;
        }
        else
        {
            res = 0;
        }
    }
    int cap = v74(m48[0]->cell() * x, m48[0]->cell() * y);
    if (res > cap)
    {
        res = cfg->be;
        FMap** r = &m88[0];
        int k = 3;
        do
        {
            float a_17 = cfg->f10;
            Scale(((r[-3])), x, y, a_17);
            FMap* a_3 = r[0];
            Scale(a_3, x, y, cfg->f14);
            ++r;
        }
        while (--k != 0);
    }
    m54->set(x, y, res);
    m348 += cap * sum;
    unsigned int idx = (res - 20) / 3;
    if (idx >= 20)
    {
        idx = 19;
    }
    FMap** w = &m7c[0];
    int k2 = 3;
    do
    {
        int cnt = ((SMap**)w)[-13]->get(x, y);
        unsigned val = (int)w[0]->get(x, y);
        m1c4[idx] += cnt;
        m214[idx] += val * cnt;
        ++w;
    }
    while (--k2);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: terrain height query called at vtable +0x30 instead of +0x34 (Height struct one slot short); four volatile casts removed
// improves: 006FA450
