//@@block 0069A210
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BuildingDevelopmentSimulator_VT {        // vtable 00ab0ac0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZMessageTarget2_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4BuildingDevelopmentSimulator_VT {        // interface of cSC4BuildingDevelopmentSimulator, 59 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int LocationIsOKForNewBuilding(int, int, int);   // +0x14
    virtual int slot6(int, int, int, int);   // +0x18
    virtual int AddNewBuildingOccupant_type__pos___orientation_(int, int, int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x24
    virtual int GetCostOfOccupantDemolition_10(int, int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13(int);   // +0x34
    virtual int slot14(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int GetBuildingTypesByFilter(int, int);   // +0x44
    virtual int slot18(int, int);   // +0x48
    virtual int slot19(int, int);   // +0x4c
    virtual int slot20(int, int);   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int slot22(int, int);   // +0x58
    virtual int AddNewFoundationOccupant(int, int, int, int, int, int, int);   // +0x5c
    virtual int InsertFoundationOccupant_cISC4FoundationOccupant__(int);   // +0x60
    virtual int slot25(int, int);   // +0x64
    virtual int LoadFoundationProperties(int, int);   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28(int, int);   // +0x70
    virtual int LoadLotRetainingWallProperties(int, int);   // +0x74
    virtual int GetDeveloperType(int, int);   // +0x78
    virtual int slot31(int);   // +0x7c
    virtual int GetDeveloper_DeveloperType_(int);   // +0x80
    virtual int GetDeveloper_PurposeType_WealthType_(int, int);   // +0x84
    virtual int GetCurrentLocation();   // +0x88
    virtual int GetLandmarkMap();   // +0x8c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x90
    virtual int slot37(int);   // +0x94
    virtual int slot38(int);   // +0x98
    virtual int slot39(int);   // +0x9c
    virtual int slot40(int);   // +0xa0
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0xa4
    virtual int slot42(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
    virtual int GetAdvisors();   // +0xb0
    virtual int GetMaxCapacity(int, int, int);   // +0xb4
    virtual int IsSuitableForConstruction(int, int);   // +0xb8
    virtual int PlopBuilding(int);   // +0xbc
    virtual int GetFreeConstructionResources();   // +0xc0
    virtual int GetTotalConstructionResources();   // +0xc4
    virtual int ClaimConstructionResources(int);   // +0xc8
    virtual int ReleaseConstructionResources(int);   // +0xcc
    virtual int GetDayOfLastSuccessfulBuild(int);   // +0xd0
    virtual int GetStagePopulationMultiplier();   // +0xd4
    virtual int IsPageFlippingEnabled();   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57();   // +0xe4
    virtual int slot58();   // +0xe8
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
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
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
void __fastcall FUN_00696480(int *arg1, int _edx, int *arg2, uint *arg3);
void __fastcall FUN_00696540(int arg1, int _edx, undefined *arg2);
void __fastcall FUN_00696710(int *arg1, int _edx, int *arg2, int *arg3);
void __fastcall FUN_00696940(int arg1, int _edx, undefined *arg2);
void __fastcall FUN_00696a50(int arg1);
float10 __fastcall FUN_00696c20(int *arg1, int _edx, undefined4 arg2, int arg3, undefined4 arg4);
undefined4 __fastcall FUN_00696cc0(int arg1);
int * __fastcall FUN_00696d00(int *arg1, int _edx, int *arg2, int arg3, uint *arg4);
undefined1 *  FUN_00696f10(undefined1 *arg1, undefined4 arg2);
int * __fastcall FUN_00696fd0(int *arg1, int _edx, int *arg2, int arg3, int *arg4);
int * __fastcall FUN_00697260(int *arg1, int _edx, int *arg2, int arg3, int *arg4);
int * __fastcall FUN_00697470(int arg1, int _edx, int *arg2);
undefined1 *  FUN_00697740(undefined1 *arg1, undefined4 arg2);
char __fastcall FUN_00697800(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_006982b0(int arg1, int _edx, int *arg2);
undefined1 __fastcall FUN_006983c0(int arg1, int _edx, int *arg2);
undefined4  FUN_00698490(int *arg1);
int  FUN_00698970(undefined4 *arg1);
int * __fastcall FUN_006989d0(int *arg1, int _edx, int *arg2);
int * __fastcall FUN_00698a80(int *arg1, int _edx, int *arg2);
void __fastcall FUN_00698b30(undefined4 *arg1);
int * __stdcall AddNewBuildingOccupant_00698DE0(int *arg1, int _edx, undefined4 *arg2);
uint  FUN_00698f50(undefined4 *arg1);
uint  FUN_00698fc0(undefined4 *arg1);
uint * __fastcall FUN_00699030(int *arg1, int _edx, uint *arg2);
undefined4 __fastcall FUN_00699180(undefined4 arg1, int _edx, byte arg2);
void __fastcall FUN_006991a0(int arg1, int _edx, int arg2);
void __fastcall FUN_00699270(int arg1);
void __fastcall FUN_00699440(int arg1);
void __fastcall FUN_00699890(int arg1);
void __fastcall FUN_00699ea0(int arg1);
void __fastcall FUN_00699f70(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_0069a000(undefined4 *arg1);
bool __fastcall Shutdown_0069A210(int arg1);
void __fastcall FUN_0069a6e0(int *arg1, int _edx, int *arg2, uint *arg3);
int * __fastcall FUN_0069a8f0(int *arg1, int _edx, int *arg2, int arg3, uint *arg4);
void  FUN_0069ab00(...);
short  FUN_0069ab20(...);
uint FUN_00413dd0(...);
uint FUN_00413e60(...);
uint FUN_00413fe0(...);
uint FUN_00429760(...);
uint FUN_00458a60(...);
uint FUN_00458e90(...);
uint FUN_0047ea10(...);
uint FUN_004862f0(...);
uint FUN_00497520(...);
uint FUN_00497a00(...);
uint FUN_004a3470(...);
uint FUN_004c6920(...);
uint FUN_0051c950(...);
uint FUN_005650a0(...);
uint FUN_005d17c0(...);
uint FUN_005d99a0(...);
uint FUN_005d9fd0(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005fd480(...);
uint FUN_005fd4f0(...);
uint FUN_006809e0(...);
uint FUN_00695ca0(...);
uint FUN_00695cd0(...);
uint FUN_00695d50(...);
uint FUN_00695d90(...);
uint FUN_00695dd0(...);
uint FUN_00695f10(...);
uint FUN_006963b0(...);
uint FUN_00696630(...);
uint FUN_006967c0(...);
uint FUN_006990b0(...);
uint FUN_0069a610(...);
uint FUN_006b7310(...);
uint FUN_006c0030(...);
uint FUN_006c03e0(...);
uint FUN_0079fa90(...);
uint FUN_00829bc0(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_009136b1(...);
uint FUN_009eef04(...);
extern undefined DAT_00a829b0;
extern undefined DAT_00b43ca8;
extern int DAT_00b43cac;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b4854c;
extern undefined DAT_00b48550;
extern undefined DAT_00b485ac;
extern undefined DAT_00b485bc;
extern undefined DAT_00b485c0;
extern undefined DAT_00b485d0;
extern undefined DAT_00b485d4;
extern int DAT_00b485e0;
extern int DAT_00b485e4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a82a20;
extern undefined PTR_FUN_00ab0ac0;
extern undefined PTR_FUN_00ab0ad8;
extern undefined PTR_FUN_00ab0ae8;
extern undefined PTR_FUN_00ab0af8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a8298c;
extern uint iRam0000009c;
extern uint iRama52160f5;
extern uint * piRam00000098;
extern uint uRam000000a4;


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

struct T69 { void FUN_00695cd0(int); void FUN_00413e60(); char FUN_00695d90(int); void FUN_008eba60(); void FUN_00695d50(int); void FUN_006990b0(int); };
#pragma code_seg(".text$0069A210")
bool __fastcall Shutdown_0069A210(int arg1)
{
    int *pi1;
    int i2;
    int *pi3;
    int i4;
    int i5;
    int *pi6;
    int *pi7;
    if (*(char *)(arg1 + 0x11) != '\0')
    {
        *(undefined1 *)(arg1 + 0x11) = 0;
        pi3 = (int *)(DAT_00b43cac);
        if (pi3 != (int *)0x0)
        {
            i4 = arg1 + 8;
            VC2(pi3,8,i4,0x491865e1);
            VC1(pi3,4,0x491865e1);
            VC2(pi3,8,i4,0x8dad89a);
            VC1(pi3,4,0x8dad89a);
            VC2(pi3,8,i4,0x6ab6a2d7);
            VC1(pi3,4,0x6ab6a2d7);
        }
        pi3 = (int *)VC0(*(uint**)&DAT_00b43cec,50);
        if (pi3 != (int *)0x0)
        {
            VC1(pi3,20,arg1 + 8);
        }
        if (*(int **)(arg1 + 0x18) != (int *)0x0)
        {
            i4 = arg1 + 8;
            VC2(*(int **)(arg1 + 0x18),6,i4,0xe8bda2e7);
            VC2(*(int **)(arg1 + 0x18),6,i4,0x278e6003);
            VC2(*(int **)(arg1 + 0x18),6,i4,0x99ef1142);
            VC2(*(int **)(arg1 + 0x18),6,i4,0x99ef1143);
            VC2(*(int **)(arg1 + 0x18),6,i4,0xb99ae81);
            VC1(*(uint**)&DAT_00b43cb0,9,0xb99ae81);
            VC0(*(int **)(arg1 + 0x18),2);
            *(undefined4 *)(arg1 + 0x18) = 0;
        }
        i4 = *(int *)(*(int *)(arg1 + 0x5c) + 8);
        pi3 = (int *)(arg1 + 0x5c);
        if (i4 != *(int *)(arg1 + 0x5c))
        {
            do
            {
                pi6 = *(int **)(i4 + 0x14);
                VC0(pi6,4);
                VC0(pi6,2);
                i5 = i4;
                i2 = *(int *)(i4 + 0xc);
                if (*(int *)(i4 + 0xc) != 0)
                {
                    i5 = *(int *)(i4 + 0xc);
                    while (*(int *)(i5 + 8) != 0)
                    {
                        i5 = *(int *)(i5 + 8);
                    }
                }
                else
                {
                    i2 = *(int *)(i4 + 4);
                    while (i5 == *(int *)(i2 + 0xc))
                    {
                        i5 = i2;
                        i2 = *(int *)(i2 + 4);
                    }
                    if (*(int *)(i5 + 0xc) != i2)
                    {
                        i5 = i2;
                    }
                }
                i4 = i5;
            }
            while (i4 != *pi3);
        }
        if (0 != pi3[1])
        {
            ((T69*)pi3)->FUN_00695cd0(*(int *)(*pi3 + 4));
            *(int *)(*pi3 + 8) = *pi3;
            *(undefined4 *)(*pi3 + 4) = 0;
            *(int *)(*pi3 + 0xc) = *pi3;
            pi3[1] = 0;
        }
        pi3 = (int *)**(int **)(arg1 + 0x4c);
        if (pi3 != *(int **)(arg1 + 0x4c))
        {
            do
            {
                VC0((int *)pi3[2],2);
                pi3 = (int *)*pi3;
            }
            while (pi3 != (int *)*(int *)(arg1 + 0x4c));
        }
        ((T69*)(arg1 + 0x4c))->FUN_00413e60();
        pi3 = (int *)**(int **)(arg1 + 0x7c);
        while (pi3 != *(int **)(arg1 + 0x7c))
        {
            pi6 = pi3;
            pi3 = (int *)*pi3;
            FUN_0090cf63(pi6);
        }
        *(undefined4 *)*(undefined4 *)(arg1 + 0x7c) = *(undefined4 *)(arg1 + 0x7c);
        *(int *)(*(int *)(arg1 + 0x7c) + 4) = *(int *)(arg1 + 0x7c);
        pi3 = (int *)**(int **)(arg1 + 0x80);
        while (pi3 != *(int **)(arg1 + 0x80))
        {
            pi6 = pi3;
            pi3 = (int *)*pi3;
            FUN_0090cf63(pi6);
        }
        *(undefined4 *)*(undefined4 *)(arg1 + 0x80) = *(undefined4 *)(arg1 + 0x80);
        pi3 = (int *)(arg1 + 0x84);
        *(int *)(*(int *)(arg1 + 0x80) + 4) = *(int *)(arg1 + 0x80);
        pi6 = (int *)0x0;
        if (pi3[1] != 0)
        {
            pi7 = *(int **)(*pi3 + 4);
            while (pi7 != (int *)0x0)
            {
                ((T69*)pi3)->FUN_00695d90(pi7[3]);
                pi6 = (int *)pi7[2];
                FUN_0090cf63(pi7);
                pi7 = pi6;
            }
            *(int *)(*pi3 + 8) = *pi3;
            *(int **)(*pi3 + 4) = pi6;
            *(int *)(*pi3 + 0xc) = *pi3;
            pi3[1] = (int)pi6;
        }
        pi3 = (int *)(arg1 + 0x90);
        if ((int *)pi3[1] != pi6)
        {
            pi7 = *(int **)(*pi3 + 4);
            while (pi7 != (int *)0x0)
            {
                ((T69*)pi3)->FUN_00695d90(pi7[3]);
                pi6 = (int *)pi7[2];
                FUN_0090cf63(pi7);
                pi7 = pi6;
            }
            *(int *)(*pi3 + 8) = *pi3;
            *(int **)(*pi3 + 4) = pi6;
            *(int *)(*pi3 + 0xc) = *pi3;
            pi3[1] = (int)pi6;
        }
        ((T69*)(arg1 + 0x9c))->FUN_008eba60();
        pi3 = (int *)(arg1 + 0x50);
        if ((int *)pi3[1] != pi6)
        {
            pi7 = *(int **)(*pi3 + 4);
            while (pi7 != (int *)0x0)
            {
                ((T69*)pi3)->FUN_00695d50(pi7[3]);
                pi6 = (int *)pi7[2];
                FUN_0090cf63(pi7);
                pi7 = pi6;
            }
            *(int *)(*pi3 + 8) = *pi3;
            *(int **)(*pi3 + 4) = pi6;
            *(int *)(*pi3 + 0xc) = *pi3;
            pi3[1] = (int)pi6;
        }
        if (*(int **)(arg1 + 0x48) != pi6)
        {
            VC0(*(int **)(arg1 + 0x48),2);
            *(int **)(arg1 + 0x48) = pi6;
        }
        if (*(int **)(arg1 + 0x70) != pi6)
        {
            VC0(*(int **)(arg1 + 0x70),4);
            VC0(*(int **)(arg1 + 0x70),2);
            *(int **)(arg1 + 0x70) = pi6;
        }
        if (*(int **)(arg1 + 0x68) != pi6)
        {
            VC0(*(int **)(arg1 + 0x68),2);
            *(int **)(arg1 + 0x68) = pi6;
        }
        if (*(int **)(arg1 + 0x6c) != pi6)
        {
            VC0(*(int **)(arg1 + 0x6c),2);
            *(int **)(arg1 + 0x6c) = pi6;
        }
        if (*(int **)(arg1 + 0x30) != pi6)
        {
            VC0(*(int **)(arg1 + 0x30),2);
            *(int **)(arg1 + 0x30) = pi6;
        }
        if (*(int **)(arg1 + 0x38) != pi6)
        {
            VC0(*(int **)(arg1 + 0x38),2);
            *(int **)(arg1 + 0x38) = pi6;
        }
        if (*(int **)(arg1 + 0x34) != pi6)
        {
            VC0(*(int **)(arg1 + 0x34),2);
            *(int **)(arg1 + 0x34) = pi6;
        }
        if (*(int **)(arg1 + 0x28) != pi6)
        {
            VC0(*(int **)(arg1 + 0x28),2);
            *(int **)(arg1 + 0x28) = pi6;
        }
        int * c_26 = pi6;
        if (*(int **)(arg1 + 0x2c) != c_26)
        {
            VC0(*(int **)(arg1 + 0x2c),2);
            *(int **)(arg1 + 0x2c) = c_26;
        }
        if (*(int **)(arg1 + 0x1c) != c_26)
        {
            VC0(*(int **)(arg1 + 0x1c),2);
            *(int **)(arg1 + 0x1c) = c_26;
        }
        if (*(int **)(arg1 + 0x24) != c_26)
        {
            VC0(*(int **)(arg1 + 0x24),2);
            *(int **)(arg1 + 0x24) = c_26;
        }
        if (*(int **)(arg1 + 0x20) != c_26)
        {
            VC0(*(int **)(arg1 + 0x20),2);
            *(int **)(arg1 + 0x20) = c_26;
        }
        if ((int)(DAT_00b485e4) == (int)(c_26))
        {
            return 1;
        }
        ((T69*)&DAT_00b485e0)->FUN_006990b0(*(int *)(DAT_00b485e0 + 4));
        *(int *)(DAT_00b485e0 + 8) = DAT_00b485e0;
        *(int **)(DAT_00b485e0 + 4) = c_26;
        *(int *)(DAT_00b485e0 + 0xc) = DAT_00b485e0;
        DAT_00b485e4 = (int)(c_26);
        return 1;
    }
    else
    {
        return 1;
    }
}
#pragma code_seg()
// submitted: wave17-a; model claude-opus-5-5
