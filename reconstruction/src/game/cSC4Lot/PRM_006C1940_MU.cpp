//@@block 006C1940
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Lot_00ab1930_VT_006C1940 {        // vtable 00ab1930, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_006C1940(int, int);   // +0x0
    virtual int slot1_006C1940();   // +0x4
    virtual int slot2_006C1940();   // +0x8
    virtual int slot3_006C1940(int);   // +0xc
    virtual int GetPropertyList_006C1940(int);   // +0x10
    virtual int GetProperty_006C1940(int, int, int);   // +0x14
    virtual int GetProperty_6_006C1940(int, int, int);   // +0x18
    virtual int GetProperty_7_006C1940(int, int);   // +0x1c
    virtual int GetProperty_8_006C1940(int, int);   // +0x20
    virtual int GetProperty_9_006C1940(int);   // +0x24
    virtual int AddProperty_006C1940(int, int, int, int);   // +0x28
    virtual int AddProperty_11_006C1940(int, int, int);   // +0x2c
    virtual int AddProperty_12_006C1940(int, int, int);   // +0x30
    virtual int AddProperty_13_006C1940(int, int, int);   // +0x34
    virtual int AddProperty_14_006C1940(int, int, int);   // +0x38
    virtual int AddProperty_15_006C1940(int, int);   // +0x3c
    virtual int CopyAddProperty_006C1940(int, int);   // +0x40
    virtual int RemoveProperty_006C1940(int, int);   // +0x44
    virtual int RemoveAllProperties_006C1940(int);   // +0x48
    virtual int EnumProperties_006C1940(int, int, int);   // +0x4c
    virtual int EnumProperties_20_006C1940(int, int);   // +0x50
    virtual int CompactProperties_006C1940();   // +0x54
    virtual int slot22_006C1940(int);   // +0x58
    virtual int slot23_006C1940(int);   // +0x5c
    virtual int slot24_006C1940(int);   // +0x60
};
struct cSC4Lot_00ab1994_VT_006C1940 {        // vtable 00ab1994, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006C1940(int, int);   // +0x0
    virtual int slot1_006C1940();   // +0x4
    virtual int slot2_006C1940();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Lot_00ab19b0_VT_006C1940 {        // vtable 00ab19b0, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsPropertyHolder_006C1940();   // +0xc
    virtual int AsTrafficSource_006C1940();   // +0x10
    virtual int Init();   // +0x14
    virtual int IsInitialized();   // +0x18
    virtual int Shutdown();   // +0x1c
    virtual int PostCityInit_006C1940();   // +0x20
    virtual int GetLua_006C1940();   // +0x24
    virtual int SetLotConfiguration_006C1940(int);   // +0x28
    virtual int GetLotConfigurationObject_006C1940(int);   // +0x2c
    virtual int GetFlags_006C1940();   // +0x30
    virtual int SetFlags_006C1940(int);   // +0x34
    virtual int GetBoundingRect_006C1940(int);   // +0x38
    virtual int GetCenter_006C1940(int);   // +0x3c
    virtual int GetAltitude_006C1940();   // +0x40
    virtual int SetAltitude_006C1940(int);   // +0x44
    virtual int GetTractWidthX_006C1940();   // +0x48
    virtual int GetTractWidthZ_006C1940();   // +0x4c
    virtual int UpdateSlope_006C1940();   // +0x50
    virtual int GetLocation_006C1940(int, int);   // +0x54
    virtual int GetSize_006C1940(int, int);   // +0x58
    virtual int GetFacing_006C1940();   // +0x5c
    virtual int SetFacing_006C1940(int);   // +0x60
    virtual int GetTransientAuraGrid_006C1940();   // +0x64
    virtual int SetUnit_006C1940(int);   // +0x68
    virtual int HasJobAccess_006C1940();   // +0x6c
    virtual int HasRoadAccess_006C1940();   // +0x70
    virtual int HasOrganicRoadAccess_006C1940(int);   // +0x74
    virtual int UpdateRoadAccess_006C1940();   // +0x78
    virtual int GetZoneType_006C1940();   // +0x7c
    virtual int UpdateZoneType_006C1940();   // +0x80
    virtual int GetState_006C1940();   // +0x84
    virtual int SetState_006C1940(int, int, int);   // +0x88
    virtual int GetCondition_006C1940();   // +0x8c
    virtual int SetCondition_006C1940(int);   // +0x90
    virtual int IsInLivableState_006C1940();   // +0x94
    virtual int HasCapacity_006C1940();   // +0x98
    virtual int IsInDemolishableState_006C1940();   // +0x9c
    virtual int GetDaysSinceLastStateChange_006C1940();   // +0xa0
    virtual int GetOccupantWealth_006C1940();   // +0xa4
    virtual int GetLandValue_006C1940();   // +0xa8
    virtual int IsHistorical_006C1940();   // +0xac
    virtual int SetHistorical_006C1940(int);   // +0xb0
    virtual int GetVacateReason_006C1940();   // +0xb4
    virtual int GetBuildingType_006C1940(int);   // +0xb8
    virtual int SetBuildingType_006C1940(int);   // +0xbc
    virtual int GetBuilding_006C1940();   // +0xc0
    virtual int GetLotOccupants_006C1940(int);   // +0xc4
    virtual int GetCapacity_006C1940(int, int);   // +0xc8
    virtual int GetCapacity_51_006C1940(int);   // +0xcc
    virtual int GetAvailableCapacity_006C1940(int, int);   // +0xd0
    virtual int GetPopulation_006C1940(int);   // +0xd4
    virtual int GetPopulations_006C1940();   // +0xd8
    virtual int SetPopulation_006C1940(int, int);   // +0xdc
    virtual int GetTravelPopulation_006C1940(int);   // +0xe0
    virtual int ResetTravelPopulation_006C1940();   // +0xe4
    virtual int AddTravelPopulation_006C1940(int);   // +0xe8
    virtual int GetAsyncNotificationTarget_006C1940();   // +0xec
    virtual int SetTravelDesignate_006C1940(int);   // +0xf0
    virtual int GetOccupancy_006C1940(int);   // +0xf4
    virtual int GetOccupancyByType_006C1940(int);   // +0xf8
    virtual int GetTravelJobs_006C1940(int);   // +0xfc
    virtual int GetJobs_006C1940(int);   // +0x100
    virtual int GetNeedsPower_006C1940();   // +0x104
    virtual int GetHasPower_006C1940();   // +0x108
    virtual int SetHasPower_006C1940(int);   // +0x10c
    virtual int GetVerticesAreLocked_006C1940();   // +0x110
    virtual int SetVerticesAreLocked_006C1940(int);   // +0x114
};
struct cIGZSerializable_Lot__VT_006C1940 {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006C1940(int, int);   // +0x0
    virtual int slot1_006C1940();   // +0x4
    virtual int slot2_006C1940();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4TrafficSource_VT_006C1940 {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006C1940(int, int);   // +0x0
    virtual int slot1_006C1940();   // +0x4
    virtual int slot2_006C1940();   // +0x8
    virtual int GetChanceAvailability_006C1940();   // +0xc
    virtual int slot4_006C1940();   // +0x10
    virtual int slot5_006C1940(int);   // +0x14
};
#include <vector>
#include <map>
typedef std::map<unsigned long, unsigned short> G229S_PopMap_006C1940;
struct G229S_Vec_006C1940 { char pad_0xad[0xc]; std::vector<G229S_PopMap_006C1940> maps; };
struct G229S_Sim_006C1940 { virtual void v0_006C1940(); virtual void v1_006C1940(); virtual void v2_006C1940(); virtual void v3(); virtual void v4(); virtual void v5_006C1940(); virtual void v6_006C1940(); virtual void v7_006C1940(); virtual void v8_006C1940(); virtual void v9_006C1940(); virtual void v10_006C1940(); virtual void v11_006C1940(); virtual void v12_006C1940(); virtual void v13_006C1940(); virtual void v14_006C1940(); virtual void v15_006C1940(); virtual void v16_006C1940(); virtual void v17_006C1940(); virtual void v18_006C1940(); virtual void v19_006C1940(); virtual void v20_006C1940(); virtual void v21_006C1940(); virtual void v22_006C1940(); virtual void v23_006C1940(); virtual void v24_006C1940(); virtual void v25_006C1940(); virtual void v26_006C1940(); virtual void v27_006C1940(); virtual void v28_006C1940(); virtual void v29_006C1940(); virtual void v30_006C1940(); virtual void v31_006C1940(); virtual void v32_006C1940(); virtual void v33_006C1940(); virtual void v34_006C1940(); virtual void v35_006C1940(); virtual void v36_006C1940(); virtual void v37_006C1940(); virtual void v38_006C1940();  virtual G229S_Vec_006C1940* V9C(int x); };
extern G229S_Sim_006C1940* DAT_00b43d68_006C1940;
struct G229S_Lot_006C1940 {
    virtual void v0_006C1940(); virtual void v1_006C1940(); virtual void v2_006C1940(); virtual void v3(); virtual void v4(); virtual void v5_006C1940(); virtual void v6_006C1940(); virtual void v7_006C1940(); virtual void v8_006C1940(); virtual void v9_006C1940(); virtual void v10_006C1940(); virtual void v11_006C1940(); virtual void v12_006C1940(); virtual void v13_006C1940(); virtual void v14_006C1940(); virtual void v15_006C1940(); virtual void v16_006C1940(); virtual void v17_006C1940(); virtual void v18_006C1940(); virtual void v19_006C1940(); virtual void v20_006C1940(); virtual void v21_006C1940(); virtual void v22_006C1940(); virtual void v23_006C1940(); virtual void v24_006C1940(); virtual void v25_006C1940(); virtual void v26_006C1940(); virtual void v27_006C1940(); virtual void v28_006C1940(); virtual void v29_006C1940(); virtual void v30_006C1940(); virtual void v31_006C1940(); virtual void v32_006C1940(); virtual void v33_006C1940(); virtual void v34_006C1940(); virtual void v35_006C1940(); virtual void v36_006C1940(); virtual void v37_006C1940(); virtual void v38_006C1940(); virtual void v39_006C1940(); virtual void v40_006C1940(); virtual void v41_006C1940(); virtual void v42_006C1940(); virtual void v43_006C1940(); virtual void v44_006C1940(); virtual void v45_006C1940();  virtual int VB8_006C1940(int a);
    virtual void v47_006C1940(); virtual void v48_006C1940(); virtual void v49_006C1940(); virtual void v50_006C1940(); virtual void v51_006C1940();  virtual unsigned short VD0_006C1940(unsigned long k, int z);
    char pad_0x4[0x54 - 4]; std::vector<G229S_PopMap_006C1940> pops;
    void Upd_006C1430_006C1940();
    bool SetPopulation(unsigned long key, unsigned short pop);
};
#pragma code_seg(".text$006C1940")
bool G229S_Lot_006C1940::SetPopulation(unsigned long key, unsigned short pop)
{
    unsigned short mx = VD0_006C1940(key, 0);
    if (pop > mx)
    {
        pop = mx;
    }
    G229S_Sim_006C1940 *sim = DAT_00b43d68_006C1940;
    G229S_Vec_006C1940 *v = sim->V9C(VB8_006C1940(1));
    std::vector<G229S_PopMap_006C1940> &maps = v->maps;
    for (unsigned i = 0; i < maps.size(); i++)
    {
        if (maps[i].find(key) != maps[i].end())
        {
            unsigned long c_53 = key;
            pops[i][c_53] = pop;
            Upd_006C1430_006C1940();
            return true;
        }
    }
    return false;
}
#pragma code_seg()
