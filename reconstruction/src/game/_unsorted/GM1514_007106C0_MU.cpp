// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_007106C0 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007106C0(int, int);   // +0x0
    virtual int slot1_007106C0();   // +0x4
    virtual int slot2_007106C0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_007106C0 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_007106C0();   // +0x14
    virtual int CreatePathFinder_007106C0(int);   // +0x18
    virtual int SetupPathFinderForLot_007106C0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___007106C0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___007106C0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___007106C0();   // +0x28
    virtual int GetBackgroundTraffic_007106C0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_007106C0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___007106C0();   // +0x34
    virtual int GetTripScale_007106C0();   // +0x38
    virtual int GetTripScaleForDisplay_007106C0();   // +0x3c
    virtual int IsRoadDamaged_007106C0(int, int);   // +0x40
    virtual int CheckRailAccident_007106C0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_007106C0();   // +0x48
    virtual int SetMaxTripCapacity_007106C0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_007106C0(int, int);   // +0x50
    virtual int GetTrafficArrived_007106C0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_007106C0();   // +0x58
    virtual int GetCapacity_007106C0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_007106C0(int, int, int);   // +0x60
    virtual int GetConnectionCount_007106C0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_007106C0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_007106C0();   // +0x6c
    virtual int GetTransitSwitches_007106C0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_007106C0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_007106C0(int);   // +0x78
    virtual int GetFerryRoutesInUse_007106C0(int);   // +0x7c
    virtual int GetFerryTerminalCount_007106C0(int);   // +0x80
    virtual int GetWaterRoute_007106C0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_007106C0();   // +0x88
    virtual int GetTransitSwitchQueryData_007106C0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_007106C0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_007106C0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_007106C0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_007106C0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_007106C0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_007106C0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_007106C0(int, int);   // +0xa8
    virtual int slot43_007106C0(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_007106C0 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_007106C0();   // +0x14
    virtual int CreatePathFinder_007106C0(int);   // +0x18
    virtual int SetupPathFinderForLot_007106C0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___007106C0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___007106C0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___007106C0();   // +0x28
    virtual int GetBackgroundTraffic_007106C0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_007106C0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___007106C0();   // +0x34
    virtual int GetTripScale_007106C0();   // +0x38
    virtual int GetTripScaleForDisplay_007106C0();   // +0x3c
    virtual int IsRoadDamaged_007106C0(int, int);   // +0x40
    virtual int CheckRailAccident_007106C0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_007106C0();   // +0x48
    virtual int SetMaxTripCapacity_007106C0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_007106C0(int, int);   // +0x50
    virtual int GetTrafficArrived_007106C0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_007106C0();   // +0x58
    virtual int GetCapacity_007106C0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_007106C0(int, int, int);   // +0x60
    virtual int GetConnectionCount_007106C0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_007106C0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_007106C0();   // +0x6c
    virtual int GetTransitSwitches_007106C0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_007106C0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_007106C0(int);   // +0x78
    virtual int GetFerryRoutesInUse_007106C0(int);   // +0x7c
    virtual int GetFerryTerminalCount_007106C0(int);   // +0x80
    virtual int GetWaterRoute_007106C0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_007106C0();   // +0x88
    virtual int GetTransitSwitchQueryData_007106C0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_007106C0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_007106C0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_007106C0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_007106C0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_007106C0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_007106C0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_007106C0(int, int);   // +0xa8
    virtual int slot43_007106C0(int);   // +0xac
};
// ---- end generated types ----
//@@block 007106C0
#include <vector>
char FUN_005ff510_007106C0(void*, unsigned, void*);
struct PP_7106_007106C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void* vfn_0xc(); };
struct E_7106_007106C0 { int a[3]; unsigned v[4]; };
struct cSC4TrafficSimulator_007106C0 { char p[0x70]; std::vector<E_7106_007106C0> items; unsigned GetConnectedDestinationCount(PP_7106_007106C0* p, int k); };
#pragma code_seg(".text$007106C0")
unsigned cSC4TrafficSimulator_007106C0::GetConnectedDestinationCount(PP_7106_007106C0* p, int k)
{
    if (k > 3)
        return 0;
    std::vector<unsigned long> ids;
    if (!FUN_005ff510_007106C0(p->vfn_0xc(), 0x2a4f9c74, &ids))
        return 0;
    unsigned best = 0;
    int n = ids.size();
    for (int i = 0; i < n; i++)
    {
        unsigned idx = ids[i];
        if (idx < (unsigned)items.size())
        {
            if (items[idx].v[k] > best)
                best = items[idx].v[k];
        }
    }
    return best;
}
#pragma code_seg()




