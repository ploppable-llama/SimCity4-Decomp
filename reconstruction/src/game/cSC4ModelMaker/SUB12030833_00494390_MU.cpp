//@@block 00494390
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_00494390 { T v; W_prmw_00494390() {} W_prmw_00494390(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00494390 &operator=(T x) { v = x; return *this; } };
struct Bounds_00494390 { int x0, y0, x1, y1; };
struct cISC4Occupant_00494390 {
    virtual bool QueryInterface(uint id, void* out);
    V1
    virtual void Release();
    V4 V4
    virtual void GetBoundingCityCells(Bounds_00494390* b);
    V4
    virtual void* GetHilight();
    V1 V1 V1
    virtual struct cModel_00494390* GetOrCreatePlaceableObject();
    V1
    virtual char GetKind();
    V4 V4 V1
    virtual bool IsFlagSet(int f);
};
struct cModel_00494390 {
    V1
    virtual void AddRef();
    virtual void Release();
    V4 V1
    virtual void SetVisible(int v);
    V1 V1 V1 V1 virtual void SetMaskA(int m);
    V1 virtual void SetMaskB(int m);
};
struct cVisTest_00494390 { V1 V1 V1 virtual bool Test(cISC4Occupant_00494390* o); };
struct cTypeTest_00494390 { V4 virtual bool Test(uint type); };
struct cAnimCoord_00494390 { void SetOccupantAnimation(cISC4Occupant_00494390* o, int v); };
struct cISC4Location_00494390 { V1 V1 virtual void Release(); V16 V4 V4 V4 V1 virtual bool IsFlagged(); };
struct ARef_00494390 { cISC4Location_00494390* p; ARef_00494390() : p(0) {} void** AsPP(); };
bool RetainingWallModels_00494390(cISC4Occupant_00494390* o, int a, int b);
bool FoundationUsesBuildingStyle_00494390(cISC4Occupant_00494390* o);
bool OccupantUsesBuildingStyle_00494390(cISC4Occupant_00494390* o);
struct cSC4ModelMaker_00494390 {
    char pad_0xad0[0x50];
    bool mDisableHiding;
    char pad_0x51[0x58 - 0x51];
    cVisTest_00494390* m58;
    char pad_0xad5c[4];
    cTypeTest_00494390* m60;
    char pad_0x64[0x74 - 0x64];
    cAnimCoord_00494390* m74;
    char pad_0x78[0x8c - 0x78];
    int minX, minY, maxX, maxY;
    char pad_0x9c[0xb0 - 0x9c];
    int defMaskA, defMaskB;

    bool LoadNetworkModels_00494390(cISC4Occupant_00494390* o, int a, int b);
    bool CreateOccupantShadow_00494390(cISC4Occupant_00494390* o, int a, int b);
    bool ApplyLotStateEffect_00494390(cISC4Occupant_00494390* o, uint type, int c, int d);
    bool LoadBuildingModels_00494390(cISC4Occupant_00494390* o, int a, int b, uint type);
    void DoBuildingCompletionChanged_00494390(cISC4Occupant_00494390* p);
    bool GetOccupantLotCondition_00494390(cISC4Occupant_00494390* o, int* c);
    bool LoadFoundationModels_00494390(cISC4Occupant_00494390* o, int a, int b, uint type);
    bool ApplyStateEffectToModels_00494390(cISC4Occupant_00494390* o, uint type, int c, int d);
    bool LoadFloraModels_00494390(cISC4Occupant_00494390* o, int a, int b, uint type);
    bool LoadModelsCommon_00494390(cISC4Occupant_00494390* o, int a, int b, uint type);
    bool LoadUndergroundConnectionModels_00494390(cISC4Occupant_00494390* o, int a, int b);
    bool LoadPropModels_00494390(cISC4Occupant_00494390* o, int a, int b, uint type);
    void DoTerrainHidingForOccupantCells_00494390(cISC4Occupant_00494390* o, uint type, int v);
    void DoOccupantHilighted_00494390(cISC4Occupant_00494390* o, int a, void* h);
    bool AddModels(cISC4Occupant_00494390* o, int a, int b, uint type, bool visible);
};
#pragma code_seg(".text$00494390")
bool cSC4ModelMaker_00494390::AddModels(cISC4Occupant_00494390* o, int a, int b, uint type, bool visible)
{
    bool result = false;
    Bounds_00494390 r;
    o->GetBoundingCityCells(&r);
    bool in = r.x1 >= minX && r.x0 <= maxX && r.y1 >= minY && r.y0 <= maxY;
    if (!in)
        return false;
    int maskA = 1 << a;
    int maskB = 1 << b;
    cModel_00494390* model = o->GetOrCreatePlaceableObject();
    if (model)
        model->AddRef();
    switch (type)
    {
    case 0x2890d4de:
        result = LoadNetworkModels_00494390(o, a, b);
        CreateOccupantShadow_00494390(o, a, b);
        ApplyLotStateEffect_00494390(o, 0x2890d4de, 0, 0);
        break;
    case 0x68fd0c69:
        result = LoadFoundationModels_00494390(o, a, b, type);
        if (result)
        {
            int cond;
            if (GetOccupantLotCondition_00494390(o, &cond))
                ApplyStateEffectToModels_00494390(o, 0x68fd0c69, cond, 0);
            if (!FoundationUsesBuildingStyle_00494390(o))
            {
                maskA = defMaskA;
                maskB = defMaskB;
            }
        }
        break;
    case 0x278128a0:
        result = LoadBuildingModels_00494390(o, a, b, 0x278128a0);
        if (result)
        {
            cISC4Occupant_00494390* p;
            if (o->QueryInterface(0x87dda3a9, &p))
            {
                DoBuildingCompletionChanged_00494390(p);
                p->Release();
            }
            int cond;
            if (GetOccupantLotCondition_00494390(o, &cond))
                result = ApplyLotStateEffect_00494390(o, 0x278128a0, cond, 0);
        }
        break;
    case 0x497f6d9d:
        result = LoadFloraModels_00494390(o, a, b, 0x497f6d9d);
        maskA = defMaskA;
        maskB = defMaskB;
        break;
    case 0x6a11bd2b:
        result = LoadModelsCommon_00494390(o, a, b, 0x6a11bd2b);
        break;
    case 0x895d1169:
        result = RetainingWallModels_00494390(o, 1, 0);
        maskA = defMaskA;
        maskB = defMaskB;
        break;
    case 0x74758926:
        result = LoadBuildingModels_00494390(o, a, b, 0x74758926);
        break;
    case 0x2a183167:
    case 0x8a13918a:
        result = LoadUndergroundConnectionModels_00494390(o, a, b);
        ApplyLotStateEffect_00494390(o, type, 0, 0);
        break;
    case 0xc772bf98:
    {
        result = LoadNetworkModels_00494390(o, a, b);
        ApplyLotStateEffect_00494390(o, 0xc772bf98, 0, 0);
        ARef_00494390 ref;
        if (o->QueryInterface(0xa821ef94, ref.AsPP()) && !ref.p->IsFlagged())
        {
            maskA = defMaskA;
            maskB = defMaskB;
        }
        if (ref.p)
            ref.p->Release();
        break;
    }
    case 0xa823821e:
    {
        result = LoadPropModels_00494390(o, a, b, 0xa823821e);
        cISC4Occupant_00494390* p;
        if (o->QueryInterface(0xe9793a65, &p))
        {
            if (p->GetKind() == 2)
            {
                int cond;
                if (GetOccupantLotCondition_00494390(o, &cond))
                    result = ApplyLotStateEffect_00494390(o, 0xa823821e, cond, 0);
            }
            p->Release();
        }
        if (!OccupantUsesBuildingStyle_00494390(o))
        {
            maskA = defMaskA;
            maskB = defMaskB;
        }
        break;
    }
    }
    if (visible && o->IsFlagSet(4) && m58->Test(o))
    {
        if (!mDisableHiding && m60->Test(type))
            DoTerrainHidingForOccupantCells_00494390(o, type, 1);
        model->SetVisible(1);
        m74->SetOccupantAnimation(o, 1);
    }
    if (o->GetHilight())
        DoOccupantHilighted_00494390(o, 0, o->GetHilight());
    model->SetMaskA(maskA);
    model->SetMaskB(maskB);
    model->Release();
    return result;
}
#pragma code_seg()
// submitted: wave17-e; model Claude Opus 5.5
