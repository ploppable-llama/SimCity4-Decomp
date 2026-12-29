extern const float DAT_00ab2554;
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PollutionSimulator_00ab25e8_VT {        // vtable 00ab25e8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PollutionSimulator_00ab2600_VT {        // vtable 00ab2600, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetRequestedShare(int);   // +0xc
    virtual int GetRequesterSatisfactionId();   // +0x10
    virtual int OnMouseExit();   // +0x14
    virtual int SelectProp(int, int, int);   // +0x18
};
struct cSC4PollutionSimulator_00ab2630_VT {        // vtable 00ab2630, 71 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPollutionGrid(int);   // +0x14
    virtual int GetPollutionValue(int, int, int);   // +0x18
    virtual int GetAirValue(int, int, int);   // +0x1c
    virtual int GetWaterValue(int, int, int);   // +0x20
    virtual int GetGarbageValue(int, int, int);   // +0x24
    virtual int GetAverageAirValue();   // +0x28
    virtual int GetAverageWaterValue();   // +0x2c
    virtual int GetAverageGarbageValue();   // +0x30
    virtual int IsAirPolluted(int, int);   // +0x34
    virtual int IsWaterPolluted(int, int);   // +0x38
    virtual int IsGarbageAccumulated(int, int);   // +0x3c
    virtual int IsRadioactive(int, int);   // +0x40
    virtual int GetWorstAirTract(int, int, int);   // +0x44
    virtual int GetWorstWaterTract(int, int, int);   // +0x48
    virtual int GetWorstGarbageTract(int, int, int);   // +0x4c
    virtual int GetGarbageSupply();   // +0x50
    virtual int GetLandfillTileCapacity();   // +0x54
    virtual int GetGarbageCapacity();   // +0x58
    virtual int IsGarbageUncollected();   // +0x5c
    virtual int GetTotalGarbageUncollected();   // +0x60
    virtual int SetIsRadioactive(int, int, int);   // +0x64
    virtual int SetAirValue(int, int, int);   // +0x68
    virtual int SetWaterValue(int, int, int);   // +0x6c
    virtual int SetGarbageValue(int, int, int);   // +0x70
    virtual int AddToGarbageSupply(int);   // +0x74
    virtual int SetGarbageCapacity(int);   // +0x78
    virtual int GetOccupantManager();   // +0x7c
    virtual int GetPropManager();   // +0x80
    virtual int GetRecyclingCenterEffect();   // +0x84
    virtual int GetGarbageAbductedPrevMonth();   // +0x88
    virtual int GetGarbageProducedLastMonth();   // +0x8c
    virtual int GetGarbageImportedLastMonth();   // +0x90
    virtual int GetGarbageExportedLastMonth();   // +0x94
    virtual int GetGarbageRecycledLastMonth();   // +0x98
    virtual int GetGarbageIncineratedLastMonth();   // +0x9c
    virtual int GetGarbageConvertedToEnergyLastMonth();   // +0xa0
    virtual int GetGarbageLandfilledLastMonth();   // +0xa4
    virtual int GetIncineratorCount();   // +0xa8
    virtual int GetWasteToEnergyBuildingCount();   // +0xac
    virtual int GetRecyclingCenterCount();   // +0xb0
    virtual int GetWaterTreatmentPlantCount();   // +0xb4
    virtual int GetGarbageBuildings(int);   // +0xb8
    virtual int GetBuildingGarbageCapacity(int);   // +0xbc
    virtual int GetGarbageScalingFactor();   // +0xc0
    virtual int IsActiveLandfill(int, int);   // +0xc4
    virtual int SetIsActiveLandfill(int, int, int);   // +0xc8
    virtual int GarbagePutInLandfill(int);   // +0xcc
    virtual int GetMaxCapacity(int, int, int);   // +0xd0
    virtual int GetCurrentCapacity(int, int, int);   // +0xd4
    virtual int GetRecyclingCenterMaxCapacity(int, int);   // +0xd8
    virtual int GetRecyclingCenterCurrentCapacity(int, int);   // +0xdc
    virtual int GetCurrentOccupantCondition(int, int);   // +0xe0
    virtual int GetCurrentOccupantEfficiency(int, int);   // +0xe4
    virtual int GetIncineratorUsedCapacity(int, int);   // +0xe8
    virtual int GetWasteToEnergyUsedCapacity(int, int);   // +0xec
    virtual int GetIncineratorCurrentCapacity(int, int);   // +0xf0
    virtual int GetWasteToEnergyCurrentCapacity(int, int);   // +0xf4
    virtual int GetWaterTreatmentMaxCapacity(int, int);   // +0xf8
    virtual int GetWaterTreatmentCurrentCapacity(int, int);   // +0xfc
    virtual int GetWaterTreatmentUsedCapacity(int, int);   // +0x100
    virtual int CalcOccupantMaintenanceCost(int, int);   // +0x104
    virtual int AddRadiationToCity(int, int, int);   // +0x108
    virtual int GetMaxAirPollutionLevelForUI();   // +0x10c
    virtual int GetMaxWaterPollutionLevelForUI();   // +0x110
    virtual int GetMaxGarbagePollutionLevelForUI();   // +0x114
    virtual int GetMaxRadiationPollutionLevelForUI();   // +0x118
};
struct cIGZMessageTarget2_Pollution__VT {        // interface of cSC4PollutionSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Pollution__VT {        // interface of cSC4PollutionSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropRequester_Pollution__VT {        // interface of cSC4PollutionSimulator, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetRequestedShare(int);   // +0xc
    virtual int GetRequesterSatisfactionId();   // +0x10
    virtual int OnMouseExit();   // +0x14
    virtual int SelectProp(int, int, int);   // +0x18
};
// ---- end generated types ----
//@@block 006E4300
#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
void __cdecl FUN_0090cf63(void *p);
bool __cdecl FUN_005fd480(void *h, unsigned a, unsigned *o);
struct G370PH_006E4300 { V4(a) V4(b) virtual void c0(); virtual void *Get(unsigned id); };
struct G370Occ_006E4300 { V4(a) virtual void x0(); virtual void x1(); virtual G370PH_006E4300 *Holder(); };
struct G370OccA_006E4300 { V4(a) virtual void x0(); virtual void x1(); virtual void *Q(unsigned a, unsigned *out); };
struct G370O34_006E4300 { V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) virtual void h0(); virtual void h1(); virtual void h2(); virtual bool v31(G370Occ_006E4300 *o); };
struct G370Cv_006E4300 {
    void *b; int x[3];
    void Ctor_007d0410();
    void Set_005f4620(void *p);
    float Out_005f4250(float v);
    void Free() { if (b) FUN_0090cf63(b); }
};
bool __cdecl FUN_005fd4f0(G370PH_006E4300 *ph, unsigned id, float *out);
struct cSC4PollutionSimulator_006E4300 {
    char pad_0xad[0x34]; G370O34_006E4300 *o; char pad_0x38[0x228 - 0x38]; float f228;
    bool GetCurrentCapacity(unsigned a, G370Occ_006E4300 *oc, unsigned *out);
};
#pragma code_seg(".text$006E4300")
bool cSC4PollutionSimulator_006E4300::GetCurrentCapacity(unsigned a, G370Occ_006E4300 *oc, unsigned *out)
{
    if (FUN_005fd480(oc->Holder(), a, out))
    {
        if (!o->v31(oc))
        {
            *out = 0;
        }
        *out = (int)((float)*out * f228);
        G370PH_006E4300 *ph = oc->Holder();
        void *p = ph->Get(0x8a1e07ee);
        if (p)
        {
            G370Cv_006E4300 cv;
            cv.Ctor_007d0410();
            cv.Set_005f4620(p);
            float v = 0;
            FUN_005fd4f0(ph, 0xc910b4cf, &v);
            float t = (float)*out * cv.Out_005f4250(v) + DAT_00ab2554;
            *out = *(int *)&t + 0xb4c00000;
            cv.Free();
        }
        return true;
    }
    *out = 0;
    return false;
}
#pragma code_seg()




