//@@block 00610C10
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkManager_VT {        // vtable 00aa7ad0, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool(int, int);   // +0x14
    virtual int DestroyNetworkOccupants(int);   // +0x18
    virtual int QueueRemovals(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation(int);   // +0x24
    virtual int FindPipeOccupant(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture(int, int);   // +0x34
    virtual int MapShadowTexture(int, int, int, int);   // +0x38
    virtual int MapPath(int);   // +0x3c
    virtual int RegisterConstructionCrew(int);   // +0x40
    virtual int UnregisterConstructionCrew(int);   // +0x44
    virtual int GetWaterOccupantFilter();   // +0x48
    virtual int GetSubwayOccupantFilter();   // +0x4c
    virtual int CreateConnectionNode(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes(int, int);   // +0x54
    virtual int GetEnglishNetworkName(int);   // +0x58
    virtual int AddToRetrofitList(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cIGZMessageTarget2_NetworkManager__VT {        // interface of cSC4NetworkManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkManager__VT {        // interface of cSC4NetworkManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkManager_VT {        // interface of cSC4NetworkManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_int32_type__bool_unique_(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_cSC4List(int);   // +0x18
    virtual int QueueRemovals_bool_(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_cISC4NetworkTool___cISC4Occupant___bool__replaced_(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation(int);   // +0x24
    virtual int FindPipeOccupant(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture(int, int);   // +0x34
    virtual int MapShadowTexture(int, int, int, int);   // +0x38
    virtual int MapPath(int);   // +0x3c
    virtual int RegisterConstructionCrew_crew__(int);   // +0x40
    virtual int UnregisterConstructionCrew(int);   // +0x44
    virtual int GetWaterOccupantFilter();   // +0x48
    virtual int GetSubwayOccupantFilter();   // +0x4c
    virtual int CreateConnectionNode_occ___out__int32_type__point__p__uint32_edgesA__uint32_edgesB__uint32_pathOverride__uint8_(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_cISC4Lot___nodes__(int, int);   // +0x54
    virtual int GetEnglishNetworkName_int32_type_(int);   // +0x58
    virtual int AddToRetrofitList_cISC4NetworkOccupant__(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned unsigned short wchar16; typedef int bool32;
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
void  FUN_0060fb60(int *arg1);
void  FUN_0060fb90(undefined4 arg1);
undefined4  FUN_0060fc30(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall GetLotConfigurationObjectArray_00610020(int arg1);
undefined4 * __fastcall FUN_00610070(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_006100d0(int *arg1);
undefined4 __fastcall FUN_00610120(int arg1);
undefined4 * __fastcall FUN_006104d0(undefined4 *arg1, int _edx, byte arg2);
undefined4 * __fastcall FUN_00610500(undefined4 *arg1, int _edx, byte arg2);
undefined4 *  FUN_00610590(...);
undefined4 *  FUN_006105c0(...);
undefined *  FUN_006107f0(int arg1);
void __fastcall FUN_00610830(int *arg1);
undefined4  FUN_0061087a(...);
bool __fastcall Init_00610C10(int arg1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ uint  FUN_006110b0(undefined4 arg1, int *arg2);
void __fastcall FUN_00611240(int *arg1, int _edx, int arg2);
void __fastcall UnregisterConstructionCrew_006112A0(int arg1, int _edx, int *arg2);
/* WARNING: Removing unreachable block (ram,0x006117f5) */ void  AutoconnectLotNodes_00611530(int *arg1);
undefined4 * __fastcall FUN_00611890(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_00611970(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_00611a20(int *arg1);
void __fastcall FUN_00611aa0(int *arg1);
void  FUN_00611c00(int arg1, int arg2, undefined4 arg3);
char  FUN_00611c60(int arg1, int arg2, int arg3);
int  FUN_00611cb0(int arg1, int arg2, int arg3);
uint __fastcall FUN_00611d50(int arg1, int _edx, uint arg2, byte *arg3, uint arg4);
/* WARNING: Removing unreachable block (ram,0x00611eec) */ undefined4 __fastcall FUN_00611eb0(int arg1);
void __fastcall FUN_00612000(undefined4 *arg1);
void __fastcall FUN_00612110(int *arg1, int _edx, int *arg2);
void __fastcall RegisterConstructionCrew_006122B0(int arg1, int _edx, int *arg2);
undefined4  FUN_00612300(int *arg1, int *arg2, undefined4 arg3);
void __fastcall AddToRetrofitList_00612480(int arg1, int _edx, int *arg2);
uint __fastcall FUN_006124c0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00612590(undefined4 arg1, int _edx, byte arg2);
void __fastcall FUN_006125b0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined1 arg6);
void  FUN_00612690(int arg1, int arg2);
uint FUN_00411870(...);
uint FUN_00413dd0(...);
uint FUN_00413fe0(...);
uint FUN_004696c0(...);
uint FUN_00479760(...);
uint FUN_004b0390(...);
uint FUN_004f0940(...);
uint FUN_0051ca60(...);
uint FUN_005d9730(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005e95c0(...);
uint FUN_005ea080(...);
uint FUN_005fd480(...);
uint FUN_0060c930(...);
uint FUN_0060c960(...);
uint FUN_0060ce90(...);
uint FUN_0060cee0(...);
uint FUN_0060d410(...);
uint FUN_0060d8b0(...);
uint FUN_0060df50(...);
uint FUN_0060e210(...);
uint FUN_0060e7a0(...);
uint FUN_0060f5f0(...);
uint FUN_0060f980(...);
uint FUN_0060fa10(...);
uint FUN_0060fa90(...);
uint FUN_00610880(...);
uint FUN_00611b00(...);
uint FUN_0061f530(...);
uint __fastcall FUN_0062c5f0(int, int, int);
uint FUN_00633220(...);
uint __fastcall FUN_00648ec0(int);
uint __fastcall FUN_006503c0(int);
uint __fastcall FUN_00653d60(int);
uint FUN_00710910(...);
uint FUN_008793ec(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090f574(...);
uint FUN_00a6f020(...);
uint FUN_00a7c050(...);
extern undefined DAT_00000014;
extern undefined DAT_00aa79e4;
extern undefined DAT_00aa7a18;
extern undefined DAT_00aa7a28;
extern undefined DAT_00aa7b34;
extern undefined DAT_00aa7b40;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b44858;
extern undefined DAT_00b44864;
extern undefined DAT_00b45238;
extern undefined PTR_DAT_00aa845c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa7998;
extern undefined PTR_FUN_00aa7a3c;
extern undefined PTR_FUN_00aa7a54;
extern undefined PTR_FUN_00aa7a70;
extern undefined PTR_FUN_00aa7a88;
extern undefined PTR_FUN_00aa7aa4;
extern undefined PTR_FUN_00aa7abc;
extern undefined PTR_FUN_00aa7ad0;
extern undefined _DAT_00b44858;
extern undefined _DAT_00b4485c;
extern undefined _DAT_00b44860;
extern uint iRam6534284a;
extern uint iRamc772bf98;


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

struct T62c { uint FUN_0062c5f0(int); };
#define FUN_0062c5f0(x) ((T62c*)i4)->FUN_0062c5f0(x)
#define FUN_00648ec0() FUN_00648ec0(i4)
#define FUN_006503c0() FUN_006503c0(i4)
#define FUN_00653d60() FUN_00653d60(i4)
#pragma code_seg(".text$00610C10")
bool __fastcall Init_00610C10(int arg1)
{
    int *pi1;
    char c2;
    int *pi3;
    int i4;
    int *loc_4;
    if (*(char *)(arg1 + 0x10) == '\0')
    {
        *(undefined1 *)(arg1 + 0x10) = 1;
        loc_4 = (int *)0x0;
        pi3 = (int *)FUN_008793ec();
        if (pi3 != (int *)0x0)
        {
            int * c_96 = loc_4;
            VC3(pi3,5,0x441e5070,0x54b7d5,(&loc_4));
        }
        pi3 = (int *)VC1(loc_4,38,0);
        c2 = VC0(pi3,25);
        *(char *)(arg1 + 0x11) = (c2 == '\0');
        pi3 = *(int **)&DAT_00b43ccc;
        if (pi3 != (int *)0x0)
        {
            i4 = arg1 + 4;
            VC2(pi3,5,i4,0xa6b79602);
            VC2(pi3,5,i4,0x278e6003);
            VC2(pi3,5,i4,0xea3b0af1);
            VC2(pi3,5,i4,0x6a3b0afd);
            VC2(pi3,5,i4,0x6ab97795);
            int * c_86 = pi3;
            VC2(c_86,5,i4,0x26d31ec2);
            VC2(c_86,5,i4,0x26d31ec1);
            VC2(c_86,5,i4,0x99ef1142);
            VC2(c_86,5,i4,0x99ef1143);
            VC2(c_86,5,i4,0xc9da96e8);
            VC2(c_86,5,i4,0xc9da96e9);
            *(undefined1 *)(arg1 + 0x12) = 0;
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(0);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0x88);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0x88) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(1);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0x8c);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0x8c) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(2);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0x90);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0x90) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(3);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0x94);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0x94) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x398);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_00648ec0();
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0x98);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0x98) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x3b8);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_006503c0();
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0x9c);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0x9c) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(6);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0xa0);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0xa0) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x398);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_00653d60();
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0xa4);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0xa4) = pi3;
                if ((int *)0x0 != pi1)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(8);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0xa8);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0xa8) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(9);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0xac);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0xac) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(10);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0xb0);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0xb0) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(0xb);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0xb4);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0xb4) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
            i4 = FUN_005e55e0(0x368);
            if (i4 != 0)
            {
                pi3 = (int *)FUN_0062c5f0(0xc);
            }
            else
            {
                pi3 = (int *)0x0;
            }
            pi1 = *(int **)(arg1 + 0xb8);
            if (pi3 != pi1)
            {
                if (pi3 != (int *)0x0)
                {
                    VC0(pi3,1);
                }
                *(int **)(arg1 + 0xb8) = pi3;
                if (pi1 != (int *)0x0)
                {
                    VC0(pi1,2);
                }
            }
        }
        FUN_00610830((int *)&loc_4);
    }
    return true;
}
#pragma code_seg()




