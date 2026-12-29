// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Automaton_00a959b8_VT_00508C50 {        // vtable 00a959b8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00508C50(int, int);   // +0x0
    virtual int slot1_00508C50();   // +0x4
    virtual int slot2_00508C50();   // +0x8
    virtual int HasProperty_00508C50(int);   // +0xc
    virtual int GetPropertyList_00508C50(int);   // +0x10
    virtual int GetProperty_00508C50(int, int, int);   // +0x14
    virtual int GetProperty_6_00508C50(int, int, int);   // +0x18
    virtual int GetProperty_7_00508C50(int, int);   // +0x1c
    virtual int GetProperty_8_00508C50(int, int);   // +0x20
    virtual int GetProperty_9_00508C50(int);   // +0x24
    virtual int AddProperty_00508C50(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00508C50(int, int, int);   // +0x2c
    virtual int AddProperty_12_00508C50(int, int, int);   // +0x30
    virtual int AddProperty_13_00508C50(int, int, int);   // +0x34
    virtual int AddProperty_14_00508C50(int, int, int);   // +0x38
    virtual int AddProperty_15_00508C50(int, int);   // +0x3c
    virtual int CopyAddProperty_00508C50(int, int);   // +0x40
    virtual int RemoveProperty_00508C50(int, int);   // +0x44
    virtual int RemoveAllProperties_00508C50(int);   // +0x48
    virtual int EnumProperties_00508C50(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00508C50(int, int);   // +0x50
    virtual int CompactProperties_00508C50();   // +0x54
    virtual int slot22_00508C50(int);   // +0x58
    virtual int slot23_00508C50(int);   // +0x5c
    virtual int slot24_00508C50(int);   // +0x60
};
struct cSC4Automaton_00a95a1c_VT_00508C50 {        // vtable 00a95a1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00508C50(int, int);   // +0x0
    virtual int slot1_00508C50();   // +0x4
    virtual int slot2_00508C50();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5_00508C50();   // +0x14
};
struct cSC4Automaton_00a95a38_VT_00508C50 {        // vtable 00a95a38, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00508C50(int, int);   // +0x0
    virtual int slot1_00508C50();   // +0x4
    virtual int slot2_00508C50();   // +0x8
    virtual int slot3_00508C50();   // +0xc
    virtual int slot4_00508C50();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00508C50();   // +0x18
    virtual int GetTractCountZ_00508C50();   // +0x1c
    virtual int slot8_00508C50(int);   // +0x20
    virtual int slot9_00508C50(int);   // +0x24
    virtual int GetBoundingBox_00508C50(int, int);   // +0x28
    virtual int GetBoundingCityCells_00508C50(int);   // +0x2c
    virtual int SetRemovalFlags_00508C50(int);   // +0x30
    virtual int UnsetRemovalFlags_00508C50(int);   // +0x34
    virtual int CanRemove_00508C50(int);   // +0x38
    virtual int slot15_00508C50(int, int);   // +0x3c
    virtual int GetHighlight_00508C50();   // +0x40
    virtual int SetHighlight_00508C50(int, int);   // +0x44
    virtual int SetVisibility_00508C50(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00508C50();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00508C50();   // +0x50
    virtual int SetPlaceableObject_00508C50(int);   // +0x54
    virtual int IsOccupantGroup_00508C50(int);   // +0x58
    virtual int AddOccupantGroup_00508C50(int);   // +0x5c
    virtual int GetOccupantGroups_00508C50(int);   // +0x60
    virtual int GetOccupantManagerBBox_00508C50(int);   // +0x64
    virtual int SetOccupantManagerBBox_00508C50(int);   // +0x68
    virtual int CanHandleOccupant_00508C50(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00508C50(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00508C50(int);   // +0x78
    virtual int ClearFlag_00508C50(int);   // +0x7c
    virtual int IsFlagSet_00508C50(int);   // +0x80
    virtual int GetFlags_00508C50();   // +0x84
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00508C50; typedef unsigned int undefined4; typedef unsigned long long undefined5_00508C50;
typedef unsigned long long undefined6_00508C50; typedef unsigned long long undefined7_00508C50; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00508C50; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00508C50; typedef unsigned int uint3_00508C50;
typedef int code(...); typedef long double float10_00508C50; typedef unsigned short wchar16_00508C50; typedef int bool32_00508C50;
typedef unsigned int dword_00508C50; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00508C50;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00508C50)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00508C50)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00508C50)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00508C50)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00508C50)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00508C50)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00508C50)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00508C50)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00508C50)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00508C50)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00508C50)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00508C50)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00508C50)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00508C50)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00508C50)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00508C50)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00508C50)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00508C50)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00508C50)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00508C50)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00508C50)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00508C50)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00508C50)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00508C50)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00508C50)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00508C50)((a)+(b))<(ulonglong_00508C50)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00508C50)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00508C50)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00508C50)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00508C50)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00508C50)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00508C50)((a)+(b))<(ulonglong_00508C50)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00508C50)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00508C50)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00508C50)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00508C50)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00508C50)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00508C50)((a)+(b))<(ulonglong_00508C50)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00508C50)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00508C50)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00508C50)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00508C50)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00508C50)((ulonglong_00508C50)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00508C50)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00508C50)((a)+(b))<(ulonglong_00508C50)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall FUN_00505b50_00508C50(int *arg1);
void __fastcall FUN_00505bf0_00508C50(undefined4 *arg1);
void __fastcall FUN_00505c40_00508C50(undefined4 *arg1);
void __fastcall FUN_00505c70_00508C50(undefined4 *arg1);
void __fastcall FUN_00505ca0_00508C50(undefined4 *arg1);
undefined4 __fastcall FUN_00505d40_00508C50(int arg1);
void __fastcall FUN_00506330_00508C50(undefined4 *arg1);
void __fastcall FUN_00506370_00508C50(undefined4 *arg1);
void __fastcall FUN_00506420_00508C50(undefined4 *arg1);
undefined4 __fastcall FUN_00506600_00508C50(int *arg1);
undefined4 __fastcall Init_005066B0_00508C50(int *arg1);
void  FUN_00506850_00508C50(...);
void  FUN_00506910_00508C50(...);
undefined4 __fastcall FUN_00506970_00508C50(int arg1, int _edx, int *arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00506d50_00508C50(int *arg1, int _edx, int *arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00506dc0_00508C50(int *arg1, int _edx, float *arg2, float arg3, float arg4, float *arg5, uint arg6);
undefined4  FUN_00506f50_00508C50(undefined4 *arg1, int *arg2);
int  FUN_00507b80_00508C50(undefined4 arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1  FUN_00507bf0_00508C50(...);
undefined4 __fastcall FUN_00507e60_00508C50(int arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_00507f70_00508C50(int *arg1, int _edx, byte arg2);
void __fastcall FUN_00508610_00508C50(int *arg1, int _edx, char arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00508740_00508C50(int *arg1, int _edx, undefined4 arg2, float arg3);
undefined4 __fastcall FUN_00508c50_00508C50(int *arg1);
void __fastcall FUN_00508d00_00508C50(int arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00508e10_00508C50(int *arg1);
void __fastcall FUN_00509130_00508C50(int *arg1);
void __fastcall FUN_00509290_00508C50(int *arg1);
void __fastcall FUN_005094a0_00508C50(int arg1, int _edx, int *arg2);
void __fastcall FUN_00509a20_00508C50(undefined4 *arg1);
undefined4  FUN_00509a50_00508C50(undefined4 arg1, undefined4 arg2, undefined4 arg3, int *arg4);
undefined4  FUN_00509ab0_00508C50(undefined4 arg1, undefined4 arg2, undefined4 arg3, int *arg4);
undefined4  FUN_00509b10_00508C50(undefined4 arg1, undefined4 arg2, undefined4 arg3, int *arg4);
undefined4  FUN_00509bd0_00508C50(undefined4 arg1, undefined4 arg2, undefined4 arg3, int *arg4);
uint FUN_00437ad0_00508C50(...);
uint FUN_004f20a0_00508C50(...);
uint FUN_004fa960_00508C50(...);
uint FUN_0051d120_00508C50(...);
uint FUN_0053c940_00508C50(...);
uint FUN_00564450_00508C50(...);
uint FUN_00565160_00508C50(...);
uint FUN_00565480_00508C50(...);
uint FUN_00565fa0_00508C50(...);
uint FUN_005d6f90_00508C50(...);
uint FUN_005e55e0_00508C50(...);
uint FUN_00602600_00508C50(...);
uint FUN_00803e10_00508C50(...);
uint FUN_0080b830_00508C50(...);
uint FUN_009133da_00508C50(...);
uint FUN_009134d6_00508C50(...);
uint FUN_00913a29_00508C50(...);
extern undefined DAT_00a95518_00508C50;
extern undefined DAT_00a95540_00508C50;
extern undefined DAT_00a95554_00508C50;
extern undefined DAT_00a95558_00508C50;
extern undefined DAT_00a9555c_00508C50;
extern undefined DAT_00b0996c_00508C50;
extern undefined DAT_00b21b88_00508C50;
extern undefined DAT_00b21b98_00508C50;
extern undefined DAT_00b21b9c_00508C50;
extern undefined DAT_00b21ba0_00508C50;
extern undefined DAT_00b21ba4_00508C50;
extern undefined DAT_00b21bc8_00508C50;
extern undefined DAT_00b21c84_00508C50;
extern undefined DAT_00b21d18_00508C50;
extern undefined DAT_00b21d1c_00508C50;
extern undefined DAT_00b21d20_00508C50;
extern undefined DAT_00b21d24_00508C50;
extern undefined DAT_00b21d3c_00508C50;
extern undefined DAT_00b21d74_00508C50;
extern undefined DAT_00b43c94_00508C50;
extern undefined DAT_00b43cac_00508C50;
extern undefined DAT_00b43ccc_00508C50;
extern undefined DAT_00b43cec_00508C50;
extern undefined DAT_00b43cf4_00508C50;
extern undefined DAT_00b43d0c_00508C50;
extern undefined DAT_00b43d44_00508C50;
extern undefined DAT_00b43d5c_00508C50;
extern undefined DAT_00b43dc4_00508C50;
extern undefined DAT_00b43dd0_00508C50;
extern undefined DAT_00b43dd8_00508C50;
extern undefined DAT_00b43ddc_00508C50;
extern undefined PTR_FUN_00a954c4_00508C50;
extern undefined PTR_FUN_00a954d0_00508C50;
extern undefined PTR_FUN_00a954dc_00508C50;
extern undefined PTR_FUN_00a954e8_00508C50;
extern undefined PTR_FUN_00a954f4_00508C50;
extern undefined PTR_FUN_00a95500_00508C50;
extern undefined PTR_FUN_00a9550c_00508C50;
extern undefined PTR_FUN_00a95590_00508C50;
extern undefined _DAT_00b09964_00508C50;
extern undefined _DAT_00b0996c_00508C50;
extern undefined _DAT_00b09978_00508C50;


struct V0_00508C50 { virtual int s0_00508C50(); virtual int s1(); virtual int s2(); virtual int s3_00508C50(); virtual int s4_00508C50(); virtual int s5_00508C50(); virtual int s6_00508C50(); virtual int s7_00508C50(); virtual int s8_00508C50(); virtual int s9_00508C50(); virtual int s10_00508C50(); virtual int s11_00508C50(); virtual int s12_00508C50(); virtual int s13_00508C50(); virtual int s14_00508C50(); virtual int s15_00508C50(); virtual int s16_00508C50(); virtual int s17_00508C50(); virtual int s18_00508C50(); virtual int s19_00508C50(); virtual int s20_00508C50(); virtual int s21_00508C50(); virtual int s22_00508C50(); virtual int s23_00508C50(); virtual int s24_00508C50(); virtual int s25_00508C50(); virtual int s26_00508C50(); virtual int s27_00508C50(); virtual int s28_00508C50(); virtual int s29_00508C50(); virtual int s30_00508C50(); virtual int s31_00508C50(); virtual int s32_00508C50(); virtual int s33_00508C50(); virtual int s34_00508C50(); virtual int s35_00508C50(); virtual int s36_00508C50(); virtual int s37_00508C50(); virtual int s38_00508C50(); virtual int s39_00508C50(); virtual int s40_00508C50(); virtual int s41_00508C50(); virtual int s42_00508C50(); virtual int s43_00508C50(); virtual int s44_00508C50(); virtual int s45_00508C50(); virtual int s46_00508C50(); virtual int s47_00508C50(); virtual int s48_00508C50(); virtual int s49_00508C50(); virtual int s50_00508C50(); virtual int s51_00508C50(); virtual int s52_00508C50(); virtual int s53_00508C50(); virtual int s54_00508C50(); virtual int s55_00508C50(); virtual int s56_00508C50(); virtual int s57_00508C50(); virtual int s58_00508C50(); virtual int s59_00508C50(); virtual int s60_00508C50(); virtual int s61_00508C50(); virtual int s62_00508C50(); virtual int s63_00508C50(); virtual int s64_00508C50(); virtual int s65_00508C50(); virtual int s66_00508C50(); virtual int s67_00508C50(); virtual int s68_00508C50(); virtual int s69_00508C50(); virtual int s70_00508C50(); virtual int s71_00508C50(); virtual int s72_00508C50(); virtual int s73_00508C50(); virtual int s74_00508C50(); virtual int s75_00508C50(); virtual int s76_00508C50(); virtual int s77_00508C50(); virtual int s78_00508C50(); virtual int s79_00508C50(); virtual int s80_00508C50(); virtual int s81_00508C50(); virtual int s82_00508C50(); virtual int s83_00508C50(); virtual int s84_00508C50(); virtual int s85_00508C50(); virtual int s86_00508C50(); virtual int s87_00508C50(); virtual int s88_00508C50(); virtual int s89_00508C50(); virtual int s90_00508C50(); virtual int s91_00508C50(); virtual int s92_00508C50(); virtual int s93_00508C50(); virtual int s94_00508C50(); virtual int s95_00508C50(); virtual int s96_00508C50(); virtual int s97_00508C50(); virtual int s98_00508C50(); virtual int s99_00508C50(); virtual int s100_00508C50(); virtual int s101_00508C50(); virtual int s102_00508C50(); virtual int s103_00508C50(); virtual int s104_00508C50(); virtual int s105_00508C50(); virtual int s106_00508C50(); virtual int s107_00508C50(); virtual int s108_00508C50(); virtual int s109_00508C50(); virtual int s110_00508C50(); virtual int s111_00508C50(); virtual int s112_00508C50(); virtual int s113_00508C50(); virtual int s114_00508C50(); virtual int s115_00508C50(); virtual int s116_00508C50(); virtual int s117_00508C50(); virtual int s118_00508C50(); virtual int s119_00508C50(); virtual int s120_00508C50(); virtual int s121_00508C50(); virtual int s122_00508C50(); virtual int s123_00508C50(); virtual int s124_00508C50(); virtual int s125_00508C50(); virtual int s126_00508C50(); virtual int s127_00508C50(); };
struct V1_00508C50 { virtual int s0_00508C50(int); virtual int s1(int); virtual int s2(int); virtual int s3_00508C50(int); virtual int s4_00508C50(int); virtual int s5_00508C50(int); virtual int s6_00508C50(int); virtual int s7_00508C50(int); virtual int s8_00508C50(int); virtual int s9_00508C50(int); virtual int s10_00508C50(int); virtual int s11_00508C50(int); virtual int s12_00508C50(int); virtual int s13_00508C50(int); virtual int s14_00508C50(int); virtual int s15_00508C50(int); virtual int s16_00508C50(int); virtual int s17_00508C50(int); virtual int s18_00508C50(int); virtual int s19_00508C50(int); virtual int s20_00508C50(int); virtual int s21_00508C50(int); virtual int s22_00508C50(int); virtual int s23_00508C50(int); virtual int s24_00508C50(int); virtual int s25_00508C50(int); virtual int s26_00508C50(int); virtual int s27_00508C50(int); virtual int s28_00508C50(int); virtual int s29_00508C50(int); virtual int s30_00508C50(int); virtual int s31_00508C50(int); virtual int s32_00508C50(int); virtual int s33_00508C50(int); virtual int s34_00508C50(int); virtual int s35_00508C50(int); virtual int s36_00508C50(int); virtual int s37_00508C50(int); virtual int s38_00508C50(int); virtual int s39_00508C50(int); virtual int s40_00508C50(int); virtual int s41_00508C50(int); virtual int s42_00508C50(int); virtual int s43_00508C50(int); virtual int s44_00508C50(int); virtual int s45_00508C50(int); virtual int s46_00508C50(int); virtual int s47_00508C50(int); virtual int s48_00508C50(int); virtual int s49_00508C50(int); virtual int s50_00508C50(int); virtual int s51_00508C50(int); virtual int s52_00508C50(int); virtual int s53_00508C50(int); virtual int s54_00508C50(int); virtual int s55_00508C50(int); virtual int s56_00508C50(int); virtual int s57_00508C50(int); virtual int s58_00508C50(int); virtual int s59_00508C50(int); virtual int s60_00508C50(int); virtual int s61_00508C50(int); virtual int s62_00508C50(int); virtual int s63_00508C50(int); virtual int s64_00508C50(int); virtual int s65_00508C50(int); virtual int s66_00508C50(int); virtual int s67_00508C50(int); virtual int s68_00508C50(int); virtual int s69_00508C50(int); virtual int s70_00508C50(int); virtual int s71_00508C50(int); virtual int s72_00508C50(int); virtual int s73_00508C50(int); virtual int s74_00508C50(int); virtual int s75_00508C50(int); virtual int s76_00508C50(int); virtual int s77_00508C50(int); virtual int s78_00508C50(int); virtual int s79_00508C50(int); virtual int s80_00508C50(int); virtual int s81_00508C50(int); virtual int s82_00508C50(int); virtual int s83_00508C50(int); virtual int s84_00508C50(int); virtual int s85_00508C50(int); virtual int s86_00508C50(int); virtual int s87_00508C50(int); virtual int s88_00508C50(int); virtual int s89_00508C50(int); virtual int s90_00508C50(int); virtual int s91_00508C50(int); virtual int s92_00508C50(int); virtual int s93_00508C50(int); virtual int s94_00508C50(int); virtual int s95_00508C50(int); virtual int s96_00508C50(int); virtual int s97_00508C50(int); virtual int s98_00508C50(int); virtual int s99_00508C50(int); virtual int s100_00508C50(int); virtual int s101_00508C50(int); virtual int s102_00508C50(int); virtual int s103_00508C50(int); virtual int s104_00508C50(int); virtual int s105_00508C50(int); virtual int s106_00508C50(int); virtual int s107_00508C50(int); virtual int s108_00508C50(int); virtual int s109_00508C50(int); virtual int s110_00508C50(int); virtual int s111_00508C50(int); virtual int s112_00508C50(int); virtual int s113_00508C50(int); virtual int s114_00508C50(int); virtual int s115_00508C50(int); virtual int s116_00508C50(int); virtual int s117_00508C50(int); virtual int s118_00508C50(int); virtual int s119_00508C50(int); virtual int s120_00508C50(int); virtual int s121_00508C50(int); virtual int s122_00508C50(int); virtual int s123_00508C50(int); virtual int s124_00508C50(int); virtual int s125_00508C50(int); virtual int s126_00508C50(int); virtual int s127_00508C50(int); };
struct V2_00508C50 { virtual int s0_00508C50(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00508C50(int,int); virtual int s4_00508C50(int,int); virtual int s5_00508C50(int,int); virtual int s6_00508C50(int,int); virtual int s7_00508C50(int,int); virtual int s8_00508C50(int,int); virtual int s9_00508C50(int,int); virtual int s10_00508C50(int,int); virtual int s11_00508C50(int,int); virtual int s12_00508C50(int,int); virtual int s13_00508C50(int,int); virtual int s14_00508C50(int,int); virtual int s15_00508C50(int,int); virtual int s16_00508C50(int,int); virtual int s17_00508C50(int,int); virtual int s18_00508C50(int,int); virtual int s19_00508C50(int,int); virtual int s20_00508C50(int,int); virtual int s21_00508C50(int,int); virtual int s22_00508C50(int,int); virtual int s23_00508C50(int,int); virtual int s24_00508C50(int,int); virtual int s25_00508C50(int,int); virtual int s26_00508C50(int,int); virtual int s27_00508C50(int,int); virtual int s28_00508C50(int,int); virtual int s29_00508C50(int,int); virtual int s30_00508C50(int,int); virtual int s31_00508C50(int,int); virtual int s32_00508C50(int,int); virtual int s33_00508C50(int,int); virtual int s34_00508C50(int,int); virtual int s35_00508C50(int,int); virtual int s36_00508C50(int,int); virtual int s37_00508C50(int,int); virtual int s38_00508C50(int,int); virtual int s39_00508C50(int,int); virtual int s40_00508C50(int,int); virtual int s41_00508C50(int,int); virtual int s42_00508C50(int,int); virtual int s43_00508C50(int,int); virtual int s44_00508C50(int,int); virtual int s45_00508C50(int,int); virtual int s46_00508C50(int,int); virtual int s47_00508C50(int,int); virtual int s48_00508C50(int,int); virtual int s49_00508C50(int,int); virtual int s50_00508C50(int,int); virtual int s51_00508C50(int,int); virtual int s52_00508C50(int,int); virtual int s53_00508C50(int,int); virtual int s54_00508C50(int,int); virtual int s55_00508C50(int,int); virtual int s56_00508C50(int,int); virtual int s57_00508C50(int,int); virtual int s58_00508C50(int,int); virtual int s59_00508C50(int,int); virtual int s60_00508C50(int,int); virtual int s61_00508C50(int,int); virtual int s62_00508C50(int,int); virtual int s63_00508C50(int,int); virtual int s64_00508C50(int,int); virtual int s65_00508C50(int,int); virtual int s66_00508C50(int,int); virtual int s67_00508C50(int,int); virtual int s68_00508C50(int,int); virtual int s69_00508C50(int,int); virtual int s70_00508C50(int,int); virtual int s71_00508C50(int,int); virtual int s72_00508C50(int,int); virtual int s73_00508C50(int,int); virtual int s74_00508C50(int,int); virtual int s75_00508C50(int,int); virtual int s76_00508C50(int,int); virtual int s77_00508C50(int,int); virtual int s78_00508C50(int,int); virtual int s79_00508C50(int,int); virtual int s80_00508C50(int,int); virtual int s81_00508C50(int,int); virtual int s82_00508C50(int,int); virtual int s83_00508C50(int,int); virtual int s84_00508C50(int,int); virtual int s85_00508C50(int,int); virtual int s86_00508C50(int,int); virtual int s87_00508C50(int,int); virtual int s88_00508C50(int,int); virtual int s89_00508C50(int,int); virtual int s90_00508C50(int,int); virtual int s91_00508C50(int,int); virtual int s92_00508C50(int,int); virtual int s93_00508C50(int,int); virtual int s94_00508C50(int,int); virtual int s95_00508C50(int,int); virtual int s96_00508C50(int,int); virtual int s97_00508C50(int,int); virtual int s98_00508C50(int,int); virtual int s99_00508C50(int,int); virtual int s100_00508C50(int,int); virtual int s101_00508C50(int,int); virtual int s102_00508C50(int,int); virtual int s103_00508C50(int,int); virtual int s104_00508C50(int,int); virtual int s105_00508C50(int,int); virtual int s106_00508C50(int,int); virtual int s107_00508C50(int,int); virtual int s108_00508C50(int,int); virtual int s109_00508C50(int,int); virtual int s110_00508C50(int,int); virtual int s111_00508C50(int,int); virtual int s112_00508C50(int,int); virtual int s113_00508C50(int,int); virtual int s114_00508C50(int,int); virtual int s115_00508C50(int,int); virtual int s116_00508C50(int,int); virtual int s117_00508C50(int,int); virtual int s118_00508C50(int,int); virtual int s119_00508C50(int,int); virtual int s120_00508C50(int,int); virtual int s121_00508C50(int,int); virtual int s122_00508C50(int,int); virtual int s123_00508C50(int,int); virtual int s124_00508C50(int,int); virtual int s125_00508C50(int,int); virtual int s126_00508C50(int,int); virtual int s127_00508C50(int,int); };
struct V3_00508C50 { virtual int s0_00508C50(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00508C50(int,int,int); virtual int s4_00508C50(int,int,int); virtual int s5_00508C50(int,int,int); virtual int s6_00508C50(int,int,int); virtual int s7_00508C50(int,int,int); virtual int s8_00508C50(int,int,int); virtual int s9_00508C50(int,int,int); virtual int s10_00508C50(int,int,int); virtual int s11_00508C50(int,int,int); virtual int s12_00508C50(int,int,int); virtual int s13_00508C50(int,int,int); virtual int s14_00508C50(int,int,int); virtual int s15_00508C50(int,int,int); virtual int s16_00508C50(int,int,int); virtual int s17_00508C50(int,int,int); virtual int s18_00508C50(int,int,int); virtual int s19_00508C50(int,int,int); virtual int s20_00508C50(int,int,int); virtual int s21_00508C50(int,int,int); virtual int s22_00508C50(int,int,int); virtual int s23_00508C50(int,int,int); virtual int s24_00508C50(int,int,int); virtual int s25_00508C50(int,int,int); virtual int s26_00508C50(int,int,int); virtual int s27_00508C50(int,int,int); virtual int s28_00508C50(int,int,int); virtual int s29_00508C50(int,int,int); virtual int s30_00508C50(int,int,int); virtual int s31_00508C50(int,int,int); virtual int s32_00508C50(int,int,int); virtual int s33_00508C50(int,int,int); virtual int s34_00508C50(int,int,int); virtual int s35_00508C50(int,int,int); virtual int s36_00508C50(int,int,int); virtual int s37_00508C50(int,int,int); virtual int s38_00508C50(int,int,int); virtual int s39_00508C50(int,int,int); virtual int s40_00508C50(int,int,int); virtual int s41_00508C50(int,int,int); virtual int s42_00508C50(int,int,int); virtual int s43_00508C50(int,int,int); virtual int s44_00508C50(int,int,int); virtual int s45_00508C50(int,int,int); virtual int s46_00508C50(int,int,int); virtual int s47_00508C50(int,int,int); virtual int s48_00508C50(int,int,int); virtual int s49_00508C50(int,int,int); virtual int s50_00508C50(int,int,int); virtual int s51_00508C50(int,int,int); virtual int s52_00508C50(int,int,int); virtual int s53_00508C50(int,int,int); virtual int s54_00508C50(int,int,int); virtual int s55_00508C50(int,int,int); virtual int s56_00508C50(int,int,int); virtual int s57_00508C50(int,int,int); virtual int s58_00508C50(int,int,int); virtual int s59_00508C50(int,int,int); virtual int s60_00508C50(int,int,int); virtual int s61_00508C50(int,int,int); virtual int s62_00508C50(int,int,int); virtual int s63_00508C50(int,int,int); virtual int s64_00508C50(int,int,int); virtual int s65_00508C50(int,int,int); virtual int s66_00508C50(int,int,int); virtual int s67_00508C50(int,int,int); virtual int s68_00508C50(int,int,int); virtual int s69_00508C50(int,int,int); virtual int s70_00508C50(int,int,int); virtual int s71_00508C50(int,int,int); virtual int s72_00508C50(int,int,int); virtual int s73_00508C50(int,int,int); virtual int s74_00508C50(int,int,int); virtual int s75_00508C50(int,int,int); virtual int s76_00508C50(int,int,int); virtual int s77_00508C50(int,int,int); virtual int s78_00508C50(int,int,int); virtual int s79_00508C50(int,int,int); virtual int s80_00508C50(int,int,int); virtual int s81_00508C50(int,int,int); virtual int s82_00508C50(int,int,int); virtual int s83_00508C50(int,int,int); virtual int s84_00508C50(int,int,int); virtual int s85_00508C50(int,int,int); virtual int s86_00508C50(int,int,int); virtual int s87_00508C50(int,int,int); virtual int s88_00508C50(int,int,int); virtual int s89_00508C50(int,int,int); virtual int s90_00508C50(int,int,int); virtual int s91_00508C50(int,int,int); virtual int s92_00508C50(int,int,int); virtual int s93_00508C50(int,int,int); virtual int s94_00508C50(int,int,int); virtual int s95_00508C50(int,int,int); virtual int s96_00508C50(int,int,int); virtual int s97_00508C50(int,int,int); virtual int s98_00508C50(int,int,int); virtual int s99_00508C50(int,int,int); virtual int s100_00508C50(int,int,int); virtual int s101_00508C50(int,int,int); virtual int s102_00508C50(int,int,int); virtual int s103_00508C50(int,int,int); virtual int s104_00508C50(int,int,int); virtual int s105_00508C50(int,int,int); virtual int s106_00508C50(int,int,int); virtual int s107_00508C50(int,int,int); virtual int s108_00508C50(int,int,int); virtual int s109_00508C50(int,int,int); virtual int s110_00508C50(int,int,int); virtual int s111_00508C50(int,int,int); virtual int s112_00508C50(int,int,int); virtual int s113_00508C50(int,int,int); virtual int s114_00508C50(int,int,int); virtual int s115_00508C50(int,int,int); virtual int s116_00508C50(int,int,int); virtual int s117_00508C50(int,int,int); virtual int s118_00508C50(int,int,int); virtual int s119_00508C50(int,int,int); virtual int s120_00508C50(int,int,int); virtual int s121_00508C50(int,int,int); virtual int s122_00508C50(int,int,int); virtual int s123_00508C50(int,int,int); virtual int s124_00508C50(int,int,int); virtual int s125_00508C50(int,int,int); virtual int s126_00508C50(int,int,int); virtual int s127_00508C50(int,int,int); };
struct V4_00508C50 { virtual int s0_00508C50(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00508C50(int,int,int,int); virtual int s4_00508C50(int,int,int,int); virtual int s5_00508C50(int,int,int,int); virtual int s6_00508C50(int,int,int,int); virtual int s7_00508C50(int,int,int,int); virtual int s8_00508C50(int,int,int,int); virtual int s9_00508C50(int,int,int,int); virtual int s10_00508C50(int,int,int,int); virtual int s11_00508C50(int,int,int,int); virtual int s12_00508C50(int,int,int,int); virtual int s13_00508C50(int,int,int,int); virtual int s14_00508C50(int,int,int,int); virtual int s15_00508C50(int,int,int,int); virtual int s16_00508C50(int,int,int,int); virtual int s17_00508C50(int,int,int,int); virtual int s18_00508C50(int,int,int,int); virtual int s19_00508C50(int,int,int,int); virtual int s20_00508C50(int,int,int,int); virtual int s21_00508C50(int,int,int,int); virtual int s22_00508C50(int,int,int,int); virtual int s23_00508C50(int,int,int,int); virtual int s24_00508C50(int,int,int,int); virtual int s25_00508C50(int,int,int,int); virtual int s26_00508C50(int,int,int,int); virtual int s27_00508C50(int,int,int,int); virtual int s28_00508C50(int,int,int,int); virtual int s29_00508C50(int,int,int,int); virtual int s30_00508C50(int,int,int,int); virtual int s31_00508C50(int,int,int,int); virtual int s32_00508C50(int,int,int,int); virtual int s33_00508C50(int,int,int,int); virtual int s34_00508C50(int,int,int,int); virtual int s35_00508C50(int,int,int,int); virtual int s36_00508C50(int,int,int,int); virtual int s37_00508C50(int,int,int,int); virtual int s38_00508C50(int,int,int,int); virtual int s39_00508C50(int,int,int,int); virtual int s40_00508C50(int,int,int,int); virtual int s41_00508C50(int,int,int,int); virtual int s42_00508C50(int,int,int,int); virtual int s43_00508C50(int,int,int,int); virtual int s44_00508C50(int,int,int,int); virtual int s45_00508C50(int,int,int,int); virtual int s46_00508C50(int,int,int,int); virtual int s47_00508C50(int,int,int,int); virtual int s48_00508C50(int,int,int,int); virtual int s49_00508C50(int,int,int,int); virtual int s50_00508C50(int,int,int,int); virtual int s51_00508C50(int,int,int,int); virtual int s52_00508C50(int,int,int,int); virtual int s53_00508C50(int,int,int,int); virtual int s54_00508C50(int,int,int,int); virtual int s55_00508C50(int,int,int,int); virtual int s56_00508C50(int,int,int,int); virtual int s57_00508C50(int,int,int,int); virtual int s58_00508C50(int,int,int,int); virtual int s59_00508C50(int,int,int,int); virtual int s60_00508C50(int,int,int,int); virtual int s61_00508C50(int,int,int,int); virtual int s62_00508C50(int,int,int,int); virtual int s63_00508C50(int,int,int,int); virtual int s64_00508C50(int,int,int,int); virtual int s65_00508C50(int,int,int,int); virtual int s66_00508C50(int,int,int,int); virtual int s67_00508C50(int,int,int,int); virtual int s68_00508C50(int,int,int,int); virtual int s69_00508C50(int,int,int,int); virtual int s70_00508C50(int,int,int,int); virtual int s71_00508C50(int,int,int,int); virtual int s72_00508C50(int,int,int,int); virtual int s73_00508C50(int,int,int,int); virtual int s74_00508C50(int,int,int,int); virtual int s75_00508C50(int,int,int,int); virtual int s76_00508C50(int,int,int,int); virtual int s77_00508C50(int,int,int,int); virtual int s78_00508C50(int,int,int,int); virtual int s79_00508C50(int,int,int,int); virtual int s80_00508C50(int,int,int,int); virtual int s81_00508C50(int,int,int,int); virtual int s82_00508C50(int,int,int,int); virtual int s83_00508C50(int,int,int,int); virtual int s84_00508C50(int,int,int,int); virtual int s85_00508C50(int,int,int,int); virtual int s86_00508C50(int,int,int,int); virtual int s87_00508C50(int,int,int,int); virtual int s88_00508C50(int,int,int,int); virtual int s89_00508C50(int,int,int,int); virtual int s90_00508C50(int,int,int,int); virtual int s91_00508C50(int,int,int,int); virtual int s92_00508C50(int,int,int,int); virtual int s93_00508C50(int,int,int,int); virtual int s94_00508C50(int,int,int,int); virtual int s95_00508C50(int,int,int,int); virtual int s96_00508C50(int,int,int,int); virtual int s97_00508C50(int,int,int,int); virtual int s98_00508C50(int,int,int,int); virtual int s99_00508C50(int,int,int,int); virtual int s100_00508C50(int,int,int,int); virtual int s101_00508C50(int,int,int,int); virtual int s102_00508C50(int,int,int,int); virtual int s103_00508C50(int,int,int,int); virtual int s104_00508C50(int,int,int,int); virtual int s105_00508C50(int,int,int,int); virtual int s106_00508C50(int,int,int,int); virtual int s107_00508C50(int,int,int,int); virtual int s108_00508C50(int,int,int,int); virtual int s109_00508C50(int,int,int,int); virtual int s110_00508C50(int,int,int,int); virtual int s111_00508C50(int,int,int,int); virtual int s112_00508C50(int,int,int,int); virtual int s113_00508C50(int,int,int,int); virtual int s114_00508C50(int,int,int,int); virtual int s115_00508C50(int,int,int,int); virtual int s116_00508C50(int,int,int,int); virtual int s117_00508C50(int,int,int,int); virtual int s118_00508C50(int,int,int,int); virtual int s119_00508C50(int,int,int,int); virtual int s120_00508C50(int,int,int,int); virtual int s121_00508C50(int,int,int,int); virtual int s122_00508C50(int,int,int,int); virtual int s123_00508C50(int,int,int,int); virtual int s124_00508C50(int,int,int,int); virtual int s125_00508C50(int,int,int,int); virtual int s126_00508C50(int,int,int,int); virtual int s127_00508C50(int,int,int,int); };
struct V5_00508C50 { virtual int s0_00508C50(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00508C50(int,int,int,int,int); virtual int s4_00508C50(int,int,int,int,int); virtual int s5_00508C50(int,int,int,int,int); virtual int s6_00508C50(int,int,int,int,int); virtual int s7_00508C50(int,int,int,int,int); virtual int s8_00508C50(int,int,int,int,int); virtual int s9_00508C50(int,int,int,int,int); virtual int s10_00508C50(int,int,int,int,int); virtual int s11_00508C50(int,int,int,int,int); virtual int s12_00508C50(int,int,int,int,int); virtual int s13_00508C50(int,int,int,int,int); virtual int s14_00508C50(int,int,int,int,int); virtual int s15_00508C50(int,int,int,int,int); virtual int s16_00508C50(int,int,int,int,int); virtual int s17_00508C50(int,int,int,int,int); virtual int s18_00508C50(int,int,int,int,int); virtual int s19_00508C50(int,int,int,int,int); virtual int s20_00508C50(int,int,int,int,int); virtual int s21_00508C50(int,int,int,int,int); virtual int s22_00508C50(int,int,int,int,int); virtual int s23_00508C50(int,int,int,int,int); virtual int s24_00508C50(int,int,int,int,int); virtual int s25_00508C50(int,int,int,int,int); virtual int s26_00508C50(int,int,int,int,int); virtual int s27_00508C50(int,int,int,int,int); virtual int s28_00508C50(int,int,int,int,int); virtual int s29_00508C50(int,int,int,int,int); virtual int s30_00508C50(int,int,int,int,int); virtual int s31_00508C50(int,int,int,int,int); virtual int s32_00508C50(int,int,int,int,int); virtual int s33_00508C50(int,int,int,int,int); virtual int s34_00508C50(int,int,int,int,int); virtual int s35_00508C50(int,int,int,int,int); virtual int s36_00508C50(int,int,int,int,int); virtual int s37_00508C50(int,int,int,int,int); virtual int s38_00508C50(int,int,int,int,int); virtual int s39_00508C50(int,int,int,int,int); virtual int s40_00508C50(int,int,int,int,int); virtual int s41_00508C50(int,int,int,int,int); virtual int s42_00508C50(int,int,int,int,int); virtual int s43_00508C50(int,int,int,int,int); virtual int s44_00508C50(int,int,int,int,int); virtual int s45_00508C50(int,int,int,int,int); virtual int s46_00508C50(int,int,int,int,int); virtual int s47_00508C50(int,int,int,int,int); virtual int s48_00508C50(int,int,int,int,int); virtual int s49_00508C50(int,int,int,int,int); virtual int s50_00508C50(int,int,int,int,int); virtual int s51_00508C50(int,int,int,int,int); virtual int s52_00508C50(int,int,int,int,int); virtual int s53_00508C50(int,int,int,int,int); virtual int s54_00508C50(int,int,int,int,int); virtual int s55_00508C50(int,int,int,int,int); virtual int s56_00508C50(int,int,int,int,int); virtual int s57_00508C50(int,int,int,int,int); virtual int s58_00508C50(int,int,int,int,int); virtual int s59_00508C50(int,int,int,int,int); virtual int s60_00508C50(int,int,int,int,int); virtual int s61_00508C50(int,int,int,int,int); virtual int s62_00508C50(int,int,int,int,int); virtual int s63_00508C50(int,int,int,int,int); virtual int s64_00508C50(int,int,int,int,int); virtual int s65_00508C50(int,int,int,int,int); virtual int s66_00508C50(int,int,int,int,int); virtual int s67_00508C50(int,int,int,int,int); virtual int s68_00508C50(int,int,int,int,int); virtual int s69_00508C50(int,int,int,int,int); virtual int s70_00508C50(int,int,int,int,int); virtual int s71_00508C50(int,int,int,int,int); virtual int s72_00508C50(int,int,int,int,int); virtual int s73_00508C50(int,int,int,int,int); virtual int s74_00508C50(int,int,int,int,int); virtual int s75_00508C50(int,int,int,int,int); virtual int s76_00508C50(int,int,int,int,int); virtual int s77_00508C50(int,int,int,int,int); virtual int s78_00508C50(int,int,int,int,int); virtual int s79_00508C50(int,int,int,int,int); virtual int s80_00508C50(int,int,int,int,int); virtual int s81_00508C50(int,int,int,int,int); virtual int s82_00508C50(int,int,int,int,int); virtual int s83_00508C50(int,int,int,int,int); virtual int s84_00508C50(int,int,int,int,int); virtual int s85_00508C50(int,int,int,int,int); virtual int s86_00508C50(int,int,int,int,int); virtual int s87_00508C50(int,int,int,int,int); virtual int s88_00508C50(int,int,int,int,int); virtual int s89_00508C50(int,int,int,int,int); virtual int s90_00508C50(int,int,int,int,int); virtual int s91_00508C50(int,int,int,int,int); virtual int s92_00508C50(int,int,int,int,int); virtual int s93_00508C50(int,int,int,int,int); virtual int s94_00508C50(int,int,int,int,int); virtual int s95_00508C50(int,int,int,int,int); virtual int s96_00508C50(int,int,int,int,int); virtual int s97_00508C50(int,int,int,int,int); virtual int s98_00508C50(int,int,int,int,int); virtual int s99_00508C50(int,int,int,int,int); virtual int s100_00508C50(int,int,int,int,int); virtual int s101_00508C50(int,int,int,int,int); virtual int s102_00508C50(int,int,int,int,int); virtual int s103_00508C50(int,int,int,int,int); virtual int s104_00508C50(int,int,int,int,int); virtual int s105_00508C50(int,int,int,int,int); virtual int s106_00508C50(int,int,int,int,int); virtual int s107_00508C50(int,int,int,int,int); virtual int s108_00508C50(int,int,int,int,int); virtual int s109_00508C50(int,int,int,int,int); virtual int s110_00508C50(int,int,int,int,int); virtual int s111_00508C50(int,int,int,int,int); virtual int s112_00508C50(int,int,int,int,int); virtual int s113_00508C50(int,int,int,int,int); virtual int s114_00508C50(int,int,int,int,int); virtual int s115_00508C50(int,int,int,int,int); virtual int s116_00508C50(int,int,int,int,int); virtual int s117_00508C50(int,int,int,int,int); virtual int s118_00508C50(int,int,int,int,int); virtual int s119_00508C50(int,int,int,int,int); virtual int s120_00508C50(int,int,int,int,int); virtual int s121_00508C50(int,int,int,int,int); virtual int s122_00508C50(int,int,int,int,int); virtual int s123_00508C50(int,int,int,int,int); virtual int s124_00508C50(int,int,int,int,int); virtual int s125_00508C50(int,int,int,int,int); virtual int s126_00508C50(int,int,int,int,int); virtual int s127_00508C50(int,int,int,int,int); };
#define VC0(o,n) ((V0_00508C50*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00508C50*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00508C50*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00508C50*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00508C50*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00508C50*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

//@@block 00508C50
template <int N> struct Idx_8C50_00508C50 {};
template <int N> struct Fill_8C50_00508C50 : Fill_8C50_00508C50<N - 1> { virtual void f(Idx_8C50_00508C50<N>) = 0; };
template <> struct Fill_8C50_00508C50<0> {};
struct Data_8C50_00508C50 { char pad_0xad[0x7c]; float t[13]; char pad_0xb0[0x26c - 0xb0]; int a; int b; };
struct Net_8C50_00508C50 : Fill_8C50_00508C50<17> { virtual void Notify(int, int, int *, int *) = 0; };
struct Auto_8C50_00508C50 : Fill_8C50_00508C50<31> {
    virtual bool IsDone_00508C50(int) = 0;
    virtual void g32_00508C50(); virtual void g33_00508C50(); virtual void g34_00508C50(); virtual void g35_00508C50(); virtual void g36_00508C50(); virtual void g37_00508C50(); virtual void g38_00508C50(); virtual void g39_00508C50();
    virtual void g40_00508C50(); virtual void g41_00508C50(); virtual void g42_00508C50(); virtual void g43_00508C50(); virtual void g44_00508C50(); virtual void g45_00508C50(); virtual void g46_00508C50(); virtual void g47_00508C50();
    virtual void g48_00508C50(); virtual void g49_00508C50(); virtual void g50_00508C50(); virtual void g51_00508C50(); virtual void g52_00508C50(); virtual void g53_00508C50(); virtual void g54_00508C50(); virtual void g55_00508C50();
    virtual Data_8C50_00508C50 *GetData_00508C50() = 0;
    virtual void h57_00508C50(); virtual void h58_00508C50(); virtual void h59_00508C50(); virtual void h60_00508C50(); virtual void h61_00508C50(); virtual void h62_00508C50(); virtual void h63_00508C50();
    virtual void h64_00508C50(); virtual void h65_00508C50(); virtual void h66_00508C50(); virtual void h67_00508C50(); virtual void h68_00508C50(); virtual void h69_00508C50(); virtual void h70_00508C50(); virtual void h71_00508C50();
    virtual void h72_00508C50(); virtual void h73_00508C50(); virtual void h74_00508C50(); virtual void h75_00508C50(); virtual void h76_00508C50(); virtual void h77_00508C50(); virtual void h78_00508C50(); virtual void h79_00508C50();
    virtual void h80_00508C50(); virtual void h81_00508C50(); virtual void h82_00508C50(); virtual void h83_00508C50(); virtual void h84_00508C50(); virtual void h85_00508C50(); virtual void h86_00508C50(); virtual void h87_00508C50();
    virtual void h88_00508C50(); virtual void h89_00508C50(); virtual void h90_00508C50(); virtual void h91_00508C50(); virtual void h92_00508C50(); virtual void h93_00508C50(); virtual void h94_00508C50(); virtual void h95_00508C50();
    virtual void h96_00508C50(); virtual void h97_00508C50(); virtual void h98_00508C50(); virtual void h99_00508C50(); virtual void h100_00508C50(); virtual void h101_00508C50(); virtual void h102_00508C50(); virtual void h103_00508C50();
    virtual void h104_00508C50(); virtual void h105_00508C50(); virtual void h106_00508C50(); virtual void h107_00508C50(); virtual void h108_00508C50(); virtual void h109_00508C50(); virtual void h110_00508C50(); virtual void h111_00508C50();
    virtual void h112_00508C50(); virtual void h113_00508C50(); virtual void h114_00508C50(); virtual void h115_00508C50(); virtual void h116_00508C50(); virtual void h117_00508C50(); virtual void h118_00508C50(); virtual void h119_00508C50();
    virtual void h120_00508C50();
    virtual void Drive_00508C50(Data_8C50_00508C50 *, float) = 0;
    char pad_0xad[0x3c]; int m40; int pad44; int m48;
    bool DoPlayerDriveTick(float dt);
};
#pragma code_seg(".text$00508C50")
bool Auto_8C50_00508C50::DoPlayerDriveTick(float dt)
{
    if (IsDone_00508C50(1))
        return false;
    Data_8C50_00508C50 *d = GetData_00508C50();
    float *p = d->t;
    int n = 13;
    do
    {
        if (*p >= 0.0f)
            *p = (3.4028235e+38f - dt > *p) ? (*p += dt) : 3.4028235e+38f;
        p++;
    }
    while (--n);
    Drive_00508C50(d, dt);
    (*(Net_8C50_00508C50 **)&DAT_00b43d0c_00508C50)->Notify(m40, m48, &d->a, &d->b);
    return true;
}
#pragma code_seg()


