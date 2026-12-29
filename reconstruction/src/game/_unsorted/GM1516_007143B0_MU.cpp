//@@block 007143B0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_007143B0 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007143B0(int, int);   // +0x0
    virtual int slot1_007143B0();   // +0x4
    virtual int slot2_007143B0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_007143B0 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_007143B0();   // +0x14
    virtual int CreatePathFinder_007143B0(int);   // +0x18
    virtual int SetupPathFinderForLot_007143B0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___007143B0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___007143B0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___007143B0();   // +0x28
    virtual int GetBackgroundTraffic_007143B0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_007143B0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___007143B0();   // +0x34
    virtual int GetTripScale_007143B0();   // +0x38
    virtual int GetTripScaleForDisplay_007143B0();   // +0x3c
    virtual int IsRoadDamaged_007143B0(int, int);   // +0x40
    virtual int CheckRailAccident_007143B0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_007143B0();   // +0x48
    virtual int SetMaxTripCapacity_007143B0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_007143B0(int, int);   // +0x50
    virtual int GetTrafficArrived_007143B0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_007143B0();   // +0x58
    virtual int GetCapacity_007143B0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_007143B0(int, int, int);   // +0x60
    virtual int GetConnectionCount_007143B0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_007143B0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_007143B0();   // +0x6c
    virtual int GetTransitSwitches_007143B0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_007143B0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_007143B0(int);   // +0x78
    virtual int GetFerryRoutesInUse_007143B0(int);   // +0x7c
    virtual int GetFerryTerminalCount_007143B0(int);   // +0x80
    virtual int GetWaterRoute_007143B0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_007143B0();   // +0x88
    virtual int GetTransitSwitchQueryData_007143B0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_007143B0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_007143B0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_007143B0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_007143B0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_007143B0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_007143B0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_007143B0(int, int);   // +0xa8
    virtual int slot43_007143B0(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_007143B0 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_007143B0();   // +0x14
    virtual int CreatePathFinder_007143B0(int);   // +0x18
    virtual int SetupPathFinderForLot_007143B0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___007143B0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___007143B0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___007143B0();   // +0x28
    virtual int GetBackgroundTraffic_007143B0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_007143B0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___007143B0();   // +0x34
    virtual int GetTripScale_007143B0();   // +0x38
    virtual int GetTripScaleForDisplay_007143B0();   // +0x3c
    virtual int IsRoadDamaged_007143B0(int, int);   // +0x40
    virtual int CheckRailAccident_007143B0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_007143B0();   // +0x48
    virtual int SetMaxTripCapacity_007143B0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_007143B0(int, int);   // +0x50
    virtual int GetTrafficArrived_007143B0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_007143B0();   // +0x58
    virtual int GetCapacity_007143B0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_007143B0(int, int, int);   // +0x60
    virtual int GetConnectionCount_007143B0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_007143B0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_007143B0();   // +0x6c
    virtual int GetTransitSwitches_007143B0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_007143B0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_007143B0(int);   // +0x78
    virtual int GetFerryRoutesInUse_007143B0(int);   // +0x7c
    virtual int GetFerryTerminalCount_007143B0(int);   // +0x80
    virtual int GetWaterRoute_007143B0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_007143B0();   // +0x88
    virtual int GetTransitSwitchQueryData_007143B0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_007143B0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_007143B0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_007143B0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_007143B0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_007143B0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_007143B0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_007143B0(int, int);   // +0xa8
    virtual int slot43_007143B0(int);   // +0xac
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_007143B0; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_007143B0;
undefined4 * __fastcall FUN_00713d60_007143B0(int arg1, int _edx, ushort *arg2);
undefined4 * __fastcall FUN_00713df0_007143B0(int arg1, int _edx, ushort *arg2);
undefined4 * __fastcall FUN_00713e60_007143B0(undefined4 *arg1);
void __fastcall FUN_00713e90_007143B0(undefined4 *arg1);
undefined2 * __fastcall FUN_00713f30_007143B0(undefined2 *arg1, int _edx, undefined2 *arg2);
undefined2 * __fastcall FUN_00713f90_007143B0(undefined2 *arg1, int _edx, undefined2 *arg2);
int  FUN_00714000_007143B0(int arg1, int arg2, int arg3);
int  FUN_00714070_007143B0(int arg1, int arg2, int arg3);
void __fastcall GetOccupantCountForAllSubnetworks_007143B0(int arg1, int _edx, uint arg2, int *arg3);
int FUN_00714460_007143B0(...);
ushort * __fastcall FUN_00714560_007143B0(int *arg1, int _edx, ushort *arg2);
void  FUN_007145e0_007143B0(int *arg1, int *arg2);
void __fastcall FUN_00714630_007143B0(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00714660_007143B0(int *arg1);
void  FUN_007146b0_007143B0(int arg1, int arg2, int arg3);
int  FUN_007146f0_007143B0(int arg1, int arg2, int arg3);
void __fastcall FUN_00716950_007143B0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
/* WARNING: Removing unreachable block (ram,0x007169e4) */ void __fastcall FUN_007169c0_007143B0(int *arg1, int _edx, uint arg2, undefined4 arg3);
int  FUN_00716a10_007143B0(int arg1, int arg2, int arg3);
void  FUN_00716a70_007143B0(int *arg1, int *arg2);
undefined4 __fastcall FUN_00717c90_007143B0(int arg1);
void __fastcall FUN_00717d30_007143B0(int arg1, int _edx, float *arg2);
void __fastcall FUN_00717e00_007143B0(int arg1, int _edx, float *arg2);
void __fastcall FUN_007183b0_007143B0(int arg1);
int FUN_007184e0_007143B0(...);
int FUN_00718800_007143B0(...);
void __fastcall FUN_007188a0_007143B0(int arg1, int _edx, int *arg2);
void __fastcall FUN_00718930_007143B0(int arg1);
void  FUN_007189a0_007143B0(int arg1, undefined4 *arg2, undefined4 *arg3);
int FUN_00718a30_007143B0(...);
int __fastcall FUN_00718a80_007143B0(int arg1);
int FUN_00718ac0_007143B0(...);
int FUN_00718bb0_007143B0(...);
int FUN_00718c40_007143B0(...);
int FUN_00718d20_007143B0(...);
int FUN_00718f90_007143B0(...);
int FUN_00719250_007143B0(...);
int FUN_0071c0c0_007143B0(...);
float10_007143B0 __fastcall FUN_0071cb20_007143B0(int arg1, int _edx, float arg2);
int FUN_0071cd90_007143B0(...);
int FUN_0071cf00_007143B0(...);
int FUN_0071d020_007143B0(...);
int FUN_0071d440_007143B0(...);
int FUN_0071d920_007143B0(...);
int FUN_0071dc50_007143B0(...);
int FUN_0071dc90_007143B0(...);
int FUN_0071de80_007143B0(...);
int FUN_0071dec0_007143B0(...);
int FUN_0071e030_007143B0(...);
int FUN_0071e0e0_007143B0(...);
int FUN_0071e1b0_007143B0(...);
int FUN_0071f7c0_007143B0(...);
undefined4  GetSimulatorType_0071FFA0_007143B0();
float10_007143B0 __fastcall GetTripScale_0071FFB0_007143B0(int arg1);
float10_007143B0 __fastcall GetTripScaleForDisplay_0071FFC0_007143B0(int arg1);
float10_007143B0 __fastcall GetLastMonthlyIncome_0071FFD0_007143B0(int arg1);
float10_007143B0 __fastcall GetFreightScalingFactor_0071FFE0_007143B0(int arg1);
undefined4 __fastcall GetFerryTerminalCount_0071FFF0_007143B0(int arg1, int _edx, int arg2);
int __fastcall GetTrafficStats_00720000_007143B0(int arg1);
undefined4 __fastcall GetDesiredLotInsertionPoint_00720010_007143B0(int arg1);
int FUN_00411870_007143B0(...);
int FUN_00413e60_007143B0(...);
int FUN_00426a60_007143B0(...);
int FUN_00459e80_007143B0(...);
int FUN_00461210_007143B0(...);
int FUN_004b0390_007143B0(...);
int FUN_004f0940_007143B0(...);
int FUN_00554400_007143B0(...);
int FUN_005cbd90_007143B0(...);
int FUN_005cf610_007143B0(...);
int FUN_005f4250_007143B0(...);
int FUN_00624dd0_007143B0(...);
int FUN_00626240_007143B0(...);
int FUN_006266e0_007143B0(...);
int FUN_0068b960_007143B0(...);
int FUN_0068bf80_007143B0(...);
int FUN_006d6920_007143B0(...);
int FUN_006d6c30_007143B0(...);
int FUN_006d90f0_007143B0(...);
int FUN_006da8d0_007143B0(...);
int FUN_006fcbd0_007143B0(...);
int FUN_0070dba0_007143B0(...);
int FUN_0070ddd0_007143B0(...);
int FUN_0070e2b0_007143B0(...);
int FUN_0070e320_007143B0(...);
int FUN_0070ec40_007143B0(...);
int FUN_0070f0a0_007143B0(...);
int FUN_0070fce0_007143B0(...);
int FUN_0070fec0_007143B0(...);
int FUN_007107f0_007143B0(...);
int FUN_00710ff0_007143B0(...);
int FUN_00711e80_007143B0(...);
int FUN_007120a0_007143B0(...);
int FUN_00712120_007143B0(...);
int FUN_00712280_007143B0(...);
int FUN_00713660_007143B0(...);
int FUN_007136b0_007143B0(...);
int FUN_00714e60_007143B0(...);
int FUN_00715fb0_007143B0(...);
int FUN_00716180_007143B0(...);
int FUN_00717ec0_007143B0(...);
int FUN_00719910_007143B0(...);
int FUN_0071be50_007143B0(...);
int FUN_0071c6c0_007143B0(...);
int FUN_00725170_007143B0(...);
int FUN_00745980_007143B0(...);
int FUN_007da570_007143B0(...);
int FUN_00829bc0_007143B0(...);
int FUN_008793ec_007143B0(...);
int FUN_00890198_007143B0(...);
int FUN_008eba60_007143B0(...);
int FUN_0090cf54_007143B0(...);
int FUN_0090cf63_007143B0(...);
int FUN_009133da_007143B0(...);
int FUN_009134d6_007143B0(...);
int FUN_00913a46_007143B0(...);
int FUN_009eef04_007143B0(...);
extern undefined DAT_00b207e4_007143B0;
extern undefined DAT_00b43ccc_007143B0;
extern undefined DAT_00b43cec_007143B0;
extern undefined DAT_00b43d5c_007143B0;
extern undefined DAT_00b43dc0_007143B0;
extern undefined DAT_00b43dd8_007143B0;
extern undefined DAT_00b4b354_007143B0;
extern undefined DAT_00b4b358_007143B0;
extern undefined DAT_00b4b360_007143B0;
extern undefined DAT_00b4b364_007143B0;
extern undefined DAT_00b4b36c_007143B0;
extern undefined DAT_00b4b378_007143B0;

struct N_714_007143B0 { int color; N_714_007143B0 *parent; N_714_007143B0 *left; N_714_007143B0 *right; unsigned int key; unsigned int val; };
struct M_714_007143B0 {
    N_714_007143B0 *header; unsigned int count; int cmp;
    N_714_007143B0 *find(unsigned int k) {
        N_714_007143B0 *y = header;
        N_714_007143B0 *x = header->parent;
        while (x != 0) {
            if (!(x->key < k)) { y = x; x = x->left; }
            else x = x->right;
        }
        return (y == header || k < y->key) ? header : y;
    }
};
struct El_714_007143B0 { M_714_007143B0 m; char pad_0xc[0x1c - 12]; };
struct Out_714_007143B0 { unsigned int *b; unsigned int *e; unsigned int *cap; void assign(unsigned int n, const unsigned int &v); };
struct C_714_007143B0 {
    char pad_0xad[0x70]; El_714_007143B0 *eb; El_714_007143B0 *ee; El_714_007143B0 *ec;
    void GetOccupantCountForAllSubnetworks(unsigned int key, Out_714_007143B0 *out);
};
#pragma code_seg(".text$007143B0")
void C_714_007143B0::GetOccupantCountForAllSubnetworks(unsigned int key, Out_714_007143B0 *out)
{
    int n = ee - eb;
    out->assign(n, 0);
    for (int i = 1; i < n; i++)
    {
        M_714_007143B0 &m = eb[i].m;
        N_714_007143B0 *it = m.find(key);
        if (it != m.header)
            out->b[i] = it->val;
    }
}
#pragma code_seg()










