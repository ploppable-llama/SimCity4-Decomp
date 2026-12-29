//@@block 0045AA10
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4City_00a87590_VT {        // vtable 00a87590, 25 slots (OpenSC4 ABI tables)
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
struct cSC4City_00a875f4_VT {        // vtable 00a875f4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4City_00a87620_VT {        // vtable 00a87620, 110 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x14
    virtual int SetCitySerialNumber(int);   // +0x18
    virtual int GetNewOccupantSerialNumber();   // +0x1c
    virtual int GetOriginalLanguageAndCountry(int, int);   // +0x20
    virtual int GetLastLanguageAndCountry(int, int);   // +0x24
    virtual int GetCitySaveFilePath();   // +0x28
    virtual int SetCitySaveFilePath();   // +0x2c
    virtual int GetCityName(int);   // +0x30
    virtual int SetCityName(int);   // +0x34
    virtual int GetCityNameChanged();   // +0x38
    virtual int SetCityNameChanged(int);   // +0x3c
    virtual int GetMayorName(int);   // +0x40
    virtual int SetMayorName(int);   // +0x44
    virtual int GetCityDescription(int);   // +0x48
    virtual int SetCityDescription(int);   // +0x4c
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x50
    virtual int SetBirthDate(int);   // +0x54
    virtual int GetEstablished();   // +0x58
    virtual int SetEstablished(int);   // +0x5c
    virtual int GetEngine();   // +0x60
    virtual int SetDifficultyLevel(int);   // +0x64
    virtual int GetWorldPosition(int, int);   // +0x68
    virtual int SetWorldPosition(int, int);   // +0x6c
    virtual int GetWorldBaseElevation();   // +0x70
    virtual int SetWorldBaseElevation(int);   // +0x74
    virtual int GetWorldHemisphere();   // +0x78
    virtual int GetDemolitionUtility();   // +0x7c
    virtual int GetWaterExported();   // +0x80
    virtual int GetLotManager();   // +0x84
    virtual int GetOccupantManager();   // +0x88
    virtual int GetPropManager();   // +0x8c
    virtual int GetZoneManager();   // +0x90
    virtual int GetHitTestResultData();   // +0x94
    virtual int GetNetworkManager();   // +0x98
    virtual int GetDispatchManager();   // +0x9c
    virtual int GetTrafficNetwork();   // +0xa0
    virtual int GetPropDeveloper();   // +0xa4
    virtual int GetNetworkLotManager();   // +0xa8
    virtual int GetVehicleManager();   // +0xac
    virtual int GetPedestrianManager();   // +0xb0
    virtual int GetAircraftManager();   // +0xb4
    virtual int GetWatercraftManager();   // +0xb8
    virtual int GetAutomataControllerManager();   // +0xbc
    virtual int GetAutomataScriptSystem();   // +0xc0
    virtual int GetCitySituationManager();   // +0xc4
    virtual int GetSimulator();   // +0xc8
    virtual int GetAuraSimulator();   // +0xcc
    virtual int GetBudgetSimulator();   // +0xd0
    virtual int GetBuildingDevelopmentSimulator();   // +0xd4
    virtual int GetCommercialSimulator();   // +0xd8
    virtual int GetCrimeSimulator();   // +0xdc
    virtual int GetDemandSimulator();   // +0xe0
    virtual int GetNumPipes();   // +0xe4
    virtual int GetNumDistressedPipes();   // +0xe8
    virtual int GetFloraSimulator();   // +0xec
    virtual int GetProjectionType();   // +0xf0
    virtual int GetLandValueSimulator();   // +0xf4
    virtual int GetNeighborsSimulator();   // +0xf8
    virtual int GetNumWateredBuildings();   // +0xfc
    virtual int GetPlumbingSimulator();   // +0x100
    virtual int GetPoliceSimulator();   // +0x104
    virtual int GetPollutionSimulator();   // +0x108
    virtual int GetPowerSimulator();   // +0x10c
    virtual int GetResidentialSimulator();   // +0x110
    virtual int GetTrafficSimulator();   // +0x114
    virtual int GetWeatherSimulator();   // +0x118
    virtual int GetMySimAgentSimulator();   // +0x11c
    virtual int GetDisasterLayer();   // +0x120
    virtual int GetCivicBuildingSimulator();   // +0x124
    virtual int GetParkManager();   // +0x128
    virtual int GetZoneDeveloper();   // +0x12c
    virtual int GetSeaportDeveloper();   // +0x130
    virtual int GetAirportDeveloper();   // +0x134
    virtual int GetLandfillDeveloper();   // +0x138
    virtual int GetTotalGarbageUncollected();   // +0x13c
    virtual int GetTractDeveloper();   // +0x140
    virtual int GetAdvisorSystem();   // +0x144
    virtual int GetTutorialSystem();   // +0x148
    virtual int GetSurfaceWater();   // +0x14c
    virtual int GetTerrain();   // +0x150
    virtual int GetLayerId();   // +0x154
    virtual int Get24HourClock();   // +0x158
    virtual int GetCitySizeType();   // +0x15c
    virtual int SetSize(int, int);   // +0x160
    virtual int SizeX();   // +0x164
    virtual int SizeZ();   // +0x168
    virtual int CellWidthX();   // +0x16c
    virtual int CellWidthZ();   // +0x170
    virtual int GetLightingManager();   // +0x174
    virtual int GetDrawContext();   // +0x178
    virtual int PositionToCell(int, int, int, int);   // +0x17c
    virtual int CellCornerToPosition(int, int, int, int);   // +0x180
    virtual int CellCenterToPosition(int, int, int, int);   // +0x184
    virtual int LocationIsInBounds(int, int);   // +0x188
    virtual int CellIsInBounds(int, int);   // +0x18c
    virtual int CellCornerIsInBounds(int, int);   // +0x190
    virtual int ToggleSimulationMode();   // +0x194
    virtual int IsInCityTimeSimulationMode();   // +0x198
    virtual int EnableSave();   // +0x19c
    virtual int DisableSave();   // +0x1a0
    virtual int IsSaveDisabled();   // +0x1a4
    virtual int UIIncreaseLockCount();   // +0x1a8
    virtual int UIDecreaseLockCount();   // +0x1ac
    virtual int UIGetLockCount();   // +0x1b0
    virtual int SaveObliterated(int);   // +0x1b4
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_004580e0(undefined4 *arg1, int _edx, undefined4 arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00458100(int arg1, int arg2);
undefined4  FUN_004584a0(...);
void __fastcall FUN_00458880(int arg1);
uint __fastcall FUN_00458b10(int arg1, int _edx, int *arg2);
void __fastcall FUN_00458d10(int *arg1, int _edx, int arg2, undefined4 arg3);
undefined4 * __fastcall FUN_00458e90(undefined4 *arg1);
void  FUN_00458f40(...);
undefined4 * __fastcall FUN_00458f80(undefined4 *arg1, int _edx, byte arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00459050(int arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_004590e0(int arg1);
void __fastcall FUN_00459220(int arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00459250(int arg1);
void __fastcall FUN_00459b20(int arg1, int _edx, int *arg2, int arg3, int arg4);
undefined4 * __fastcall FUN_00459e80(undefined4 *arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_0045a850(int arg1, int _edx, int *arg2);
void __fastcall FUN_0045aa10(int arg1);
undefined4 __fastcall FUN_0045b1d0(int arg1);
void __fastcall FUN_0045bb20(int *arg1, int _edx, void *arg2, undefined1 *arg3, undefined4 arg4, undefined1 *arg5, char arg6);
void __fastcall FUN_0045bbf0(int arg1, int _edx, undefined4 *arg2, uint arg3, undefined1 *arg4);
undefined4 __fastcall FUN_0045bd20(int arg1);
undefined4 __fastcall FUN_0045c1a0(int arg1, int _edx, int *arg2);
void __fastcall FUN_0045c590(uint3 arg1, int _edx, undefined4 arg2);
char __fastcall FUN_0045c5b0(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_0045cb10(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_0045d280(int *arg1, int _edx, int arg2, int *arg3);
undefined4 * __fastcall FUN_0045d350(undefined4 *arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_0045d3b0(int arg1, int _edx, int *arg2);
undefined4 *  FUN_0045d420(...);
void __fastcall FUN_0045d4f0(int *arg1, int _edx, uint arg2);
undefined4  FUN_0045d5e0(int *arg1);
void  FUN_0045d690(...);
void __fastcall FUN_0045ddb0(undefined4 *arg1);
uint FUN_00407fa0(...);
uint FUN_00408420(...);
uint FUN_00408480(...);
uint FUN_004089b0(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00414250(...);
uint FUN_00418a40(...);
uint FUN_00419490(...);
uint FUN_0041e270(...);
uint FUN_0044d440(...);
uint FUN_00456a60(...);
uint FUN_00456ae0(...);
uint FUN_00457250(...);
uint FUN_00459170(...);
uint FUN_00459e40(...);
uint FUN_00459ef0(...);
uint FUN_0045ba70(...);
uint FUN_0045bac0(...);
uint FUN_0045c530(...);
uint FUN_0045d310(...);
uint FUN_0045d460(...);
uint FUN_004f0940(...);
uint FUN_00578390(...);
uint FUN_005d9490(...);
uint FUN_005d9580(...);
uint FUN_005d9730(...);
uint FUN_005d99a0(...);
uint FUN_005d9aa0(...);
uint FUN_005d9ba0(...);
uint FUN_005da550(...);
uint FUN_005dbc10(...);
uint FUN_005dbe20(...);
uint FUN_005dbfe0(...);
uint FUN_005dc3a0(...);
uint FUN_005dddc0(...);
uint FUN_005ddec0(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005e8c40(...);
uint FUN_005e8d60(...);
uint PostOccupantMessage_005E9010(...);
uint FUN_005e9220(...);
uint FUN_005fd990(...);
uint FUN_005ff280(...);
uint FUN_00601c20(...);
uint FUN_00601ff0(...);
uint FUN_00603040(...);
uint FUN_00624dd0(...);
uint FUN_006f1530(...);
uint FUN_00809580(...);
uint FUN_00829bc0(...);
uint FUN_008793ec(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090cf9a(...);
uint FUN_0090cff9(...);
uint FUN_0090d031(...);
uint FUN_0090ddf1(...);
uint FUN_0090eac5(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913d4e(...);
uint FUN_00913d7a(...);
uint FUN_00913e8a(...);
uint FUN_00914e14(...);
uint FUN_00915cde(...);
uint FUN_00915d94(...);
uint FUN_00915e8e(...);
uint FUN_00915eb5(...);
uint FUN_00919e96(...);
uint FUN_0091cde3(...);
uint FUN_0091cee3(...);
uint FUN_0091d91c(...);
uint FUN_00974e7a(...);
uint FUN_00a7ad10(...);
uint FUN_00a7ad30(...);
uint FUN_00a7ad50(...);
uint FUN_00a7ada0(...);
uint FUN_00a7adc0(...);
uint FUN_00a7ade0(...);
extern undefined DAT_00000004;
extern undefined DAT_00989680;
extern undefined DAT_00a82b94;
extern undefined DAT_00a82b98;
extern undefined DAT_00b07efc;
extern undefined DAT_00b07efd;
extern undefined DAT_00b07f18;
extern undefined DAT_00b07f20;
extern undefined DAT_00b207e4;
extern undefined DAT_00b21450;
extern undefined DAT_00b21454;
extern undefined DAT_00b21464;
extern undefined DAT_00b21468;
extern undefined DAT_00b21474;
extern undefined DAT_00b21478;
extern undefined DAT_00b2147c;
extern undefined DAT_00b21480;
extern undefined DAT_00b21490;
extern undefined DAT_00b21494;
extern undefined DAT_00b21498;
extern undefined DAT_00b214a8;
extern undefined DAT_00b214b0;
extern undefined DAT_00b214ba;
extern undefined DAT_00b214bc;
extern undefined DAT_00b214c0;
extern undefined DAT_00b214c8;
extern undefined DAT_00b214f0;
extern undefined DAT_00b23194;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d58;
extern undefined DAT_00b43d68;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a871a0;
extern undefined PTR_FUN_00a871b8;
extern undefined PTR_FUN_00a8721c;
extern undefined PTR_FUN_00a87238;
extern undefined PTR_FUN_00a872c0;
extern undefined PTR_FUN_00a87578;
extern undefined PTR_FUN_00a87870;
extern undefined PTR_FUN_00a87888;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_LAB_00a8718c;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a87320;
extern undefined PTR_s_CN_PDBS_00b07f00;
extern undefined PTR_s_HelloMyNameIs_00a877e3_1_00b07f34;
extern undefined PTR_s_PACKED_EXEMPLARS_00b07f08;
extern undefined PTR_s_WhereRUFrom_00b07f30;
extern undefined _DAT_00b21448;
extern undefined _DAT_00b2147c;
extern undefined _DAT_00b21484;
extern undefined _DAT_00b21488;
extern undefined _DAT_00b2148c;
extern undefined _DAT_00b21494;
extern undefined _DAT_00b2149c;
extern undefined _DAT_00b214a0;
extern undefined _DAT_00b214a4;
extern undefined _DAT_00b214b0;
extern undefined _DAT_00b214b4;
extern undefined _DAT_00b214b8;
extern undefined _DAT_00b214c4;
extern undefined _DAT_00b214cc;
extern undefined _DAT_00b214d0;
extern undefined _DAT_00b214d4;
extern undefined _DAT_00b214d8;
extern undefined _DAT_00b214e0;
extern undefined _DAT_00b214e4;
extern undefined _DAT_00b214e8;
extern undefined _DAT_00b214ec;
extern uint iRam00000000;

/* mac: cGZWinLuaScriptView::GetScriptNameList (mac 00455524, fp) */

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

#pragma code_seg(".text$0045AA10")
void __fastcall FUN_0045aa10(int arg1)
{

  int *pi1;
  
  pi1 = (int *)FUN_0090ddf1();
  if (*(int *)(arg1 + 0x158) == 0) {
    VC3(pi1,3,0x2990c1e5,0x8695664e,arg1 + 0x158);
  }
  if (*(int *)(arg1 + 500) == 0) {
    VC3(pi1,3,0xe98f9525,0xc70bd37e,arg1 + 500);
  }
  if (*(int *)(arg1 + 0x1f0) == 0) {
    VC3(pi1,3,0xb8da7db,0xab8da759,arg1 + 0x1f0);
  }
  if (*(int *)(arg1 + 0x1fc) == 0) {
    VC3(pi1,3,0x49822f75,0xc97cf5cd,arg1 + 0x1fc);
  }
  if (*(int *)(arg1 + 300) == 0) {
    VC3(pi1,3,0x98f964d,0xc6bb8334,(undefined4 *)(arg1 + 300));
    VC2(*(int **)(arg1 + 300),5,*(undefined4 *)(arg1 + 0x100),*(undefined4 *)(arg1 + 0x104));
  }
  if (*(int *)(arg1 + 0x138) == 0) {
    VC3(pi1,3,0x498f9b01,0xe818ed2b,(undefined4 *)(arg1 + 0x138));
  }
  if (*(int *)(arg1 + 0x13c) == 0) {
    VC3(pi1,3,0xa990bfe0,0x4818e5d2,arg1 + 0x13c);
  }
  if (*(int *)(arg1 + 0x140) == 0) {
    VC3(pi1,3,0x2990c142,0xa818ed1b,arg1 + 0x140);
  }
  if (*(int *)(arg1 + 0x1b4) == 0) {
    VC3(pi1,3,0xea09d4ae,0x8a09d502,arg1 + 0x1b4);
  }
  if (*(int *)(arg1 + 0x1b8) == 0) {
    VC3(pi1,3,0xaa2049a1,0xea20548d,arg1 + 0x1b8);
  }
  if (*(int *)(arg1 + 0x1bc) == 0) {
    VC3(pi1,3,0xea230a28,0xca22fe3e,arg1 + 0x1bc);
  }
  if (*(int *)(arg1 + 0x1c0) == 0) {
    VC3(pi1,3,0xaa3fe6bc,0xaa3fe6bc,arg1 + 0x1c0);
  }
  if (*(int *)(arg1 + 0x144) == 0) {
    VC2(*(int **)(arg1 + 0x138),0,0x681905bd,arg1 + 0x144);
  }
  if (*(int *)(arg1 + 0x134) == 0) {
    VC3(pi1,3,0x298f9b2d,0x67652433,arg1 + 0x134);
  }
  if (*(int *)(arg1 + 0x148) == 0) {
    VC3(pi1,3,0x299062c0,0xc8edbec0,arg1 + 0x148);
  }
  if (*(int *)(arg1 + 0x14c) == 0) {
    VC3(pi1,3,0x89c48f47,0xe9a1f4b6,arg1 + 0x14c);
  }
  if (*(int *)(arg1 + 0x150) == 0) {
    VC3(pi1,3,0xe9a6cd3b,0x89a5ba3f,arg1 + 0x150);
  }
  if (*(int *)(arg1 + 0x154) == 0) {
    VC3(pi1,3,0xead4ba36,0x6ad4b9f1,arg1 + 0x154);
  }
  if (*(int *)(arg1 + 0x1f8) == 0) {
    VC3(pi1,3,0xa7e7f929,0x681bd53a,arg1 + 0x1f8);
  }
  if (*(int *)(arg1 + 0x130) == 0) {
    VC3(pi1,3,0xa990bd10,0x28326f3e,arg1 + 0x130);
  }
  if (*(int *)(arg1 + 0x200) == 0) {
    VC3(pi1,3,0xc990bd46,0xa9764c8c,arg1 + 0x200);
  }
  if (*(int *)(arg1 + 0x124) == 0) {
    VC3(pi1,3,0x4990bd93,0x694028ec,arg1 + 0x124);
  }
  if (*(int *)(arg1 + 0x15c) == 0) {
    VC3(pi1,3,0x990bdd8,0xc773e880,arg1 + 0x15c);
  }
  if (*(int *)(arg1 + 0x160) == 0) {
    VC3(pi1,3,0xe990be01,0x6772bd23,arg1 + 0x160);
  }
  if (*(int *)(arg1 + 0x164) == 0) {
    VC3(pi1,3,0x8990be7a,0x7813eae,arg1 + 0x164);
  }
  if (*(int *)(arg1 + 0x168) == 0) {
    VC3(pi1,3,0x8990c080,0x77abeb2,arg1 + 0x168);
  }
  if (*(int *)(arg1 + 0x16c) == 0) {
    VC3(pi1,3,0x8990c09a,0x67659555,arg1 + 0x16c);
  }
  if (*(int *)(arg1 + 0x170) == 0) {
    VC3(pi1,3,0x2990bff2,0x47967e16,arg1 + 0x170);
  }
  if (*(int *)(arg1 + 0x174) == 0) {
    VC3(pi1,3,0x2990c05a,0x88f54c7b,arg1 + 0x174);
  }
  if (*(int *)(arg1 + 0x178) == 0) {
    VC3(pi1,3,0xe990c045,0x48f41617,arg1 + 0x178);
  }
  if (*(int *)(arg1 + 0x17c) == 0) {
    VC3(pi1,3,0xc990c034,0x6c66177,arg1 + 0x17c);
  }
  if (*(int *)(arg1 + 0x180) == 0) {
    VC3(pi1,3,0xa990c022,0x477a9e7d,arg1 + 0x180);
  }
  if (*(int *)(arg1 + 0x184) == 0) {
    VC3(pi1,3,0xe990c18e,0xe7781d8c,arg1 + 0x184);
  }
  if (*(int *)(arg1 + 0x188) == 0) {
    VC3(pi1,3,0xc990c0a4,0x773fef0,arg1 + 0x188);
  }
  if (*(int *)(arg1 + 0x18c) == 0) {
    VC3(pi1,3,0xa990c08e,0x41193c3a,arg1 + 0x18c);
  }
  if (*(int *)(arg1 + 400) == 0) {
    VC3(pi1,3,0x990c075,0x47782ccc,arg1 + 400);
  }
  if (*(int *)(arg1 + 0x194) == 0) {
    VC3(pi1,3,0x6990c04f,0x67659895,arg1 + 0x194);
  }
  if (*(int *)(arg1 + 0x198) == 0) {
    VC3(pi1,3,0x8990c065,0x877181ec,arg1 + 0x198);
  }
  if (*(int *)(arg1 + 0x19c) == 0) {
    VC3(pi1,3,0x990c005,0xe9e7bff5,arg1 + 0x19c);
  }
  if (*(int *)(arg1 + 0x1a0) == 0) {
    VC3(pi1,3,0x4990c013,0x77ac1ee,arg1 + 0x1a0);
  }
  if (*(int *)(arg1 + 0x1a4) == 0) {
    VC3(pi1,3,0x6990c1aa,0x68027f37,arg1 + 0x1a4);
  }
  if (*(int *)(arg1 + 0x1a8) == 0) {
    VC3(pi1,3,0x2990c1bc,0xc6c66245,arg1 + 0x1a8);
  }
  if (*(int *)(arg1 + 0x1ac) == 0) {
    VC3(pi1,3,0x29e37dec,0xa9e37ebb,arg1 + 0x1ac);
  }
  if (*(int *)(arg1 + 0x1b0) == 0) {
    VC3(pi1,3,0xa413481,0x8a41322f,arg1 + 0x1b0);
  }
  if (*(int *)(arg1 + 0x1c4) == 0) {
    VC3(pi1,3,0x61f6abf5,0x29b02a2c,arg1 + 0x1c4);
  }
  if (*(int *)(arg1 + 0x120) == 0) {
    VC3(pi1,3,0x990c38a,0x26dde2ea,arg1 + 0x120);
  }
  if (*(int *)(arg1 + 0x128) == 0) {
    VC3(pi1,3,0x89efa536,0x69f4a803,arg1 + 0x128);
  }
  if (*(int *)(arg1 + 0x1e8) == 0) {
    VC3(pi1,3,0x6a0f82b2,0xca0f81b9,arg1 + 0x1e8);
  }
  if (*(int *)(arg1 + 0x1d0) == 0) {
    VC3(pi1,3,0xa98f9d3b,0x98f9bf4,arg1 + 0x1d0);
  }
  if (*(int *)(arg1 + 0x1d4) == 0) {
    VC3(pi1,3,0xc98f9d17,0x98f9bf4,arg1 + 0x1d4);
  }
  if (*(int *)(arg1 + 0x1d8) == 0) {
    VC3(pi1,3,0xc98f9d4a,0x98f9bf4,arg1 + 0x1d8);
  }
  if (*(int *)(arg1 + 0x1dc) == 0) {
    VC3(pi1,3,0xa98f9d28,0x98f9bf4,arg1 + 0x1dc);
  }
  if (*(int *)(arg1 + 0x1e4) == 0) {
    VC3(pi1,3,0x4a1b664e,0x8a1b6647,arg1 + 0x1e4);
  }
  if (*(int *)(arg1 + 0x1e0) == 0) {
    VC3(pi1,3,0xca14ca03,0xca14c9fc,arg1 + 0x1e0);
  }
  if (*(int *)(arg1 + 0x1ec) == 0) {
    VC3(pi1,3,0xbb14381,0x6bb1437a,arg1 + 0x1ec);
  }
  if (*(int *)(arg1 + 0x1c8) == 0) {
    VC3(pi1,3,0x4a0dd616,0x4a0dd617,arg1 + 0x1c8);
  }
  if (*(int *)(arg1 + 0x1cc) == 0) {
    VC3(pi1,3,0xaa3836fb,0xaa3836f6,arg1 + 0x1cc);
  }
  return;
}
#pragma code_seg()




