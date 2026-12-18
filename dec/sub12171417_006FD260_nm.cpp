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
//@@block 006FD260
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ph;
struct Pt { float x, y; };
struct PV { Pt* b; Pt* e; Pt* c; };
extern float DAT_00b4af90;
char FUN_005fd480(Ph*, unsigned, void*);
char FUN_005fd4f0(Ph*, unsigned, void*);
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
struct Occ { V4 V1 V1 virtual Ph* GetPh(); };
struct LN { LN* next; LN* prev; };
struct OL { LN* head; void FUN_006fcb40(); };
struct Curve {
    void* d[4];
    void FUN_007d0410();
    void FUN_005f4760(PV*);
    __forceinline void done() { if (d[0]) FUN_0090cf63(d[0]); }
};
struct Sim {
    char pad[0x194];
    int a194;
    int a198;
    void FUN_006f8710(Occ*, unsigned*, float*, bool, int);
    void FUN_006fc400(Ph*, Curve*, Curve*, Curve*, bool);
    char FUN_006fd070(Occ*, unsigned, int*, OL*);
    void FUN_006f9340(Occ*, OL*, float*, float*, float*);
    char FUN_006fd260(Occ* occ, float* a2, float* a3, float* a4);
};
#pragma code_seg(".text$006FD260")
char Sim::FUN_006fd260(Occ* occ, float* a2, float* a3, float* a4)
{
    Pt* f = 0;
    char found = 0;
    bool first = false;
    unsigned k1, k2;
    int* p;
    float tmp;
    Ph* ph = occ->GetPh();
    if (FUN_005fd480(ph, 0x8922041b, &tmp))
    {
        found = 1;
        first = true;
        k2 = 0xa92d8e40;
        k1 = 0x691b42b3;
        p = &a198;
    }
    if (FUN_005fd480(ph, 0x69220415, &tmp))
    {
        found = 1;
        k2 = 0x292d8f9b;
        k1 = 0x91b42a2;
        p = &a194;
    }
    if (found)
    {
        float v20 = DAT_00b4af90, v24 = 0, v28 = 0, v30 = 0, v34 = 0;
        LN* h = (LN*)FUN_0090cf54(0x3c);
        h->next = h;
        h->prev = h;
        OL l;
        l.head = h;
        Curve c1, c2, c3;
        c1.FUN_007d0410();
        c2.FUN_007d0410();
        c3.FUN_007d0410();
        FUN_005fd4f0(ph, k1, &v28);
        FUN_006f8710(occ, &k1, &v20, first, 0);
        FUN_006fc400(ph, &c1, &c2, &c3, first);
        l.FUN_006fcb40();
        FUN_006fd070(occ, k2, p, &l);
        FUN_006f9340(occ, &l, &v24, &v34, &v30);
        *a4 = v20 * v24 * v28;
        PV v;
        v.b = 0;
        v.e = 0;
        v.c = 0;
        c3.FUN_005f4760(&v);
        unsigned n = v.e - v.b;
        if (n)
        {
            *(int*)a3 = 0;
            f = v.b;
            for (unsigned i = 1; i < n; i++)
            {
                Pt* q = &v.b[i];
                if (*a2 * 100.0f < q->y)
                {
                    f->x = q->x;
                    f->y = q->y;
                }
                else
                {
                    *a3 = ((f->y - *a2 * 100.0f) / (f->y - q->y) * ((q->x - f->x) * 0.01f) * *a4) + (f->x * *a4);
                    break;
                }
            }
        }
        if (v.b)
            FUN_0090cf63(v.b);
        c3.done();
        c2.done();
        c1.done();
        l.FUN_006fcb40();
        FUN_0090cf63(h);
    }
    return found;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006FD260
