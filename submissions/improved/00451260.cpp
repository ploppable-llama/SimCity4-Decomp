// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4App_00a86a68_VT {        // vtable 00a86a68, 15 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZSystemService();   // +0xc
    virtual int AddApplicationService();   // +0x10
    virtual int ModuleName();   // +0x14
    virtual int PreFrameWorkInit();   // +0x18
    virtual int PostFrameWorkInit();   // +0x1c
    virtual int GZRun();   // +0x20
    virtual int PreFrameWorkShutdown();   // +0x24
    virtual int FrameWork();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int LoadRegistry();   // +0x38
};
struct cSC4App_00a86aa4_VT {        // vtable 00a86aa4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4App_00a86abc_VT {        // vtable 00a86abc, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4App_00a86af0_VT {        // vtable 00a86af0, 71 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int OnIdle(int);   // +0xc
    virtual int RunMessageServerPump(int, int, int);   // +0x10
    virtual int RunMessageServer2Pump(int, int, int);   // +0x14
    virtual int RequestNewCity(int);   // +0x18
    virtual int RequestLoadCity();   // +0x1c
    virtual int RequestCloseCity(int);   // +0x20
    virtual int RequestSaveCity(int, int);   // +0x24
    virtual int RequestQuit(int, int);   // +0x28
    virtual int RequestQuitFromRegion(int);   // +0x2c
    virtual int RequestGoToRegionView(int);   // +0x30
    virtual int LoadCity(int, int);   // +0x34
    virtual int CloseCity();   // +0x38
    virtual int SaveCity(int, int);   // +0x3c
    virtual int SaveCity_16(int);   // +0x40
    virtual int SavePreferences();   // +0x44
    virtual int EnableFullGamePauseOnAppFocusLoss(int);   // +0x48
    virtual int ApplyVideoPreferences(int);   // +0x4c
    virtual int GetAutoVideoPreferences(int);   // +0x50
    virtual int GetDebugFunctionalityEnabled();   // +0x54
    virtual int SetDebugFunctionalityEnabled(int);   // +0x58
    virtual int GetPopupDialogsEnabled();   // +0x5c
    virtual int SetPopupDialogsEnabled(int);   // +0x60
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x64
    virtual int GetSimTime();   // +0x68
    virtual int GetAppName();   // +0x6c
    virtual int GetAppIniFileName(int);   // +0x70
    virtual int GetAppIniFilePath(int);   // +0x74
    virtual int GetAppPreferencesFileName(int);   // +0x78
    virtual int GetAppPreferencesFilePath(int);   // +0x7c
    virtual int GetOverworkedPowerPlantCount();   // +0x80
    virtual int GetAgedPowerPlantCount();   // +0x84
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x88
    virtual int GetRegion();   // +0x8c
    virtual int GetRegionalCity();   // +0x90
    virtual int GetAsyncNotificationTarget();   // +0x94
    virtual int GetPreferences();   // +0x98
    virtual int GetNewCitySpecification();   // +0x9c
    virtual int GetDebugConsole();   // +0xa0
    virtual int GetGimexFactory();   // +0xa4
    virtual int GetStringDetokenizer();   // +0xa8
    virtual int GetWinLocationSaver();   // +0xac
    virtual int GetRenderProperties();   // +0xb0
    virtual int GetGlyphTextureManager();   // +0xb4
    virtual int Unknown_B8();   // +0xb8
    virtual int GetLuaInterpreter();   // +0xbc
    virtual int GetGlyphTextureManager_48();   // +0xc0
    virtual int GetTutorialRegistry();   // +0xc4
    virtual int GetCDAppDirectory();   // +0xc8
    virtual int GetDataDirectory();   // +0xcc
    virtual int GetCDDataDirectory();   // +0xd0
    virtual int GetPluginDirectory(int, int);   // +0xd4
    virtual int GetCDPluginDirectory(int, int);   // +0xd8
    virtual int GetSkuSpecificDirectory();   // +0xdc
    virtual int GetUserDataDirectory();   // +0xe0
    virtual int slot57();   // +0xe4
    virtual int GetRegionsDirectory();   // +0xe8
    virtual int GetUserPluginDirectory();   // +0xec
    virtual int slot60();   // +0xf0
    virtual int GetMySimDirectory();   // +0xf4
    virtual int GetAlbumDirectory();   // +0xf8
    virtual int GetHTTPCacheDirectory();   // +0xfc
    virtual int GetTestScriptDirectory();   // +0x100
    virtual int GetExceptionReportsDirectory();   // +0x104
    virtual int slot66();   // +0x108
    virtual int AddDynamicLibraryByName(int, int, int);   // +0x10c
    virtual int AddDynamicLibraryByPath(int, int);   // +0x110
    virtual int slot69(int, int);   // +0x114
    virtual int slot70(int, int);   // +0x118
};
struct cISC4App_VT {        // interface of cSC4App, 50 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int SavePreferences();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetDebugFunctionalityEnabled();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29();   // +0x74
    virtual int slot30();   // +0x78
    virtual int slot31();   // +0x7c
    virtual int slot32();   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int slot36();   // +0x90
    virtual int GetCity();   // +0x94
    virtual int GetPreferences();   // +0x98
    virtual int slot39();   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41();   // +0xa4
    virtual int slot42();   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44();   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int GetLuaInterpreter();   // +0xbc
    virtual int slot48();   // +0xc0
    virtual int GetTutorialRegistry();   // +0xc4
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
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define CONCAT32(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define CONCAT42(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define CONCAT52(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define CONCAT62(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define CONCAT72(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define CONCAT82(a,b) ((float10)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_0044e980(int param_1);
uint  FUN_0044eaf0(undefined4 param_1, char param_2);
void  FUN_0044ed40(int *param_1, uint param_2, uint param_3);
void __fastcall FUN_0044eda0(uint *param_1, int _edx, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0044fe70(int param_1);
undefined4 __fastcall FUN_00450100(int param_1, int _edx, int param_2);
/* WARNING: Type propagation algorithm not settling */ void  FUN_00450350(...);
int __fastcall FUN_00451260(int param_1, int _edx, int param_2);
undefined1  FUN_00451a10(int *param_1, int param_2);
undefined4 __fastcall FUN_00451c30(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00451ed0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00451fd0(int param_1);
void __fastcall FUN_004522f0(int param_1, int _edx, int param_2);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ /* WARNING: Removing unreachable block (ram,0x0045430b) */ /* WARNING: Removing unreachable block (ram,0x00454310) */ /* WARNING: Removing unreachable block (ram,0x0045431f) */ /* WARNING: Removing unreachable block (ram,0x00454327) */ void __fastcall FUN_00453a30(int param_1);
undefined4 __fastcall FUN_00454620(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004546b0(int *param_1, int _edx, char param_2, char param_3);
undefined4 __fastcall FUN_00454800(int param_1, int _edx, char param_2);
undefined4 __fastcall FUN_004548b0(int param_1);
bool __fastcall FUN_00454a60(int param_1);
undefined1 __fastcall FUN_00454c10(int *param_1, int _edx, char param_2);
undefined1 __fastcall FUN_00454da0(int *param_1);
uint __fastcall FUN_00454e50(int *param_1);
undefined1  FUN_00455060(...);
undefined1 __fastcall FUN_00455330(int *param_1);
char __fastcall FUN_004555f0(int *param_1, int _edx, undefined4 param_2, int param_3);
undefined4  FUN_004559e0(int *param_1, int *param_2);
char __fastcall FUN_00455ae0(int *param_1, int _edx, char param_2, undefined4 param_3);
undefined4  FUN_00456860(int param_1);
char __stdcall FUN_00456910(int *param_1);
void __fastcall FUN_00456a60(int *param_1);
undefined4  FUN_00456aaa(...);
void  FUN_00456ab0(undefined4 param_1, int *param_2);
void  FUN_00456ae0(undefined4 param_1, int *param_2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void  FUN_00456ba0(int *param_1, int *param_2);
uint FUN_00407fa0(...);
uint FUN_004081d0(...);
uint FUN_00408420(...);
uint FUN_00408480(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408ae0(...);
uint FUN_00408b90(...);
uint FUN_00408be0(...);
uint FUN_00408c20(...);
uint FUN_0040ebc0(...);
uint FUN_00410f00(...);
uint FUN_00411870(...);
uint FUN_00411fe0(...);
uint FUN_00414250(...);
uint FUN_00418a40(...);
uint FUN_00419490(...);
uint FUN_0041d3c0(...);
uint FUN_0041d490(...);
uint FUN_0041e270(...);
uint FUN_00424380(...);
uint FUN_0043aba0(...);
uint FUN_004426c0(...);
uint FUN_004495c0(...);
uint FUN_00449af0(...);
uint FUN_0044ce40(...);
uint FUN_0044d440(...);
uint FUN_0044d6e0(...);
uint FUN_0044d760(...);
uint FUN_00454510(...);
uint FUN_00454a10(...);
uint FUN_00455540(...);
uint FUN_00459f30(...);
uint FUN_00472e90(...);
uint FUN_00472eb0(...);
uint FUN_004748f0(...);
uint FUN_004e0dd0(...);
uint FUN_004e0e70(...);
uint FUN_004e1c20(...);
uint FUN_004f20c0(...);
uint FUN_005447b0(...);
uint FUN_00578390(...);
uint FUN_005c0bd0(...);
uint FUN_005c22f0(...);
uint FUN_005d3740(...);
uint FUN_005d9670(...);
uint FUN_005d9730(...);
uint FUN_005d9c30(...);
uint FUN_005d9e70(...);
uint FUN_005dbf30(...);
uint FUN_005dc070(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4860(...);
uint FUN_005f8630(...);
uint FUN_005f90d0(...);
uint FUN_005f91c0(...);
uint FUN_005f9320(...);
uint FUN_005f9360(...);
uint FUN_005fa520(...);
uint FUN_005fa8e0(...);
uint FUN_00603580(...);
uint FUN_0078d050(...);
uint FUN_0078dd80(...);
uint FUN_0078dff0(...);
uint FUN_0078e2f0(...);
uint FUN_0079d650(...);
uint FUN_0079d810(...);
uint FUN_0079db60(...);
uint FUN_0079dbb0(...);
uint FUN_007f66a0(...);
uint FUN_0080a5b0(...);
uint FUN_0081f4a0(...);
uint FUN_008793ec(...);
uint FUN_0089058f(...);
uint FUN_008907aa(...);
uint FUN_00891ae4(...);
uint FUN_00891d9a(...);
uint FUN_00891dca(...);
uint FUN_00895268(...);
uint FUN_008b07c0(...);
uint FUN_008f9bed(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_0090e98c(...);
uint FUN_0090eac5(...);
uint FUN_0090ec57(...);
uint FUN_0090fcef(...);
uint FUN_0091152f(...);
uint FUN_0091234f(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913c46(...);
uint FUN_00913d22(...);
uint FUN_00913d4e(...);
uint FUN_00913d7a(...);
uint FUN_00913da6(...);
uint FUN_00913e8a(...);
uint FUN_00914e14(...);
uint FUN_0091958b(...);
uint FUN_00919e96(...);
uint FUN_0091a1a6(...);
uint FUN_0091a497(...);
uint FUN_0091a847(...);
uint FUN_0091a93d(...);
uint FUN_0091b2f7(...);
uint FUN_0091b312(...);
uint FUN_0091b6ca(...);
uint FUN_0091b9c7(...);
uint FUN_0091bcd7(...);
uint FUN_0091bd31(...);
uint FUN_0091cb95(...);
uint FUN_0091cbb3(...);
uint FUN_0091cde3(...);
uint FUN_0091ce6e(...);
uint FUN_0091cee3(...);
uint FUN_0091d168(...);
uint FUN_00922088(...);
uint FUN_00923272(...);
uint FUN_00928afe(...);
uint FUN_0092af7c(...);
uint FUN_0092bc4a(...);
uint FUN_0092eb23(...);
uint FUN_0093035d(...);
uint FUN_009304a6(...);
uint FUN_00930630(...);
uint FUN_00934c88(...);
uint FUN_009744b2(...);
uint FUN_00994a68(...);
uint FUN_00996271(...);
uint FUN_009988bf(...);
uint FUN_009d7e63(...);
uint FUN_009dd0a0(...);
uint FUN_009dd1d0(...);
uint FUN_00a6eec0(...);
extern undefined DAT_0000000c;
extern undefined DAT_00a809f4;
extern undefined DAT_00a80a1c;
extern undefined DAT_00a82b94;
extern undefined DAT_00a82b98;
extern undefined DAT_00a85c48;
extern undefined DAT_00a85c4c;
extern undefined DAT_00a86ec0;
extern undefined DAT_00a87038;
extern undefined DAT_00a8708c;
extern undefined DAT_00a870d0;
extern undefined DAT_00b207e0;
extern undefined DAT_00b21428;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd8;
extern undefined PTR_DAT_00b07ed8;
extern undefined PTR_DAT_00b07ef0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s_Exception_Report_Uploader_exe_00b07ed4;
extern undefined PTR_s___dll_00b07edc;
extern uint iRam00000000;
extern uint iRam00000001;

/* mac: cSC4App::LaunchExceptionReportUploader (mac 00009700, fp) */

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

struct TC_00451260_1 { unsigned FUN_00451260(int); };
__int64 __cdecl ABI_0090cf63(int);
char __cdecl ABI_0091b6ca(int);
__int64 __cdecl ABI_005e55e0(int);
void __stdcall ABI_0041d490(int,int,int,int);
struct TC_0091bd31_4 { int FUN_0091bd31(int,int,int,int); };
struct TC_00408480_1 { int FUN_00408480(int); };
struct TC_0091bcd7_2 { void FUN_0091bcd7(int,int); };
struct TC_0091b9c7_1 { char FUN_0091b9c7(int); };
int __cdecl ABI_00408ae0(int,int,int);
struct TC_00408420_3 { int FUN_00408420(int,int,int); };
struct TC_00408a70_3 { __int64 FUN_00408a70(int,int,int); };
char __cdecl ABI_0091a93d(int,int,int);
struct TC_0040ebc0_3 { int FUN_0040ebc0(int,int,int); };
struct TC_004081d0_3 { __int64 FUN_004081d0(int,int,int); };
char __cdecl ABI_00919e96(int);
struct TC_0091cee3_1 { int FUN_0091cee3(int); };
struct TC_0091cbb3_3 { long FUN_0091cbb3(int,int,int); };
struct TC_0090ec57_2 { char FUN_0090ec57(int,int); };
int __cdecl ABI_005e5620(int);
int _memmove(...);
//@@block 00451260
extern "C" int memcmp(const void *, const void *, size_t);
#pragma intrinsic(memcmp)
struct S451 { void *vt; char *b; char *e; char *cap; int d; };
struct V451 { char *b; char *e; char *cap; };
struct X451 { int FUN_0091cde3(); int FUN_0043aba0(); int FUN_0091b2f7(); };
__forceinline void S451_def(S451 &s)
{
  char *m;
  s.b = 0;
  s.e = 0;
  s.cap = 0;
  m = (char *)FUN_0090cf54(8);
  s.b = m;
  s.e = m;
  s.cap = m + 8;
  *m = 0;
  s.vt = &PTR_FUN_00a80810;
  s.d = 0;
}
__forceinline void S451_str(S451 &s, const char *str, int cap, int len)
{
  char *m;
  s.b = 0;
  s.e = 0;
  s.cap = 0;
  m = (char *)FUN_0090cf54(cap);
  s.b = m;
  s.e = m;
  s.cap = m + cap;
  s.e = (char *)_memmove(m, str, len) + len;
  *s.e = 0;
  s.vt = &PTR_FUN_00a80810;
  s.d = 0;
}
__forceinline void S451_del(S451 &s)
{
  char *m = s.b;
  s.vt = &PTR_FUN_00a80810;
  if (m) {
    ABI_0090cf63((int)m);
  }
}
#pragma code_seg(".text$00451260")

int __fastcall FUN_00451260(int param_1, int _edx, S451 *arg)
{
    int count = 0;
    int r = 0;
    if (arg->b == arg->e)
    {
        S451 path;
        int *obj;
        S451_def(path);
        obj = (int *)(param_1 + 0xc);
        VC1(obj, 55, &path);
        if (path.b != path.e)
        {
            count = ((TC_00451260_1 *)param_1)->FUN_00451260((int)&path);
        }
        VC1(obj, 59, &path);
        r = count;
        if (path.b != path.e)
        {
            r = count + ((TC_00451260_1 *)param_1)->FUN_00451260((int)&path);
        }
        S451_del(path);
    }
    else
    {
        if (ABI_0091b6ca((int)arg))
        {
            int *rm = (int *)FUN_0090ddf1();
            int **arr;
            char *strs;
            uint n;
            int *head;
            char it[0x34];
            char ini[0x2c];
            S451 pat;
            S451 sa;
            S451 sb;
            {
                S451 sc;
                char dummy;
                int *node;
                if (rm == 0)
                {
                    goto out;
                }
                arr = 0;
                strs = 0;
                n = 0;
                uint n_s1;
                VC2(rm, 13, 0, &n_s1);
                if (n_s1)
                {
                    int *mem;
                    uint i;
                    arr = (int **)(int)ABI_005e55e0(((int)(n_s1 * 4)));
                    mem = (int *)(int)ABI_005e55e0((int)(n_s1 * 0x14 + 4));
                    if (mem)
                    {
                        strs = (char *)(mem + 1);
                        *mem = n_s1;
                        ABI_0041d490((int)(mem + 1), 0x14, (int)n_s1, (int)FUN_00578390);
                    }
                    else
                    {
                        char * c_174 = strs;
                        strs = 0;
                    }
                    VC2(rm, 13, arr, &n_s1);
                    {
                        char *sp = strs;
                        i = 0;
                        while (i < n_s1)
                        {
                            uint c_13 = i;
                            VC1(arr[c_13], 3, sp);
                            i++;
                            VC0(arr[c_13], 2);
                            sp += 0x14;
                        }
                    }
                }
                ((TC_0091bd31_4 *)it)->FUN_0091bd31((int)arg, 0, 0, 0);
                head = (int *)FUN_0090cf54(0x1c);
                int * c_222 = head;
                c_222[0] = (int)c_222;
                c_222[1] = (int)c_222;
                ((TC_00408480_1 *)&pat)->FUN_00408480(*(int *)&PTR_s___dll_00b07edc);
                S451_def(sa);
                S451_def(sb);
                S451_def(sc);
                ((TC_0091bcd7_2 *)it)->FUN_0091bcd7((int)&pat, 0);
                ((TC_0091b9c7_1 *)it)->FUN_0091b9c7((int)&head);
                node = (int *)*head;
                if (head != node)
                {
                    do
                    {
                        char keep = 1;
                        V451 tmp;
                        S451 full;
                        char *d = (char *)node + 8;
                        {
                            full.b = 0;
                            full.e = 0;
                            char **res = (char **)ABI_00408ae0(((int)&tmp), arg ? (int)&arg->b : 0, (int)(d ? d + 4 : 0));
                            ((TC_00408420_3 *)&full.b)->FUN_00408420((int)res[0], (int)res[1], (int)&dummy);
                            full.cap = 0;
                        }
                        full.d = 0;
                        ((TC_00408a70_3 *)&sa.b)->FUN_00408a70((int)full.b, (int)full.e, (int)&dummy);
                        S451_del(full);
                        if (tmp.b)
                        {
                            ABI_0090cf63((int)tmp.b);
                        }
                        {
                            uint i = 0;
                            if (n_s1)
                            {
                                char *sp = strs;
                                do
                                {
                                    i++;
                                    char **q = sp ? (char **)(sp + 4) : 0;
                                    if (sa.e - sa.b == q[1] - q[0] && memcmp(q[0], sa.b, sa.e - sa.b) == 0)
                                    {
                                        goto next;
                                    }
                                    sp += 0x14;
                                }
                                while (!(i >= n_s1));
                            }
                        }
                        {
                            param_1 = (int)arg;
                            char **q = arg ? &arg->b : 0;
                            if (!(q == &sb.b))
                            {
                                ((TC_00408a70_3 *)&sb.b)->FUN_00408a70((int)q[0], (int)q[1], (int)&dummy);
                            }
                        }
                        ABI_0091a93d((int)&sa, (int)&sc, 0);
                        undefined c_104 = DAT_00a85c48;
                        ((TC_0040ebc0_3 *)&sc.b)->FUN_0040ebc0((int)&DAT_00a85c48, (int)&DAT_00a85c4c, (int)&dummy);
                        ((TC_004081d0_3 *)&sb.b)->FUN_004081d0((int)sc.b, (int)sc.e, (int)&dummy);
                        if (ABI_00919e96((int)&sb))
                        {
                            S451 val;
                            S451 key;
                            S451 sec;
                            char ok;
                            ((TC_0091cee3_1 *)ini)->FUN_0091cee3((int)&sb);
                            S451_def(val);
                            S451_str(key, "Enabled", 8, 7);
                            S451_str(sec, "Admin", 6, 5);
                            ok = ((TC_0091cbb3_3 *)ini)->FUN_0091cbb3((int)&sec, (int)&key, (int)&val);
                            S451_del(sec);
                            S451_del(key);
                            if (ok)
                            {
                                S451 fls;
                                S451_str(fls, "false", 6, 5);
                                char * c_288 = val.e;
                                if (((TC_0090ec57_2 *)&val)->FUN_0090ec57((int)&fls, 0) ||
                (c_288 - val.b == 1 && *val.b == *(char *)&DAT_00a80a1c))
                                {
                                    keep = 0;
                                }
                                S451_del(fls);
                            }
                            S451_del(val);
                            ((X451 *)ini)->FUN_0091cde3();
                            if (keep == 0)
                            {
                                goto next;
                            }
                        }
                        VC1(rm, 5, &sa);
                        ++count;
                        next:
                        node = (int *)*node;
                    }
                    while (node != head);
                }
                ABI_005e5620((int)arr);
                if (strs)
                {
                    if (((int *)strs)[-1])
                    {
                        VC1(strs, 28, 3);
                    }
                    else
                    {
                        ABI_005e5620((int)((int *)strs - 1));
                    }
                }
                S451_del(sc);
            }
            S451_del(sb);
            S451_del(sa);
            S451_del(pat);
            ((X451 *)&head)->FUN_0043aba0();
            if (!(!head))
            {
                ABI_0090cf63((int)head);
            }
            ((X451 *)it)->FUN_0091b2f7();
            return count;
        }
    }
    out:
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: first branch called the slot-59 and slot-55 path getters after the first recursion test and in the wrong order (original: slot 55, test+recurse, slot 59, test+recurse); the already-loaded-plugin search used continue so a match did nothing (original skips the plugin); rm->slot5(&sa) was called for disabled/duplicate plugins too (original only before ++count); volatiles removed
// improves: 00451260
