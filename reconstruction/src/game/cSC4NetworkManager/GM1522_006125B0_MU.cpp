//@@block 006125B0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkManager_VT_006125B0 {        // vtable 00aa7ad0, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_006125B0(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_006125B0(int);   // +0x18
    virtual int QueueRemovals_006125B0(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_006125B0(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_006125B0(int);   // +0x24
    virtual int FindPipeOccupant_006125B0(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_006125B0(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_006125B0(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_006125B0(int, int);   // +0x34
    virtual int MapShadowTexture_006125B0(int, int, int, int);   // +0x38
    virtual int MapPath_006125B0(int);   // +0x3c
    virtual int RegisterConstructionCrew_006125B0(int);   // +0x40
    virtual int UnregisterConstructionCrew_006125B0(int);   // +0x44
    virtual int GetWaterOccupantFilter_006125B0();   // +0x48
    virtual int GetSubwayOccupantFilter_006125B0();   // +0x4c
    virtual int CreateConnectionNode_006125B0(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_006125B0(int, int);   // +0x54
    virtual int GetEnglishNetworkName_006125B0(int);   // +0x58
    virtual int AddToRetrofitList_006125B0(int);   // +0x5c
    virtual int slot24_006125B0(int);   // +0x60
};
struct cIGZMessageTarget2_NetworkManager__VT_006125B0 {        // interface of cSC4NetworkManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4__006125B0(int, int);   // +0x0
    virtual int AddRef_thunk_006125B0();   // +0x4
    virtual int Release_thunk_006125B0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkManager__VT_006125B0 {        // interface of cSC4NetworkManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8__006125B0(int, int);   // +0x0
    virtual int AddRef_thunk_006125B0();   // +0x4
    virtual int Release_thunk_006125B0();   // +0x8
    virtual int Write_cIGZOStream___006125B0(int);   // +0xc
    virtual int Read_cIGZIStream___006125B0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkManager_VT_006125B0 {        // interface of cSC4NetworkManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_int32_type__bool_unique__006125B0(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_cSC4List_006125B0(int);   // +0x18
    virtual int QueueRemovals_bool__006125B0(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_cISC4NetworkTool___cISC4Occupant___bool__replaced__006125B0(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_006125B0(int);   // +0x24
    virtual int FindPipeOccupant_006125B0(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_006125B0(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_006125B0(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_006125B0(int, int);   // +0x34
    virtual int MapShadowTexture_006125B0(int, int, int, int);   // +0x38
    virtual int MapPath_006125B0(int);   // +0x3c
    virtual int RegisterConstructionCrew_crew___006125B0(int);   // +0x40
    virtual int UnregisterConstructionCrew_006125B0(int);   // +0x44
    virtual int GetWaterOccupantFilter_006125B0();   // +0x48
    virtual int GetSubwayOccupantFilter_006125B0();   // +0x4c
    virtual int CreateConnectionNode_occ___out__int32_type__point__p__uint32_edgesA__uint32_edgesB__uint32_pathOverride__uint8__006125B0(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_cISC4Lot___nodes___006125B0(int, int);   // +0x54
    virtual int GetEnglishNetworkName_int32_type__006125B0(int);   // +0x58
    virtual int AddToRetrofitList_cISC4NetworkOccupant___006125B0(int);   // +0x5c
    virtual int slot24_006125B0(int);   // +0x60
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_006125B0; typedef unsigned int undefined4; typedef unsigned long long undefined5_006125B0;
typedef unsigned long long undefined6_006125B0; typedef unsigned long long undefined7_006125B0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_006125B0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_006125B0; typedef unsigned int uint3_006125B0;
typedef int code(...); typedef long double float10_006125B0; typedef unsigned short wchar16_006125B0; typedef int bool32_006125B0;
typedef unsigned int dword_006125B0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_006125B0;
typedef struct _iobuf_006125B0 FILE; typedef int BOOL; typedef struct _tiddata_006125B0 *_ptiddata_006125B0; void int3_006125B0(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_006125B0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_006125B0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_006125B0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_006125B0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_006125B0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_006125B0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_006125B0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_006125B0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_006125B0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_006125B0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_006125B0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_006125B0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_006125B0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_006125B0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_006125B0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_006125B0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_006125B0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_006125B0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_006125B0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_006125B0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_006125B0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_006125B0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_006125B0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_006125B0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_006125B0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_006125B0)((a)+(b))<(ulonglong_006125B0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_006125B0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_006125B0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_006125B0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_006125B0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_006125B0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_006125B0)((a)+(b))<(ulonglong_006125B0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_006125B0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_006125B0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_006125B0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_006125B0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_006125B0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_006125B0)((a)+(b))<(ulonglong_006125B0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_006125B0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_006125B0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_006125B0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_006125B0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_006125B0)((ulonglong_006125B0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_006125B0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_006125B0)((a)+(b))<(ulonglong_006125B0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_0060fb60_006125B0(int *arg1);
void  FUN_0060fb90_006125B0(undefined4 arg1);
undefined4  FUN_0060fc30_006125B0(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall GetLotConfigurationObjectArray_00610020_006125B0(int arg1);
undefined4 * __fastcall FUN_00610070_006125B0(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_006100d0_006125B0(int *arg1);
undefined4 __fastcall FUN_00610120_006125B0(int arg1);
undefined4 * __fastcall FUN_006104d0_006125B0(undefined4 *arg1, int _edx, byte arg2);
undefined4 * __fastcall FUN_00610500_006125B0(undefined4 *arg1, int _edx, byte arg2);
undefined4 *  FUN_00610590_006125B0(...);
undefined4 *  FUN_006105c0_006125B0(...);
undefined *  FUN_006107f0_006125B0(int arg1);
void __fastcall FUN_00610830_006125B0(int *arg1);
undefined4  FUN_0061087a_006125B0(...);
undefined4 __fastcall Init_00610C10_006125B0(int arg1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ uint  FUN_006110b0_006125B0(undefined4 arg1, int *arg2);
void __fastcall FUN_00611240_006125B0(int *arg1, int _edx, int arg2);
void __fastcall UnregisterConstructionCrew_006112A0_006125B0(int arg1, int _edx, int *arg2);
/* WARNING: Removing unreachable block (ram,0x006117f5) */ void  AutoconnectLotNodes_00611530_006125B0(int *arg1);
undefined4 * __fastcall FUN_00611890_006125B0(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_00611970_006125B0(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_00611a20_006125B0(int *arg1);
void __fastcall FUN_00611aa0_006125B0(int *arg1);
void  FUN_00611c00_006125B0(int arg1, int arg2, undefined4 arg3);
int  FUN_00611c60_006125B0(int arg1, int arg2, int arg3);
int  FUN_00611cb0_006125B0(int arg1, int arg2, int arg3);
uint __fastcall FUN_00611d50_006125B0(int arg1, int _edx, uint arg2, byte *arg3, uint arg4);
/* WARNING: Removing unreachable block (ram,0x00611eec) */ undefined4 __fastcall FUN_00611eb0_006125B0(int arg1);
void __fastcall FUN_00612000_006125B0(undefined4 *arg1);
void __fastcall FUN_00612110_006125B0(int *arg1, int _edx, int *arg2);
void __fastcall RegisterConstructionCrew_006122B0_006125B0(int arg1, int _edx, int *arg2);
undefined4  FUN_00612300_006125B0(int *arg1, int *arg2, undefined4 arg3);
void __fastcall AddToRetrofitList_00612480_006125B0(int arg1, int _edx, int *arg2);
uint __fastcall FUN_006124c0_006125B0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00612590_006125B0(undefined4 arg1, int _edx, byte arg2);
void __fastcall FUN_006125b0_006125B0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined1 arg6);
void  FUN_00612690_006125B0(int arg1, int arg2);
uint FUN_00411870_006125B0(...);
uint FUN_00413dd0_006125B0(...);
uint FUN_00413fe0_006125B0(...);
uint FUN_004696c0_006125B0(...);
uint FUN_00479760_006125B0(...);
uint FUN_004b0390_006125B0(...);
uint FUN_004f0940_006125B0(...);
uint FUN_0051ca60_006125B0(...);
uint FUN_005d9730_006125B0(...);
uint FUN_005e55e0_006125B0(...);
uint FUN_005e5620_006125B0(...);
uint FUN_005e95c0_006125B0(...);
uint FUN_005ea080_006125B0(...);
uint FUN_005fd480_006125B0(...);
uint FUN_0060c930_006125B0(...);
uint FUN_0060c960_006125B0(...);
uint FUN_0060ce90_006125B0(...);
uint FUN_0060cee0_006125B0(...);
uint FUN_0060d410_006125B0(...);
uint FUN_0060d8b0_006125B0(...);
uint FUN_0060df50_006125B0(...);
uint FUN_0060e210_006125B0(...);
uint FUN_0060e7a0_006125B0(...);
uint FUN_0060f5f0_006125B0(...);
uint FUN_0060f980_006125B0(...);
uint FUN_0060fa10_006125B0(...);
uint FUN_0060fa90_006125B0(...);
uint FUN_00610880_006125B0(...);
uint FUN_00611b00_006125B0(...);
uint FUN_0061f530_006125B0(...);
uint FUN_0062c5f0_006125B0(...);
uint FUN_00633220_006125B0(...);
uint FUN_00648ec0_006125B0(...);
uint FUN_006503c0_006125B0(...);
uint FUN_00653d60_006125B0(...);
uint FUN_00710910_006125B0(...);
uint FUN_008793ec_006125B0(...);
uint FUN_008eba60_006125B0(...);
uint FUN_0090cf54_006125B0(...);
uint FUN_0090cf63_006125B0(...);
uint FUN_0090f574_006125B0(...);
uint FUN_00a6f020_006125B0(...);
uint FUN_00a7c050_006125B0(...);
extern undefined DAT_00000014_006125B0;
extern undefined DAT_00aa79e4_006125B0;
extern undefined DAT_00aa7a18_006125B0;
extern undefined DAT_00aa7a28_006125B0;
extern undefined DAT_00aa7b34_006125B0;
extern undefined DAT_00aa7b40_006125B0;
extern undefined DAT_00b207e4_006125B0;
extern undefined DAT_00b43ca8_006125B0;
extern undefined DAT_00b43ccc_006125B0;
extern undefined DAT_00b43cec_006125B0;
extern undefined DAT_00b43d0c_006125B0;
extern undefined DAT_00b44858_006125B0;
extern undefined DAT_00b44864_006125B0;
extern undefined DAT_00b45238_006125B0;
extern undefined PTR_DAT_00aa845c_006125B0;
extern undefined PTR_FUN_00a80810_006125B0;
extern undefined PTR_FUN_00aa7998_006125B0;
extern undefined PTR_FUN_00aa7a3c_006125B0;
extern undefined PTR_FUN_00aa7a54_006125B0;
extern undefined PTR_FUN_00aa7a70_006125B0;
extern undefined PTR_FUN_00aa7a88_006125B0;
extern undefined PTR_FUN_00aa7aa4_006125B0;
extern undefined PTR_FUN_00aa7abc_006125B0;
extern undefined PTR_FUN_00aa7ad0_006125B0;
extern undefined _DAT_00b44858_006125B0;
extern undefined _DAT_00b4485c_006125B0;
extern undefined _DAT_00b44860_006125B0;
extern uint iRam6534284a_006125B0;
extern uint iRamc772bf98_006125B0;


struct V0_006125B0 { virtual int s0_006125B0(); virtual int s1(); virtual int s2(); virtual int s3_006125B0(); virtual int s4_006125B0(); virtual int s5_006125B0(); virtual int s6_006125B0(); virtual int s7_006125B0(); virtual int s8_006125B0(); virtual int s9_006125B0(); virtual int s10_006125B0(); virtual int s11_006125B0(); virtual int s12_006125B0(); virtual int s13_006125B0(); virtual int s14_006125B0(); virtual int s15_006125B0(); virtual int s16_006125B0(); virtual int s17_006125B0(); virtual int s18_006125B0(); virtual int s19_006125B0(); virtual int s20_006125B0(); virtual int s21_006125B0(); virtual int s22_006125B0(); virtual int s23_006125B0(); virtual int s24_006125B0(); virtual int s25_006125B0(); virtual int s26_006125B0(); virtual int s27_006125B0(); virtual int s28_006125B0(); virtual int s29_006125B0(); virtual int s30_006125B0(); virtual int s31_006125B0(); virtual int s32_006125B0(); virtual int s33_006125B0(); virtual int s34_006125B0(); virtual int s35_006125B0(); virtual int s36_006125B0(); virtual int s37_006125B0(); virtual int s38_006125B0(); virtual int s39_006125B0(); virtual int s40_006125B0(); virtual int s41_006125B0(); virtual int s42_006125B0(); virtual int s43_006125B0(); virtual int s44_006125B0(); virtual int s45_006125B0(); virtual int s46_006125B0(); virtual int s47_006125B0(); virtual int s48_006125B0(); virtual int s49_006125B0(); virtual int s50_006125B0(); virtual int s51_006125B0(); virtual int s52_006125B0(); virtual int s53_006125B0(); virtual int s54_006125B0(); virtual int s55_006125B0(); virtual int s56_006125B0(); virtual int s57_006125B0(); virtual int s58_006125B0(); virtual int s59_006125B0(); virtual int s60_006125B0(); virtual int s61_006125B0(); virtual int s62_006125B0(); virtual int s63_006125B0(); virtual int s64_006125B0(); virtual int s65_006125B0(); virtual int s66_006125B0(); virtual int s67_006125B0(); virtual int s68_006125B0(); virtual int s69_006125B0(); virtual int s70_006125B0(); virtual int s71_006125B0(); virtual int s72_006125B0(); virtual int s73_006125B0(); virtual int s74_006125B0(); virtual int s75_006125B0(); virtual int s76_006125B0(); virtual int s77_006125B0(); virtual int s78_006125B0(); virtual int s79_006125B0(); virtual int s80_006125B0(); virtual int s81_006125B0(); virtual int s82_006125B0(); virtual int s83_006125B0(); virtual int s84_006125B0(); virtual int s85_006125B0(); virtual int s86_006125B0(); virtual int s87_006125B0(); virtual int s88_006125B0(); virtual int s89_006125B0(); virtual int s90_006125B0(); virtual int s91_006125B0(); virtual int s92_006125B0(); virtual int s93_006125B0(); virtual int s94_006125B0(); virtual int s95_006125B0(); virtual int s96_006125B0(); virtual int s97_006125B0(); virtual int s98_006125B0(); virtual int s99_006125B0(); virtual int s100_006125B0(); virtual int s101_006125B0(); virtual int s102_006125B0(); virtual int s103_006125B0(); virtual int s104_006125B0(); virtual int s105_006125B0(); virtual int s106_006125B0(); virtual int s107_006125B0(); virtual int s108_006125B0(); virtual int s109_006125B0(); virtual int s110_006125B0(); virtual int s111_006125B0(); virtual int s112_006125B0(); virtual int s113_006125B0(); virtual int s114_006125B0(); virtual int s115_006125B0(); virtual int s116_006125B0(); virtual int s117_006125B0(); virtual int s118_006125B0(); virtual int s119_006125B0(); virtual int s120_006125B0(); virtual int s121_006125B0(); virtual int s122_006125B0(); virtual int s123_006125B0(); virtual int s124_006125B0(); virtual int s125_006125B0(); virtual int s126_006125B0(); virtual int s127_006125B0(); };
struct V1_006125B0 { virtual int s0_006125B0(int); virtual int s1(int); virtual int s2(int); virtual int s3_006125B0(int); virtual int s4_006125B0(int); virtual int s5_006125B0(int); virtual int s6_006125B0(int); virtual int s7_006125B0(int); virtual int s8_006125B0(int); virtual int s9_006125B0(int); virtual int s10_006125B0(int); virtual int s11_006125B0(int); virtual int s12_006125B0(int); virtual int s13_006125B0(int); virtual int s14_006125B0(int); virtual int s15_006125B0(int); virtual int s16_006125B0(int); virtual int s17_006125B0(int); virtual int s18_006125B0(int); virtual int s19_006125B0(int); virtual int s20_006125B0(int); virtual int s21_006125B0(int); virtual int s22_006125B0(int); virtual int s23_006125B0(int); virtual int s24_006125B0(int); virtual int s25_006125B0(int); virtual int s26_006125B0(int); virtual int s27_006125B0(int); virtual int s28_006125B0(int); virtual int s29_006125B0(int); virtual int s30_006125B0(int); virtual int s31_006125B0(int); virtual int s32_006125B0(int); virtual int s33_006125B0(int); virtual int s34_006125B0(int); virtual int s35_006125B0(int); virtual int s36_006125B0(int); virtual int s37_006125B0(int); virtual int s38_006125B0(int); virtual int s39_006125B0(int); virtual int s40_006125B0(int); virtual int s41_006125B0(int); virtual int s42_006125B0(int); virtual int s43_006125B0(int); virtual int s44_006125B0(int); virtual int s45_006125B0(int); virtual int s46_006125B0(int); virtual int s47_006125B0(int); virtual int s48_006125B0(int); virtual int s49_006125B0(int); virtual int s50_006125B0(int); virtual int s51_006125B0(int); virtual int s52_006125B0(int); virtual int s53_006125B0(int); virtual int s54_006125B0(int); virtual int s55_006125B0(int); virtual int s56_006125B0(int); virtual int s57_006125B0(int); virtual int s58_006125B0(int); virtual int s59_006125B0(int); virtual int s60_006125B0(int); virtual int s61_006125B0(int); virtual int s62_006125B0(int); virtual int s63_006125B0(int); virtual int s64_006125B0(int); virtual int s65_006125B0(int); virtual int s66_006125B0(int); virtual int s67_006125B0(int); virtual int s68_006125B0(int); virtual int s69_006125B0(int); virtual int s70_006125B0(int); virtual int s71_006125B0(int); virtual int s72_006125B0(int); virtual int s73_006125B0(int); virtual int s74_006125B0(int); virtual int s75_006125B0(int); virtual int s76_006125B0(int); virtual int s77_006125B0(int); virtual int s78_006125B0(int); virtual int s79_006125B0(int); virtual int s80_006125B0(int); virtual int s81_006125B0(int); virtual int s82_006125B0(int); virtual int s83_006125B0(int); virtual int s84_006125B0(int); virtual int s85_006125B0(int); virtual int s86_006125B0(int); virtual int s87_006125B0(int); virtual int s88_006125B0(int); virtual int s89_006125B0(int); virtual int s90_006125B0(int); virtual int s91_006125B0(int); virtual int s92_006125B0(int); virtual int s93_006125B0(int); virtual int s94_006125B0(int); virtual int s95_006125B0(int); virtual int s96_006125B0(int); virtual int s97_006125B0(int); virtual int s98_006125B0(int); virtual int s99_006125B0(int); virtual int s100_006125B0(int); virtual int s101_006125B0(int); virtual int s102_006125B0(int); virtual int s103_006125B0(int); virtual int s104_006125B0(int); virtual int s105_006125B0(int); virtual int s106_006125B0(int); virtual int s107_006125B0(int); virtual int s108_006125B0(int); virtual int s109_006125B0(int); virtual int s110_006125B0(int); virtual int s111_006125B0(int); virtual int s112_006125B0(int); virtual int s113_006125B0(int); virtual int s114_006125B0(int); virtual int s115_006125B0(int); virtual int s116_006125B0(int); virtual int s117_006125B0(int); virtual int s118_006125B0(int); virtual int s119_006125B0(int); virtual int s120_006125B0(int); virtual int s121_006125B0(int); virtual int s122_006125B0(int); virtual int s123_006125B0(int); virtual int s124_006125B0(int); virtual int s125_006125B0(int); virtual int s126_006125B0(int); virtual int s127_006125B0(int); };
struct V2_006125B0 { virtual int s0_006125B0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_006125B0(int,int); virtual int s4_006125B0(int,int); virtual int s5_006125B0(int,int); virtual int s6_006125B0(int,int); virtual int s7_006125B0(int,int); virtual int s8_006125B0(int,int); virtual int s9_006125B0(int,int); virtual int s10_006125B0(int,int); virtual int s11_006125B0(int,int); virtual int s12_006125B0(int,int); virtual int s13_006125B0(int,int); virtual int s14_006125B0(int,int); virtual int s15_006125B0(int,int); virtual int s16_006125B0(int,int); virtual int s17_006125B0(int,int); virtual int s18_006125B0(int,int); virtual int s19_006125B0(int,int); virtual int s20_006125B0(int,int); virtual int s21_006125B0(int,int); virtual int s22_006125B0(int,int); virtual int s23_006125B0(int,int); virtual int s24_006125B0(int,int); virtual int s25_006125B0(int,int); virtual int s26_006125B0(int,int); virtual int s27_006125B0(int,int); virtual int s28_006125B0(int,int); virtual int s29_006125B0(int,int); virtual int s30_006125B0(int,int); virtual int s31_006125B0(int,int); virtual int s32_006125B0(int,int); virtual int s33_006125B0(int,int); virtual int s34_006125B0(int,int); virtual int s35_006125B0(int,int); virtual int s36_006125B0(int,int); virtual int s37_006125B0(int,int); virtual int s38_006125B0(int,int); virtual int s39_006125B0(int,int); virtual int s40_006125B0(int,int); virtual int s41_006125B0(int,int); virtual int s42_006125B0(int,int); virtual int s43_006125B0(int,int); virtual int s44_006125B0(int,int); virtual int s45_006125B0(int,int); virtual int s46_006125B0(int,int); virtual int s47_006125B0(int,int); virtual int s48_006125B0(int,int); virtual int s49_006125B0(int,int); virtual int s50_006125B0(int,int); virtual int s51_006125B0(int,int); virtual int s52_006125B0(int,int); virtual int s53_006125B0(int,int); virtual int s54_006125B0(int,int); virtual int s55_006125B0(int,int); virtual int s56_006125B0(int,int); virtual int s57_006125B0(int,int); virtual int s58_006125B0(int,int); virtual int s59_006125B0(int,int); virtual int s60_006125B0(int,int); virtual int s61_006125B0(int,int); virtual int s62_006125B0(int,int); virtual int s63_006125B0(int,int); virtual int s64_006125B0(int,int); virtual int s65_006125B0(int,int); virtual int s66_006125B0(int,int); virtual int s67_006125B0(int,int); virtual int s68_006125B0(int,int); virtual int s69_006125B0(int,int); virtual int s70_006125B0(int,int); virtual int s71_006125B0(int,int); virtual int s72_006125B0(int,int); virtual int s73_006125B0(int,int); virtual int s74_006125B0(int,int); virtual int s75_006125B0(int,int); virtual int s76_006125B0(int,int); virtual int s77_006125B0(int,int); virtual int s78_006125B0(int,int); virtual int s79_006125B0(int,int); virtual int s80_006125B0(int,int); virtual int s81_006125B0(int,int); virtual int s82_006125B0(int,int); virtual int s83_006125B0(int,int); virtual int s84_006125B0(int,int); virtual int s85_006125B0(int,int); virtual int s86_006125B0(int,int); virtual int s87_006125B0(int,int); virtual int s88_006125B0(int,int); virtual int s89_006125B0(int,int); virtual int s90_006125B0(int,int); virtual int s91_006125B0(int,int); virtual int s92_006125B0(int,int); virtual int s93_006125B0(int,int); virtual int s94_006125B0(int,int); virtual int s95_006125B0(int,int); virtual int s96_006125B0(int,int); virtual int s97_006125B0(int,int); virtual int s98_006125B0(int,int); virtual int s99_006125B0(int,int); virtual int s100_006125B0(int,int); virtual int s101_006125B0(int,int); virtual int s102_006125B0(int,int); virtual int s103_006125B0(int,int); virtual int s104_006125B0(int,int); virtual int s105_006125B0(int,int); virtual int s106_006125B0(int,int); virtual int s107_006125B0(int,int); virtual int s108_006125B0(int,int); virtual int s109_006125B0(int,int); virtual int s110_006125B0(int,int); virtual int s111_006125B0(int,int); virtual int s112_006125B0(int,int); virtual int s113_006125B0(int,int); virtual int s114_006125B0(int,int); virtual int s115_006125B0(int,int); virtual int s116_006125B0(int,int); virtual int s117_006125B0(int,int); virtual int s118_006125B0(int,int); virtual int s119_006125B0(int,int); virtual int s120_006125B0(int,int); virtual int s121_006125B0(int,int); virtual int s122_006125B0(int,int); virtual int s123_006125B0(int,int); virtual int s124_006125B0(int,int); virtual int s125_006125B0(int,int); virtual int s126_006125B0(int,int); virtual int s127_006125B0(int,int); };
struct V3_006125B0 { virtual int s0_006125B0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_006125B0(int,int,int); virtual int s4_006125B0(int,int,int); virtual int s5_006125B0(int,int,int); virtual int s6_006125B0(int,int,int); virtual int s7_006125B0(int,int,int); virtual int s8_006125B0(int,int,int); virtual int s9_006125B0(int,int,int); virtual int s10_006125B0(int,int,int); virtual int s11_006125B0(int,int,int); virtual int s12_006125B0(int,int,int); virtual int s13_006125B0(int,int,int); virtual int s14_006125B0(int,int,int); virtual int s15_006125B0(int,int,int); virtual int s16_006125B0(int,int,int); virtual int s17_006125B0(int,int,int); virtual int s18_006125B0(int,int,int); virtual int s19_006125B0(int,int,int); virtual int s20_006125B0(int,int,int); virtual int s21_006125B0(int,int,int); virtual int s22_006125B0(int,int,int); virtual int s23_006125B0(int,int,int); virtual int s24_006125B0(int,int,int); virtual int s25_006125B0(int,int,int); virtual int s26_006125B0(int,int,int); virtual int s27_006125B0(int,int,int); virtual int s28_006125B0(int,int,int); virtual int s29_006125B0(int,int,int); virtual int s30_006125B0(int,int,int); virtual int s31_006125B0(int,int,int); virtual int s32_006125B0(int,int,int); virtual int s33_006125B0(int,int,int); virtual int s34_006125B0(int,int,int); virtual int s35_006125B0(int,int,int); virtual int s36_006125B0(int,int,int); virtual int s37_006125B0(int,int,int); virtual int s38_006125B0(int,int,int); virtual int s39_006125B0(int,int,int); virtual int s40_006125B0(int,int,int); virtual int s41_006125B0(int,int,int); virtual int s42_006125B0(int,int,int); virtual int s43_006125B0(int,int,int); virtual int s44_006125B0(int,int,int); virtual int s45_006125B0(int,int,int); virtual int s46_006125B0(int,int,int); virtual int s47_006125B0(int,int,int); virtual int s48_006125B0(int,int,int); virtual int s49_006125B0(int,int,int); virtual int s50_006125B0(int,int,int); virtual int s51_006125B0(int,int,int); virtual int s52_006125B0(int,int,int); virtual int s53_006125B0(int,int,int); virtual int s54_006125B0(int,int,int); virtual int s55_006125B0(int,int,int); virtual int s56_006125B0(int,int,int); virtual int s57_006125B0(int,int,int); virtual int s58_006125B0(int,int,int); virtual int s59_006125B0(int,int,int); virtual int s60_006125B0(int,int,int); virtual int s61_006125B0(int,int,int); virtual int s62_006125B0(int,int,int); virtual int s63_006125B0(int,int,int); virtual int s64_006125B0(int,int,int); virtual int s65_006125B0(int,int,int); virtual int s66_006125B0(int,int,int); virtual int s67_006125B0(int,int,int); virtual int s68_006125B0(int,int,int); virtual int s69_006125B0(int,int,int); virtual int s70_006125B0(int,int,int); virtual int s71_006125B0(int,int,int); virtual int s72_006125B0(int,int,int); virtual int s73_006125B0(int,int,int); virtual int s74_006125B0(int,int,int); virtual int s75_006125B0(int,int,int); virtual int s76_006125B0(int,int,int); virtual int s77_006125B0(int,int,int); virtual int s78_006125B0(int,int,int); virtual int s79_006125B0(int,int,int); virtual int s80_006125B0(int,int,int); virtual int s81_006125B0(int,int,int); virtual int s82_006125B0(int,int,int); virtual int s83_006125B0(int,int,int); virtual int s84_006125B0(int,int,int); virtual int s85_006125B0(int,int,int); virtual int s86_006125B0(int,int,int); virtual int s87_006125B0(int,int,int); virtual int s88_006125B0(int,int,int); virtual int s89_006125B0(int,int,int); virtual int s90_006125B0(int,int,int); virtual int s91_006125B0(int,int,int); virtual int s92_006125B0(int,int,int); virtual int s93_006125B0(int,int,int); virtual int s94_006125B0(int,int,int); virtual int s95_006125B0(int,int,int); virtual int s96_006125B0(int,int,int); virtual int s97_006125B0(int,int,int); virtual int s98_006125B0(int,int,int); virtual int s99_006125B0(int,int,int); virtual int s100_006125B0(int,int,int); virtual int s101_006125B0(int,int,int); virtual int s102_006125B0(int,int,int); virtual int s103_006125B0(int,int,int); virtual int s104_006125B0(int,int,int); virtual int s105_006125B0(int,int,int); virtual int s106_006125B0(int,int,int); virtual int s107_006125B0(int,int,int); virtual int s108_006125B0(int,int,int); virtual int s109_006125B0(int,int,int); virtual int s110_006125B0(int,int,int); virtual int s111_006125B0(int,int,int); virtual int s112_006125B0(int,int,int); virtual int s113_006125B0(int,int,int); virtual int s114_006125B0(int,int,int); virtual int s115_006125B0(int,int,int); virtual int s116_006125B0(int,int,int); virtual int s117_006125B0(int,int,int); virtual int s118_006125B0(int,int,int); virtual int s119_006125B0(int,int,int); virtual int s120_006125B0(int,int,int); virtual int s121_006125B0(int,int,int); virtual int s122_006125B0(int,int,int); virtual int s123_006125B0(int,int,int); virtual int s124_006125B0(int,int,int); virtual int s125_006125B0(int,int,int); virtual int s126_006125B0(int,int,int); virtual int s127_006125B0(int,int,int); };
struct V4_006125B0 { virtual int s0_006125B0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_006125B0(int,int,int,int); virtual int s4_006125B0(int,int,int,int); virtual int s5_006125B0(int,int,int,int); virtual int s6_006125B0(int,int,int,int); virtual int s7_006125B0(int,int,int,int); virtual int s8_006125B0(int,int,int,int); virtual int s9_006125B0(int,int,int,int); virtual int s10_006125B0(int,int,int,int); virtual int s11_006125B0(int,int,int,int); virtual int s12_006125B0(int,int,int,int); virtual int s13_006125B0(int,int,int,int); virtual int s14_006125B0(int,int,int,int); virtual int s15_006125B0(int,int,int,int); virtual int s16_006125B0(int,int,int,int); virtual int s17_006125B0(int,int,int,int); virtual int s18_006125B0(int,int,int,int); virtual int s19_006125B0(int,int,int,int); virtual int s20_006125B0(int,int,int,int); virtual int s21_006125B0(int,int,int,int); virtual int s22_006125B0(int,int,int,int); virtual int s23_006125B0(int,int,int,int); virtual int s24_006125B0(int,int,int,int); virtual int s25_006125B0(int,int,int,int); virtual int s26_006125B0(int,int,int,int); virtual int s27_006125B0(int,int,int,int); virtual int s28_006125B0(int,int,int,int); virtual int s29_006125B0(int,int,int,int); virtual int s30_006125B0(int,int,int,int); virtual int s31_006125B0(int,int,int,int); virtual int s32_006125B0(int,int,int,int); virtual int s33_006125B0(int,int,int,int); virtual int s34_006125B0(int,int,int,int); virtual int s35_006125B0(int,int,int,int); virtual int s36_006125B0(int,int,int,int); virtual int s37_006125B0(int,int,int,int); virtual int s38_006125B0(int,int,int,int); virtual int s39_006125B0(int,int,int,int); virtual int s40_006125B0(int,int,int,int); virtual int s41_006125B0(int,int,int,int); virtual int s42_006125B0(int,int,int,int); virtual int s43_006125B0(int,int,int,int); virtual int s44_006125B0(int,int,int,int); virtual int s45_006125B0(int,int,int,int); virtual int s46_006125B0(int,int,int,int); virtual int s47_006125B0(int,int,int,int); virtual int s48_006125B0(int,int,int,int); virtual int s49_006125B0(int,int,int,int); virtual int s50_006125B0(int,int,int,int); virtual int s51_006125B0(int,int,int,int); virtual int s52_006125B0(int,int,int,int); virtual int s53_006125B0(int,int,int,int); virtual int s54_006125B0(int,int,int,int); virtual int s55_006125B0(int,int,int,int); virtual int s56_006125B0(int,int,int,int); virtual int s57_006125B0(int,int,int,int); virtual int s58_006125B0(int,int,int,int); virtual int s59_006125B0(int,int,int,int); virtual int s60_006125B0(int,int,int,int); virtual int s61_006125B0(int,int,int,int); virtual int s62_006125B0(int,int,int,int); virtual int s63_006125B0(int,int,int,int); virtual int s64_006125B0(int,int,int,int); virtual int s65_006125B0(int,int,int,int); virtual int s66_006125B0(int,int,int,int); virtual int s67_006125B0(int,int,int,int); virtual int s68_006125B0(int,int,int,int); virtual int s69_006125B0(int,int,int,int); virtual int s70_006125B0(int,int,int,int); virtual int s71_006125B0(int,int,int,int); virtual int s72_006125B0(int,int,int,int); virtual int s73_006125B0(int,int,int,int); virtual int s74_006125B0(int,int,int,int); virtual int s75_006125B0(int,int,int,int); virtual int s76_006125B0(int,int,int,int); virtual int s77_006125B0(int,int,int,int); virtual int s78_006125B0(int,int,int,int); virtual int s79_006125B0(int,int,int,int); virtual int s80_006125B0(int,int,int,int); virtual int s81_006125B0(int,int,int,int); virtual int s82_006125B0(int,int,int,int); virtual int s83_006125B0(int,int,int,int); virtual int s84_006125B0(int,int,int,int); virtual int s85_006125B0(int,int,int,int); virtual int s86_006125B0(int,int,int,int); virtual int s87_006125B0(int,int,int,int); virtual int s88_006125B0(int,int,int,int); virtual int s89_006125B0(int,int,int,int); virtual int s90_006125B0(int,int,int,int); virtual int s91_006125B0(int,int,int,int); virtual int s92_006125B0(int,int,int,int); virtual int s93_006125B0(int,int,int,int); virtual int s94_006125B0(int,int,int,int); virtual int s95_006125B0(int,int,int,int); virtual int s96_006125B0(int,int,int,int); virtual int s97_006125B0(int,int,int,int); virtual int s98_006125B0(int,int,int,int); virtual int s99_006125B0(int,int,int,int); virtual int s100_006125B0(int,int,int,int); virtual int s101_006125B0(int,int,int,int); virtual int s102_006125B0(int,int,int,int); virtual int s103_006125B0(int,int,int,int); virtual int s104_006125B0(int,int,int,int); virtual int s105_006125B0(int,int,int,int); virtual int s106_006125B0(int,int,int,int); virtual int s107_006125B0(int,int,int,int); virtual int s108_006125B0(int,int,int,int); virtual int s109_006125B0(int,int,int,int); virtual int s110_006125B0(int,int,int,int); virtual int s111_006125B0(int,int,int,int); virtual int s112_006125B0(int,int,int,int); virtual int s113_006125B0(int,int,int,int); virtual int s114_006125B0(int,int,int,int); virtual int s115_006125B0(int,int,int,int); virtual int s116_006125B0(int,int,int,int); virtual int s117_006125B0(int,int,int,int); virtual int s118_006125B0(int,int,int,int); virtual int s119_006125B0(int,int,int,int); virtual int s120_006125B0(int,int,int,int); virtual int s121_006125B0(int,int,int,int); virtual int s122_006125B0(int,int,int,int); virtual int s123_006125B0(int,int,int,int); virtual int s124_006125B0(int,int,int,int); virtual int s125_006125B0(int,int,int,int); virtual int s126_006125B0(int,int,int,int); virtual int s127_006125B0(int,int,int,int); };
struct V5_006125B0 { virtual int s0_006125B0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_006125B0(int,int,int,int,int); virtual int s4_006125B0(int,int,int,int,int); virtual int s5_006125B0(int,int,int,int,int); virtual int s6_006125B0(int,int,int,int,int); virtual int s7_006125B0(int,int,int,int,int); virtual int s8_006125B0(int,int,int,int,int); virtual int s9_006125B0(int,int,int,int,int); virtual int s10_006125B0(int,int,int,int,int); virtual int s11_006125B0(int,int,int,int,int); virtual int s12_006125B0(int,int,int,int,int); virtual int s13_006125B0(int,int,int,int,int); virtual int s14_006125B0(int,int,int,int,int); virtual int s15_006125B0(int,int,int,int,int); virtual int s16_006125B0(int,int,int,int,int); virtual int s17_006125B0(int,int,int,int,int); virtual int s18_006125B0(int,int,int,int,int); virtual int s19_006125B0(int,int,int,int,int); virtual int s20_006125B0(int,int,int,int,int); virtual int s21_006125B0(int,int,int,int,int); virtual int s22_006125B0(int,int,int,int,int); virtual int s23_006125B0(int,int,int,int,int); virtual int s24_006125B0(int,int,int,int,int); virtual int s25_006125B0(int,int,int,int,int); virtual int s26_006125B0(int,int,int,int,int); virtual int s27_006125B0(int,int,int,int,int); virtual int s28_006125B0(int,int,int,int,int); virtual int s29_006125B0(int,int,int,int,int); virtual int s30_006125B0(int,int,int,int,int); virtual int s31_006125B0(int,int,int,int,int); virtual int s32_006125B0(int,int,int,int,int); virtual int s33_006125B0(int,int,int,int,int); virtual int s34_006125B0(int,int,int,int,int); virtual int s35_006125B0(int,int,int,int,int); virtual int s36_006125B0(int,int,int,int,int); virtual int s37_006125B0(int,int,int,int,int); virtual int s38_006125B0(int,int,int,int,int); virtual int s39_006125B0(int,int,int,int,int); virtual int s40_006125B0(int,int,int,int,int); virtual int s41_006125B0(int,int,int,int,int); virtual int s42_006125B0(int,int,int,int,int); virtual int s43_006125B0(int,int,int,int,int); virtual int s44_006125B0(int,int,int,int,int); virtual int s45_006125B0(int,int,int,int,int); virtual int s46_006125B0(int,int,int,int,int); virtual int s47_006125B0(int,int,int,int,int); virtual int s48_006125B0(int,int,int,int,int); virtual int s49_006125B0(int,int,int,int,int); virtual int s50_006125B0(int,int,int,int,int); virtual int s51_006125B0(int,int,int,int,int); virtual int s52_006125B0(int,int,int,int,int); virtual int s53_006125B0(int,int,int,int,int); virtual int s54_006125B0(int,int,int,int,int); virtual int s55_006125B0(int,int,int,int,int); virtual int s56_006125B0(int,int,int,int,int); virtual int s57_006125B0(int,int,int,int,int); virtual int s58_006125B0(int,int,int,int,int); virtual int s59_006125B0(int,int,int,int,int); virtual int s60_006125B0(int,int,int,int,int); virtual int s61_006125B0(int,int,int,int,int); virtual int s62_006125B0(int,int,int,int,int); virtual int s63_006125B0(int,int,int,int,int); virtual int s64_006125B0(int,int,int,int,int); virtual int s65_006125B0(int,int,int,int,int); virtual int s66_006125B0(int,int,int,int,int); virtual int s67_006125B0(int,int,int,int,int); virtual int s68_006125B0(int,int,int,int,int); virtual int s69_006125B0(int,int,int,int,int); virtual int s70_006125B0(int,int,int,int,int); virtual int s71_006125B0(int,int,int,int,int); virtual int s72_006125B0(int,int,int,int,int); virtual int s73_006125B0(int,int,int,int,int); virtual int s74_006125B0(int,int,int,int,int); virtual int s75_006125B0(int,int,int,int,int); virtual int s76_006125B0(int,int,int,int,int); virtual int s77_006125B0(int,int,int,int,int); virtual int s78_006125B0(int,int,int,int,int); virtual int s79_006125B0(int,int,int,int,int); virtual int s80_006125B0(int,int,int,int,int); virtual int s81_006125B0(int,int,int,int,int); virtual int s82_006125B0(int,int,int,int,int); virtual int s83_006125B0(int,int,int,int,int); virtual int s84_006125B0(int,int,int,int,int); virtual int s85_006125B0(int,int,int,int,int); virtual int s86_006125B0(int,int,int,int,int); virtual int s87_006125B0(int,int,int,int,int); virtual int s88_006125B0(int,int,int,int,int); virtual int s89_006125B0(int,int,int,int,int); virtual int s90_006125B0(int,int,int,int,int); virtual int s91_006125B0(int,int,int,int,int); virtual int s92_006125B0(int,int,int,int,int); virtual int s93_006125B0(int,int,int,int,int); virtual int s94_006125B0(int,int,int,int,int); virtual int s95_006125B0(int,int,int,int,int); virtual int s96_006125B0(int,int,int,int,int); virtual int s97_006125B0(int,int,int,int,int); virtual int s98_006125B0(int,int,int,int,int); virtual int s99_006125B0(int,int,int,int,int); virtual int s100_006125B0(int,int,int,int,int); virtual int s101_006125B0(int,int,int,int,int); virtual int s102_006125B0(int,int,int,int,int); virtual int s103_006125B0(int,int,int,int,int); virtual int s104_006125B0(int,int,int,int,int); virtual int s105_006125B0(int,int,int,int,int); virtual int s106_006125B0(int,int,int,int,int); virtual int s107_006125B0(int,int,int,int,int); virtual int s108_006125B0(int,int,int,int,int); virtual int s109_006125B0(int,int,int,int,int); virtual int s110_006125B0(int,int,int,int,int); virtual int s111_006125B0(int,int,int,int,int); virtual int s112_006125B0(int,int,int,int,int); virtual int s113_006125B0(int,int,int,int,int); virtual int s114_006125B0(int,int,int,int,int); virtual int s115_006125B0(int,int,int,int,int); virtual int s116_006125B0(int,int,int,int,int); virtual int s117_006125B0(int,int,int,int,int); virtual int s118_006125B0(int,int,int,int,int); virtual int s119_006125B0(int,int,int,int,int); virtual int s120_006125B0(int,int,int,int,int); virtual int s121_006125B0(int,int,int,int,int); virtual int s122_006125B0(int,int,int,int,int); virtual int s123_006125B0(int,int,int,int,int); virtual int s124_006125B0(int,int,int,int,int); virtual int s125_006125B0(int,int,int,int,int); virtual int s126_006125B0(int,int,int,int,int); virtual int s127_006125B0(int,int,int,int,int); };
#define VC0(o,n) ((V0_006125B0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_006125B0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_006125B0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_006125B0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_006125B0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_006125B0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct Ed6125B0_006125B0 { unsigned char e; Ed6125B0_006125B0(unsigned char x) : e(x) {} };
struct Dt6125B0_006125B0 { int a; unsigned b, c; Ed6125B0_006125B0 e; Dt6125B0_006125B0(int a_, unsigned b_, unsigned c_, Ed6125B0_006125B0 e_) : a(a_), b(b_), c(c_), e(e_) {} };
struct Val6125B0_006125B0 { unsigned first; Dt6125B0_006125B0 second; Val6125B0_006125B0(const unsigned &k, const Dt6125B0_006125B0 &d) : first(k), second(d) {} };
struct It6125B0_006125B0 { void *n; void *ht; };
struct Pr6125B0_006125B0 { It6125B0_006125B0 first; bool second; };
struct HM6125B0_006125B0 {
    char pad_0xad[0x10]; unsigned num;
    void resize_004f0940_006125B0(unsigned n);
    Pr6125B0_006125B0 insert_unique_noresize_00611890_006125B0(const Val6125B0_006125B0 &v);
    Pr6125B0_006125B0 insert(const Val6125B0_006125B0 &v) { resize_004f0940_006125B0(num + 1); return insert_unique_noresize_00611890_006125B0(v); }
};
struct Mgr613_006125B0 {
    char pad_0xad[0x30]; HM6125B0_006125B0 map;
    void AddShadowMappingByEdges(int a, unsigned key, unsigned b, unsigned c, unsigned char e);
};
#pragma code_seg(".text$006125B0")
void Mgr613_006125B0::AddShadowMappingByEdges(int a, unsigned key, unsigned b, unsigned c, unsigned char e)
{
    map.insert(Val6125B0_006125B0(key, Dt6125B0_006125B0(a, b, c, Ed6125B0_006125B0(e))));
}
#pragma code_seg()




