//@@block 00527320
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4City_00a87590_VT_00527320 {        // vtable 00a87590, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00527320(int, int);   // +0x0
    virtual int slot1_00527320();   // +0x4
    virtual int slot2_00527320();   // +0x8
    virtual int slot3_00527320(int);   // +0xc
    virtual int GetPropertyList_00527320(int);   // +0x10
    virtual int GetProperty_00527320(int, int, int);   // +0x14
    virtual int GetProperty_6_00527320(int, int, int);   // +0x18
    virtual int GetProperty_7_00527320(int, int);   // +0x1c
    virtual int GetProperty_8_00527320(int, int);   // +0x20
    virtual int GetProperty_9_00527320(int);   // +0x24
    virtual int AddProperty_00527320(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00527320(int, int, int);   // +0x2c
    virtual int AddProperty_12_00527320(int, int, int);   // +0x30
    virtual int AddProperty_13_00527320(int, int, int);   // +0x34
    virtual int AddProperty_14_00527320(int, int, int);   // +0x38
    virtual int AddProperty_15_00527320(int, int);   // +0x3c
    virtual int CopyAddProperty_00527320(int, int);   // +0x40
    virtual int RemoveProperty_00527320(int, int);   // +0x44
    virtual int RemoveAllProperties_00527320(int);   // +0x48
    virtual int EnumProperties_00527320(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00527320(int, int);   // +0x50
    virtual int CompactProperties_00527320();   // +0x54
    virtual int slot22_00527320(int);   // +0x58
    virtual int slot23_00527320(int);   // +0x5c
    virtual int slot24_00527320(int);   // +0x60
};
struct cSC4City_00a875f4_VT_00527320 {        // vtable 00a875f4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00527320(int, int);   // +0x0
    virtual int slot1_00527320();   // +0x4
    virtual int slot2_00527320();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4City_00a87620_VT_00527320 {        // vtable 00a87620, 110 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00527320();   // +0x14
    virtual int SetCitySerialNumber_00527320(int);   // +0x18
    virtual int GetNewOccupantSerialNumber_00527320();   // +0x1c
    virtual int GetOriginalLanguageAndCountry_00527320(int, int);   // +0x20
    virtual int GetLastLanguageAndCountry_00527320(int, int);   // +0x24
    virtual int GetCitySaveFilePath_00527320();   // +0x28
    virtual int SetCitySaveFilePath_00527320();   // +0x2c
    virtual int GetCityName_00527320(int);   // +0x30
    virtual int SetCityName_00527320(int);   // +0x34
    virtual int GetCityNameChanged_00527320();   // +0x38
    virtual int SetCityNameChanged_00527320(int);   // +0x3c
    virtual int GetMayorName_00527320(int);   // +0x40
    virtual int SetMayorName_00527320(int);   // +0x44
    virtual int GetCityDescription_00527320(int);   // +0x48
    virtual int SetCityDescription_00527320(int);   // +0x4c
    virtual int GetCongestionMap__folded_getter__ecx_48h___00527320();   // +0x50
    virtual int SetBirthDate_00527320(int);   // +0x54
    virtual int GetEstablished_00527320();   // +0x58
    virtual int SetEstablished_00527320(int);   // +0x5c
    virtual int GetEngine_00527320();   // +0x60
    virtual int SetDifficultyLevel_00527320(int);   // +0x64
    virtual int GetWorldPosition_00527320(int, int);   // +0x68
    virtual int SetWorldPosition_00527320(int, int);   // +0x6c
    virtual int GetWorldBaseElevation_00527320();   // +0x70
    virtual int SetWorldBaseElevation_00527320(int);   // +0x74
    virtual int GetWorldHemisphere_00527320();   // +0x78
    virtual int GetDemolitionUtility_00527320();   // +0x7c
    virtual int GetWaterExported_00527320();   // +0x80
    virtual int GetLotManager_00527320();   // +0x84
    virtual int GetOccupantManager_00527320();   // +0x88
    virtual int GetPropManager_00527320();   // +0x8c
    virtual int GetZoneManager_00527320();   // +0x90
    virtual int GetHitTestResultData_00527320();   // +0x94
    virtual int GetNetworkManager_00527320();   // +0x98
    virtual int GetDispatchManager_00527320();   // +0x9c
    virtual int GetTrafficNetwork_00527320();   // +0xa0
    virtual int GetPropDeveloper_00527320();   // +0xa4
    virtual int GetNetworkLotManager_00527320();   // +0xa8
    virtual int GetVehicleManager_00527320();   // +0xac
    virtual int GetPedestrianManager_00527320();   // +0xb0
    virtual int GetAircraftManager_00527320();   // +0xb4
    virtual int GetWatercraftManager_00527320();   // +0xb8
    virtual int GetAutomataControllerManager_00527320();   // +0xbc
    virtual int GetAutomataScriptSystem_00527320();   // +0xc0
    virtual int GetCitySituationManager_00527320();   // +0xc4
    virtual int GetSimulator_00527320();   // +0xc8
    virtual int GetAuraSimulator_00527320();   // +0xcc
    virtual int GetBudgetSimulator_00527320();   // +0xd0
    virtual int GetBuildingDevelopmentSimulator_00527320();   // +0xd4
    virtual int GetCommercialSimulator_00527320();   // +0xd8
    virtual int GetCrimeSimulator_00527320();   // +0xdc
    virtual int GetDemandSimulator_00527320();   // +0xe0
    virtual int GetNumPipes_00527320();   // +0xe4
    virtual int GetNumDistressedPipes_00527320();   // +0xe8
    virtual int GetFloraSimulator_00527320();   // +0xec
    virtual int GetProjectionType_00527320();   // +0xf0
    virtual int GetLandValueSimulator_00527320();   // +0xf4
    virtual int GetNeighborsSimulator_00527320();   // +0xf8
    virtual int GetNumWateredBuildings_00527320();   // +0xfc
    virtual int GetPlumbingSimulator_00527320();   // +0x100
    virtual int GetPoliceSimulator_00527320();   // +0x104
    virtual int GetPollutionSimulator_00527320();   // +0x108
    virtual int GetPowerSimulator_00527320();   // +0x10c
    virtual int GetResidentialSimulator_00527320();   // +0x110
    virtual int GetTrafficSimulator_00527320();   // +0x114
    virtual int GetWeatherSimulator_00527320();   // +0x118
    virtual int GetMySimAgentSimulator_00527320();   // +0x11c
    virtual int GetDisasterLayer_00527320();   // +0x120
    virtual int GetCivicBuildingSimulator_00527320();   // +0x124
    virtual int GetParkManager_00527320();   // +0x128
    virtual int GetZoneDeveloper_00527320();   // +0x12c
    virtual int GetSeaportDeveloper_00527320();   // +0x130
    virtual int GetAirportDeveloper_00527320();   // +0x134
    virtual int GetLandfillDeveloper_00527320();   // +0x138
    virtual int GetTotalGarbageUncollected_00527320();   // +0x13c
    virtual int GetTractDeveloper_00527320();   // +0x140
    virtual int GetAdvisorSystem_00527320();   // +0x144
    virtual int GetTutorialSystem_00527320();   // +0x148
    virtual int GetSurfaceWater_00527320();   // +0x14c
    virtual int GetTerrain_00527320();   // +0x150
    virtual int GetLayerId_00527320();   // +0x154
    virtual int Get24HourClock_00527320();   // +0x158
    virtual int GetCitySizeType_00527320();   // +0x15c
    virtual int SetSize(int, int);   // +0x160
    virtual int SizeX_00527320();   // +0x164
    virtual int SizeZ_00527320();   // +0x168
    virtual int CellWidthX_00527320();   // +0x16c
    virtual int CellWidthZ_00527320();   // +0x170
    virtual int GetLightingManager_00527320();   // +0x174
    virtual int GetDrawContext_00527320();   // +0x178
    virtual int PositionToCell_00527320(int, int, int, int);   // +0x17c
    virtual int CellCornerToPosition_00527320(int, int, int, int);   // +0x180
    virtual int CellCenterToPosition_00527320(int, int, int, int);   // +0x184
    virtual int LocationIsInBounds_00527320(int, int);   // +0x188
    virtual int CellIsInBounds_00527320(int, int);   // +0x18c
    virtual int CellCornerIsInBounds_00527320(int, int);   // +0x190
    virtual int ToggleSimulationMode_00527320();   // +0x194
    virtual int IsInCityTimeSimulationMode_00527320();   // +0x198
    virtual int EnableSave_00527320();   // +0x19c
    virtual int DisableSave_00527320();   // +0x1a0
    virtual int IsSaveDisabled_00527320();   // +0x1a4
    virtual int UIIncreaseLockCount_00527320();   // +0x1a8
    virtual int UIDecreaseLockCount_00527320();   // +0x1ac
    virtual int UIGetLockCount_00527320();   // +0x1b0
    virtual int SaveObliterated_00527320(int);   // +0x1b4
};
struct cSC4CitySituationManager_00a97e08_VT_00527320 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00527320(int, int);   // +0x0
    virtual int slot1_00527320();   // +0x4
    virtual int slot2_00527320();   // +0x8
    virtual int DoWinProcMessage_00527320(int, int);   // +0xc
    virtual int DoWinMsg_00527320(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_00527320 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00527320(int, int);   // +0x0
    virtual int slot1_00527320();   // +0x4
    virtual int slot2_00527320();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00527320; typedef unsigned int undefined4; typedef unsigned long long undefined5_00527320;
typedef unsigned long long undefined6_00527320; typedef unsigned long long undefined7_00527320; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00527320; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00527320; typedef unsigned int uint3_00527320;
typedef int code(...); typedef long double float10_00527320; typedef unsigned short wchar16_00527320; typedef int bool32_00527320;
typedef unsigned int dword_00527320; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00527320;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00527320)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00527320)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00527320)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00527320)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00527320)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00527320)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00527320)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00527320)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00527320)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00527320)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00527320)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00527320)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00527320)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00527320)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00527320)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00527320)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00527320)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00527320)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00527320)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00527320)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00527320)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00527320)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00527320)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00527320)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00527320)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00527320)((a)+(b))<(ulonglong_00527320)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00527320)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00527320)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00527320)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00527320)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00527320)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00527320)((a)+(b))<(ulonglong_00527320)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00527320)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00527320)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00527320)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00527320)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00527320)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00527320)((a)+(b))<(ulonglong_00527320)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00527320)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00527320)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00527320)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00527320)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00527320)((ulonglong_00527320)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00527320)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00527320)((a)+(b))<(ulonglong_00527320)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined1 __fastcall InitiateSituationForOccupant_00525DC0_00527320(int *arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_00525f10_00527320(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_00525fb0_00527320(int arg1, int _edx, undefined4 *arg2, uint *arg3);
undefined4 * __fastcall FUN_005260c0_00527320(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_00526250_00527320(int arg1, int _edx, undefined4 *arg2, uint *arg3);
int __fastcall GetMissionSuccessCount_00526320_00527320(int arg1, int _edx, uint arg2);
void __fastcall FUN_005263d0_00527320(int arg1);
void __fastcall FUN_00526510_00527320(int arg1, int _edx, undefined *arg2);
undefined4 * __fastcall FUN_00526610_00527320(undefined4 *arg1);
char __fastcall FUN_00526650_00527320(int arg1, int _edx, int *arg2);
void  ResetTutorials_005266E0_00527320(...);
void __fastcall FUN_00526720_00527320(int arg1, int _edx, int arg2);
float10_00527320 __fastcall FUN_00526a20_00527320(int arg1, int _edx, char arg2);
bool __fastcall FUN_00527040_00527320(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_00527110_00527320(int arg1, int _edx, uint *arg2);
/* WARNING: Removing unreachable block (ram,0x005271ec) */ void __fastcall FUN_005271d0_00527320(int arg1, int _edx, int arg2);
void __fastcall FUN_00527320_00527320(undefined4 *arg1);
void __fastcall FUN_005276a0_00527320(int *arg1);
void __fastcall FUN_005278a0_00527320(int arg1, int _edx, undefined4 *arg2, undefined4 arg3);
void __fastcall FUN_005278e0_00527320(int arg1, int _edx, undefined4 *arg2, undefined4 arg3);
void  FUN_00527d30_00527320(uint arg1, byte arg2, undefined4 arg3, int *arg4);
void  FUN_00527ea0_00527320(int arg1, int arg2, undefined4 arg3, int arg4, int *arg5, undefined4 arg6, undefined4 arg7, undefined4 arg8, undefined4 arg9);
void __fastcall FUN_00528140_00527320(int arg1, int _edx, uint *arg2, uint arg3, uint arg4);
/* WARNING: Removing unreachable block (ram,0x0052855e) */ /* WARNING: Removing unreachable block (ram,0x00528569) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00528360_00527320(int arg1, int _edx, int arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00528580_00527320(int arg1, int _edx, int *arg2);
void __fastcall FUN_00528ed0_00527320(int arg1, int _edx, int *arg2, int *arg3, char arg4);
uint __fastcall Read_00529010_00527320(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_005290f0_00527320(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_005291c0_00527320(int *arg1, int _edx, uint arg2);
void __fastcall FUN_005294c0_00527320(int arg1);
void __fastcall FUN_005299c0_00527320(int arg1);
undefined4 * __fastcall FUN_00529fd0_00527320(undefined4 *arg1);
undefined4 * __fastcall FUN_0052a1e0_00527320(int arg1, int _edx, undefined4 arg2, int *arg3);
void  FUN_0052a7d0_00527320(int *arg1);
uint FUN_004089b0_00527320(...);
uint FUN_00411870_00527320(...);
uint FUN_00413fe0_00527320(...);
uint FUN_00424e70_00527320(...);
uint FUN_0043fb60_00527320(...);
uint FUN_0045d460_00527320(...);
uint FUN_0045d4f0_00527320(...);
uint FUN_0045d650_00527320(...);
uint FUN_0046bf00_00527320(...);
uint FUN_0046efb0_00527320(...);
uint FUN_0046f240_00527320(...);
uint FUN_004b0390_00527320(...);
uint FUN_004f0940_00527320(...);
uint FUN_004f20a0_00527320(...);
uint FUN_004fba20_00527320(...);
uint FUN_0051c950_00527320(...);
uint FUN_0051ca60_00527320(...);
uint FUN_005245a0_00527320(...);
uint FUN_005245f0_00527320(...);
uint FUN_00524a50_00527320(...);
uint FUN_00524d80_00527320(...);
uint FUN_00524e90_00527320(...);
uint FUN_00525070_00527320(...);
uint FUN_00525430_00527320(...);
uint FUN_00525640_00527320(...);
uint FUN_005256e0_00527320(...);
uint FUN_00525800_00527320(...);
uint FUN_00525a50_00527320(...);
uint FUN_00525e80_00527320(...);
uint FUN_00526380_00527320(...);
uint FUN_005264a0_00527320(...);
uint FUN_00526ef0_00527320(...);
uint FUN_00527800_00527320(...);
uint FUN_005447b0_00527320(...);
uint FUN_00578390_00527320(...);
uint FUN_0058df10_00527320(...);
uint FUN_005d68b0_00527320(...);
uint FUN_005d6f90_00527320(...);
uint FUN_005d74d0_00527320(...);
uint FUN_005d76a0_00527320(...);
uint FUN_005d9fa0_00527320(...);
uint FUN_005d9fd0_00527320(...);
uint FUN_005e55e0_00527320(...);
uint FUN_005ea020_00527320(...);
uint FUN_005ea280_00527320(...);
uint FUN_0068c180_00527320(...);
uint FUN_006c6e90_00527320(...);
uint FUN_0079fa90_00527320(...);
uint FUN_007d1b40_00527320(...);
uint FUN_007ebd30_00527320(...);
uint FUN_007f7a00_00527320(...);
uint FUN_0080b830_00527320(...);
uint FUN_00829bc0_00527320(...);
uint FUN_008793ec_00527320(...);
uint FUN_008eba60_00527320(...);
uint FUN_0090cf54_00527320(...);
void __cdecl FUN_0090cf63_00527320(void *);
uint FUN_0091307c_00527320(...);
uint FUN_00913b74_00527320(...);
uint FUN_009d7e63_00527320(...);
extern undefined DAT_00a80bf0_00527320;
extern undefined DAT_00a829b0_00527320;
extern undefined DAT_00b207e4_00527320;
extern undefined DAT_00b227e0_00527320;
extern undefined DAT_00b227e8_00527320;
extern undefined DAT_00b43c94_00527320;
extern undefined DAT_00b43cec_00527320;
extern undefined DAT_00b43d04_00527320;
extern undefined DAT_00b43d08_00527320;
extern undefined DAT_00b43d0c_00527320;
extern undefined DAT_00b43d1c_00527320;
extern undefined DAT_00b43d28_00527320;
extern undefined DAT_00b43d44_00527320;
extern undefined DAT_00b43d54_00527320;
extern undefined DAT_00b43d60_00527320;
extern undefined DAT_00b43d64_00527320;
extern undefined PTR_FUN_00a80810_00527320;
extern undefined PTR_FUN_00a82a20_00527320;
extern undefined PTR_FUN_00a97dcc_00527320;
extern undefined PTR_FUN_00a97de4_00527320;
extern undefined PTR_FUN_00a97e08_00527320;
extern undefined PTR_FUN_00a97e1c_00527320;
extern undefined PTR_FUN_00a97e34_00527320;
extern undefined PTR_FUN_00a97e44_00527320;
extern undefined PTR_FUN_00a97e58_00527320;
extern undefined PTR_PTR_00a80784_00527320;
extern undefined PTR_PTR_00a81174_00527320;
extern undefined PTR_PTR_00a8298c_00527320;
extern undefined PTR_PTR_00a83524_00527320;
extern undefined PTR_s_greenarrow_00a97c4f_1_00b09af8_00527320;
extern undefined PTR_s_mission_selection_red_00b09af0_00527320;
extern undefined _DAT_0000000c_00527320;
extern undefined _DAT_00b09b00_00527320;

/* mac: cSC4CitySituationManager::InitiateSituationForOccupant (mac 004a4278, vtable) */

struct V0_00527320 { virtual int s0_00527320(); virtual int s1(); virtual int s2(); virtual int s3_00527320(); virtual int s4_00527320(); virtual int s5_00527320(); virtual int s6_00527320(); virtual int s7_00527320(); virtual int s8_00527320(); virtual int s9_00527320(); virtual int s10_00527320(); virtual int s11_00527320(); virtual int s12_00527320(); virtual int s13_00527320(); virtual int s14_00527320(); virtual int s15_00527320(); virtual int s16_00527320(); virtual int s17_00527320(); virtual int s18_00527320(); virtual int s19_00527320(); virtual int s20_00527320(); virtual int s21_00527320(); virtual int s22_00527320(); virtual int s23_00527320(); virtual int s24_00527320(); virtual int s25_00527320(); virtual int s26_00527320(); virtual int s27_00527320(); virtual int s28_00527320(); virtual int s29_00527320(); virtual int s30_00527320(); virtual int s31_00527320(); virtual int s32_00527320(); virtual int s33_00527320(); virtual int s34_00527320(); virtual int s35_00527320(); virtual int s36_00527320(); virtual int s37_00527320(); virtual int s38_00527320(); virtual int s39_00527320(); virtual int s40_00527320(); virtual int s41_00527320(); virtual int s42_00527320(); virtual int s43_00527320(); virtual int s44_00527320(); virtual int s45_00527320(); virtual int s46_00527320(); virtual int s47_00527320(); virtual int s48_00527320(); virtual int s49_00527320(); virtual int s50_00527320(); virtual int s51_00527320(); virtual int s52_00527320(); virtual int s53_00527320(); virtual int s54_00527320(); virtual int s55_00527320(); virtual int s56_00527320(); virtual int s57_00527320(); virtual int s58_00527320(); virtual int s59_00527320(); virtual int s60_00527320(); virtual int s61_00527320(); virtual int s62_00527320(); virtual int s63_00527320(); virtual int s64_00527320(); virtual int s65_00527320(); virtual int s66_00527320(); virtual int s67_00527320(); virtual int s68_00527320(); virtual int s69_00527320(); virtual int s70_00527320(); virtual int s71_00527320(); virtual int s72_00527320(); virtual int s73_00527320(); virtual int s74_00527320(); virtual int s75_00527320(); virtual int s76_00527320(); virtual int s77_00527320(); virtual int s78_00527320(); virtual int s79_00527320(); virtual int s80_00527320(); virtual int s81_00527320(); virtual int s82_00527320(); virtual int s83_00527320(); virtual int s84_00527320(); virtual int s85_00527320(); virtual int s86_00527320(); virtual int s87_00527320(); virtual int s88_00527320(); virtual int s89_00527320(); virtual int s90_00527320(); virtual int s91_00527320(); virtual int s92_00527320(); virtual int s93_00527320(); virtual int s94_00527320(); virtual int s95_00527320(); virtual int s96_00527320(); virtual int s97_00527320(); virtual int s98_00527320(); virtual int s99_00527320(); virtual int s100_00527320(); virtual int s101_00527320(); virtual int s102_00527320(); virtual int s103_00527320(); virtual int s104_00527320(); virtual int s105_00527320(); virtual int s106_00527320(); virtual int s107_00527320(); virtual int s108_00527320(); virtual int s109_00527320(); virtual int s110_00527320(); virtual int s111_00527320(); virtual int s112_00527320(); virtual int s113_00527320(); virtual int s114_00527320(); virtual int s115_00527320(); virtual int s116_00527320(); virtual int s117_00527320(); virtual int s118_00527320(); virtual int s119_00527320(); virtual int s120_00527320(); virtual int s121_00527320(); virtual int s122_00527320(); virtual int s123_00527320(); virtual int s124_00527320(); virtual int s125_00527320(); virtual int s126_00527320(); virtual int s127_00527320(); };
struct V1_00527320 { virtual int s0_00527320(int); virtual int s1(int); virtual int s2(int); virtual int s3_00527320(int); virtual int s4_00527320(int); virtual int s5_00527320(int); virtual int s6_00527320(int); virtual int s7_00527320(int); virtual int s8_00527320(int); virtual int s9_00527320(int); virtual int s10_00527320(int); virtual int s11_00527320(int); virtual int s12_00527320(int); virtual int s13_00527320(int); virtual int s14_00527320(int); virtual int s15_00527320(int); virtual int s16_00527320(int); virtual int s17_00527320(int); virtual int s18_00527320(int); virtual int s19_00527320(int); virtual int s20_00527320(int); virtual int s21_00527320(int); virtual int s22_00527320(int); virtual int s23_00527320(int); virtual int s24_00527320(int); virtual int s25_00527320(int); virtual int s26_00527320(int); virtual int s27_00527320(int); virtual int s28_00527320(int); virtual int s29_00527320(int); virtual int s30_00527320(int); virtual int s31_00527320(int); virtual int s32_00527320(int); virtual int s33_00527320(int); virtual int s34_00527320(int); virtual int s35_00527320(int); virtual int s36_00527320(int); virtual int s37_00527320(int); virtual int s38_00527320(int); virtual int s39_00527320(int); virtual int s40_00527320(int); virtual int s41_00527320(int); virtual int s42_00527320(int); virtual int s43_00527320(int); virtual int s44_00527320(int); virtual int s45_00527320(int); virtual int s46_00527320(int); virtual int s47_00527320(int); virtual int s48_00527320(int); virtual int s49_00527320(int); virtual int s50_00527320(int); virtual int s51_00527320(int); virtual int s52_00527320(int); virtual int s53_00527320(int); virtual int s54_00527320(int); virtual int s55_00527320(int); virtual int s56_00527320(int); virtual int s57_00527320(int); virtual int s58_00527320(int); virtual int s59_00527320(int); virtual int s60_00527320(int); virtual int s61_00527320(int); virtual int s62_00527320(int); virtual int s63_00527320(int); virtual int s64_00527320(int); virtual int s65_00527320(int); virtual int s66_00527320(int); virtual int s67_00527320(int); virtual int s68_00527320(int); virtual int s69_00527320(int); virtual int s70_00527320(int); virtual int s71_00527320(int); virtual int s72_00527320(int); virtual int s73_00527320(int); virtual int s74_00527320(int); virtual int s75_00527320(int); virtual int s76_00527320(int); virtual int s77_00527320(int); virtual int s78_00527320(int); virtual int s79_00527320(int); virtual int s80_00527320(int); virtual int s81_00527320(int); virtual int s82_00527320(int); virtual int s83_00527320(int); virtual int s84_00527320(int); virtual int s85_00527320(int); virtual int s86_00527320(int); virtual int s87_00527320(int); virtual int s88_00527320(int); virtual int s89_00527320(int); virtual int s90_00527320(int); virtual int s91_00527320(int); virtual int s92_00527320(int); virtual int s93_00527320(int); virtual int s94_00527320(int); virtual int s95_00527320(int); virtual int s96_00527320(int); virtual int s97_00527320(int); virtual int s98_00527320(int); virtual int s99_00527320(int); virtual int s100_00527320(int); virtual int s101_00527320(int); virtual int s102_00527320(int); virtual int s103_00527320(int); virtual int s104_00527320(int); virtual int s105_00527320(int); virtual int s106_00527320(int); virtual int s107_00527320(int); virtual int s108_00527320(int); virtual int s109_00527320(int); virtual int s110_00527320(int); virtual int s111_00527320(int); virtual int s112_00527320(int); virtual int s113_00527320(int); virtual int s114_00527320(int); virtual int s115_00527320(int); virtual int s116_00527320(int); virtual int s117_00527320(int); virtual int s118_00527320(int); virtual int s119_00527320(int); virtual int s120_00527320(int); virtual int s121_00527320(int); virtual int s122_00527320(int); virtual int s123_00527320(int); virtual int s124_00527320(int); virtual int s125_00527320(int); virtual int s126_00527320(int); virtual int s127_00527320(int); };
struct V2_00527320 { virtual int s0_00527320(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00527320(int,int); virtual int s4_00527320(int,int); virtual int s5_00527320(int,int); virtual int s6_00527320(int,int); virtual int s7_00527320(int,int); virtual int s8_00527320(int,int); virtual int s9_00527320(int,int); virtual int s10_00527320(int,int); virtual int s11_00527320(int,int); virtual int s12_00527320(int,int); virtual int s13_00527320(int,int); virtual int s14_00527320(int,int); virtual int s15_00527320(int,int); virtual int s16_00527320(int,int); virtual int s17_00527320(int,int); virtual int s18_00527320(int,int); virtual int s19_00527320(int,int); virtual int s20_00527320(int,int); virtual int s21_00527320(int,int); virtual int s22_00527320(int,int); virtual int s23_00527320(int,int); virtual int s24_00527320(int,int); virtual int s25_00527320(int,int); virtual int s26_00527320(int,int); virtual int s27_00527320(int,int); virtual int s28_00527320(int,int); virtual int s29_00527320(int,int); virtual int s30_00527320(int,int); virtual int s31_00527320(int,int); virtual int s32_00527320(int,int); virtual int s33_00527320(int,int); virtual int s34_00527320(int,int); virtual int s35_00527320(int,int); virtual int s36_00527320(int,int); virtual int s37_00527320(int,int); virtual int s38_00527320(int,int); virtual int s39_00527320(int,int); virtual int s40_00527320(int,int); virtual int s41_00527320(int,int); virtual int s42_00527320(int,int); virtual int s43_00527320(int,int); virtual int s44_00527320(int,int); virtual int s45_00527320(int,int); virtual int s46_00527320(int,int); virtual int s47_00527320(int,int); virtual int s48_00527320(int,int); virtual int s49_00527320(int,int); virtual int s50_00527320(int,int); virtual int s51_00527320(int,int); virtual int s52_00527320(int,int); virtual int s53_00527320(int,int); virtual int s54_00527320(int,int); virtual int s55_00527320(int,int); virtual int s56_00527320(int,int); virtual int s57_00527320(int,int); virtual int s58_00527320(int,int); virtual int s59_00527320(int,int); virtual int s60_00527320(int,int); virtual int s61_00527320(int,int); virtual int s62_00527320(int,int); virtual int s63_00527320(int,int); virtual int s64_00527320(int,int); virtual int s65_00527320(int,int); virtual int s66_00527320(int,int); virtual int s67_00527320(int,int); virtual int s68_00527320(int,int); virtual int s69_00527320(int,int); virtual int s70_00527320(int,int); virtual int s71_00527320(int,int); virtual int s72_00527320(int,int); virtual int s73_00527320(int,int); virtual int s74_00527320(int,int); virtual int s75_00527320(int,int); virtual int s76_00527320(int,int); virtual int s77_00527320(int,int); virtual int s78_00527320(int,int); virtual int s79_00527320(int,int); virtual int s80_00527320(int,int); virtual int s81_00527320(int,int); virtual int s82_00527320(int,int); virtual int s83_00527320(int,int); virtual int s84_00527320(int,int); virtual int s85_00527320(int,int); virtual int s86_00527320(int,int); virtual int s87_00527320(int,int); virtual int s88_00527320(int,int); virtual int s89_00527320(int,int); virtual int s90_00527320(int,int); virtual int s91_00527320(int,int); virtual int s92_00527320(int,int); virtual int s93_00527320(int,int); virtual int s94_00527320(int,int); virtual int s95_00527320(int,int); virtual int s96_00527320(int,int); virtual int s97_00527320(int,int); virtual int s98_00527320(int,int); virtual int s99_00527320(int,int); virtual int s100_00527320(int,int); virtual int s101_00527320(int,int); virtual int s102_00527320(int,int); virtual int s103_00527320(int,int); virtual int s104_00527320(int,int); virtual int s105_00527320(int,int); virtual int s106_00527320(int,int); virtual int s107_00527320(int,int); virtual int s108_00527320(int,int); virtual int s109_00527320(int,int); virtual int s110_00527320(int,int); virtual int s111_00527320(int,int); virtual int s112_00527320(int,int); virtual int s113_00527320(int,int); virtual int s114_00527320(int,int); virtual int s115_00527320(int,int); virtual int s116_00527320(int,int); virtual int s117_00527320(int,int); virtual int s118_00527320(int,int); virtual int s119_00527320(int,int); virtual int s120_00527320(int,int); virtual int s121_00527320(int,int); virtual int s122_00527320(int,int); virtual int s123_00527320(int,int); virtual int s124_00527320(int,int); virtual int s125_00527320(int,int); virtual int s126_00527320(int,int); virtual int s127_00527320(int,int); };
struct V3_00527320 { virtual int s0_00527320(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00527320(int,int,int); virtual int s4_00527320(int,int,int); virtual int s5_00527320(int,int,int); virtual int s6_00527320(int,int,int); virtual int s7_00527320(int,int,int); virtual int s8_00527320(int,int,int); virtual int s9_00527320(int,int,int); virtual int s10_00527320(int,int,int); virtual int s11_00527320(int,int,int); virtual int s12_00527320(int,int,int); virtual int s13_00527320(int,int,int); virtual int s14_00527320(int,int,int); virtual int s15_00527320(int,int,int); virtual int s16_00527320(int,int,int); virtual int s17_00527320(int,int,int); virtual int s18_00527320(int,int,int); virtual int s19_00527320(int,int,int); virtual int s20_00527320(int,int,int); virtual int s21_00527320(int,int,int); virtual int s22_00527320(int,int,int); virtual int s23_00527320(int,int,int); virtual int s24_00527320(int,int,int); virtual int s25_00527320(int,int,int); virtual int s26_00527320(int,int,int); virtual int s27_00527320(int,int,int); virtual int s28_00527320(int,int,int); virtual int s29_00527320(int,int,int); virtual int s30_00527320(int,int,int); virtual int s31_00527320(int,int,int); virtual int s32_00527320(int,int,int); virtual int s33_00527320(int,int,int); virtual int s34_00527320(int,int,int); virtual int s35_00527320(int,int,int); virtual int s36_00527320(int,int,int); virtual int s37_00527320(int,int,int); virtual int s38_00527320(int,int,int); virtual int s39_00527320(int,int,int); virtual int s40_00527320(int,int,int); virtual int s41_00527320(int,int,int); virtual int s42_00527320(int,int,int); virtual int s43_00527320(int,int,int); virtual int s44_00527320(int,int,int); virtual int s45_00527320(int,int,int); virtual int s46_00527320(int,int,int); virtual int s47_00527320(int,int,int); virtual int s48_00527320(int,int,int); virtual int s49_00527320(int,int,int); virtual int s50_00527320(int,int,int); virtual int s51_00527320(int,int,int); virtual int s52_00527320(int,int,int); virtual int s53_00527320(int,int,int); virtual int s54_00527320(int,int,int); virtual int s55_00527320(int,int,int); virtual int s56_00527320(int,int,int); virtual int s57_00527320(int,int,int); virtual int s58_00527320(int,int,int); virtual int s59_00527320(int,int,int); virtual int s60_00527320(int,int,int); virtual int s61_00527320(int,int,int); virtual int s62_00527320(int,int,int); virtual int s63_00527320(int,int,int); virtual int s64_00527320(int,int,int); virtual int s65_00527320(int,int,int); virtual int s66_00527320(int,int,int); virtual int s67_00527320(int,int,int); virtual int s68_00527320(int,int,int); virtual int s69_00527320(int,int,int); virtual int s70_00527320(int,int,int); virtual int s71_00527320(int,int,int); virtual int s72_00527320(int,int,int); virtual int s73_00527320(int,int,int); virtual int s74_00527320(int,int,int); virtual int s75_00527320(int,int,int); virtual int s76_00527320(int,int,int); virtual int s77_00527320(int,int,int); virtual int s78_00527320(int,int,int); virtual int s79_00527320(int,int,int); virtual int s80_00527320(int,int,int); virtual int s81_00527320(int,int,int); virtual int s82_00527320(int,int,int); virtual int s83_00527320(int,int,int); virtual int s84_00527320(int,int,int); virtual int s85_00527320(int,int,int); virtual int s86_00527320(int,int,int); virtual int s87_00527320(int,int,int); virtual int s88_00527320(int,int,int); virtual int s89_00527320(int,int,int); virtual int s90_00527320(int,int,int); virtual int s91_00527320(int,int,int); virtual int s92_00527320(int,int,int); virtual int s93_00527320(int,int,int); virtual int s94_00527320(int,int,int); virtual int s95_00527320(int,int,int); virtual int s96_00527320(int,int,int); virtual int s97_00527320(int,int,int); virtual int s98_00527320(int,int,int); virtual int s99_00527320(int,int,int); virtual int s100_00527320(int,int,int); virtual int s101_00527320(int,int,int); virtual int s102_00527320(int,int,int); virtual int s103_00527320(int,int,int); virtual int s104_00527320(int,int,int); virtual int s105_00527320(int,int,int); virtual int s106_00527320(int,int,int); virtual int s107_00527320(int,int,int); virtual int s108_00527320(int,int,int); virtual int s109_00527320(int,int,int); virtual int s110_00527320(int,int,int); virtual int s111_00527320(int,int,int); virtual int s112_00527320(int,int,int); virtual int s113_00527320(int,int,int); virtual int s114_00527320(int,int,int); virtual int s115_00527320(int,int,int); virtual int s116_00527320(int,int,int); virtual int s117_00527320(int,int,int); virtual int s118_00527320(int,int,int); virtual int s119_00527320(int,int,int); virtual int s120_00527320(int,int,int); virtual int s121_00527320(int,int,int); virtual int s122_00527320(int,int,int); virtual int s123_00527320(int,int,int); virtual int s124_00527320(int,int,int); virtual int s125_00527320(int,int,int); virtual int s126_00527320(int,int,int); virtual int s127_00527320(int,int,int); };
struct V4_00527320 { virtual int s0_00527320(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00527320(int,int,int,int); virtual int s4_00527320(int,int,int,int); virtual int s5_00527320(int,int,int,int); virtual int s6_00527320(int,int,int,int); virtual int s7_00527320(int,int,int,int); virtual int s8_00527320(int,int,int,int); virtual int s9_00527320(int,int,int,int); virtual int s10_00527320(int,int,int,int); virtual int s11_00527320(int,int,int,int); virtual int s12_00527320(int,int,int,int); virtual int s13_00527320(int,int,int,int); virtual int s14_00527320(int,int,int,int); virtual int s15_00527320(int,int,int,int); virtual int s16_00527320(int,int,int,int); virtual int s17_00527320(int,int,int,int); virtual int s18_00527320(int,int,int,int); virtual int s19_00527320(int,int,int,int); virtual int s20_00527320(int,int,int,int); virtual int s21_00527320(int,int,int,int); virtual int s22_00527320(int,int,int,int); virtual int s23_00527320(int,int,int,int); virtual int s24_00527320(int,int,int,int); virtual int s25_00527320(int,int,int,int); virtual int s26_00527320(int,int,int,int); virtual int s27_00527320(int,int,int,int); virtual int s28_00527320(int,int,int,int); virtual int s29_00527320(int,int,int,int); virtual int s30_00527320(int,int,int,int); virtual int s31_00527320(int,int,int,int); virtual int s32_00527320(int,int,int,int); virtual int s33_00527320(int,int,int,int); virtual int s34_00527320(int,int,int,int); virtual int s35_00527320(int,int,int,int); virtual int s36_00527320(int,int,int,int); virtual int s37_00527320(int,int,int,int); virtual int s38_00527320(int,int,int,int); virtual int s39_00527320(int,int,int,int); virtual int s40_00527320(int,int,int,int); virtual int s41_00527320(int,int,int,int); virtual int s42_00527320(int,int,int,int); virtual int s43_00527320(int,int,int,int); virtual int s44_00527320(int,int,int,int); virtual int s45_00527320(int,int,int,int); virtual int s46_00527320(int,int,int,int); virtual int s47_00527320(int,int,int,int); virtual int s48_00527320(int,int,int,int); virtual int s49_00527320(int,int,int,int); virtual int s50_00527320(int,int,int,int); virtual int s51_00527320(int,int,int,int); virtual int s52_00527320(int,int,int,int); virtual int s53_00527320(int,int,int,int); virtual int s54_00527320(int,int,int,int); virtual int s55_00527320(int,int,int,int); virtual int s56_00527320(int,int,int,int); virtual int s57_00527320(int,int,int,int); virtual int s58_00527320(int,int,int,int); virtual int s59_00527320(int,int,int,int); virtual int s60_00527320(int,int,int,int); virtual int s61_00527320(int,int,int,int); virtual int s62_00527320(int,int,int,int); virtual int s63_00527320(int,int,int,int); virtual int s64_00527320(int,int,int,int); virtual int s65_00527320(int,int,int,int); virtual int s66_00527320(int,int,int,int); virtual int s67_00527320(int,int,int,int); virtual int s68_00527320(int,int,int,int); virtual int s69_00527320(int,int,int,int); virtual int s70_00527320(int,int,int,int); virtual int s71_00527320(int,int,int,int); virtual int s72_00527320(int,int,int,int); virtual int s73_00527320(int,int,int,int); virtual int s74_00527320(int,int,int,int); virtual int s75_00527320(int,int,int,int); virtual int s76_00527320(int,int,int,int); virtual int s77_00527320(int,int,int,int); virtual int s78_00527320(int,int,int,int); virtual int s79_00527320(int,int,int,int); virtual int s80_00527320(int,int,int,int); virtual int s81_00527320(int,int,int,int); virtual int s82_00527320(int,int,int,int); virtual int s83_00527320(int,int,int,int); virtual int s84_00527320(int,int,int,int); virtual int s85_00527320(int,int,int,int); virtual int s86_00527320(int,int,int,int); virtual int s87_00527320(int,int,int,int); virtual int s88_00527320(int,int,int,int); virtual int s89_00527320(int,int,int,int); virtual int s90_00527320(int,int,int,int); virtual int s91_00527320(int,int,int,int); virtual int s92_00527320(int,int,int,int); virtual int s93_00527320(int,int,int,int); virtual int s94_00527320(int,int,int,int); virtual int s95_00527320(int,int,int,int); virtual int s96_00527320(int,int,int,int); virtual int s97_00527320(int,int,int,int); virtual int s98_00527320(int,int,int,int); virtual int s99_00527320(int,int,int,int); virtual int s100_00527320(int,int,int,int); virtual int s101_00527320(int,int,int,int); virtual int s102_00527320(int,int,int,int); virtual int s103_00527320(int,int,int,int); virtual int s104_00527320(int,int,int,int); virtual int s105_00527320(int,int,int,int); virtual int s106_00527320(int,int,int,int); virtual int s107_00527320(int,int,int,int); virtual int s108_00527320(int,int,int,int); virtual int s109_00527320(int,int,int,int); virtual int s110_00527320(int,int,int,int); virtual int s111_00527320(int,int,int,int); virtual int s112_00527320(int,int,int,int); virtual int s113_00527320(int,int,int,int); virtual int s114_00527320(int,int,int,int); virtual int s115_00527320(int,int,int,int); virtual int s116_00527320(int,int,int,int); virtual int s117_00527320(int,int,int,int); virtual int s118_00527320(int,int,int,int); virtual int s119_00527320(int,int,int,int); virtual int s120_00527320(int,int,int,int); virtual int s121_00527320(int,int,int,int); virtual int s122_00527320(int,int,int,int); virtual int s123_00527320(int,int,int,int); virtual int s124_00527320(int,int,int,int); virtual int s125_00527320(int,int,int,int); virtual int s126_00527320(int,int,int,int); virtual int s127_00527320(int,int,int,int); };
struct V5_00527320 { virtual int s0_00527320(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00527320(int,int,int,int,int); virtual int s4_00527320(int,int,int,int,int); virtual int s5_00527320(int,int,int,int,int); virtual int s6_00527320(int,int,int,int,int); virtual int s7_00527320(int,int,int,int,int); virtual int s8_00527320(int,int,int,int,int); virtual int s9_00527320(int,int,int,int,int); virtual int s10_00527320(int,int,int,int,int); virtual int s11_00527320(int,int,int,int,int); virtual int s12_00527320(int,int,int,int,int); virtual int s13_00527320(int,int,int,int,int); virtual int s14_00527320(int,int,int,int,int); virtual int s15_00527320(int,int,int,int,int); virtual int s16_00527320(int,int,int,int,int); virtual int s17_00527320(int,int,int,int,int); virtual int s18_00527320(int,int,int,int,int); virtual int s19_00527320(int,int,int,int,int); virtual int s20_00527320(int,int,int,int,int); virtual int s21_00527320(int,int,int,int,int); virtual int s22_00527320(int,int,int,int,int); virtual int s23_00527320(int,int,int,int,int); virtual int s24_00527320(int,int,int,int,int); virtual int s25_00527320(int,int,int,int,int); virtual int s26_00527320(int,int,int,int,int); virtual int s27_00527320(int,int,int,int,int); virtual int s28_00527320(int,int,int,int,int); virtual int s29_00527320(int,int,int,int,int); virtual int s30_00527320(int,int,int,int,int); virtual int s31_00527320(int,int,int,int,int); virtual int s32_00527320(int,int,int,int,int); virtual int s33_00527320(int,int,int,int,int); virtual int s34_00527320(int,int,int,int,int); virtual int s35_00527320(int,int,int,int,int); virtual int s36_00527320(int,int,int,int,int); virtual int s37_00527320(int,int,int,int,int); virtual int s38_00527320(int,int,int,int,int); virtual int s39_00527320(int,int,int,int,int); virtual int s40_00527320(int,int,int,int,int); virtual int s41_00527320(int,int,int,int,int); virtual int s42_00527320(int,int,int,int,int); virtual int s43_00527320(int,int,int,int,int); virtual int s44_00527320(int,int,int,int,int); virtual int s45_00527320(int,int,int,int,int); virtual int s46_00527320(int,int,int,int,int); virtual int s47_00527320(int,int,int,int,int); virtual int s48_00527320(int,int,int,int,int); virtual int s49_00527320(int,int,int,int,int); virtual int s50_00527320(int,int,int,int,int); virtual int s51_00527320(int,int,int,int,int); virtual int s52_00527320(int,int,int,int,int); virtual int s53_00527320(int,int,int,int,int); virtual int s54_00527320(int,int,int,int,int); virtual int s55_00527320(int,int,int,int,int); virtual int s56_00527320(int,int,int,int,int); virtual int s57_00527320(int,int,int,int,int); virtual int s58_00527320(int,int,int,int,int); virtual int s59_00527320(int,int,int,int,int); virtual int s60_00527320(int,int,int,int,int); virtual int s61_00527320(int,int,int,int,int); virtual int s62_00527320(int,int,int,int,int); virtual int s63_00527320(int,int,int,int,int); virtual int s64_00527320(int,int,int,int,int); virtual int s65_00527320(int,int,int,int,int); virtual int s66_00527320(int,int,int,int,int); virtual int s67_00527320(int,int,int,int,int); virtual int s68_00527320(int,int,int,int,int); virtual int s69_00527320(int,int,int,int,int); virtual int s70_00527320(int,int,int,int,int); virtual int s71_00527320(int,int,int,int,int); virtual int s72_00527320(int,int,int,int,int); virtual int s73_00527320(int,int,int,int,int); virtual int s74_00527320(int,int,int,int,int); virtual int s75_00527320(int,int,int,int,int); virtual int s76_00527320(int,int,int,int,int); virtual int s77_00527320(int,int,int,int,int); virtual int s78_00527320(int,int,int,int,int); virtual int s79_00527320(int,int,int,int,int); virtual int s80_00527320(int,int,int,int,int); virtual int s81_00527320(int,int,int,int,int); virtual int s82_00527320(int,int,int,int,int); virtual int s83_00527320(int,int,int,int,int); virtual int s84_00527320(int,int,int,int,int); virtual int s85_00527320(int,int,int,int,int); virtual int s86_00527320(int,int,int,int,int); virtual int s87_00527320(int,int,int,int,int); virtual int s88_00527320(int,int,int,int,int); virtual int s89_00527320(int,int,int,int,int); virtual int s90_00527320(int,int,int,int,int); virtual int s91_00527320(int,int,int,int,int); virtual int s92_00527320(int,int,int,int,int); virtual int s93_00527320(int,int,int,int,int); virtual int s94_00527320(int,int,int,int,int); virtual int s95_00527320(int,int,int,int,int); virtual int s96_00527320(int,int,int,int,int); virtual int s97_00527320(int,int,int,int,int); virtual int s98_00527320(int,int,int,int,int); virtual int s99_00527320(int,int,int,int,int); virtual int s100_00527320(int,int,int,int,int); virtual int s101_00527320(int,int,int,int,int); virtual int s102_00527320(int,int,int,int,int); virtual int s103_00527320(int,int,int,int,int); virtual int s104_00527320(int,int,int,int,int); virtual int s105_00527320(int,int,int,int,int); virtual int s106_00527320(int,int,int,int,int); virtual int s107_00527320(int,int,int,int,int); virtual int s108_00527320(int,int,int,int,int); virtual int s109_00527320(int,int,int,int,int); virtual int s110_00527320(int,int,int,int,int); virtual int s111_00527320(int,int,int,int,int); virtual int s112_00527320(int,int,int,int,int); virtual int s113_00527320(int,int,int,int,int); virtual int s114_00527320(int,int,int,int,int); virtual int s115_00527320(int,int,int,int,int); virtual int s116_00527320(int,int,int,int,int); virtual int s117_00527320(int,int,int,int,int); virtual int s118_00527320(int,int,int,int,int); virtual int s119_00527320(int,int,int,int,int); virtual int s120_00527320(int,int,int,int,int); virtual int s121_00527320(int,int,int,int,int); virtual int s122_00527320(int,int,int,int,int); virtual int s123_00527320(int,int,int,int,int); virtual int s124_00527320(int,int,int,int,int); virtual int s125_00527320(int,int,int,int,int); virtual int s126_00527320(int,int,int,int,int); virtual int s127_00527320(int,int,int,int,int); };
#define VC0_00527320(o,n) ((V0_00527320*)(o))->s##n()
#define VC1(o,n,a0_00527320) ((V1_00527320*)(o))->s##n((int)(a0_00527320))
#define VC2(o,n,a0_00527320,a1_00527320) ((V2_00527320*)(o))->s##n((int)(a0_00527320),(int)(a1_00527320))
#define VC3(o,n,a0_00527320,a1_00527320,a2) ((V3_00527320*)(o))->s##n((int)(a0_00527320),(int)(a1_00527320),(int)(a2))
#define VC4(o,n,a0_00527320,a1_00527320,a2,a3_00527320) ((V4_00527320*)(o))->s##n((int)(a0_00527320),(int)(a1_00527320),(int)(a2),(int)(a3_00527320))
#define VC5(o,n,a0_00527320,a1_00527320,a2,a3_00527320,a4_00527320) ((V5_00527320*)(o))->s##n((int)(a0_00527320),(int)(a1_00527320),(int)(a2),(int)(a3_00527320),(int)(a4_00527320))

struct H7d1b40_00527320 { void Clear(); };
struct H8eba60_00527320 { void Clear(); };
struct H526050_00527320 { void Clear(); };
struct H525ec0_00527320 { void Clear(); };
struct H6c6e90_00527320 { void Dtor(); };
#pragma code_seg(".text$00527320")
struct __declspec(novtable) B0_527_00527320 { virtual void a0_00527320(); __forceinline ~B0_527_00527320(); }; struct B1_527_00527320 { virtual void a1_00527320(); }; struct B2_527_00527320 { virtual void a2(); }; struct B3_527_00527320 { virtual void a3_00527320(); }; struct B4_527_00527320 { virtual void a4_00527320(); };
struct P527_00527320 { V0_00527320 *p; __forceinline ~P527_00527320() { if (p) p->s2(); } };
struct C527_00527320 : B0_527_00527320, B1_527_00527320, B2_527_00527320, B3_527_00527320, B4_527_00527320 { char pad_0x14[0xaf8 - 0x14]; P527_00527320 m; ~C527_00527320(); };
__forceinline B0_527_00527320::~B0_527_00527320()
{
    undefined4 *arg1 = (undefined4 *)this;
    {
        H7d1b40_00527320 *h = (H7d1b40_00527320 *)((char *)arg1 + 0xac4);
        h->Clear();
        void *b = *(void **)((char *)h + 4);
        if (b)
        {
            FUN_0090cf63_00527320(b);
        }
    }
    {
        H8eba60_00527320 *h = (H8eba60_00527320 *)((char *)arg1 + 0xaa8);
        h->Clear();
        void *b = *(void **)((char *)h + 4);
        if (b)
        {
            FUN_0090cf63_00527320(b);
        }
    }
    if ((int *)arg1[0x2a9] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x2a9],2);
    }
    if ((int *)arg1[0x2a8] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x2a8],2);
    }
    if ((int *)arg1[0x2a7] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x2a7],2);
    }
    {
        H526050_00527320 *h = (H526050_00527320 *)((char *)arg1 + 0xa68);
        h->Clear();
        void *b = *(void **)((char *)h + 4);
        if (b)
        {
            FUN_0090cf63_00527320(b);
        }
    }
    if ((int *)arg1[0x296] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x296],2);
    }
    if ((int *)arg1[0x295] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x295],2);
    }
    if ((int *)arg1[0x294] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x294],2);
    }
    if ((int *)arg1[0x293] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x293],2);
    }
    {
        H8eba60_00527320 *h = (H8eba60_00527320 *)((char *)arg1 + 0xa34);
        h->Clear();
        void *b = *(void **)((char *)h + 4);
        if (b)
        {
            FUN_0090cf63_00527320(b);
        }
    }
    if ((int *)arg1[0x28b] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x28b],2);
    }
    if ((int *)arg1[0x28a] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x28a],2);
    }
    if ((int *)arg1[0x289] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x289],2);
    }
    if ((int *)arg1[0x288] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x288],2);
    }
    if ((int *)arg1[0x287] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x287],2);
    }
    {
        H8eba60_00527320 *h = (H8eba60_00527320 *)((char *)arg1 + 0xa08);
        h->Clear();
        void *b = *(void **)((char *)h + 4);
        if (b)
        {
            FUN_0090cf63_00527320(b);
        }
    }
    {
        H525ec0_00527320 *h = (H525ec0_00527320 *)((char *)arg1 + 0xa04);
        h->Clear();
        void *b = *(void **)((char *)h + 0);
        if (b)
        {
            FUN_0090cf63_00527320(b);
        }
    }
    ((H6c6e90_00527320 *)((char *)arg1 + 0x9f8))->Dtor();
    if ((int *)arg1[0x27d] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x27d],2);
    }
    if ((int *)arg1[0x9] != (int *)0x0)
    {
        VC0_00527320((int *)arg1[0x9],2);
    }
}
C527_00527320::~C527_00527320() {}
#pragma code_seg()























