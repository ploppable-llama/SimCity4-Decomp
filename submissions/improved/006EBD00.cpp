// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4PowerSimulator_VT {        // vtable 00ab28b8, 53 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell(int, int, int, int);   // +0x14
    virtual int CellToPosition(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption();   // +0x24
    virtual int GetAnnualConsumptionByPowerType(int);   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int GetAsyncNotificationTarget();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x34
    virtual int GetCrimeGrid();   // +0x38
    virtual int GetMonthlyDemand();   // +0x3c
    virtual int GetMonthlyConsumption_x_z_(int, int);   // +0x40
    virtual int GetMonthlyConsumption();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr(int);   // +0x48
    virtual int GetSupplyValue();   // +0x4c
    virtual int GetSupplyValueMapPtr(int);   // +0x50
    virtual int GetResGroup();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x58
    virtual int GetPowerPlantCount_type_(int);   // +0x5c
    virtual int GetPowerPlantCount__();   // +0x60
    virtual int GetPowerPlants(int);   // +0x64
    virtual int GetPowerPoleCount();   // +0x68
    virtual int GetOverworkedPowerPlantCount();   // +0x6c
    virtual int GetAgedPowerPlantCount();   // +0x70
    virtual int GetDistressedPowerPlantCount();   // +0x74
    virtual int FindPowerPlants(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered(int);   // +0x7c
    virtual int GetOccupantPowerConsumed(int, int);   // +0x80
    virtual int GetOccupantPowerProduced(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced(int, int);   // +0x88
    virtual int GetPoweredGrid();   // +0x8c
    virtual int GetPoweredGrid_36();   // +0x90
    virtual int IsPowered(int, int);   // +0x94
    virtual int IsWired(int, int);   // +0x98
    virtual int OnMouseExit();   // +0x9c
    virtual int GetChanceOfStrike(int);   // +0xa0
    virtual int OnMouseExit_41();   // +0xa4
    virtual int OnMouseExit_42();   // +0xa8
    virtual int GetStrikeStartDate();   // +0xac
    virtual int GetStrikeLength();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent();   // +0xbc
    virtual int GetFundingPercent();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage(int, int);   // +0xcc
    virtual int slot52(int);   // +0xd0
};
struct cIGZMessageTarget2_Power__VT {        // interface of cSC4PowerSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Power__VT {        // interface of cSC4PowerSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PowerSimulator_VT {        // interface of cSC4PowerSimulator, 52 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell(int, int, int, int);   // +0x14
    virtual int CellToPosition(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption();   // +0x24
    virtual int GetAnnualConsumptionByPowerType(int);   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int GetAsyncNotificationTarget();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x34
    virtual int GetCrimeGrid();   // +0x38
    virtual int GetMonthlyDemand();   // +0x3c
    virtual int GetMonthlyConsumption_x_z_(int, int);   // +0x40
    virtual int GetMonthlyConsumption();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr(int);   // +0x48
    virtual int GetSupplyValue();   // +0x4c
    virtual int GetSupplyValueMapPtr(int);   // +0x50
    virtual int GetResGroup();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x58
    virtual int GetPowerPlantCount_type_(int);   // +0x5c
    virtual int GetPowerPlantCount__();   // +0x60
    virtual int GetPowerPlants(int);   // +0x64
    virtual int GetPowerPoleCount();   // +0x68
    virtual int GetOverworkedPowerPlantCount();   // +0x6c
    virtual int GetAgedPowerPlantCount();   // +0x70
    virtual int GetDistressedPowerPlantCount();   // +0x74
    virtual int FindPowerPlants(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered(int);   // +0x7c
    virtual int GetOccupantPowerConsumed(int, int);   // +0x80
    virtual int GetOccupantPowerProduced(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced(int, int);   // +0x88
    virtual int GetPoweredGrid();   // +0x8c
    virtual int GetPoweredGrid_36();   // +0x90
    virtual int IsPowered(int, int);   // +0x94
    virtual int IsWired(int, int);   // +0x98
    virtual int OnMouseExit();   // +0x9c
    virtual int GetChanceOfStrike(int);   // +0xa0
    virtual int OnMouseExit_41();   // +0xa4
    virtual int OnMouseExit_42();   // +0xa8
    virtual int GetStrikeStartDate();   // +0xac
    virtual int GetStrikeLength();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent();   // +0xbc
    virtual int GetFundingPercent();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage(int, int);   // +0xcc
};
// ---- end generated types ----
//@@block 006EBD00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IUnk { virtual int QI(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct Msg : IUnk {
    V1 V1 virtual void SetType(unsigned);
    V4 V1 virtual void SetA(int);
    V4 virtual void SetB(int);
    V4 virtual void SetC(int);
    V4 virtual void SetD(int);
    Msg* FUN_009134d6();
};
struct IMsgSrv { V4 virtual void Post(Msg*, int); };
struct Val { char v; };
struct IGrid { V16 V4 V4 V1 V1 virtual void Set(int, int, Val); };
struct ICity { V64 V16 V4 V4 V4 V1 virtual unsigned GetSize(); };
struct Pt { int x, y; Pt(int a, int b) : x(a), y(b) {} };
struct TileIter {
    char st;
    int x, y;
    int pad;
    int x0, y0, x1, y1;
    TileIter(const Pt &a, const Pt &b)
    {
        x0 = a.x; y0 = a.y; x1 = b.x; y1 = b.y;
        if (x1 < x0) x1 = x0;
        if (y1 < y0) y1 = y0;
        x = 0; y = 0; st = 0;
        if (x0 > x || y0 > y || x1 < x || y1 < y) st = 2;
    }
    __forceinline bool Next() {
        if (st == 2) return false;
        if (st == 0) {
            st = 1;
            return true;
        }
        if (++x > x1) {
            x = x0;
            if (++y > y1) return false;
        }
        return true;
    }
};
struct Rect { int x0, y0, x1, y1; };
extern IMsgSrv* DAT_00b43ccc;
void FUN_00603e20(void*, void*, unsigned);
char FUN_00604350(void*, unsigned, Rect*);
char FUN_00603dd0(void*, unsigned, int, int);
void* FUN_009133da(unsigned);
struct cSC4PowerSimulator {
    char p0[0x18];
    ICity* m18;
    char p1c[0x80 - 0x1c];
    IGrid* m80;
    char p84[0x2c8 - 0x84];
    void* m2c8;
    char p2cc[4];
    void* m2d0;
    void* m2d4;
    char p2d8;
    W_prmw<char> m2d9;
    void UpdatePoweredLots();
};
#pragma code_seg(".text$006EBD00")
void cSC4PowerSimulator::UpdatePoweredLots()
{
    IMsgSrv* ms = DAT_00b43ccc;
    unsigned w = m18->GetSize();
    FUN_00603e20(m2d0, m2d4, m18->GetSize());
    int n = (int)(w >> 3) - 1;
    Pt a(0, 0), b(n, n);
    TileIter it(a, b);
    while (it.Next())
    {
        Rect r;
        r.x0 = it.x * 8;
        r.y0 = it.y * 8;
        r.y1 = r.y0 + 7;
        r.x1 = r.x0 + 7;
        Rect* a_45 = &r;
        if (!FUN_00604350(m2d0, w, a_45))
        {
            continue;
        }
        for (int x = r.x0; x <= r.x1; ++x)
        {
            for (int y = r.y0; y <= r.y1; ++y)
            {
                void* c_76 = m2d0;
                if (FUN_00603dd0(c_76, w, x, y))
                {
                    Val v;
                    void* c_177 = *(void* *)&m2c8;
                    v.v = FUN_00603dd0(c_177, w, x, y) != 0 ? (FUN_00603dd0(m2d4, w, x, y) != 0) + 1 : 0;
                    IGrid* c_132 = m80;
                    c_132->Set(x, y, v);
                }
            }
        }
        if (r.x0 <= r.x1 || r.y0 <= r.y1)
        {
            void* m = FUN_009133da(0x2c);
            Msg* msg;
            if (m)
            {
                msg = ((Msg*)m)->FUN_009134d6();
            }
            else
            {
                msg = 0;
            }
            msg->AddRef();
            msg->SetType(0x8a07ae00);
            msg->SetA(r.x0);
            msg->SetB(r.y0);
            msg->SetC(r.x1);
            msg->SetD(r.y1);
            ms->Post(msg, 0);
            msg->Release();
        }
        m2d9 = 1;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft copies an uninitialised it.y into it.x
// improves: 006EBD00
