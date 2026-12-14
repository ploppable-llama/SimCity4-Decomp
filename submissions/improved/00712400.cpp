//@@block 00712400
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
struct cISC4TrafficSimulator_VT {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void  FUN_0070ef90(int param_1, int param_2, undefined4 *param_3);
int __fastcall FUN_0070efc0(int *param_1, int _edx, ushort *param_2);
void __fastcall FUN_0070f000(int param_1, int _edx, ushort *param_2);
undefined4 * __fastcall FUN_0070f040(undefined4 *param_1, int _edx, byte param_2);
int FUN_0070f460(...);
int FUN_0070f6e0(...);
int __fastcall FUN_0070f970(int param_1, int _edx, int param_2, int param_3);
undefined4 *  FUN_0070f9c0(int param_1, short param_2);
undefined4 *  FUN_0070f9f0(int param_1, short param_2, short param_3);
undefined4 __fastcall FUN_0070fa40(int param_1, int _edx, int param_2, int param_3);
int __fastcall FUN_0070fb30(int param_1, int _edx, uint param_2, int param_3, int param_4);
int FUN_0070fb70(...);
void __fastcall FUN_0070fc70(int param_1, int _edx, uint param_2, int param_3, int param_4);
void __fastcall FUN_0070fce0(int param_1);
void  FUN_0070fd50(undefined4 *param_1);
void __fastcall FUN_0070fd90(int param_1);
void __fastcall FUN_0070fdd0(int param_1);
void __fastcall FUN_0070fe00(int *param_1, int _edx, int *param_2, int param_3, int param_4, ushort *param_5, int param_6);
void  FUN_0070fec0(int param_1, undefined4 param_2, int param_3, int param_4, int param_5);
int FUN_00710320(...);
undefined1 __fastcall FUN_00710370(int param_1, int _edx, uint param_2, int param_3, int param_4);
int FUN_007103b0(...);
int FUN_007104a0(...);
undefined4  FUN_00710540(int *param_1, int *param_2);
int FUN_007106c0(...);
void __fastcall FUN_007107a0(int *param_1);
void __fastcall FUN_007108d0(int *param_1, int _edx, undefined4 param_2);
int __fastcall FUN_00710910(int param_1, int _edx, ushort *param_2);
int FUN_007109b0(...);
int FUN_00710a70(...);
int FUN_00710ad0(...);
void __fastcall FUN_00710b40(int param_1, int _edx, undefined4 *param_2, int param_3);
int FUN_00710b80(...);
void __fastcall FUN_00710c40(int *param_1, int _edx, int *param_2, int param_3, int param_4, ushort *param_5, int param_6);
int FUN_00710d10(...);
int FUN_00710dd0(...);
void __fastcall FUN_00710ec0(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
void  FUN_00710f90(int *param_1, int param_2);
int FUN_00710ff0(...);
int FUN_007110b0(...);
undefined4 __fastcall FUN_007114e0(int param_1, int _edx, int param_2, int param_3, int param_4);
uint __fastcall FUN_00711590(int param_1, int _edx, byte param_2, ushort param_3);
/* WARNING: Removing unreachable block (ram,0x00711b62) */ void  FUN_00711b50(int *param_1, undefined4 *param_2);
int * __fastcall FUN_00711ba0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00711cd0(int *param_1, int _edx, uint param_2);
int FUN_00711db0(...);
int FUN_00711e80(...);
int FUN_007120a0(...);
int FUN_00712120(...);
int FUN_00712280(...);
int FUN_00712330(...);
int  FUN_007123b0(int param_1, int param_2, int param_3);
bool __fastcall FUN_00712400(int param_1, int _edx, int *param_2);
int * __fastcall FUN_00713620(int *param_1);
void __fastcall FUN_00713660(int *param_1);
bool __fastcall FUN_007136b0(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00713750(int param_1);
undefined4  FUN_007137d0();
int FUN_007138b0(...);
int FUN_00713ab0(...);
int FUN_0040d5e0(...);
int FUN_0040daf0(...);
int FUN_00426a60(...);
int FUN_004b0390(...);
int FUN_0051c880(...);
int FUN_0051c950(...);
bool FUN_005d17c0(...);
int FUN_005d99a0(...);
int FUN_005d9fd0(...);
int FUN_005da390(...);
int FUN_005da480(...);
int FUN_005dada0(...);
int FUN_005f4250(...);
int FUN_005ff510(...);
int FUN_006809e0(...);
int FUN_0068b960(...);
int FUN_0068bf80(...);
int FUN_006d66f0(...);
int FUN_006da8d0(...);
int FUN_0070ddd0(...);
int FUN_0070dff0(...);
int FUN_0070e260(...);
int FUN_0070ef50(...);
int FUN_0072bd50(...);
int FUN_00735320(...);
int FUN_0079fa90(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913a29(...);
extern undefined DAT_00a829b0;
extern undefined DAT_00ab31a8;
extern undefined DAT_00ab322c;
extern undefined DAT_00b0d488;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b4b100;
extern undefined DAT_00b4b30c;
extern undefined DAT_00b4b318;
extern undefined DAT_00b4b31c;
extern undefined DAT_00b4b330;
extern undefined DAT_00b4b334;
extern undefined PTR_FUN_00a82a20;


struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))



char __cdecl ABI_005d99a0(int,int);
int __cdecl ABI_005da480(int,int);
int __cdecl ABI_005da390(int,int);
int __cdecl ABI_005dada0(int,int);
struct S448 {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
  virtual void m5(unsigned char); virtual void m6(unsigned short); virtual void m7(unsigned short);
  virtual void m8(uint); virtual void m9(uint); virtual void m10(uint, uint); virtual void a11();
  virtual void m12(uint); virtual void m13(double);
  virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
  virtual char m18();
  virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22();
  virtual void m23(int *);
};
#undef VC0
#undef VC1
#undef VC2
#define VC0(o,n) ((S448 *)(o))->m##n()
#define VC1(o,n,a0) ((S448 *)(o))->m##n(a0)
#define VC2(o,n,a0,a1) ((S448 *)(o))->m##n(a0,a1)
int __cdecl ABI_005d9fd0(int *, unsigned char);
#define FUN_005d9fd0 ABI_005d9fd0
struct V12_448 { unsigned char *b; unsigned char *e; unsigned char *c; };
#define VH448(p, i) (((int *)(p))[i])
#define BSZ448(o) ((uint)(VH448(param_1 + (o), 1) - VH448(param_1 + (o), 0) >> 2))
#define HFIND448(o, tag) \
  piVar5 = *(int **)(param_1 + (o)); \
  uVar9 = 0; \
  piVar13 = piVar5; \
  if (uVar9 < (uint)(*(int *)(param_1 + (o) + 4) - (int)piVar5 >> 2)) { \
    do { \
      if (*piVar13 != 0) goto found##tag; \
      uVar9 = uVar9 + 1; \
      piVar13 = piVar13 + 1; \
    } while (uVar9 < BSZ448(o)); \
  } \
  goto done##tag; \
found##tag: \
  cur = (int *)piVar5[uVar9]; \
  if (cur == 0) goto done##tag
__forceinline uint hsz448(int *h) { int b0 = VH448(h, 0); return (uint)(VH448(h, 1) - b0 >> 2); }
__forceinline uint hbkt448(int *h, uint key) { return key % hsz448(h); }
__forceinline int *hskip448(int *h, uint key) {
  uint b = hbkt448(h, key);
  uint sz = hsz448(h);
  int *i = 0;
  while (i == 0 && ++b < sz) i = *(int **)(VH448(h, 0) + b * 4);
  return i;
}
__forceinline int *hnexti448(int *c, int *h) {
  int *n = (int *)*c;
  if (n != 0) return n;
  return hskip448(h, (uint)c[1]);
}
__forceinline int *hnextw448(int *c, int *h) {
  int *n = (int *)*c;
  if (n != 0) return n;
  return hskip448(h, (uint)*(ushort *)(c + 1));
}
#define HNEXT448(o, keyexpr) \
  cur = (sizeof(keyexpr) == 4) ? hnexti448(cur, (int *)(param_1 + (o))) : hnextw448(cur, (int *)(param_1 + (o)));
#define HSET448(o, tag) \
  piVar11 = (int *)(param_1 + (o)); \
  uVar9 = 0; \
  piVar5 = (int *)piVar11[1]; \
  if (uVar9 < (uint)(piVar11[2] - (int)piVar5 >> 2)) { \
    piVar13 = piVar5; \
    do { \
      if (*piVar13 != 0) goto found##tag; \
      uVar9 = uVar9 + 1; \
      piVar13 = piVar13 + 1; \
    } while (uVar9 < (uint)(VH448(piVar11, 2) - VH448(piVar11, 1) >> 2)); \
  } \
  cur2 = 0; \
gt##tag: \
  cur = cur2; \
  endn = 0; \
  endh = piVar11; \
  if (cur != endn) { \
    do { \
      VC1(param_2,7,*(ushort *)(cur + 1)); \
      piVar5 = (int *)*cur; \
      if (piVar5 != 0) { \
        cur = piVar5; \
        goto nx##tag; \
found##tag: \
        cur2 = (int *)piVar5[uVar9]; \
        goto gt##tag; \
      } \
      cur = hskip448(piVar11 + 1, (uint)*(ushort *)(cur + 1)); \
nx##tag: ; \
    } while (cur != endn); \
  }
#pragma code_seg(".text$00712400")
bool __fastcall FUN_00712400(int param_1, int _edx, int *param_2)
{
    int *cur;
    int *cur2;
    int * endn;
    int * endh;
    ushort *puVarM;
    uint uVar4;
    undefined4 *puVar1;
    int iVar2;
    char cVar3;
    int iVar4;
    int *piVar5;
    uint uVar6;
    ushort *puVar7;
    undefined4 *puVar8;
    uint uVar9;
    undefined1 *puVar10;
    int *piVar11;
    int iVar12;
    int *piVar13;
    int iVar14;
    VC1(param_2,7,0x29);
    VC1(param_2,8,0xd);
    VC1(param_2,8,1);
    VC1(param_2,8,0xd);
    VC1(param_2,8,9);
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x28)));
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x2c)));
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x30)));
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x34)));
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x3c)));
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x40)));
    uVar4 = (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44)) / 0xc;
    piVar5 = (int *)VH448(param_1 + 0x44, 0);
    uVar9 = piVar5[1] - *piVar5;
    VC1(param_2,9,uVar4);
    VC1(param_2,9,uVar9);
    for (iVar4 = 0; (uint)iVar4 < uVar4; iVar4 = iVar4 + 1)
    {
        for (uVar6 = 0; uVar6 < uVar9; uVar6 = uVar6 + 1)
        {
            VC1(param_2,5,(*(V12_448 **)(param_1 + 0x44))[iVar4].b[uVar6]);
        }
    }
    uVar9 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
    VC1(param_2,9,uVar9);
    for (uVar6 = 0; uVar6 < uVar9; uVar6 = uVar6 + 1)
    {
        ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(*(int *)(param_1 + 0x15c) + uVar6 * 4)));
    }
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x168)));
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x16c)));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x180));
    HFIND448(0x174, 0);
    do
    {
        VC1(param_2,9,cur[1]);
        puVarM = (ushort *)(cur + 2);
        puVar7 = puVarM;
        iVar4 = 4;
        do
        {
            iVar14 = 4;
            do
            {
                VC1(param_2,7,*puVar7);
                puVar7 = puVar7 + 1;
                iVar14 = iVar14 + -1;
            }
            while (iVar14 != 0);
            iVar4 = iVar4 + -1;
        }
        while (iVar4 != 0);
        VC1(param_2,7,puVarM[0x10]);
        puVar7 = puVarM + 0x11;
        iVar4 = 4;
        do
        {
            iVar14 = 4;
            do
            {
                VC1(param_2,7,*puVar7);
                puVar7 = puVar7 + 1;
                iVar14 = iVar14 + -1;
            }
            while (iVar14 != 0);
            iVar4 = iVar4 + -1;
        }
        while (iVar4 != 0);
        HNEXT448(0x174, cur[1])
    }
    while (cur != 0);
    done0:
    puVar8 = (undefined4 *)(param_1 + 0x1c4);
    iVar4 = 3;
    do
    {
        VC1(param_2,9,puVar8[-3]);
        VC1(param_2,9,*puVar8);
        VC1(param_2,9,puVar8[3]);
        puVar8 = puVar8 + 1;
        iVar4 = iVar4 + -1;
    }
    while (iVar4 != 0);
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x6f8)));
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x6fc)));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x700));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x714));
    HFIND448(0x708, 1);
    do
    {
        VC1(param_2,9,cur[1]);
        ABI_005d99a0((int)(param_2),(int)(cur[2]));
        VC1(param_2,12,cur[3]);
        VC1(param_2,12,cur[4]);
        VC1(param_2,12,cur[5]);
        FUN_005d9fd0(param_2,*(undefined1 *)((int)cur + 0x19));
        VC1(param_2,5,*(undefined1 *)((int)cur + 0x1a));
        VC1(param_2,5,*(undefined1 *)((int)cur + 0x1b));
        VC1(param_2,12,cur[7]);
        VC1(param_2,12,cur[8]);
        int * c_31 = cur;
        uVar4 = (c_31[10] - c_31[9]) / 10;
        VC1(param_2,9,uVar4);
        for (iVar14 = 0; (uint)iVar14 < uVar4; iVar14 = iVar14 + 1)
        {
            puVar10 = (undefined1 *)(cur[9] + iVar14 * 10);
            FUN_005d9fd0(param_2,*puVar10);
            iVar12 = 0;
            do
            {
                FUN_005d9fd0(param_2,puVar10[iVar12 + 1]);
                iVar12 = iVar12 + 1;
            }
            while (iVar12 < 4);
            VC1(param_2,7,*(undefined2 *)(puVar10 + 6));
            VC1(param_2,7,*(undefined2 *)(puVar10 + 8));
        }
        VC1(param_2,12,cur[0xd]);
        FUN_005d9fd0(param_2,(unsigned char)cur[0xe]);
        HNEXT448(0x708, cur[1])
    }
    while (cur != 0);
    done1:
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x71c)));
    ABI_005d99a0((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x720)));
    VC2(param_2,10,*(undefined4 *)(param_1 + 0x770),*(undefined4 *)(param_1 + 0x774));
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x778));
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x77c));
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x780));
    VC1(param_2,13,*(double *)(param_1 + 0x788));
    VC1(param_2,13,*(double *)(param_1 + 0x790));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x798));
    VC1(param_2,5,*(undefined1 *)(param_1 + 0x79c));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x7a0));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x7a4));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x7a8));
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x7ac));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x7c0));
    HSET448(0x7b0, 2)
  VC1(param_2,9,*(undefined4 *)(param_1 + 0x7d4));
    HSET448(0x7c4, 3)
  VC1(param_2,9,*(undefined4 *)(param_1 + 0x7d8));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x7dc));
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x7e0));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x7f4));
    HFIND448(0x7e8, 4);
    do
    {
        VC1(param_2,7,*(ushort *)(cur + 1));
        HNEXT448(0x7e8, *(ushort *)(cur + 1))
    }
    while (cur != 0);
    done4:
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x808));
    HFIND448(0x7fc, 5);
    do
    {
        VC1(param_2,7,*(ushort *)(cur + 1));
        HNEXT448(0x7fc, *(ushort *)(cur + 1))
    }
    while (cur != 0);
    done5:
    VC1(param_2,5,*(undefined1 *)(param_1 + 0x80c));
    ABI_005da480((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x810)));
    FUN_005d9fd0(param_2,*(undefined1 *)(param_1 + 0x814));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x818));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x81c));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x820));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x824));
    FUN_005d9fd0(param_2,*(undefined1 *)(param_1 + 0x918));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x91c));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x920));
    VC1(param_2,6,*(undefined2 *)(param_1 + 0x904));
    VC1(param_2,6,*(undefined2 *)(param_1 + 0x906));
    ABI_005da390((int)(param_2),(int)(*(undefined4 *)(param_1 + 0x908)));
    FUN_005d9fd0(param_2,*(undefined1 *)(param_1 + 0x878));
    FUN_005d9fd0(param_2,*(undefined1 *)(param_1 + 0x861));
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x85c));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x834));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x838));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x874));
    puVar8 = (undefined4 *)(param_1 + 0x84c);
    iVar4 = 4;
    do
    {
        VC1(param_2,9,*puVar8);
        puVar8 = puVar8 + 1;
        iVar4 = iVar4 + -1;
    }
    while (iVar4 != 0);
    VC1(param_2,5,*(undefined1 *)(param_1 + 0x860));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x848));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x864));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x868));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x86c));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x870));
    puVar8 = (undefined4 *)(param_1 + 0x88c);
    iVar4 = 3;
    do
    {
        iVar14 = 9;
        do
        {
            VC1(param_2,9,*puVar8);
            puVar8 = puVar8 + 1;
            iVar14 = iVar14 + -1;
        }
        while (iVar14 != 0);
        iVar4 = iVar4 + -1;
    }
    while (iVar4 != 0);
    VC1(param_2,5,*(undefined1 *)(param_1 + 0x8f8));
    VC1(param_2,5,*(undefined1 *)(param_1 + 0x8f9));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x90c));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x910));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x914));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x924));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x928));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x92c));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x930));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x934));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x938));
    VC1(param_2,8,*(undefined4 *)(param_1 + 0x93c));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x940));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x944));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x948));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x94c));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x950));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x954));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x958));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x95c));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x960));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x964));
    iVar4 = 0;
    do
    {
        iVar14 = param_1 + 0x1dc;
        if (iVar4 != 0)
        {
            iVar14 = param_1 + 0x438;
        }
        puVar8 = (undefined4 *)(iVar14 + 8);
        iVar12 = 0xd;
        do
        {
            VC1(param_2,12,puVar8[-2]);
            undefined4 * c_9 = puVar8;
            VC1(param_2,9,c_9[-1]);
            VC1(param_2,8,*c_9);
            VC1(param_2,8,c_9[1]);
            VC1(param_2,12,c_9[2]);
            puVar8 = puVar8 + 5;
            iVar12 = iVar12 + -1;
        }
        while (iVar12 != 0);
        VC1(param_2,12,*(undefined4 *)(iVar14 + 0x104));
        VC1(param_2,9,*(undefined4 *)(iVar14 + 0x108));
        VC1(param_2,8,*(undefined4 *)(iVar14 + 0x10c));
        VC1(param_2,8,*(undefined4 *)(iVar14 + 0x110));
        VC1(param_2,12,*(undefined4 *)(iVar14 + 0x114));
        puVar7 = (undefined2 *)(iVar14 + 0x118);
        iVar12 = 0xd;
        do
        {
            VC1(param_2,7,*puVar7);
            puVar7 = puVar7 + 1;
            iVar12 = iVar12 + -1;
        }
        while (iVar12 != 0);
        VC1(param_2,7,*(undefined2 *)(iVar14 + 0x132));
        VC1(param_2,7,*(undefined2 *)(iVar14 + 0x134));
        VC1(param_2,8,0xc);
        puVar8 = (undefined4 *)(iVar14 + 0x140);
        iVar12 = 0xc;
        do
        {
            VC1(param_2,7,*(undefined2 *)(puVar8 + -2));
            VC1(param_2,12,puVar8[-1]);
            VC1(param_2,8,*puVar8);
            VC1(param_2,8,puVar8[1]);
            VC1(param_2,12,puVar8[2]);
            puVar8 = puVar8 + 5;
            iVar12 = iVar12 + -1;
        }
        while (iVar12 != 0);
        VC1(param_2,12,*(undefined4 *)(iVar14 + 0x228));
        VC1(param_2,12,*(undefined4 *)(iVar14 + 0x22c));
        FUN_005d9fd0(param_2,*(undefined1 *)(iVar14 + 0x230));
        VC1(param_2,12,*(undefined4 *)(iVar14 + 0x234));
        VC1(param_2,5,*(undefined1 *)(iVar14 + 0x238));
        iVar4 = iVar4 + 1;
    }
    while (iVar4 < 2);
    VC1(param_2,9,*(undefined4 *)(param_1 + 0xd0));
    HFIND448(0xc4, 6);
    do
    {
        VC1(param_2,7,*(ushort *)(cur + 1));
        VC1(param_2,5,*(undefined1 *)(cur + 2));
        int * c_20 = cur;
        VC1(param_2,5,*(undefined1 *)((int)c_20 + 9));
        VC1(param_2,7,*(undefined2 *)((int)c_20 + 10));
        VC1(param_2,7,*(ushort *)(c_20 + 0xc));
        piVar5 = c_20 + 3;
        iVar4 = 9;
        do
        {
            VC1(param_2,12,*piVar5);
            piVar5 = piVar5 + 1;
            iVar4 = iVar4 + -1;
        }
        while (iVar4 != 0);
        HNEXT448(0xc4, *(ushort *)(c_20 + 1))
    }
    while (cur != 0);
    done6:
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x418));
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x6e4));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x6e8));
    VC1(param_2,12,*(undefined4 *)(param_1 + 0x6ec));
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x6f0));
    puVar8 = (undefined4 *)(param_1 + 0x738);
    iVar4 = 0xd;
    do
    {
        VC1(param_2,9,*puVar8);
        puVar8 = puVar8 + 1;
        iVar4 = iVar4 + -1;
    }
    while (iVar4 != 0);
    VC1(param_2,9,4);
    puVar8 = (undefined4 *)(param_1 + 0x1a8);
    iVar4 = 4;
    do
    {
        VC1(param_2,9,*puVar8);
        puVar8 = puVar8 + 1;
        iVar4 = iVar4 + -1;
    }
    while (iVar4 != 0);
    VC1(param_2,9,*(undefined4 *)(param_1 + 0xb4));
    iVar4 = *(int *)(param_1 + 0xb0);
    iVar14 = *(int *)(iVar4 + 8);
    while (iVar14 != iVar4)
    {
        VC1(param_2,7,*(undefined2 *)(iVar14 + 0x10));
        VC1(*(int **)(iVar14 + 0x14),23,param_2);
        iVar12 = *(int *)(iVar14 + 0xc);
        if (iVar12 != 0)
        {
            for (iVar2 = *(int *)(iVar12 + 8); iVar14 = iVar12, iVar2 != 0; iVar2 = *(int *)(iVar2 + 8))
            {
                iVar12 = iVar2;
            }
        }
        else
        {
            if (iVar14 == *(int *)(iVar12 + 0xc))
            {
                do
                {
                    iVar14 = iVar12;
                    iVar12 = *(int *)(iVar14 + 4);
                }
                while (iVar14 == *(int *)(iVar12 + 0xc));
            }
            iVar12 = *(int *)(iVar14 + 4);
            if (*(int *)(iVar14 + 0xc) != iVar12)
            {
                iVar14 = iVar12;
            }
        }
    }
    iVar4 = 0;
    do
    {
        VC1(param_2,9,*(undefined4 *)(*(int *)(param_1 + 0x41c) + iVar4));
        VC1(param_2,9,*(undefined4 *)(iVar4 + *(int *)(param_1 + 0x428)));
        iVar4 = iVar4 + 4;
    }
    while (iVar4 < 0x24);
    VC1(param_2,9,*(undefined4 *)(param_1 + 0x434));
    iVar4 = 0;
    for (puVar8 = (undefined4 *)**(undefined4 **)(param_1 + 0xfc);
      puVar8 != *(undefined4 **)(param_1 + 0xfc); puVar8 = (undefined4 *)*puVar8)
    {
        iVar4 = iVar4 + 1;
    }
    VC1(param_2,9,iVar4);
    piVar5 = *(int **)(param_1 + 0xfc);
    piVar13 = (int *)*piVar5;
    if (piVar13 != piVar5)
    {
        do
        {
            VC1(param_2,5,(char)piVar13[2]);
            VC1(param_2,5,*(undefined1 *)((int)piVar13 + 9));
            VC1(param_2,5,*(undefined1 *)((int)piVar13 + 10));
            VC1(param_2,5,*(undefined1 *)((int)piVar13 + 0xb));
            VC1(param_2,5,(char)piVar13[3]);
            VC1(param_2,5,*(undefined1 *)((int)piVar13 + 0xd));
            VC1(param_2,5,(char)piVar13[4]);
            VC1(param_2,7,(short)piVar13[5]);
            VC1(param_2,7,(short)piVar13[8]);
            VC1(param_2,7,*(undefined2 *)((int)piVar13 + 0x22));
            VC1(param_2,5,(char)piVar13[9]);
            VC1(param_2,5,*(undefined1 *)((int)piVar13 + 0x25));
            iVar4 = 0;
            VC1(param_2,9,iVar4);
            puVar8 = (undefined4 *)piVar13[6];
            for (puVar8 = *(undefined4 **)piVar13[6]; puVar8 != (undefined4 *)piVar13[6];
          puVar8 = (undefined4 *)*puVar8)
            {
                iVar4 = iVar4 + 1;
            }
            for (puVar1 = (undefined4 *)*puVar8; puVar1 != puVar8; puVar1 = (undefined4 *)*puVar1)
            {
                VC1(param_2,12,puVar1[4]);
                VC1(param_2,6,*(undefined2 *)((int)puVar1 + 10));
                VC1(param_2,6,*(undefined2 *)(puVar1 + 3));
                VC1(param_2,7,*(undefined2 *)(puVar1 + 2));
                ABI_005dada0((int)(param_2),(int)(puVar1 + 5));
                VC1(param_2,7,*(undefined2 *)(puVar1 + 8));
                VC1(param_2,7,*(undefined2 *)(puVar1 + 9));
                VC1(param_2,7,*(undefined2 *)((int)puVar1 + 0x22));
                VC1(param_2,7,*(undefined2 *)((int)puVar1 + 0x26));
            }
            iVar4 = 0;
            for (puVar8 = *(undefined4 **)piVar13[7]; puVar8 != (undefined4 *)piVar13[7];
          puVar8 = (undefined4 *)*puVar8)
            {
                iVar4 = iVar4 + 1;
            }
            VC1(param_2,9,iVar4);
            puVar8 = (undefined4 *)piVar13[7];
            for (puVar1 = (undefined4 *)*puVar8; puVar1 != puVar8; puVar1 = (undefined4 *)*puVar1)
            {
                VC1(param_2,12,puVar1[4]);
                VC1(param_2,6,*(undefined2 *)(puVar1 + 2));
                VC1(param_2,6,*(undefined2 *)((int)puVar1 + 10));
                VC1(param_2,6,*(undefined2 *)(puVar1 + 3));
                VC1(param_2,6,*(undefined2 *)((int)puVar1 + 0xe));
                ABI_005dada0((int)(param_2),(int)(puVar1 + 5));
                ABI_005dada0((int)(param_2),(int)(puVar1 + 8));
                VC1(param_2,7,*(undefined2 *)(puVar1 + 0xb));
                VC1(param_2,7,*(undefined2 *)(puVar1 + 0xc));
                VC1(param_2,7,*(undefined2 *)((int)puVar1 + 0x2e));
                VC1(param_2,7,*(undefined2 *)((int)puVar1 + 0x32));
            }
            piVar13 = (int *)*piVar13;
        }
        while (piVar13 != piVar5);
    }
    cVar3 = VC0(param_2,18);
    return cVar3 == '\0';
}
#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// improves: 00712400
// submitted: noratheexplora
// fixes-bug: first hash_map loop (map at +0x174) read the ushort arrays through puVar7/iVar14 that were never initialised on the first node and pointed at the previous node later; it now writes the node's own 4x4 ushort block, the ushort at +0x20 and the second 4x4 block from node+8
// improves: 00712400
