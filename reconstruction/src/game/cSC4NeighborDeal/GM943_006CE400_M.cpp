//@@block 006CE400
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborDeal_00ab1d58_VT {        // vtable 00ab1d58, 25 slots (OpenSC4 ABI tables)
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
struct cSC4NeighborDeal_00ab1dbc_VT {        // vtable 00ab1dbc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NeighborDeal_VT {        // interface of cSC4NeighborDeal, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int, int);   // +0xc
    virtual int slot4(int, int);   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int slot6(int, int);   // +0x18
    virtual int slot7();   // +0x1c
    virtual int GetTractCountX();   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetLua();   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int GetSimTime();   // +0x30
    virtual int SetSimTime(int);   // +0x34
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x40
    virtual int SetLotTag(int);   // +0x44
    virtual int GetSimSpeed();   // +0x48
    virtual int slot19(int);   // +0x4c
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x50
    virtual int SetBirthDate(int);   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int GetAppName();   // +0x60
    virtual int slot25(int);   // +0x64
    virtual int slot26();   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int slot30();   // +0x78
    virtual int slot31(int);   // +0x7c
    virtual int Copy(int);   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int GetPriority();   // +0x90
    virtual int slot37(int, int);   // +0x94
    virtual int slot38(int);   // +0x98
    virtual int slot39(int);   // +0x9c
    virtual int Clone(int, int);   // +0xa0
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_006c7280(...);
void __fastcall RemoveLotFromItsBusinessUnit_006C7320(int arg1, int _edx, int *arg2);
void __fastcall FUN_006c77d0(int *arg1, int _edx, int *arg2);
int  FUN_006c7860(undefined4 arg1, int *arg2);
undefined4 __fastcall NeedsAnchorBuilding_006C7A70(int arg1, int _edx, undefined4 *arg2, int arg3);
undefined4 __fastcall FUN_006c7c50(int *arg1, int _edx, undefined4 arg2, int arg3, int arg4, int arg5, int arg6);
int * __fastcall FUN_006c7e50(int *arg1, int _edx, int *arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10);
int FUN_006c8080(...);
int FUN_006c8650(...);
int FUN_006c8810(...);
int FUN_006c8c50(...);
int FUN_006c8df0(...);
void __fastcall EndDemolishLot_006C90A0(int arg1, int _edx, int *arg2);
void  FUN_006c9a40(int *arg1);
void __fastcall FUN_006ca8a0(int *arg1, int _edx, int *arg2, int *arg3);
undefined4 __fastcall FUN_006cae30(int arg1, int _edx, int *arg2, undefined4 arg3);
int FUN_006cb260(...);
void  RemoveBuildingZotProp_006CB940(int *arg1);
void __fastcall FUN_006cbd60(int arg1, int _edx, int arg2);
void __fastcall FUN_006cbe50(int arg1, int _edx, int arg2);
int FUN_006cce30(...);
void __fastcall FUN_006ccef0(int *arg1, int _edx, undefined4 arg2, int *arg3, int arg4, undefined4 arg5);
void __fastcall FUN_006cd2b0(int *arg1, int _edx, undefined4 arg2, int *arg3);
int FUN_006cd770(...);
undefined4  FUN_006cdef0();
undefined4 __fastcall FUN_006cdf00(int *arg1, int _edx, uint arg2, int *arg3);
bool __fastcall FUN_006cdf80(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
undefined4  FUN_006cdff0();
int FUN_006ce000(...);
int __fastcall FUN_006ce060(int arg1);
undefined4  FUN_006ce080();
void __fastcall SetRegionCellOnCitySideOfConnection_006CE090(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall GetRegionCellOnCitySideOfConnection_006CE0B0(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
void __fastcall SetRegionCellOnOtherSideOfConnection_006CE0D0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined8 __fastcall GetCost_006CE110(int arg1);
void  FUN_006ce120(int *arg1);
void  SetExpirationDate_006CE160(int *arg1);
void  FUN_006ce1a0(int *arg1);
void  SetSuspensionDate_006CE1E0(int *arg1);
bool __fastcall CheckFlagsAnd_006CE200(int arg1, int _edx, uint arg2);
bool __fastcall CheckFlagsOr_006CE220(int arg1, int _edx, uint arg2);
int QueryInterface_006CE260(...);
int __fastcall FUN_006ce2c0(int arg1);
bool __fastcall Write_006CE400(int arg1, int _edx, int *arg2);
void __fastcall FUN_006ce610(int *arg1);
undefined4 __fastcall FUN_006ce640(int *arg1);
bool  FUN_006ce6a0(int arg1, int arg2);
int __fastcall FUN_006ce770(int *arg1);
undefined4  FUN_006cede0(undefined4 arg1, undefined4 arg2, undefined4 arg3);
undefined4  FUN_006cf030(undefined4 arg1, undefined4 arg2);
bool __fastcall FUN_006cf080(int arg1, int _edx, int *arg2);
undefined4 __fastcall GetCityOnOtherSideOfConnection_006CF180(int arg1);
void __fastcall Repair_006CF250(int arg1, int _edx, undefined4 arg2);
int FUN_006cf270(...);
int FUN_006cf2f0(...);
undefined4 __fastcall FUN_006cf330(int arg1);
void __fastcall UpdateState_006CF360(int *arg1);
int Clone_006CF3E0(...);
int FUN_006cf660(...);
int * __fastcall FUN_006cf6b0(int arg1, int _edx, int arg2, int arg3, int arg4);
int * __fastcall FUN_006cf720(int arg1, int _edx, int arg2, int arg3);
longlong __fastcall FUN_006cf860(int arg1);
longlong __fastcall FUN_006cf8d0(int arg1);
int FUN_006cf940(...);
void __fastcall FUN_006cf9c0(int *arg1);
undefined4 __fastcall FUN_006cfa50(int *arg1, int _edx, uint arg2, char arg3);
int FUN_006cfac0(...);
bool __fastcall FUN_006cfb60(int arg1, int _edx, int *arg2);
int FUN_006cfca0(...);
void __fastcall FUN_006cfd30(int *arg1, int _edx, int *arg2);
void __fastcall MarkDealsDirty_006CFD70(int arg1);
void __fastcall FUN_006cff00(int arg1, int _edx, undefined4 *arg2);
int FUN_006cff30(...);
int GetConnectionsOfTypeToCity_006D0010(...);
int FUN_006d0100(...);
int FUN_006d0760(...);
int FUN_006d0840(...);
int FUN_006d0930(...);
int FUN_006d09d0(...);
int FUN_006d19f0(...);
int FUN_00411870(...);
int FUN_00411b00(...);
int FUN_00411d70(...);
int FUN_00411f80(...);
int FUN_0041c000(...);
int FUN_00420fd0(...);
int FUN_00421660(...);
int FUN_00421760(...);
int FUN_00442e40(...);
int FUN_0045d650(...);
int FUN_00473ec0(...);
int FUN_004a86f0(...);
int FUN_004b0390(...);
int FUN_004b2400(...);
int FUN_004f20c0(...);
int FUN_005650a0(...);
int FUN_005ca770(...);
int FUN_005d99a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f98c0(...);
int Write_005FD990(...);
int FUN_005ff100(...);
int FUN_005ff150(...);
int FUN_0068b960(...);
int FUN_0068bf50(...);
int FUN_0068bf80(...);
int FUN_006c0800(...);
int FUN_006c6010(...);
int FUN_006c6080(...);
int FUN_006c60c0(...);
int FUN_006c6530(...);
int FUN_006c6860(...);
int FUN_006c6a30(...);
int FUN_006c6a90(...);
int FUN_006c6d70(...);
int FUN_006c6e90(...);
int FUN_006c6ed0(...);
int FUN_006c6f50(...);
int FUN_006c6fd0(...);
int FUN_006c7020(...);
int FUN_006c7080(...);
int FUN_006c7100(...);
int FUN_006c71c0(...);
int FUN_006c8a20(...);
int FUN_006c8e10(...);
int FUN_006c9780(...);
int FUN_006c98c0(...);
int FUN_006cd010(...);
int FUN_006cd3a0(...);
int FUN_006ce820(...);
int FUN_006ce920(...);
int FUN_006cf5c0(...);
int FUN_006d17b0(...);
int FUN_006da8d0(...);
int FUN_006db440(...);
int FUN_00745980(...);
int FUN_007d0410(...);
int FUN_00809580(...);
int FUN_00829bc0(...);
int FUN_008793ec(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0091307c(...);
int FUN_009136b1(...);
int FUN_009b2c1c(...);
int FUN_009eef04(...);
extern undefined DAT_00000004;
extern undefined DAT_00b207dc;
extern undefined DAT_00b20d58;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b49ae9;
extern undefined DAT_00b49aec;
extern undefined DAT_00b49b08;
extern undefined PTR_FUN_00ab1b70;
extern undefined PTR_FUN_00ab1b88;
extern undefined PTR_FUN_00ab1b98;
extern undefined PTR_FUN_00ab1d58;
extern undefined PTR_FUN_00ab1dbc;
extern undefined PTR_FUN_00ab1dd8;
extern undefined PTR_FUN_00ab1eb8;
extern undefined PTR_FUN_00ab1ed0;
extern undefined PTR_FUN_00ab1ee0;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab1cb0;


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

struct PH_006CE400 { char Write(int *s); };
#pragma code_seg(".text$006CE400")
bool __fastcall Write_006CE400(int arg1, int _edx, int *arg2)
{

  char c1;
  
  VC1(arg2,7,5);
  VC1(arg2,9,*(undefined4 *)(arg1 + 0x1c));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x20));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x24));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x30));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x44));
  VC2(arg2,10,*(undefined4 *)(arg1 + 0x4c),*(undefined4 *)(arg1 + 0x50));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x74));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x28));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x2c));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x34));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x3c));
  VC1(arg2,8,*(undefined4 *)(arg1 + 0x44));
  VC1(arg2,9,*(undefined4 *)(arg1 + 0x68));
  VC1(arg2,9,*(undefined4 *)(arg1 + 0x58));
  VC1(arg2,9,*(undefined4 *)(arg1 + 0x60));
  ((PH_006CE400 *)(arg1 + 4))->Write(arg2);
  VC1(arg2,9,*(undefined4 *)(arg1 + 0x70));
  c1 = VC0(arg2,18);
  return c1 == '\0';
}
#pragma code_seg()





