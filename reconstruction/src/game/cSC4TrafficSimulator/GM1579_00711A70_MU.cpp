// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_00711A70 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00711A70(int, int);   // +0x0
    virtual int slot1_00711A70();   // +0x4
    virtual int slot2_00711A70();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_00711A70 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00711A70();   // +0x14
    virtual int CreatePathFinder_00711A70(int);   // +0x18
    virtual int SetupPathFinderForLot_00711A70(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00711A70();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00711A70();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00711A70();   // +0x28
    virtual int GetBackgroundTraffic_00711A70(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00711A70(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00711A70();   // +0x34
    virtual int GetTripScale_00711A70();   // +0x38
    virtual int GetTripScaleForDisplay_00711A70();   // +0x3c
    virtual int IsRoadDamaged_00711A70(int, int);   // +0x40
    virtual int CheckRailAccident_00711A70(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00711A70();   // +0x48
    virtual int SetMaxTripCapacity_00711A70(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00711A70(int, int);   // +0x50
    virtual int GetTrafficArrived_00711A70(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00711A70();   // +0x58
    virtual int GetCapacity_00711A70(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00711A70(int, int, int);   // +0x60
    virtual int GetConnectionCount_00711A70(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00711A70(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00711A70();   // +0x6c
    virtual int GetTransitSwitches_00711A70(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00711A70(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00711A70(int);   // +0x78
    virtual int GetFerryRoutesInUse_00711A70(int);   // +0x7c
    virtual int GetFerryTerminalCount_00711A70(int);   // +0x80
    virtual int GetWaterRoute_00711A70(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00711A70();   // +0x88
    virtual int GetTransitSwitchQueryData_00711A70(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00711A70(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00711A70(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00711A70(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00711A70(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00711A70(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00711A70(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00711A70(int, int);   // +0xa8
    virtual int slot43_00711A70(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_00711A70 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00711A70();   // +0x14
    virtual int CreatePathFinder_00711A70(int);   // +0x18
    virtual int SetupPathFinderForLot_00711A70(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00711A70();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00711A70();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00711A70();   // +0x28
    virtual int GetBackgroundTraffic_00711A70(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00711A70(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00711A70();   // +0x34
    virtual int GetTripScale_00711A70();   // +0x38
    virtual int GetTripScaleForDisplay_00711A70();   // +0x3c
    virtual int IsRoadDamaged_00711A70(int, int);   // +0x40
    virtual int CheckRailAccident_00711A70(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00711A70();   // +0x48
    virtual int SetMaxTripCapacity_00711A70(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00711A70(int, int);   // +0x50
    virtual int GetTrafficArrived_00711A70(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00711A70();   // +0x58
    virtual int GetCapacity_00711A70(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00711A70(int, int, int);   // +0x60
    virtual int GetConnectionCount_00711A70(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00711A70(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00711A70();   // +0x6c
    virtual int GetTransitSwitches_00711A70(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00711A70(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00711A70(int);   // +0x78
    virtual int GetFerryRoutesInUse_00711A70(int);   // +0x7c
    virtual int GetFerryTerminalCount_00711A70(int);   // +0x80
    virtual int GetWaterRoute_00711A70(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00711A70();   // +0x88
    virtual int GetTransitSwitchQueryData_00711A70(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00711A70(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00711A70(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00711A70(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00711A70(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00711A70(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00711A70(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00711A70(int, int);   // +0xa8
    virtual int slot43_00711A70(int);   // +0xac
};
// ---- end generated types ----
//@@block 00711A70
struct UV_711A_00711A70 { unsigned* b; unsigned* e; unsigned* cap; };
char FUN_005ff510_00711A70(void*, unsigned, UV_711A_00711A70*);
void FUN_0090cf63_00711A70(void*);
struct PP_711A_00711A70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void* vfn_0xc(); };
struct TN_711A_00711A70 { int c; TN_711A_00711A70* parent; TN_711A_00711A70* left; TN_711A_00711A70* right; unsigned key; unsigned val; };
struct It_711A_00711A70 { TN_711A_00711A70* p; It_711A_00711A70() {} };
struct Map_711A_00711A70 { TN_711A_00711A70* head; int a[6]; It_711A_00711A70 find(const unsigned&); };
struct cSC4TrafficSimulator_00711A70 { char p[0x70]; Map_711A_00711A70* b; Map_711A_00711A70* e; unsigned GetConnectedOccupantCount(PP_711A_00711A70* p, unsigned key); };
#pragma code_seg(".text$00711A70")
unsigned cSC4TrafficSimulator_00711A70::GetConnectedOccupantCount(PP_711A_00711A70* p, unsigned key)
{
    UV_711A_00711A70 ids;
    ids.b = 0;
    ids.e = 0;
    ids.cap = 0;
    if (!FUN_005ff510_00711A70(p->vfn_0xc(), 0x2a4f9c74, &ids))
    {
        if (!ids.b)
        {
            return 0;
        }
        FUN_0090cf63_00711A70(ids.b);
        return 0;
    }
    int n = ids.e - ids.b;
    {
        unsigned best = 0;
        int i = 0;
        if (i < n)
        {
            do
            {
                if (ids.b[i] < (unsigned)(e - b))
                {
                    unsigned* c_26 = *(unsigned* volatile*)&b;
                    Map_711A_00711A70* m = &((Map_711A_00711A70*)c_26)[ids.b[i]];
                    {
                        It_711A_00711A70 it = m->find(key);
                        if (it.p != m->head && it.p->val > best)
                        {
                            best = it.p->val;
                        }
                    }
                }
                i++;
            }
            while (i < n);
        }
        if (ids.b)
        {
            FUN_0090cf63_00711A70(ids.b);
        }
        return best;
    }
}
#pragma code_seg()



