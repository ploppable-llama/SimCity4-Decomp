//@@block 0044C320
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
struct cSC4MySim_00a851a4_VT {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned bool uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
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
/* WARNING: Removing unreachable block (ram,0x004382b2) */ /* WARNING: Heritage AFTER dead removal. Example location: r0x00000000 : 0x00437deb */ /* WARNING: Restarted to delay deadcode elimination for space: ram */ undefined4 __fastcall FUN_00437d10(int param_1, int _edx, int param_2, undefined **param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00438ea0(int param_1, char _edx, int param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x0043a647) */ /* WARNING: Heritage AFTER dead removal. Example location: r0x00000000 : 0x0043a18b */ /* WARNING: Restarted to delay deadcode elimination for space: ram */ undefined4 __fastcall FUN_0043a0b0(int param_1, int _edx, int param_2, undefined **param_3);
void __fastcall FUN_0043d6c0(int param_1);
undefined4 __fastcall FUN_0043e8b0(int *param_1, int _edx, int *param_2, undefined4 param_3);
/* WARNING: Removing unreachable block (ram,0x0043eede) */ /* WARNING: Removing unreachable block (ram,0x0043ef9f) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint __fastcall FUN_0043ec30(undefined **param_1);
undefined4 __fastcall FUN_0043f1a0(int param_1, int _edx, int *param_2);
uint __stdcall FUN_0043ff10(int param_1, int _edx, int param_2);
uint __fastcall FUN_004404f0(int param_1, int _edx, int param_2, uint param_3);
undefined4 __fastcall FUN_00448b70(int param_1, int _edx, int *param_2, uint param_3);
/* WARNING: Removing unreachable block (ram,0x0044c908) */ undefined4 __fastcall FUN_0044c320(uint param_1);
uint FUN_00408480(...);
uint FUN_00408a70(...);
uint FUN_0040ae00(...);
uint FUN_00411870(...);
uint FUN_00413fe0(...);
uint FUN_00414250(...);
uint FUN_00417a30(...);
uint FUN_00419490(...);
uint FUN_00425b80(...);
uint FUN_00431320(...);
uint FUN_00431430(...);
uint FUN_00437a30(...);
uint FUN_00437a80(...);
uint FUN_00437ad0(...);
uint FUN_00438b50(...);
uint FUN_0043d1f0(...);
uint FUN_00448130(...);
uint FUN_00448250(...);
uint FUN_004495c0(...);
uint FUN_004496c0(...);
uint FUN_004497e0(...);
uint FUN_00449ba0(...);
uint FUN_0044a490(...);
uint FUN_0044b990(...);
uint FUN_004572b0(...);
uint FUN_0046f8b0(...);
uint FUN_00473ec0(...);
uint FUN_0048c100(...);
uint FUN_0048c1e0(...);
uint FUN_00497670(...);
uint FUN_004b5d10(...);
uint FUN_004b7720(...);
uint FUN_004f0940(...);
uint FUN_004f20a0(...);
uint FUN_005447b0(...);
uint FUN_005d8ca0(...);
uint FUN_005e55e0(...);
uint FUN_005f8950(...);
uint FUN_005fab10(...);
uint FUN_00602290(...);
uint FUN_00602540(...);
uint FUN_00602b00(...);
uint FUN_00602be0(...);
uint FUN_00602fb0(...);
uint FUN_00603300(...);
uint FUN_00603c80(...);
uint FUN_00624dd0(...);
uint FUN_0072ba50(...);
uint FUN_00799dd0(...);
uint FUN_007c3810(...);
uint FUN_007c3bb0(...);
uint FUN_007e9300(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_0090e20a(...);
uint FUN_0090f50f(...);
uint FUN_0090f574(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913b97(...);
uint FUN_00913c1a(...);
uint FUN_00913c46(...);
uint FUN_00913c72(...);
uint FUN_00913d7a(...);
uint FUN_00914a30(...);
uint FUN_00921970(...);
uint FUN_009eef04(...);
uint FUN_00a7acf0(...);
extern undefined DAT_00000004;
extern undefined DAT_0000000c;
extern undefined DAT_00b07e04;
extern undefined DAT_00b07e30;
extern undefined DAT_00b07ee0;
extern undefined DAT_00b207c0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b20e38;
extern undefined DAT_00b20e84;
extern undefined DAT_00b21420;
extern undefined DAT_00b21430;
extern undefined DAT_00b21444;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d3c;
extern undefined DAT_00b43d60;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43db0;
extern undefined DAT_00b43db4;
extern undefined DAT_00b43dc8;
extern undefined PTR_DAT_00b07eb8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s_CreateException_00b07ebc;
extern undefined PTR_s_ForceIdle_00b07ec0;
extern undefined PTR_s_SimCity_4_00b07ec4;
extern undefined PTR_s_advices_00b07e5c;
extern undefined _DAT_00000039;
extern undefined _DAT_0000003d;
extern undefined _DAT_00b07e14;
extern uint iRam00000000;
extern uint * puRam00000000;

/* mac: cSC4MySimInputControlChangeHouse::OnMouseMove (mac 0048396e, fp) */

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

int _atexit(...);
#define GV1(p) virtual void p();
#define GV5(p) GV1(p##0) GV1(p##1) GV1(p##2) GV1(p##3) GV1(p##4)
#define GV10(p) GV5(p##a) GV5(p##b)
struct G2Str { void* vt; char* b; char* e; char* c; int x; void* FUN_00408480(const char* s); void FUN_00414250(); };
struct G2Arg { int a, b; G2Arg(int v); };
struct G2D7a { GV5(a) GV1(b0) GV1(b1) virtual int s7(); };
struct G2O { GV1(a0) virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); };
struct G2R { GV1(a0) GV1(a1) virtual void s2(); virtual void s3(void*); virtual void s4(); GV1(a5) GV1(a6) virtual int s7(int); };
struct G2M18 { GV1(a0) GV1(a1) virtual void s2(); virtual int s3(); GV10(b) GV1(c0) GV1(c1) GV1(c2) GV1(c3) virtual void s18(int,int); };
struct G2M5c { GV5(a) virtual char s5(); GV5(b) virtual void s11(); GV1(c0) virtual void s13(void*); };
struct G2Ui { virtual void s0(uint, G2M18**); GV5(a) GV1(b0) GV1(b1) GV1(b2) GV1(b3) virtual void s10(float*); virtual void s11(float*); GV1(c0) GV1(c1) virtual G2M5c* s14(); };
struct G2A10 { GV1(a0) GV1(a1) GV1(a2) virtual void s3(void*); GV1(a4) virtual void s5(void*, uint); };
struct G2Dir { GV5(a) virtual void s5(uint,uint,G2A10**); GV5(b) virtual void s11(void*); GV5(c) GV1(d0) GV1(d1) GV1(d2) GV1(d3) virtual int s21(); };
struct G2C3c { GV10(a) GV10(b) GV10(c) GV10(d) GV10(e) GV10(f) GV10(g) GV1(h0) GV1(h1) GV1(h2) GV1(h3) virtual void s74(void*); };
struct G2C38 { GV1(a0) GV1(a1) GV1(a2) virtual G2C3c* s3(); };
struct G2M58 { GV5(a) virtual int s5(uint); virtual void s6(uint,int); };
struct G2M58b { GV5(a) virtual int s5(uint,int,int); };
struct G2M14 { GV1(a0) GV1(a1) GV1(a2) virtual char s3(uint,uint,void*); };
struct G2Sub { GV1(a0) virtual void s1(); virtual void s2(); GV1(a3) GV1(a4) virtual void s5(uint); GV5(b) GV1(c0) virtual void s12(void*); GV10(d) GV10(e) virtual void s33(void*); };
struct G2Reg { GV5(a) virtual void s5(void*, uint); };
struct G2F308 { GV1(a0) virtual void s1(); GV1(a2) virtual void s3(uint, void*); GV1(a4) virtual void s5(void*, int); };
struct G2F30c { GV1(a0) virtual void s1(); GV1(a2) GV1(a3) virtual void s4(int); };
struct G2F650b { GV5(a) GV1(b0) GV1(b1) GV1(b2) virtual void s8(); };
struct G2F654 { GV1(a0) GV1(a1) virtual void s2(); virtual void s3(int); };
struct G2F648 { GV1(a0) virtual void s1(); void FUN_0048c100(); };
struct G2H14 { GV1(a0) GV1(a1) virtual void s2(); GV5(b) virtual void s8(G2Arg); };
struct G2M1c { virtual char s0(uint, G2H14**); GV1(a1) virtual void s2(); };
struct G2H20 { GV10(a) GV10(b) GV1(c0) virtual void s21(uint, G2M1c**); };
struct G2Hold { void* p; void FUN_004496c0(); bool FUN_004495c0(); };
struct G2B4 { GV10(a) GV5(b) GV1(c0) GV1(c1) virtual void s17(); GV1(d0) virtual void s19(char*); virtual void s20(char*); };
struct G2B10 { GV1(a0) GV1(a1) GV1(a2) GV1(a3) virtual void s4(); GV1(b0) GV1(b1) GV1(b2) virtual void s8(); char FUN_004572b0(); void FUN_00449ba0(uint,int); };
struct G2F620 { char p[0xc]; char* p0c; char q[0x14]; char* p24; void FUN_004497e0(); };
struct G2L7c { char d[0x2c]; void FUN_00914a30(int v); void FUN_00419490(); };
struct G2Raw { void* FUN_00921970(); void* FUN_005d8ca0(); void* FUN_0044b990(); void* FUN_00603c80(); void* FUN_0046f8b0(); void* FUN_007e9300(); void* FUN_0048c1e0(); void* FUN_00497670(); G2Sub* FUN_009134d6(); };
struct G2Self { char FUN_0044c320(); void FUN_004b7720(); };
extern uint g2_guard; extern G2Str g2_st; extern char g2_s0[]; extern char g2_s1[]; extern char g2_s2[];
extern char* g2_p0; extern char* g2_p1; extern char* g2_p2; extern char* g2_p3; extern char g2_flag; extern int g2_last;
#define G2F(T,o) (*(T*)((char*)this+(o)))
#define G2B4P ((G2B4*)((char*)this-4))
#define G2NEW(dst,size,ctor) { G2Raw* r_=(G2Raw*)FUN_005e55e0(size); if (r_) dst=r_->ctor(); else dst=0; }
#define G2CAST (b10 ? (void*)((char*)this-0xc) : (void*)0)
#define G2STRD(s) { s.vt=&PTR_FUN_00a80810; if (s.b) FUN_0090cf63(s.b); }

// ---- 0044AC30: remembers whether the graphics driver runs in hardware, warns once when it does not
void __cdecl RZFree44AC(void *block);   // 0x0090CF63
extern void *g_cRZStringVtable44AC[];   // 0x00A80810
struct cRZString44AC   // TODO(layout): the 0x14-byte framework string, reduced to what the temporaries need
{
	cRZString44AC(const char *text);    // 0x00408480
	~cRZString44AC() { vtable = g_cRZStringVtable44AC; if (start) RZFree44AC(start); }
	void *vtable;
	char *start, *finish, *endOfStorage;
	uint refCount;
};
void __cdecl ShowMessageBox44AC(const cRZString44AC &text, const cRZString44AC &title);   // 0x005F8950
struct cDriverInfo44AC
{
	char pad_0x0[0x30];
	bool isHardware;         // +0x30
	char pad_0x31[3];
};
class cGDriver44AC
{
public:
#define SLOT44(n) virtual void vfn_##n() = 0;
#define SLOT44X8(a) SLOT44(a##0) SLOT44(a##1) SLOT44(a##2) SLOT44(a##3) SLOT44(a##4) SLOT44(a##5) SLOT44(a##6) SLOT44(a##7)
	SLOT44X8(0x0) SLOT44X8(0x1) SLOT44X8(0x2) SLOT44X8(0x3)
	SLOT44X8(0x4) SLOT44X8(0x5) SLOT44X8(0x6) SLOT44X8(0x7)
	virtual void GetInfo(cDriverInfo44AC *out) = 0;   // slot 64 (+0x100)
};
class cIGZGraphicSystem44AC
{
public:
	SLOT44(0x00) SLOT44(0x04) SLOT44(0x08)
	virtual cGDriver44AC *GetGDriver() = 0;           // +0xc
};
struct cSC4Preferences44AC
{
	bool softwareReported;   // +0
	char pad_0x1[6];
	bool hardwareWanted;     // +7
};

#pragma code_seg(".text$0044AC30")
static __declspec(noinline) void ReportDriverMode(cIGZGraphicSystem44AC *graphics, cSC4Preferences44AC *preferences)
{
	if (graphics)
	{
		cDriverInfo44AC info;
		graphics->GetGDriver()->GetInfo(&info);
		if (info.isHardware)
			preferences->hardwareWanted = true;
		else if (preferences->hardwareWanted)
		{
			ShowMessageBox44AC(cRZString44AC("Could not initialize the hardware driver. Using the software driver instead."), cRZString44AC("SimCity 4"));
			preferences->hardwareWanted = false;
			preferences->softwareReported = true;
		}
	}
}
#pragma code_seg(".text$0044C320")
char G2Self::FUN_0044c320()
{
    G2Dir* dir;
    G2C38* m38;
    G2M58* m58;
    G2Ui* ui;
    G2M5c* m5c;
    G2M14* m14;
    G2M14* m14b;
    G2M18* m18;
    G2L7c l7c;
    G2Str s24, s3c, s60;
    G2Hold h10, h20;
    G2H14* h14;
    G2M1c* m1c;
    G2R** rr;
    char* p;
    G2Sub* sub;
    G2Raw* raw;
    char* b10;
    G2B4* b4;
    G2B10* bb;
    float a60[3];
    float a3c[3];
    unsigned v1c;
    char c;
    void* tv;
    G2O** po;
    G2O* to;
    G2F654** p654;
    G2F654* t654;
    G2Reg* reg;
    char* b;
    dir = (G2Dir*)FUN_008793ec();
    m38 = (G2C38*)FUN_00913c46();
    m58 = (G2M58*)FUN_00913c72();
    m5c = ((G2Ui*)FUN_00913c1a())->s14();
    m14 = (G2M14*)FUN_0090ddf1();
    ui = (G2Ui*)FUN_00913c1a();
    m18 = 0;
    l7c.FUN_00914a30(dir->s21());
    if ((g2_guard & 1) == 0)
    {
        g2_guard |= 1;
        g2_st.FUN_00408480(g2_s0);
        _atexit(FUN_00a7acf0);
    }
    s24.b = 0;
    (s24.e) = 0;
    p = (char*)FUN_0090cf54(8);
    s24.b = p;
    s24.c = 0;
    (s24.e) = p;
    s24.c = p + 8;
    *p = 0;
    s24.vt = &PTR_FUN_00a80810;
    s24.x = 0;
    G2M18 *m18_s1;
    if ((char)FUN_005fab10(&g2_st, &s24))
    {
        uchar flag;
        if (m5c == 0 || !m5c->s5())
        {
            goto err;
        }
        ui->s0(0xc47b747c, &m18_s1);
        ReportDriverMode(reinterpret_cast<cIGZGraphicSystem44AC *>(m18_s1), reinterpret_cast<cSC4Preferences44AC *>(G2F(char*, 0x3a0) + 0xf0c));
        FUN_007c3bb0(0);
        if (m18_s1)
        {
            G2M18 * m18_s1_ip67 = *(G2M18* *)&m18_s1;
            FUN_007c3810(m18_s1_ip67->s3());
        }
        m14b = (G2M14*)FUN_0090ddf1();
        G2R** c_178 = rr;
        rr = &G2F(G2R*, 0x624);
        if (*rr)
        {
            G2R* tr = *rr;
            *rr = 0;
            tr->s2();
        }
        m14b->s3(0xa1d8285, 0xa1d8284, rr);
        (*rr)->s3(G2F(void*, 0x620));
        (*rr)->s4();
        p = G2F(char*, 0x3a0) + 0xf0c;
        if (*p != 0)
        {
            G2B4P->s20(p);
            ui->s11(a60);
            ui->s10(a3c);
            *(float*)(p + 0x10) = a60[0];
            *(float*)(p + 0x14) = a60[1];
            *(float*)(p + 0x18) = a3c[2];
            {
                if ((*rr)->s7(0xd) == 1)
                {
                    *G2F(char*, 0x3a0) = 0;
                }
                else
                {
                    *G2F(char*, 0x3a0) = 1;
                }
            }
            G2F(char*, 0x3a0)[0xf0c] = 0;
            G2B4P->s17();
        }
        if (*(char*)(G2F(G2F620*, 0x620)->p0c + 0x1c))
        {
            G2F(G2F620*, 0x620)->FUN_004497e0();
        }
        b4 = G2B4P;
        b4->s19(G2F(char*, 0x3a0) + 0xf0c);
        {
            G2F620* f = G2F(G2F620*, 0x620);
            flag = *(uchar*)(f->p0c + 0x43c);
            if (flag)
            {
                v1c = *(int*)(f->p24 + 0x24c);
            }
            else
            {
                v1c = 0;
            }
        }
        m18_s1->s2();
        m18_s1->s18(*(int*)&flag, v1c);
        m18_s1 = 0;
        h10.p = 0;
        dir = (G2Dir*)FUN_008793ec();
        if (dir)
        {
            dir->s5(0x4fa845b, 0x652294c7, (G2A10**)&h10.p);
        }
        if (0 != h10.p)
        {
            raw = (G2Raw*)FUN_009133da(0x2c);
            sub = raw ? raw->FUN_009134d6() : 0;
            if (sub)
            {
                sub->s1();
            }
            sub->s5(0x28e9397a);
            b10 = (char*)this - 0x10;
            sub->s12(b10 ? (void*)b4 : (void*)0);
            sub->s33(b10 ? (void*)b4 : (void*)0);
            ((G2A10*)h10.p)->s3(sub);
            sub->s2();
        }
        reg = (G2Reg*)FUN_00913b97();
        if (reg)
        {
            reg->s5((char*)this - 0x10, 0xc7aa61c6);
        }
        if (h10.p)
        {
            b10 = (char*)this - 0x10;
            ((G2A10*)h10.p)->s5(G2CAST, 0xfa0c6390);
            ((G2A10*)h10.p)->s5(G2CAST, 0x7a104750);
            ((G2A10*)h10.p)->s5(G2CAST, 0xba44eb51);
            ((G2A10*)h10.p)->s5(G2CAST, 0x49a780b2);
            ((G2A10*)h10.p)->s5(G2CAST, 0xcbb5bb45);
            ((G2A10*)h10.p)->s5(G2CAST, 0xea65224e);
            ((G2A10*)h10.p)->s5(G2CAST, 0x8bb5bb46);
            ((G2A10*)h10.p)->s5(G2CAST, 0xea8ae29a);
            ((G2A10*)h10.p)->s5(G2CAST, 0x26d31ec2);
        }
        G2NEW(tv, 0x80, FUN_00921970);
        G2F(G2F308*, 0x308) = (G2F308*)tv;
        ((G2F308*)tv)->s1();
        G2F(G2F308*, 0x308)->s5((char*)this - 0x10, 0);
        G2F(G2F308*, 0x308)->s3(0x2ab5c431, s3c.FUN_00408480(g2_p0));
        G2STRD(s3c);
        G2F(G2F308*, 0x308)->s3(0x2b60e45b, s3c.FUN_00408480(g2_p1));
        G2STRD(s3c);
        G2F(G2F308*, 0x308)->s3(0x8b6d4f8d, s3c.FUN_00408480(g2_p2));
        G2STRD(s3c);
        G2NEW(tv, 0x4c, FUN_005d8ca0);
        G2F(G2O*, 0x650) = (G2O*)tv;
        ((G2O*)tv)->s1();
        ((G2F650b*)(G2F(char*, 0x650) + 4))->s8();
        if (G2F(int, 0x5b0) == 0)
        {
            m14->s3(0xa2ffb5d3, 0x2ffbb60, &G2F(int, 0x5b0));
        }
        po = &G2F(G2O*, 0x5b4);
        if (*po == 0)
        {
            if (!m14->s3(0xaa2c8c2a, 0x8a2c3240, po))
            {
                G2NEW(tv, 0x94, FUN_0044b990);
                ((G2O*)tv)->s1();
                *po = (G2O*)tv;
            }
        }
        (*po)->s3();
        p654 = &G2F(G2F654*, 0x654);
        if (*p654 == 0)
        {
            if (t654)
            {
                *p654 = 0;
                t654->s2();
            }
            t654 = *p654;
            m14->s3(0xea10c4a2, 0xea10c4a2, p654);
        }
        (*p654)->s3(0x7e);
        po = &G2F(G2O*, 0x5b8);
        if (*po == 0)
        {
            if (!m14->s3(0xaa601692, 0xaa6016b1, po))
            {
                G2NEW(tv, 0x1c, FUN_00603c80);
                *po = (G2O*)tv;
                ((G2O*)tv)->s1();
            }
        }
        (*po)->s3();
        bb = (G2B10*)((char*)this - 0x10);
        c = bb->FUN_004572b0();
        if (c == 0)
        {
            g2_flag = c;
            g2_last = ((G2D7a*)FUN_00913d7a())->s7();
            h10.FUN_004495c0();
            s24.vt = &PTR_FUN_00a80810;
            goto tail2;
        }
        h20.FUN_004496c0();
        m1c = 0;
        h14 = 0;
        ((G2H20*)h20.p)->s21(0x856ddbac, &m1c);
        {
            if (h14)
            {
                h14->s2();
                h14 = 0;
            }
            if (m1c->s0(0x656ddc26, &h14))
            {
                h14->s8(G2Arg(1));
            }
        }
        if (h14)
        {
            h14->s2();
        }
        if (!(!m1c))
        {
            m1c->s2();
        }
        h20.FUN_004495c0();
        if (!(!m38))
        {
            G2C3c* c3c = m38->s3();
            G2F(G2C3c*, 0x3c) = c3c;
            if (c3c)
            {
                c3c->s74(s60.FUN_00408480(g2_p3));
                s60.FUN_00414250();
            }
        }
        m5c->s13(s60.FUN_00408480(g2_p3));
        s60.FUN_00414250();
        m5c->s11();
        G2NEW(tv, 0xc, FUN_0046f8b0);
        G2F(G2O*, 0x304) = (G2O*)tv;
        ((G2O*)tv)->s1();
        FUN_00602290();
        G2F(G2O*, 0x304)->s3();
        bb = (G2B10*)((char*)this - 0x10);
        bb->s8();
        m58->s6(0xa2cae9df, m58->s5(0x68963c4c));
        if (G2F(void*, 0x30c) == 0)
        {
            G2NEW(tv, 0x40, FUN_007e9300);
            G2F(void*, 0x30c) = tv;
            ((G2F30c*)tv)->s1();
            G2F(G2F30c*, 0x30c)->s4(((G2M58b*)m58)->s5(0xa2cae9df, 3, 1));
        }
        G2NEW(tv, 0x14, FUN_0048c1e0);
        G2F(void*, 0x648) = tv;
        ((G2F648*)tv)->s1();
        G2F(G2F648*, 0x648)->FUN_0048c100();
        bb->s4();
        ((G2Self*)((char*)this + 0x1bc))->FUN_004b7720();
        if (G2F(void*, 0x44) == 0)
        {
            G2NEW(tv, 0x3c, FUN_00497670);
            G2F(void*, 0x44) = tv;
            ((G2O*)tv)->s1();
            G2F(G2O*, 0x44)->s3();
        }
        FUN_00602540();
        b = (char*)this - 0x10;
        if (!b)
        {
            ((G2Dir*)FUN_008793ec())->s11(b);
            b = 0;
            bb->FUN_00449ba0(0x28e9397b, 0);
            h10.FUN_004495c0();
            G2STRD(s24);
        }
        else
        {
            b = (char*)this;
            ((G2Dir*)FUN_008793ec())->s11(b);
            bb->FUN_00449ba0(0x28e9397b, 0);
            h10.FUN_004495c0();
            G2STRD(s24);
        }
        l7c.FUN_00419490();
        return 1;
        err:
        *(G2F(char*, 0x3a0) + 0xf13) = 0;
        *(G2F(char*, 0x3a0) + 0xf0c) = 1;
        G2B4P->s17();
        FUN_005f8950(s3c.FUN_00408480(g2_s2), s60.FUN_00408480(g2_s1));
        G2STRD(s3c);
        G2STRD(s60);
    }
    s24.vt = &PTR_FUN_00a80810;
    tail2:
    if (s24.b != 0)
    {
        FUN_0090cf63(s24.b);
    }
    l7c.FUN_00419490();
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 0044AC30 (file-static; integrated with their caller 0044C320 once it matches)
// improves: 0044AC30 0044C320
