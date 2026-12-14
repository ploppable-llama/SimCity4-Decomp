// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Lot_00ab1930_VT {        // vtable 00ab1930, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Lot_00ab1994_VT {        // vtable 00ab1994, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Lot_00ab19b0_VT {        // vtable 00ab19b0, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsPropertyHolder();   // +0xc
    virtual int AsTrafficSource();   // +0x10
    virtual int Init();   // +0x14
    virtual int IsInitialized();   // +0x18
    virtual int Shutdown();   // +0x1c
    virtual int PostCityInit();   // +0x20
    virtual int GetLua();   // +0x24
    virtual int SetLotConfiguration(int);   // +0x28
    virtual int GetLotConfigurationObject(int);   // +0x2c
    virtual int GetFlags();   // +0x30
    virtual int SetFlags(int);   // +0x34
    virtual int GetBoundingRect(int);   // +0x38
    virtual int GetCenter(int);   // +0x3c
    virtual int GetAltitude();   // +0x40
    virtual int SetAltitude(int);   // +0x44
    virtual int GetTractWidthX();   // +0x48
    virtual int GetTractWidthZ();   // +0x4c
    virtual int UpdateSlope();   // +0x50
    virtual int GetLocation(int, int);   // +0x54
    virtual int GetSize(int, int);   // +0x58
    virtual int GetFacing();   // +0x5c
    virtual int SetFacing(int);   // +0x60
    virtual int GetTransientAuraGrid();   // +0x64
    virtual int SetUnit(int);   // +0x68
    virtual int HasJobAccess();   // +0x6c
    virtual int HasRoadAccess();   // +0x70
    virtual int HasOrganicRoadAccess(int);   // +0x74
    virtual int UpdateRoadAccess();   // +0x78
    virtual int GetZoneType();   // +0x7c
    virtual int UpdateZoneType();   // +0x80
    virtual int GetState();   // +0x84
    virtual int SetState(int, int, int);   // +0x88
    virtual int GetCondition();   // +0x8c
    virtual int SetCondition(int);   // +0x90
    virtual int IsInLivableState();   // +0x94
    virtual int HasCapacity();   // +0x98
    virtual int IsInDemolishableState();   // +0x9c
    virtual int GetDaysSinceLastStateChange();   // +0xa0
    virtual int GetOccupantWealth();   // +0xa4
    virtual int GetLandValue();   // +0xa8
    virtual int IsHistorical();   // +0xac
    virtual int SetHistorical(int);   // +0xb0
    virtual int GetVacateReason();   // +0xb4
    virtual int GetBuildingType(int);   // +0xb8
    virtual int SetBuildingType(int);   // +0xbc
    virtual int GetBuilding();   // +0xc0
    virtual int GetLotOccupants(int);   // +0xc4
    virtual int GetCapacity(int, int);   // +0xc8
    virtual int GetCapacity_51(int);   // +0xcc
    virtual int GetAvailableCapacity(int, int);   // +0xd0
    virtual int GetPopulation(int);   // +0xd4
    virtual int GetPopulations();   // +0xd8
    virtual int SetPopulation(int, int);   // +0xdc
    virtual int GetTravelPopulation(int);   // +0xe0
    virtual int ResetTravelPopulation();   // +0xe4
    virtual int AddTravelPopulation(int);   // +0xe8
    virtual int GetAsyncNotificationTarget();   // +0xec
    virtual int SetTravelDesignate(int);   // +0xf0
    virtual int GetOccupancy(int);   // +0xf4
    virtual int GetOccupancyByType(int);   // +0xf8
    virtual int GetTravelJobs(int);   // +0xfc
    virtual int GetJobs(int);   // +0x100
    virtual int GetNeedsPower();   // +0x104
    virtual int GetHasPower();   // +0x108
    virtual int SetHasPower(int);   // +0x10c
    virtual int GetVerticesAreLocked();   // +0x110
    virtual int SetVerticesAreLocked(int);   // +0x114
};
struct cIGZSerializable_Lot__VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4TrafficSource_VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetChanceAvailability();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 006C1A30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IOcc2 { virtual char QI(unsigned, void**); V1 virtual void Release(); V4 V1 V1 virtual char Is(int); };
struct Node { Node* next; Node* prev; IOcc2* v; };
struct OccList { Node* head; void Clear(); };
struct Svc { V1 V1 V1 virtual void* Alloc(unsigned); virtual void Free(void*); };
struct SvcRef { Svc* p; void Done(); };
struct Sys { V4 V1 virtual void Get(unsigned, unsigned, Svc**); };
extern Sys* FUN_008793ec();
extern Svc* DAT_00b207e4;
__forceinline Svc* GetSvc() {
    if (!DAT_00b207e4) {
        SvcRef r;
        r.p = 0;
        Sys* s = FUN_008793ec();
        if (s) s->Get(0x3ae4bea3, 0x3ae4beab, &r.p);
        DAT_00b207e4 = r.p;
        r.Done();
    }
    return DAT_00b207e4;
}
struct Grid { V4 V4 V4 virtual void Bounds(int*, int, int*); };
struct OccMgr { V16 V16 V4 V4 V1 virtual void Query(OccList*, int*, int*, unsigned, int);
    V4 V1 V1 virtual void ReleaseList(OccList*); };
extern Grid* DAT_00b43d08;
extern OccMgr* DAT_00b43d0c;
struct IB { V16 V4 V1 V1 virtual char Has(int); };
struct IA { V1 V1 V1 virtual IB* B(); };
struct DevMap { char pad[0x3e]; unsigned char* At(int*); };
struct Lot {
    V16 V16 V16 virtual IA* GetA();
    char pad4[0x1c];
    unsigned char b20, b21, b22, b23;
    char pad24[0x1c];
    DevMap map;
    unsigned char b7e, b7f, b80, b81;
    char Ferry();
    char Run();
};
#pragma code_seg(".text$006C1A30")
char Lot::Run()
{
    IA* a = GetA();
    if (a)
    {
        if (a->B()->Has(0x1304))
        {
            return Ferry();
        }
    }
    Grid* grid = DAT_00b43d08;
    OccMgr* occ = DAT_00b43d0c;
    unsigned char st = b81;
    int level = 0;
    int maxL;
    maxL = 3;
    if (0 < st && st <= 6)
    {
        level = b7e;
        maxL = level;
    }
    IOcc2* p;
    int key;
    {
        OccList list;
        {
            for (; level <= maxL; ++level)
            {
                int r[4];
                __declspec(align(8)) int out[4];
                int p1[2];
                int p2[2];
                r[1] = b21;
                r[3] = b23;
                r[0] = b20;
                r[2] = b22;
                long a_89 = 1 << level;
                grid->Bounds(r, a_89, out);
                p2[0] = out[2];
                p1[0] = out[0];
                p1[1] = out[1];
                p2[1] = out[3];
                Node* h = (Node*)GetSvc()->Alloc(12);
                Node* c_486 = h;
                list.head = 0;
                c_486->next = c_486;
                h->prev = h;
                list.head = h;
                occ->Query(&list, p1, p2, 0xc772bf98, -1);
                Node* n = list.head->next;
                if (n != list.head)
                {
                    do
                    {
                        IOcc2* c_84 = n->v;
                        p = 0;
                        void** a_487 = (void**)&p;
                        if (c_84->QI(0xa821ef94, a_487) && p->Is(0x449))
                        {
                            goto found;
                        }
                        if (p)
                        {
                            p->Release();
                        }
                        n = n->next;
                    }
                    while (n != list.head);
                }
                occ->ReleaseList(&list);
                list.Clear();
                {
                    Node* f = list.head;
                    GetSvc()->Free(f);
                }
            }
            key = 0;
            *map.At(&key) = 0;
            return 0;
            found:
            {
                key = 0;
                *map.At(&key) = 1;
                OccList* a_20 = &list;
                OccMgr* c_112 = occ;
                c_112->ReleaseList(a_20);
                if (p != 0)
                {
                    p->Release();
                }
                list.Clear();
                Node* f = list.head;
                GetSvc()->Free(f);
            }
        }
    }
    return 1;
}
#pragma code_seg()


// submitted: noratheexplora
// fixes-bug: three bugs: for lot states 1..6 the original searches only level b7e (level = maxL = b7e) but the draft started at 3 and ran up to b7e; p2[0] was read from out[2] before Bounds() filled it; the found path passed key to map.At() before setting it to 0
// improves: 006C1A30
