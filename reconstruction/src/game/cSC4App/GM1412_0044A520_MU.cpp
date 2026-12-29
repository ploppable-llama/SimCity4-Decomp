// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4App_00a86a68_VT_0044A520 {        // vtable 00a86a68, 15 slots (OpenSC4 ABI tables)
    virtual int slot0_0044A520(int, int);   // +0x0
    virtual int slot1_0044A520();   // +0x4
    virtual int slot2_0044A520();   // +0x8
    virtual int AsIGZSystemService_0044A520();   // +0xc
    virtual int AddApplicationService_0044A520();   // +0x10
    virtual int ModuleName_0044A520();   // +0x14
    virtual int PreFrameWorkInit_0044A520();   // +0x18
    virtual int PostFrameWorkInit_0044A520();   // +0x1c
    virtual int GZRun_0044A520();   // +0x20
    virtual int PreFrameWorkShutdown_0044A520();   // +0x24
    virtual int FrameWork();   // +0x28
    virtual int slot11_0044A520();   // +0x2c
    virtual int slot12_0044A520();   // +0x30
    virtual int slot13_0044A520();   // +0x34
    virtual int LoadRegistry_0044A520();   // +0x38
};
struct cSC4App_00a86aa4_VT_0044A520 {        // vtable 00a86aa4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0044A520(int, int);   // +0x0
    virtual int slot1_0044A520();   // +0x4
    virtual int slot2_0044A520();   // +0x8
    virtual int slot3_0044A520(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4App_00a86abc_VT_0044A520 {        // vtable 00a86abc, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_0044A520(int, int);   // +0x0
    virtual int slot1_0044A520();   // +0x4
    virtual int slot2_0044A520();   // +0x8
    virtual int GetParameterCount_0044A520();   // +0xc
    virtual int SetCountry_0044A520(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_0044A520();   // +0x18
    virtual int SetServiceRunning_0044A520(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int slot11_0044A520(int);   // +0x2c
    virtual int SetSegmentID_0044A520();   // +0x30
};
struct cSC4App_00a86af0_VT_0044A520 {        // vtable 00a86af0, 71 slots (OpenSC4 ABI tables)
    virtual int slot0_0044A520(int, int);   // +0x0
    virtual int slot1_0044A520();   // +0x4
    virtual int slot2_0044A520();   // +0x8
    virtual int OnIdle_0044A520(int);   // +0xc
    virtual int RunMessageServerPump_0044A520(int, int, int);   // +0x10
    virtual int RunMessageServer2Pump_0044A520(int, int, int);   // +0x14
    virtual int RequestNewCity_0044A520(int);   // +0x18
    virtual int RequestLoadCity_0044A520();   // +0x1c
    virtual int RequestCloseCity_0044A520(int);   // +0x20
    virtual int RequestSaveCity_0044A520(int, int);   // +0x24
    virtual int RequestQuit_0044A520(int, int);   // +0x28
    virtual int RequestQuitFromRegion_0044A520(int);   // +0x2c
    virtual int RequestGoToRegionView_0044A520(int);   // +0x30
    virtual int LoadCity_0044A520(int, int);   // +0x34
    virtual int CloseCity_0044A520();   // +0x38
    virtual int SaveCity_0044A520(int, int);   // +0x3c
    virtual int SaveCity_16_0044A520(int);   // +0x40
    virtual int SavePreferences_0044A520();   // +0x44
    virtual int EnableFullGamePauseOnAppFocusLoss_0044A520(int);   // +0x48
    virtual int ApplyVideoPreferences_0044A520(int);   // +0x4c
    virtual int GetAutoVideoPreferences_0044A520(int);   // +0x50
    virtual int GetDebugFunctionalityEnabled_0044A520();   // +0x54
    virtual int SetDebugFunctionalityEnabled_0044A520(int);   // +0x58
    virtual int GetPopupDialogsEnabled_0044A520();   // +0x5c
    virtual int SetPopupDialogsEnabled_0044A520(int);   // +0x60
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0044A520();   // +0x64
    virtual int GetSimTime_0044A520();   // +0x68
    virtual int GetAppName_0044A520();   // +0x6c
    virtual int GetAppIniFileName_0044A520(int);   // +0x70
    virtual int GetAppIniFilePath_0044A520(int);   // +0x74
    virtual int GetAppPreferencesFileName_0044A520(int);   // +0x78
    virtual int GetAppPreferencesFilePath_0044A520(int);   // +0x7c
    virtual int GetOverworkedPowerPlantCount_0044A520();   // +0x80
    virtual int GetAgedPowerPlantCount_0044A520();   // +0x84
    virtual int GetCongestionMap__folded_getter__ecx_48h___0044A520();   // +0x88
    virtual int GetRegion_0044A520();   // +0x8c
    virtual int GetRegionalCity_0044A520();   // +0x90
    virtual int GetAsyncNotificationTarget_0044A520();   // +0x94
    virtual int GetPreferences_0044A520();   // +0x98
    virtual int GetNewCitySpecification_0044A520();   // +0x9c
    virtual int GetDebugConsole_0044A520();   // +0xa0
    virtual int GetGimexFactory_0044A520();   // +0xa4
    virtual int GetStringDetokenizer_0044A520();   // +0xa8
    virtual int GetWinLocationSaver_0044A520();   // +0xac
    virtual int GetRenderProperties_0044A520();   // +0xb0
    virtual int GetGlyphTextureManager_0044A520();   // +0xb4
    virtual int Unknown_B8_0044A520();   // +0xb8
    virtual int GetLuaInterpreter_0044A520();   // +0xbc
    virtual int GetGlyphTextureManager_48_0044A520();   // +0xc0
    virtual int GetTutorialRegistry_0044A520();   // +0xc4
    virtual int GetCDAppDirectory_0044A520();   // +0xc8
    virtual int GetDataDirectory_0044A520();   // +0xcc
    virtual int GetCDDataDirectory_0044A520();   // +0xd0
    virtual int GetPluginDirectory_0044A520(int, int);   // +0xd4
    virtual int GetCDPluginDirectory_0044A520(int, int);   // +0xd8
    virtual int GetSkuSpecificDirectory_0044A520();   // +0xdc
    virtual int GetUserDataDirectory_0044A520();   // +0xe0
    virtual int slot57_0044A520();   // +0xe4
    virtual int GetRegionsDirectory_0044A520();   // +0xe8
    virtual int GetUserPluginDirectory_0044A520();   // +0xec
    virtual int slot60_0044A520();   // +0xf0
    virtual int GetMySimDirectory_0044A520();   // +0xf4
    virtual int GetAlbumDirectory_0044A520();   // +0xf8
    virtual int GetHTTPCacheDirectory_0044A520();   // +0xfc
    virtual int GetTestScriptDirectory_0044A520();   // +0x100
    virtual int GetExceptionReportsDirectory_0044A520();   // +0x104
    virtual int slot66_0044A520();   // +0x108
    virtual int AddDynamicLibraryByName_0044A520(int, int, int);   // +0x10c
    virtual int AddDynamicLibraryByPath_0044A520(int, int);   // +0x110
    virtual int slot69_0044A520(int, int);   // +0x114
    virtual int slot70_0044A520(int, int);   // +0x118
};
struct cISC4App_VT_0044A520 {        // interface of cSC4App, 50 slots (OpenSC4 ABI tables)
    virtual int slot0_0044A520();   // +0x0
    virtual int slot1_0044A520();   // +0x4
    virtual int slot2_0044A520();   // +0x8
    virtual int slot3_0044A520();   // +0xc
    virtual int slot4_0044A520();   // +0x10
    virtual int slot5_0044A520();   // +0x14
    virtual int slot6_0044A520();   // +0x18
    virtual int slot7_0044A520();   // +0x1c
    virtual int slot8_0044A520();   // +0x20
    virtual int slot9_0044A520();   // +0x24
    virtual int slot10_0044A520();   // +0x28
    virtual int slot11_0044A520();   // +0x2c
    virtual int slot12_0044A520();   // +0x30
    virtual int slot13_0044A520();   // +0x34
    virtual int slot14_0044A520();   // +0x38
    virtual int slot15_0044A520();   // +0x3c
    virtual int slot16_0044A520();   // +0x40
    virtual int SavePreferences_0044A520();   // +0x44
    virtual int slot18_0044A520();   // +0x48
    virtual int slot19_0044A520();   // +0x4c
    virtual int slot20_0044A520();   // +0x50
    virtual int GetDebugFunctionalityEnabled_0044A520();   // +0x54
    virtual int slot22_0044A520();   // +0x58
    virtual int slot23_0044A520();   // +0x5c
    virtual int slot24_0044A520();   // +0x60
    virtual int slot25_0044A520();   // +0x64
    virtual int slot26_0044A520();   // +0x68
    virtual int slot27_0044A520();   // +0x6c
    virtual int slot28_0044A520();   // +0x70
    virtual int slot29_0044A520();   // +0x74
    virtual int slot30_0044A520();   // +0x78
    virtual int slot31_0044A520();   // +0x7c
    virtual int slot32_0044A520();   // +0x80
    virtual int slot33_0044A520();   // +0x84
    virtual int slot34_0044A520();   // +0x88
    virtual int slot35_0044A520();   // +0x8c
    virtual int slot36_0044A520();   // +0x90
    virtual int GetCity_0044A520();   // +0x94
    virtual int GetPreferences_0044A520();   // +0x98
    virtual int slot39_0044A520();   // +0x9c
    virtual int slot40_0044A520();   // +0xa0
    virtual int slot41_0044A520();   // +0xa4
    virtual int slot42_0044A520();   // +0xa8
    virtual int slot43_0044A520();   // +0xac
    virtual int slot44_0044A520();   // +0xb0
    virtual int slot45_0044A520();   // +0xb4
    virtual int slot46_0044A520();   // +0xb8
    virtual int GetLuaInterpreter_0044A520();   // +0xbc
    virtual int slot48_0044A520();   // +0xc0
    virtual int GetTutorialRegistry_0044A520();   // +0xc4
};
// ---- end generated types ----
//@@block 0044A520
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0044A520; typedef unsigned int undefined4; typedef unsigned long long undefined5_0044A520;
typedef unsigned long long undefined6_0044A520; typedef unsigned long long undefined7_0044A520; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0044A520; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0044A520; typedef unsigned int uint3_0044A520;
typedef int code(...); typedef long double float10_0044A520; typedef unsigned short wchar16_0044A520; typedef int bool32_0044A520;
typedef unsigned int dword_0044A520; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0044A520;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0044A520)(x))
#define SUB12(x,o) ((ushort)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0044A520)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0044A520)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0044A520)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0044A520)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0044A520)(x))
#define SUB22(x,o) ((ushort)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0044A520)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0044A520)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0044A520)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0044A520)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0044A520)(x))
#define SUB32(x,o) ((ushort)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0044A520)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0044A520)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0044A520)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0044A520)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0044A520)(x))
#define SUB42(x,o) ((ushort)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0044A520)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0044A520)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0044A520)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0044A520)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0044A520)(x))
#define SUB52(x,o) ((ushort)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0044A520)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0044A520)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0044A520)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0044A520)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0044A520)((a)+(b))<(ulonglong_0044A520)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0044A520)(x))
#define SUB62(x,o) ((ushort)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0044A520)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0044A520)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0044A520)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0044A520)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0044A520)((a)+(b))<(ulonglong_0044A520)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0044A520)(x))
#define SUB72(x,o) ((ushort)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0044A520)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0044A520)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0044A520)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0044A520)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0044A520)((a)+(b))<(ulonglong_0044A520)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0044A520)(x))
#define SUB82(x,o) ((ushort)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0044A520)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0044A520)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0044A520)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_0044A520)((ulonglong_0044A520)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0044A520)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0044A520)((a)+(b))<(ulonglong_0044A520)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_00448130_0044A520(int arg1, int _edx, undefined4 *arg2, uint *arg3);
undefined4 __fastcall FindTickableObject_00448170_0044A520(int arg1, int _edx, uint arg2, int arg3);
void __fastcall FUN_00448250_0044A520(int arg1, int _edx, undefined *arg2);
void __fastcall FUN_00448340_0044A520(undefined4 *arg1);
undefined4 __fastcall FUN_004484d0_0044A520(int arg1);
uint __fastcall DoAnimationTick_004487F0_0044A520(int arg1);
unsigned  FUN_00448a7e_0044A520(...);
/* WARNING: Removing unreachable block (ram,0x00448b26) */ uint  FUN_00448ab0_0044A520(int *arg1);
undefined4 __fastcall FUN_00448c70_0044A520(int *arg1, int _edx, int *arg2, int *arg3);
undefined4 * __fastcall FUN_00448e30_0044A520(undefined4 *arg1);
undefined4  FUN_00448ff0_0044A520(...);
undefined1 * __fastcall FUN_00449070_0044A520(undefined1 *arg1);
void __fastcall FUN_004495c0_0044A520(int *arg1);
undefined4  FUN_0044960a_0044A520(...);
int * __fastcall FUN_00449610_0044A520(int *arg1, int _edx, int *arg2);
undefined *  FUN_00449659_0044A520(...);
void  FUN_00449665_0044A520(...);
/* WARNING: Removing unreachable block (ram,0x00449896) */ bool  FUN_004497e0_0044A520(...);
undefined4 __fastcall FUN_0044a520_0044A520(uint arg1);
void __fastcall FUN_0044aa50_0044A520(int *arg1, int _edx, void *arg2, int *arg3, int *arg4);
undefined4 * __fastcall FUN_0044abe0_0044A520(undefined4 *arg1, int _edx, int arg2, int arg3);
void __fastcall FUN_0044ac30_0044A520(int *arg1);
undefined4 * __fastcall FUN_0044acd0_0044A520(undefined4 *arg1, int _edx, undefined4 arg2);
void __fastcall FUN_0044b690_0044A520(undefined4 *arg1);
undefined4 * __fastcall FUN_0044b990_0044A520(undefined4 *arg1);
undefined4  FUN_0044ba80_0044A520(...);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ void __fastcall FUN_0044bc50_0044A520(int arg1);
void __fastcall SavePreferences_0044BDB0_0044A520(int *arg1);
undefined4 * __fastcall FUN_0044bf10_0044A520(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_0044ccf0_0044A520(int arg1);
int  FUN_0044d4d0_0044A520(undefined4 arg1, undefined4 arg2);
void __fastcall FUN_0044d570_0044A520(int *arg1);
void  FUN_0044d6a0_0044A520(undefined4 *arg1, int arg2);
undefined4 *  FUN_0044d6e0_0044A520(int arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_0044d760_0044A520(undefined4 *arg1, int arg2, int arg3);
uint FUN_00407fa0_0044A520(...);
uint FUN_00408420_0044A520(...);
uint FUN_00408480_0044A520(...);
uint FUN_004089b0_0044A520(...);
uint FUN_00408ae0_0044A520(...);
uint FUN_00408be0_0044A520(...);
uint FUN_00414250_0044A520(...);
uint FUN_00418a40_0044A520(...);
uint FUN_004480b0_0044A520(...);
uint FUN_00448230_0044A520(...);
uint FUN_00448730_0044A520(...);
uint FUN_00449010_0044A520(...);
uint FUN_004497c0_0044A520(...);
uint FUN_00449ba0_0044A520(...);
uint FUN_0045d4f0_0044A520(...);
uint FUN_0048c180_0044A520(...);
uint FUN_004b0390_0044A520(...);
uint FUN_004b7230_0044A520(...);
uint FUN_004b72c0_0044A520(...);
uint FUN_004b75f0_0044A520(...);
uint FUN_004f0940_0044A520(...);
uint FUN_004fba20_0044A520(...);
uint FUN_0051c950_0044A520(...);
uint FUN_005650a0_0044A520(...);
uint FUN_005c0eb0_0044A520(...);
uint FUN_005c0f40_0044A520(...);
uint FUN_005c11b0_0044A520(...);
uint FUN_005d9430_0044A520(...);
uint FUN_005d9490_0044A520(...);
uint FUN_005d9580_0044A520(...);
uint FUN_005d9730_0044A520(...);
uint FUN_005d9a20_0044A520(...);
uint FUN_005d9b20_0044A520(...);
uint FUN_005e55e0_0044A520(...);
uint FUN_005e5620_0044A520(...);
uint FUN_005f8950_0044A520(...);
uint FUN_00600f30_0044A520(...);
uint FUN_00601340_0044A520(...);
uint FUN_00601c00_0044A520(...);
uint FUN_00624dd0_0044A520(...);
uint FUN_006d6880_0044A520(...);
uint FUN_006f1530_0044A520(...);
uint FUN_0079fa90_0044A520(...);
uint FUN_007c3810_0044A520(...);
uint FUN_00829bc0_0044A520(...);
uint FUN_008793ec_0044A520(...);
uint FUN_0087b144_0044A520(...);
uint FUN_0087b180_0044A520(...);
uint FUN_0088fedf_0044A520(...);
uint FUN_0088ff0a_0044A520(...);
uint FUN_00890198_0044A520(...);
uint FUN_008905c4_0044A520(...);
uint FUN_008eba60_0044A520(...);
uint FUN_0090cf54_0044A520(...);
uint FUN_0090cf63_0044A520(...);
uint FUN_0090eac5_0044A520(...);
uint FUN_0090ffb1_0044A520(...);
uint FUN_00913b97_0044A520(...);
uint FUN_00913c72_0044A520(...);
uint FUN_00913d22_0044A520(...);
uint FUN_00919e96_0044A520(...);
uint FUN_0091a1a6_0044A520(...);
uint FUN_0091dd53_0044A520(...);
uint FUN_0091de0f_0044A520(...);
uint FUN_0091de4b_0044A520(...);
uint FUN_0091df5c_0044A520(...);
uint FUN_0091e524_0044A520(...);
uint FUN_0091ee85_0044A520(...);
uint FUN_0091f02c_0044A520(...);
uint FUN_00920aa2_0044A520(...);
uint FUN_00920b00_0044A520(...);
uint FUN_00949ade_0044A520(...);
uint FUN_0097212d_0044A520(...);
uint FUN_00a6d837_0044A520(...);
uint FUN_00a6ee90_0044A520(...);
uint FUN_00a6eea0_0044A520(...);
uint FUN_00a6eeb0_0044A520(...);
extern undefined DAT_0044965f_0044A520;
extern undefined DAT_00a829b0_0044A520;
extern undefined DAT_00b21424_0044A520;
extern undefined DAT_00b43ca8_0044A520;
extern undefined DAT_00b43ccc_0044A520;
extern undefined PTR_FUN_00a80810_0044A520;
extern undefined PTR_FUN_00a82a20_0044A520;
extern undefined PTR_FUN_00a866ec_0044A520;
extern undefined PTR_FUN_00a86704_0044A520;
extern undefined PTR_FUN_00a86738_0044A520;
extern undefined PTR_FUN_00a86750_0044A520;
extern undefined PTR_FUN_00a86760_0044A520;
extern undefined PTR_FUN_00a86a68_0044A520;
extern undefined PTR_FUN_00a86aa4_0044A520;
extern undefined PTR_FUN_00a86abc_0044A520;
extern undefined PTR_FUN_00a86af0_0044A520;
extern undefined PTR_FUN_00a86c0c_0044A520;
extern undefined PTR_FUN_00a86c1c_0044A520;
extern undefined PTR_FUN_00a86c2c_0044A520;
extern undefined PTR_FUN_00a86c68_0044A520;
extern undefined PTR_PTR_00a80784_0044A520;
extern undefined PTR_PTR_00a81174_0044A520;
extern undefined PTR_PTR_00a8298c_0044A520;
extern undefined PTR_PTR_00a866a8_0044A520;
extern undefined PTR_PTR_00a86864_0044A520;
extern undefined PTR_PTR_00a86878_0044A520;
extern undefined PTR_s_SimCity_4_Mutex_00b07ec8_0044A520;
extern undefined PTR_s_SimCity_Exception_Minidump_00b07ed0_0044A520;
extern undefined PTR_s_SimCity_Exception_Report_00b07ecc_0044A520;


struct V0_0044A520 { virtual int s0_0044A520(); virtual int s1(); virtual int s2(); virtual int s3_0044A520(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7_0044A520(); virtual int s8(); virtual int s9(); virtual int s10_0044A520(); virtual int s11_0044A520(); virtual int s12(); virtual int s13_0044A520(); virtual int s14_0044A520(); virtual int s15_0044A520(); virtual int s16_0044A520(); virtual int s17_0044A520(); virtual int s18_0044A520(); virtual int s19_0044A520(); virtual int s20_0044A520(); virtual int s21_0044A520(); virtual int s22_0044A520(); virtual int s23_0044A520(); virtual int s24_0044A520(); virtual int s25_0044A520(); virtual int s26_0044A520(); virtual int s27_0044A520(); virtual int s28_0044A520(); virtual int s29_0044A520(); virtual int s30_0044A520(); virtual int s31_0044A520(); virtual int s32_0044A520(); virtual int s33_0044A520(); virtual int s34_0044A520(); virtual int s35_0044A520(); virtual int s36_0044A520(); virtual int s37_0044A520(); virtual int s38_0044A520(); virtual int s39_0044A520(); virtual int s40_0044A520(); virtual int s41_0044A520(); virtual int s42_0044A520(); virtual int s43_0044A520(); virtual int s44_0044A520(); virtual int s45_0044A520(); virtual int s46_0044A520(); virtual int s47_0044A520(); virtual int s48_0044A520(); virtual int s49_0044A520(); virtual int s50_0044A520(); virtual int s51_0044A520(); virtual int s52_0044A520(); virtual int s53_0044A520(); virtual int s54_0044A520(); virtual int s55_0044A520(); virtual int s56_0044A520(); virtual int s57_0044A520(); virtual int s58_0044A520(); virtual int s59_0044A520(); virtual int s60_0044A520(); virtual int s61_0044A520(); virtual int s62_0044A520(); virtual int s63_0044A520(); virtual int s64_0044A520(); virtual int s65_0044A520(); virtual int s66_0044A520(); virtual int s67_0044A520(); virtual int s68_0044A520(); virtual int s69_0044A520(); virtual int s70_0044A520(); virtual int s71_0044A520(); virtual int s72_0044A520(); virtual int s73_0044A520(); virtual int s74_0044A520(); virtual int s75_0044A520(); virtual int s76_0044A520(); virtual int s77_0044A520(); virtual int s78_0044A520(); virtual int s79_0044A520(); virtual int s80_0044A520(); virtual int s81_0044A520(); virtual int s82_0044A520(); virtual int s83_0044A520(); virtual int s84_0044A520(); virtual int s85_0044A520(); virtual int s86_0044A520(); virtual int s87_0044A520(); virtual int s88_0044A520(); virtual int s89_0044A520(); virtual int s90_0044A520(); virtual int s91_0044A520(); virtual int s92_0044A520(); virtual int s93_0044A520(); virtual int s94_0044A520(); virtual int s95_0044A520(); virtual int s96_0044A520(); virtual int s97_0044A520(); virtual int s98_0044A520(); virtual int s99_0044A520(); virtual int s100_0044A520(); virtual int s101_0044A520(); virtual int s102_0044A520(); virtual int s103_0044A520(); virtual int s104_0044A520(); virtual int s105_0044A520(); virtual int s106_0044A520(); virtual int s107_0044A520(); virtual int s108_0044A520(); virtual int s109_0044A520(); virtual int s110_0044A520(); virtual int s111_0044A520(); virtual int s112_0044A520(); virtual int s113_0044A520(); virtual int s114_0044A520(); virtual int s115_0044A520(); virtual int s116_0044A520(); virtual int s117_0044A520(); virtual int s118_0044A520(); virtual int s119_0044A520(); virtual int s120_0044A520(); virtual int s121_0044A520(); virtual int s122_0044A520(); virtual int s123_0044A520(); virtual int s124_0044A520(); virtual int s125_0044A520(); virtual int s126_0044A520(); virtual int s127_0044A520(); };
struct V1_0044A520 { virtual int s0_0044A520(int); virtual int s1(int); virtual int s2(int); virtual int s3_0044A520(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7_0044A520(int); virtual int s8(int); virtual int s9(int); virtual int s10_0044A520(int); virtual int s11_0044A520(int); virtual int s12(int); virtual int s13_0044A520(int); virtual int s14_0044A520(int); virtual int s15_0044A520(int); virtual int s16_0044A520(int); virtual int s17_0044A520(int); virtual int s18_0044A520(int); virtual int s19_0044A520(int); virtual int s20_0044A520(int); virtual int s21_0044A520(int); virtual int s22_0044A520(int); virtual int s23_0044A520(int); virtual int s24_0044A520(int); virtual int s25_0044A520(int); virtual int s26_0044A520(int); virtual int s27_0044A520(int); virtual int s28_0044A520(int); virtual int s29_0044A520(int); virtual int s30_0044A520(int); virtual int s31_0044A520(int); virtual int s32_0044A520(int); virtual int s33_0044A520(int); virtual int s34_0044A520(int); virtual int s35_0044A520(int); virtual int s36_0044A520(int); virtual int s37_0044A520(int); virtual int s38_0044A520(int); virtual int s39_0044A520(int); virtual int s40_0044A520(int); virtual int s41_0044A520(int); virtual int s42_0044A520(int); virtual int s43_0044A520(int); virtual int s44_0044A520(int); virtual int s45_0044A520(int); virtual int s46_0044A520(int); virtual int s47_0044A520(int); virtual int s48_0044A520(int); virtual int s49_0044A520(int); virtual int s50_0044A520(int); virtual int s51_0044A520(int); virtual int s52_0044A520(int); virtual int s53_0044A520(int); virtual int s54_0044A520(int); virtual int s55_0044A520(int); virtual int s56_0044A520(int); virtual int s57_0044A520(int); virtual int s58_0044A520(int); virtual int s59_0044A520(int); virtual int s60_0044A520(int); virtual int s61_0044A520(int); virtual int s62_0044A520(int); virtual int s63_0044A520(int); virtual int s64_0044A520(int); virtual int s65_0044A520(int); virtual int s66_0044A520(int); virtual int s67_0044A520(int); virtual int s68_0044A520(int); virtual int s69_0044A520(int); virtual int s70_0044A520(int); virtual int s71_0044A520(int); virtual int s72_0044A520(int); virtual int s73_0044A520(int); virtual int s74_0044A520(int); virtual int s75_0044A520(int); virtual int s76_0044A520(int); virtual int s77_0044A520(int); virtual int s78_0044A520(int); virtual int s79_0044A520(int); virtual int s80_0044A520(int); virtual int s81_0044A520(int); virtual int s82_0044A520(int); virtual int s83_0044A520(int); virtual int s84_0044A520(int); virtual int s85_0044A520(int); virtual int s86_0044A520(int); virtual int s87_0044A520(int); virtual int s88_0044A520(int); virtual int s89_0044A520(int); virtual int s90_0044A520(int); virtual int s91_0044A520(int); virtual int s92_0044A520(int); virtual int s93_0044A520(int); virtual int s94_0044A520(int); virtual int s95_0044A520(int); virtual int s96_0044A520(int); virtual int s97_0044A520(int); virtual int s98_0044A520(int); virtual int s99_0044A520(int); virtual int s100_0044A520(int); virtual int s101_0044A520(int); virtual int s102_0044A520(int); virtual int s103_0044A520(int); virtual int s104_0044A520(int); virtual int s105_0044A520(int); virtual int s106_0044A520(int); virtual int s107_0044A520(int); virtual int s108_0044A520(int); virtual int s109_0044A520(int); virtual int s110_0044A520(int); virtual int s111_0044A520(int); virtual int s112_0044A520(int); virtual int s113_0044A520(int); virtual int s114_0044A520(int); virtual int s115_0044A520(int); virtual int s116_0044A520(int); virtual int s117_0044A520(int); virtual int s118_0044A520(int); virtual int s119_0044A520(int); virtual int s120_0044A520(int); virtual int s121_0044A520(int); virtual int s122_0044A520(int); virtual int s123_0044A520(int); virtual int s124_0044A520(int); virtual int s125_0044A520(int); virtual int s126_0044A520(int); virtual int s127_0044A520(int); };
struct V2_0044A520 { virtual int s0_0044A520(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0044A520(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7_0044A520(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10_0044A520(int,int); virtual int s11_0044A520(int,int); virtual int s12(int,int); virtual int s13_0044A520(int,int); virtual int s14_0044A520(int,int); virtual int s15_0044A520(int,int); virtual int s16_0044A520(int,int); virtual int s17_0044A520(int,int); virtual int s18_0044A520(int,int); virtual int s19_0044A520(int,int); virtual int s20_0044A520(int,int); virtual int s21_0044A520(int,int); virtual int s22_0044A520(int,int); virtual int s23_0044A520(int,int); virtual int s24_0044A520(int,int); virtual int s25_0044A520(int,int); virtual int s26_0044A520(int,int); virtual int s27_0044A520(int,int); virtual int s28_0044A520(int,int); virtual int s29_0044A520(int,int); virtual int s30_0044A520(int,int); virtual int s31_0044A520(int,int); virtual int s32_0044A520(int,int); virtual int s33_0044A520(int,int); virtual int s34_0044A520(int,int); virtual int s35_0044A520(int,int); virtual int s36_0044A520(int,int); virtual int s37_0044A520(int,int); virtual int s38_0044A520(int,int); virtual int s39_0044A520(int,int); virtual int s40_0044A520(int,int); virtual int s41_0044A520(int,int); virtual int s42_0044A520(int,int); virtual int s43_0044A520(int,int); virtual int s44_0044A520(int,int); virtual int s45_0044A520(int,int); virtual int s46_0044A520(int,int); virtual int s47_0044A520(int,int); virtual int s48_0044A520(int,int); virtual int s49_0044A520(int,int); virtual int s50_0044A520(int,int); virtual int s51_0044A520(int,int); virtual int s52_0044A520(int,int); virtual int s53_0044A520(int,int); virtual int s54_0044A520(int,int); virtual int s55_0044A520(int,int); virtual int s56_0044A520(int,int); virtual int s57_0044A520(int,int); virtual int s58_0044A520(int,int); virtual int s59_0044A520(int,int); virtual int s60_0044A520(int,int); virtual int s61_0044A520(int,int); virtual int s62_0044A520(int,int); virtual int s63_0044A520(int,int); virtual int s64_0044A520(int,int); virtual int s65_0044A520(int,int); virtual int s66_0044A520(int,int); virtual int s67_0044A520(int,int); virtual int s68_0044A520(int,int); virtual int s69_0044A520(int,int); virtual int s70_0044A520(int,int); virtual int s71_0044A520(int,int); virtual int s72_0044A520(int,int); virtual int s73_0044A520(int,int); virtual int s74_0044A520(int,int); virtual int s75_0044A520(int,int); virtual int s76_0044A520(int,int); virtual int s77_0044A520(int,int); virtual int s78_0044A520(int,int); virtual int s79_0044A520(int,int); virtual int s80_0044A520(int,int); virtual int s81_0044A520(int,int); virtual int s82_0044A520(int,int); virtual int s83_0044A520(int,int); virtual int s84_0044A520(int,int); virtual int s85_0044A520(int,int); virtual int s86_0044A520(int,int); virtual int s87_0044A520(int,int); virtual int s88_0044A520(int,int); virtual int s89_0044A520(int,int); virtual int s90_0044A520(int,int); virtual int s91_0044A520(int,int); virtual int s92_0044A520(int,int); virtual int s93_0044A520(int,int); virtual int s94_0044A520(int,int); virtual int s95_0044A520(int,int); virtual int s96_0044A520(int,int); virtual int s97_0044A520(int,int); virtual int s98_0044A520(int,int); virtual int s99_0044A520(int,int); virtual int s100_0044A520(int,int); virtual int s101_0044A520(int,int); virtual int s102_0044A520(int,int); virtual int s103_0044A520(int,int); virtual int s104_0044A520(int,int); virtual int s105_0044A520(int,int); virtual int s106_0044A520(int,int); virtual int s107_0044A520(int,int); virtual int s108_0044A520(int,int); virtual int s109_0044A520(int,int); virtual int s110_0044A520(int,int); virtual int s111_0044A520(int,int); virtual int s112_0044A520(int,int); virtual int s113_0044A520(int,int); virtual int s114_0044A520(int,int); virtual int s115_0044A520(int,int); virtual int s116_0044A520(int,int); virtual int s117_0044A520(int,int); virtual int s118_0044A520(int,int); virtual int s119_0044A520(int,int); virtual int s120_0044A520(int,int); virtual int s121_0044A520(int,int); virtual int s122_0044A520(int,int); virtual int s123_0044A520(int,int); virtual int s124_0044A520(int,int); virtual int s125_0044A520(int,int); virtual int s126_0044A520(int,int); virtual int s127_0044A520(int,int); };
struct V3_0044A520 { virtual int s0_0044A520(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0044A520(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7_0044A520(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10_0044A520(int,int,int); virtual int s11_0044A520(int,int,int); virtual int s12(int,int,int); virtual int s13_0044A520(int,int,int); virtual int s14_0044A520(int,int,int); virtual int s15_0044A520(int,int,int); virtual int s16_0044A520(int,int,int); virtual int s17_0044A520(int,int,int); virtual int s18_0044A520(int,int,int); virtual int s19_0044A520(int,int,int); virtual int s20_0044A520(int,int,int); virtual int s21_0044A520(int,int,int); virtual int s22_0044A520(int,int,int); virtual int s23_0044A520(int,int,int); virtual int s24_0044A520(int,int,int); virtual int s25_0044A520(int,int,int); virtual int s26_0044A520(int,int,int); virtual int s27_0044A520(int,int,int); virtual int s28_0044A520(int,int,int); virtual int s29_0044A520(int,int,int); virtual int s30_0044A520(int,int,int); virtual int s31_0044A520(int,int,int); virtual int s32_0044A520(int,int,int); virtual int s33_0044A520(int,int,int); virtual int s34_0044A520(int,int,int); virtual int s35_0044A520(int,int,int); virtual int s36_0044A520(int,int,int); virtual int s37_0044A520(int,int,int); virtual int s38_0044A520(int,int,int); virtual int s39_0044A520(int,int,int); virtual int s40_0044A520(int,int,int); virtual int s41_0044A520(int,int,int); virtual int s42_0044A520(int,int,int); virtual int s43_0044A520(int,int,int); virtual int s44_0044A520(int,int,int); virtual int s45_0044A520(int,int,int); virtual int s46_0044A520(int,int,int); virtual int s47_0044A520(int,int,int); virtual int s48_0044A520(int,int,int); virtual int s49_0044A520(int,int,int); virtual int s50_0044A520(int,int,int); virtual int s51_0044A520(int,int,int); virtual int s52_0044A520(int,int,int); virtual int s53_0044A520(int,int,int); virtual int s54_0044A520(int,int,int); virtual int s55_0044A520(int,int,int); virtual int s56_0044A520(int,int,int); virtual int s57_0044A520(int,int,int); virtual int s58_0044A520(int,int,int); virtual int s59_0044A520(int,int,int); virtual int s60_0044A520(int,int,int); virtual int s61_0044A520(int,int,int); virtual int s62_0044A520(int,int,int); virtual int s63_0044A520(int,int,int); virtual int s64_0044A520(int,int,int); virtual int s65_0044A520(int,int,int); virtual int s66_0044A520(int,int,int); virtual int s67_0044A520(int,int,int); virtual int s68_0044A520(int,int,int); virtual int s69_0044A520(int,int,int); virtual int s70_0044A520(int,int,int); virtual int s71_0044A520(int,int,int); virtual int s72_0044A520(int,int,int); virtual int s73_0044A520(int,int,int); virtual int s74_0044A520(int,int,int); virtual int s75_0044A520(int,int,int); virtual int s76_0044A520(int,int,int); virtual int s77_0044A520(int,int,int); virtual int s78_0044A520(int,int,int); virtual int s79_0044A520(int,int,int); virtual int s80_0044A520(int,int,int); virtual int s81_0044A520(int,int,int); virtual int s82_0044A520(int,int,int); virtual int s83_0044A520(int,int,int); virtual int s84_0044A520(int,int,int); virtual int s85_0044A520(int,int,int); virtual int s86_0044A520(int,int,int); virtual int s87_0044A520(int,int,int); virtual int s88_0044A520(int,int,int); virtual int s89_0044A520(int,int,int); virtual int s90_0044A520(int,int,int); virtual int s91_0044A520(int,int,int); virtual int s92_0044A520(int,int,int); virtual int s93_0044A520(int,int,int); virtual int s94_0044A520(int,int,int); virtual int s95_0044A520(int,int,int); virtual int s96_0044A520(int,int,int); virtual int s97_0044A520(int,int,int); virtual int s98_0044A520(int,int,int); virtual int s99_0044A520(int,int,int); virtual int s100_0044A520(int,int,int); virtual int s101_0044A520(int,int,int); virtual int s102_0044A520(int,int,int); virtual int s103_0044A520(int,int,int); virtual int s104_0044A520(int,int,int); virtual int s105_0044A520(int,int,int); virtual int s106_0044A520(int,int,int); virtual int s107_0044A520(int,int,int); virtual int s108_0044A520(int,int,int); virtual int s109_0044A520(int,int,int); virtual int s110_0044A520(int,int,int); virtual int s111_0044A520(int,int,int); virtual int s112_0044A520(int,int,int); virtual int s113_0044A520(int,int,int); virtual int s114_0044A520(int,int,int); virtual int s115_0044A520(int,int,int); virtual int s116_0044A520(int,int,int); virtual int s117_0044A520(int,int,int); virtual int s118_0044A520(int,int,int); virtual int s119_0044A520(int,int,int); virtual int s120_0044A520(int,int,int); virtual int s121_0044A520(int,int,int); virtual int s122_0044A520(int,int,int); virtual int s123_0044A520(int,int,int); virtual int s124_0044A520(int,int,int); virtual int s125_0044A520(int,int,int); virtual int s126_0044A520(int,int,int); virtual int s127_0044A520(int,int,int); };
struct V4_0044A520 { virtual int s0_0044A520(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0044A520(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7_0044A520(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10_0044A520(int,int,int,int); virtual int s11_0044A520(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13_0044A520(int,int,int,int); virtual int s14_0044A520(int,int,int,int); virtual int s15_0044A520(int,int,int,int); virtual int s16_0044A520(int,int,int,int); virtual int s17_0044A520(int,int,int,int); virtual int s18_0044A520(int,int,int,int); virtual int s19_0044A520(int,int,int,int); virtual int s20_0044A520(int,int,int,int); virtual int s21_0044A520(int,int,int,int); virtual int s22_0044A520(int,int,int,int); virtual int s23_0044A520(int,int,int,int); virtual int s24_0044A520(int,int,int,int); virtual int s25_0044A520(int,int,int,int); virtual int s26_0044A520(int,int,int,int); virtual int s27_0044A520(int,int,int,int); virtual int s28_0044A520(int,int,int,int); virtual int s29_0044A520(int,int,int,int); virtual int s30_0044A520(int,int,int,int); virtual int s31_0044A520(int,int,int,int); virtual int s32_0044A520(int,int,int,int); virtual int s33_0044A520(int,int,int,int); virtual int s34_0044A520(int,int,int,int); virtual int s35_0044A520(int,int,int,int); virtual int s36_0044A520(int,int,int,int); virtual int s37_0044A520(int,int,int,int); virtual int s38_0044A520(int,int,int,int); virtual int s39_0044A520(int,int,int,int); virtual int s40_0044A520(int,int,int,int); virtual int s41_0044A520(int,int,int,int); virtual int s42_0044A520(int,int,int,int); virtual int s43_0044A520(int,int,int,int); virtual int s44_0044A520(int,int,int,int); virtual int s45_0044A520(int,int,int,int); virtual int s46_0044A520(int,int,int,int); virtual int s47_0044A520(int,int,int,int); virtual int s48_0044A520(int,int,int,int); virtual int s49_0044A520(int,int,int,int); virtual int s50_0044A520(int,int,int,int); virtual int s51_0044A520(int,int,int,int); virtual int s52_0044A520(int,int,int,int); virtual int s53_0044A520(int,int,int,int); virtual int s54_0044A520(int,int,int,int); virtual int s55_0044A520(int,int,int,int); virtual int s56_0044A520(int,int,int,int); virtual int s57_0044A520(int,int,int,int); virtual int s58_0044A520(int,int,int,int); virtual int s59_0044A520(int,int,int,int); virtual int s60_0044A520(int,int,int,int); virtual int s61_0044A520(int,int,int,int); virtual int s62_0044A520(int,int,int,int); virtual int s63_0044A520(int,int,int,int); virtual int s64_0044A520(int,int,int,int); virtual int s65_0044A520(int,int,int,int); virtual int s66_0044A520(int,int,int,int); virtual int s67_0044A520(int,int,int,int); virtual int s68_0044A520(int,int,int,int); virtual int s69_0044A520(int,int,int,int); virtual int s70_0044A520(int,int,int,int); virtual int s71_0044A520(int,int,int,int); virtual int s72_0044A520(int,int,int,int); virtual int s73_0044A520(int,int,int,int); virtual int s74_0044A520(int,int,int,int); virtual int s75_0044A520(int,int,int,int); virtual int s76_0044A520(int,int,int,int); virtual int s77_0044A520(int,int,int,int); virtual int s78_0044A520(int,int,int,int); virtual int s79_0044A520(int,int,int,int); virtual int s80_0044A520(int,int,int,int); virtual int s81_0044A520(int,int,int,int); virtual int s82_0044A520(int,int,int,int); virtual int s83_0044A520(int,int,int,int); virtual int s84_0044A520(int,int,int,int); virtual int s85_0044A520(int,int,int,int); virtual int s86_0044A520(int,int,int,int); virtual int s87_0044A520(int,int,int,int); virtual int s88_0044A520(int,int,int,int); virtual int s89_0044A520(int,int,int,int); virtual int s90_0044A520(int,int,int,int); virtual int s91_0044A520(int,int,int,int); virtual int s92_0044A520(int,int,int,int); virtual int s93_0044A520(int,int,int,int); virtual int s94_0044A520(int,int,int,int); virtual int s95_0044A520(int,int,int,int); virtual int s96_0044A520(int,int,int,int); virtual int s97_0044A520(int,int,int,int); virtual int s98_0044A520(int,int,int,int); virtual int s99_0044A520(int,int,int,int); virtual int s100_0044A520(int,int,int,int); virtual int s101_0044A520(int,int,int,int); virtual int s102_0044A520(int,int,int,int); virtual int s103_0044A520(int,int,int,int); virtual int s104_0044A520(int,int,int,int); virtual int s105_0044A520(int,int,int,int); virtual int s106_0044A520(int,int,int,int); virtual int s107_0044A520(int,int,int,int); virtual int s108_0044A520(int,int,int,int); virtual int s109_0044A520(int,int,int,int); virtual int s110_0044A520(int,int,int,int); virtual int s111_0044A520(int,int,int,int); virtual int s112_0044A520(int,int,int,int); virtual int s113_0044A520(int,int,int,int); virtual int s114_0044A520(int,int,int,int); virtual int s115_0044A520(int,int,int,int); virtual int s116_0044A520(int,int,int,int); virtual int s117_0044A520(int,int,int,int); virtual int s118_0044A520(int,int,int,int); virtual int s119_0044A520(int,int,int,int); virtual int s120_0044A520(int,int,int,int); virtual int s121_0044A520(int,int,int,int); virtual int s122_0044A520(int,int,int,int); virtual int s123_0044A520(int,int,int,int); virtual int s124_0044A520(int,int,int,int); virtual int s125_0044A520(int,int,int,int); virtual int s126_0044A520(int,int,int,int); virtual int s127_0044A520(int,int,int,int); };
struct V5_0044A520 { virtual int s0_0044A520(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0044A520(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7_0044A520(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10_0044A520(int,int,int,int,int); virtual int s11_0044A520(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13_0044A520(int,int,int,int,int); virtual int s14_0044A520(int,int,int,int,int); virtual int s15_0044A520(int,int,int,int,int); virtual int s16_0044A520(int,int,int,int,int); virtual int s17_0044A520(int,int,int,int,int); virtual int s18_0044A520(int,int,int,int,int); virtual int s19_0044A520(int,int,int,int,int); virtual int s20_0044A520(int,int,int,int,int); virtual int s21_0044A520(int,int,int,int,int); virtual int s22_0044A520(int,int,int,int,int); virtual int s23_0044A520(int,int,int,int,int); virtual int s24_0044A520(int,int,int,int,int); virtual int s25_0044A520(int,int,int,int,int); virtual int s26_0044A520(int,int,int,int,int); virtual int s27_0044A520(int,int,int,int,int); virtual int s28_0044A520(int,int,int,int,int); virtual int s29_0044A520(int,int,int,int,int); virtual int s30_0044A520(int,int,int,int,int); virtual int s31_0044A520(int,int,int,int,int); virtual int s32_0044A520(int,int,int,int,int); virtual int s33_0044A520(int,int,int,int,int); virtual int s34_0044A520(int,int,int,int,int); virtual int s35_0044A520(int,int,int,int,int); virtual int s36_0044A520(int,int,int,int,int); virtual int s37_0044A520(int,int,int,int,int); virtual int s38_0044A520(int,int,int,int,int); virtual int s39_0044A520(int,int,int,int,int); virtual int s40_0044A520(int,int,int,int,int); virtual int s41_0044A520(int,int,int,int,int); virtual int s42_0044A520(int,int,int,int,int); virtual int s43_0044A520(int,int,int,int,int); virtual int s44_0044A520(int,int,int,int,int); virtual int s45_0044A520(int,int,int,int,int); virtual int s46_0044A520(int,int,int,int,int); virtual int s47_0044A520(int,int,int,int,int); virtual int s48_0044A520(int,int,int,int,int); virtual int s49_0044A520(int,int,int,int,int); virtual int s50_0044A520(int,int,int,int,int); virtual int s51_0044A520(int,int,int,int,int); virtual int s52_0044A520(int,int,int,int,int); virtual int s53_0044A520(int,int,int,int,int); virtual int s54_0044A520(int,int,int,int,int); virtual int s55_0044A520(int,int,int,int,int); virtual int s56_0044A520(int,int,int,int,int); virtual int s57_0044A520(int,int,int,int,int); virtual int s58_0044A520(int,int,int,int,int); virtual int s59_0044A520(int,int,int,int,int); virtual int s60_0044A520(int,int,int,int,int); virtual int s61_0044A520(int,int,int,int,int); virtual int s62_0044A520(int,int,int,int,int); virtual int s63_0044A520(int,int,int,int,int); virtual int s64_0044A520(int,int,int,int,int); virtual int s65_0044A520(int,int,int,int,int); virtual int s66_0044A520(int,int,int,int,int); virtual int s67_0044A520(int,int,int,int,int); virtual int s68_0044A520(int,int,int,int,int); virtual int s69_0044A520(int,int,int,int,int); virtual int s70_0044A520(int,int,int,int,int); virtual int s71_0044A520(int,int,int,int,int); virtual int s72_0044A520(int,int,int,int,int); virtual int s73_0044A520(int,int,int,int,int); virtual int s74_0044A520(int,int,int,int,int); virtual int s75_0044A520(int,int,int,int,int); virtual int s76_0044A520(int,int,int,int,int); virtual int s77_0044A520(int,int,int,int,int); virtual int s78_0044A520(int,int,int,int,int); virtual int s79_0044A520(int,int,int,int,int); virtual int s80_0044A520(int,int,int,int,int); virtual int s81_0044A520(int,int,int,int,int); virtual int s82_0044A520(int,int,int,int,int); virtual int s83_0044A520(int,int,int,int,int); virtual int s84_0044A520(int,int,int,int,int); virtual int s85_0044A520(int,int,int,int,int); virtual int s86_0044A520(int,int,int,int,int); virtual int s87_0044A520(int,int,int,int,int); virtual int s88_0044A520(int,int,int,int,int); virtual int s89_0044A520(int,int,int,int,int); virtual int s90_0044A520(int,int,int,int,int); virtual int s91_0044A520(int,int,int,int,int); virtual int s92_0044A520(int,int,int,int,int); virtual int s93_0044A520(int,int,int,int,int); virtual int s94_0044A520(int,int,int,int,int); virtual int s95_0044A520(int,int,int,int,int); virtual int s96_0044A520(int,int,int,int,int); virtual int s97_0044A520(int,int,int,int,int); virtual int s98_0044A520(int,int,int,int,int); virtual int s99_0044A520(int,int,int,int,int); virtual int s100_0044A520(int,int,int,int,int); virtual int s101_0044A520(int,int,int,int,int); virtual int s102_0044A520(int,int,int,int,int); virtual int s103_0044A520(int,int,int,int,int); virtual int s104_0044A520(int,int,int,int,int); virtual int s105_0044A520(int,int,int,int,int); virtual int s106_0044A520(int,int,int,int,int); virtual int s107_0044A520(int,int,int,int,int); virtual int s108_0044A520(int,int,int,int,int); virtual int s109_0044A520(int,int,int,int,int); virtual int s110_0044A520(int,int,int,int,int); virtual int s111_0044A520(int,int,int,int,int); virtual int s112_0044A520(int,int,int,int,int); virtual int s113_0044A520(int,int,int,int,int); virtual int s114_0044A520(int,int,int,int,int); virtual int s115_0044A520(int,int,int,int,int); virtual int s116_0044A520(int,int,int,int,int); virtual int s117_0044A520(int,int,int,int,int); virtual int s118_0044A520(int,int,int,int,int); virtual int s119_0044A520(int,int,int,int,int); virtual int s120_0044A520(int,int,int,int,int); virtual int s121_0044A520(int,int,int,int,int); virtual int s122_0044A520(int,int,int,int,int); virtual int s123_0044A520(int,int,int,int,int); virtual int s124_0044A520(int,int,int,int,int); virtual int s125_0044A520(int,int,int,int,int); virtual int s126_0044A520(int,int,int,int,int); virtual int s127_0044A520(int,int,int,int,int); };
#define VC0(o,n) ((V0_0044A520*)(o))->s##n()
#define VC1(o,n,a0) ((V1_0044A520*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_0044A520*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_0044A520*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_0044A520*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_0044A520*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#pragma code_seg(".text$0044A520")
struct U1412_0044A520 { virtual void s0_0044A520(); virtual void s1(); virtual void Release(); virtual void s3_0044A520(); virtual void s4(); virtual void s5(); virtual void s6(void*, unsigned); virtual void s7_0044A520(); virtual void s8(); virtual void s9(); virtual void s10_0044A520(); virtual void s11_0044A520(); virtual void s12(void*); };
struct W1412_0044A520 { virtual void s0_0044A520(); virtual void s1(); virtual void Release(); virtual void s3_0044A520(); virtual void s4(unsigned); virtual void s5(); virtual void s6(void*, int); };
struct Sub1412_0044A520 { virtual void s0_0044A520(); virtual void s1(); virtual void s2(); virtual void s3_0044A520(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7_0044A520(); virtual void s8(); virtual void s9(); };
struct Holder1412_0044A520 { void* vt; Sub1412_0044A520 sub; };
struct Iter1412_0044A520 { virtual void s0_0044A520(); virtual void s1(); virtual void s2(); virtual void s3_0044A520(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7_0044A520(); virtual void s8(); virtual void s9(); virtual void s10_0044A520(); virtual void s11_0044A520(); virtual void s12(); virtual void s13_0044A520(); virtual void s14_0044A520(); virtual void s15_0044A520(); virtual void s16_0044A520(); virtual void s17_0044A520(); virtual void s18_0044A520(); virtual void s19_0044A520(); virtual void s20_0044A520(); virtual void s21_0044A520(); virtual void s22_0044A520(); virtual void s23_0044A520(); virtual void s24_0044A520(); virtual void s25_0044A520(); virtual void s26_0044A520(); virtual void s27_0044A520(); virtual void s28_0044A520(); virtual void s29_0044A520(); virtual void s30_0044A520(); virtual void s31_0044A520(); virtual void s32_0044A520(); virtual unsigned Count(); virtual U1412_0044A520* Get(unsigned); };
struct Node1412_0044A520 { Node1412_0044A520* next; Node1412_0044A520* prev; void (__cdecl *fn)(int); int arg; };
struct Rep1412_0044A520 { bool Shutdown(); };
struct Tut1412_0044A520 { bool Shutdown(); };
struct B0_1412_0044A520 { virtual void s0_0044A520(); };
struct B4_1412_0044A520 { virtual void s0_0044A520(); };
struct B8_1412_0044A520 { virtual void s0_0044A520(); };
struct BC_1412_0044A520 { virtual void s0_0044A520(); };
struct B10_1412_0044A520 { virtual void s0_0044A520(); virtual bool Shutdown(); };
struct App1412_0044A520 : B0_1412_0044A520, B4_1412_0044A520, B8_1412_0044A520, BC_1412_0044A520, B10_1412_0044A520 {
    void PostSC4AppMessage(unsigned id, int x);
    virtual bool Shutdown();
};
U1412_0044A520* __cdecl GetSrv1412_0044A520();
#define M1412_0044A520(T,o) (*(T*)((char*)this + 0x10 + (o)))
extern Iter1412_0044A520* DAT_00b43ca8_1412_0044A520;
extern U1412_0044A520* DAT_00b43ccc_1412_0044A520;
void __cdecl Free1412_0044A520(void*);
void __cdecl DelArr1412_0044A520(void*);
U1412_0044A520* __cdecl MS1412_0044A520();
bool App1412_0044A520::Shutdown()
{
    U1412_0044A520* srv = GetSrv1412_0044A520();
    this->PostSC4AppMessage(0x28e9397c, 0);
    if (M1412_0044A520(U1412_0044A520*,0x30c) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x30c)->s5();
        M1412_0044A520(U1412_0044A520*,0x30c)->Release();
        M1412_0044A520(U1412_0044A520*,0x30c) = 0;
    }
    srv->s12(static_cast<B10_1412_0044A520*>(this));
    ((U1412_0044A520*)(void*)this)->s5();
    if (M1412_0044A520(Rep1412_0044A520*,0x648) != 0)
    {
        M1412_0044A520(Rep1412_0044A520*,0x648)->Shutdown();
        M1412_0044A520(U1412_0044A520*,0x648)->Release();
        M1412_0044A520(U1412_0044A520*,0x648) = 0;
    }
    if (M1412_0044A520(U1412_0044A520*,0x44) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x44)->s4();
        M1412_0044A520(U1412_0044A520*,0x44)->Release();
        M1412_0044A520(U1412_0044A520*,0x44) = 0;
    }
    M1412_0044A520(int,0x48) = 0;
    M1412_0044A520(Tut1412_0044A520,0x1bc).Shutdown();
    if (M1412_0044A520(Holder1412_0044A520*,0x650) != 0)
    {
        M1412_0044A520(Holder1412_0044A520*,0x650)->sub.s9();
        M1412_0044A520(U1412_0044A520*,0x650)->Release();
        M1412_0044A520(U1412_0044A520*,0x650) = 0;
    }
    if (M1412_0044A520(W1412_0044A520*,0x308) != 0)
    {
        M1412_0044A520(W1412_0044A520*,0x308)->s6(this, 0);
        M1412_0044A520(W1412_0044A520*,0x308)->s4(0x2ab5c431);
        M1412_0044A520(W1412_0044A520*,0x308)->s4(0x2b60e45b);
        M1412_0044A520(W1412_0044A520*,0x308)->s4(0x8b6d4f8d);
        M1412_0044A520(W1412_0044A520*,0x308)->Release();
        M1412_0044A520(W1412_0044A520*,0x308) = 0;
    }
    {
        Node1412_0044A520* head = M1412_0044A520(Node1412_0044A520*,0x5bc);
        Node1412_0044A520* n = head->next;
        while (n != head)
        {
            void (__cdecl *fn)(int) = n->fn;
            int arg = n->arg;
            n = n->next;
            fn(arg);
        }
    }
    {
        Node1412_0044A520* n = M1412_0044A520(Node1412_0044A520*,0x5bc)->next;
        while (n != M1412_0044A520(Node1412_0044A520*,0x5bc))
        {
            Node1412_0044A520* t = n;
            n = n->next;
            Free1412_0044A520(t);
        }
        M1412_0044A520(Node1412_0044A520*,0x5bc)->next = M1412_0044A520(Node1412_0044A520*,0x5bc);
        M1412_0044A520(Node1412_0044A520*,0x5bc)->prev = M1412_0044A520(Node1412_0044A520*,0x5bc);
    }
    if (M1412_0044A520(U1412_0044A520*,0x5ac) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x5ac)->s4();
        M1412_0044A520(U1412_0044A520*,0x5ac)->Release();
        M1412_0044A520(U1412_0044A520*,0x5ac) = 0;
    }
    if (M1412_0044A520(U1412_0044A520*,0x5b0) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x5b0)->Release();
        M1412_0044A520(U1412_0044A520*,0x5b0) = 0;
    }
    if (M1412_0044A520(U1412_0044A520*,0x5b4) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x5b4)->Release();
        M1412_0044A520(U1412_0044A520*,0x5b4) = 0;
    }
    if (M1412_0044A520(U1412_0044A520*,0x654) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x654)->s4();
        U1412_0044A520* x = M1412_0044A520(U1412_0044A520*,0x654);
        if (x != 0)
        {
            M1412_0044A520(U1412_0044A520*,0x654) = 0;
            x->Release();
        }
    }
    if (M1412_0044A520(U1412_0044A520*,0x5b8) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x5b8)->s4();
        M1412_0044A520(U1412_0044A520*,0x5b8)->Release();
        M1412_0044A520(U1412_0044A520*,0x5b8) = 0;
    }
    if (M1412_0044A520(U1412_0044A520*,0x61c) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x61c)->s4();
        M1412_0044A520(U1412_0044A520*,0x61c)->Release();
        M1412_0044A520(U1412_0044A520*,0x61c) = 0;
    }
    if (M1412_0044A520(void*,0x3a0) != 0)
    {
        DelArr1412_0044A520(M1412_0044A520(void*,0x3a0));
        M1412_0044A520(void*,0x3a0) = 0;
    }
    U1412_0044A520* g = DAT_00b43ccc_1412_0044A520;
    if (g != 0)
    {
        g->s6(static_cast<B4_1412_0044A520*>(this), 0xfa0c6390);
        g->s6(static_cast<B4_1412_0044A520*>(this), 0x7a104750);
        g->s6(static_cast<B4_1412_0044A520*>(this), 0xba44eb51);
        g->s6(static_cast<B4_1412_0044A520*>(this), 0x49a780b2);
        g->s6(static_cast<B4_1412_0044A520*>(this), 0xea65224e);
        g->s6(static_cast<B4_1412_0044A520*>(this), 0xcbb5bb45);
        g->s6(static_cast<B4_1412_0044A520*>(this), 0x8bb5bb46);
        g->s6(static_cast<B4_1412_0044A520*>(this), 0xea8ae29a);
        g->s6(static_cast<B4_1412_0044A520*>(this), 0x26d31ec2);
    }
    U1412_0044A520* ms = MS1412_0044A520();
    if (ms != 0)
        ms->s6(this, 0xc7aa61c6);
    Iter1412_0044A520* it = DAT_00b43ca8_1412_0044A520;
    if (it != 0)
    {
        unsigned cnt = it->Count();
        for (unsigned i = 0; i < cnt; i++)
        {
            U1412_0044A520* o = it->Get(i);
            o->s8();
            o->s5();
        }
    }
    if (M1412_0044A520(U1412_0044A520*,0x304) != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x304)->s4();
        M1412_0044A520(U1412_0044A520*,0x304)->Release();
        M1412_0044A520(U1412_0044A520*,0x304) = 0;
    }
    this->PostSC4AppMessage(0x28e9397d, 0);
    U1412_0044A520* p620 = M1412_0044A520(U1412_0044A520*,0x620);
    if (p620 != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x620) = 0;
        p620->Release();
    }
    U1412_0044A520* p624 = M1412_0044A520(U1412_0044A520*,0x624);
    if (p624 != 0)
    {
        M1412_0044A520(U1412_0044A520*,0x624) = 0;
        p624->Release();
    }
    return true;
}
#undef M1412
#pragma code_seg()




