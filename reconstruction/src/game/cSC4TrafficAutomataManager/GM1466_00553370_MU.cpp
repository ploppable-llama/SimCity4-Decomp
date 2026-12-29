//@@block 00553370
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficAutomaton_00a9bf60_VT_00553370 {        // vtable 00a9bf60, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00553370(int, int);   // +0x0
    virtual int slot1_00553370();   // +0x4
    virtual int slot2_00553370();   // +0x8
    virtual int HasProperty_00553370(int);   // +0xc
    virtual int GetPropertyList_00553370(int);   // +0x10
    virtual int GetProperty_00553370(int, int, int);   // +0x14
    virtual int GetProperty_6_00553370(int, int, int);   // +0x18
    virtual int GetProperty_7_00553370(int, int);   // +0x1c
    virtual int GetProperty_8_00553370(int, int);   // +0x20
    virtual int GetProperty_9_00553370(int);   // +0x24
    virtual int AddProperty_00553370(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00553370(int, int, int);   // +0x2c
    virtual int AddProperty_12_00553370(int, int, int);   // +0x30
    virtual int AddProperty_13_00553370(int, int, int);   // +0x34
    virtual int AddProperty_14_00553370(int, int, int);   // +0x38
    virtual int AddProperty_15_00553370(int, int);   // +0x3c
    virtual int CopyAddProperty_00553370(int, int);   // +0x40
    virtual int RemoveProperty_00553370(int, int);   // +0x44
    virtual int RemoveAllProperties_00553370(int);   // +0x48
    virtual int EnumProperties_00553370(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00553370(int, int);   // +0x50
    virtual int CompactProperties_00553370();   // +0x54
    virtual int slot22_00553370(int);   // +0x58
    virtual int slot23_00553370(int);   // +0x5c
    virtual int slot24_00553370(int);   // +0x60
};
struct cSC4TrafficAutomaton_00a9bfc4_VT_00553370 {        // vtable 00a9bfc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00553370(int, int);   // +0x0
    virtual int slot1_00553370();   // +0x4
    virtual int slot2_00553370();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5_00553370();   // +0x14
};
struct cSC4TrafficAutomaton_00a9bfe0_VT_00553370 {        // vtable 00a9bfe0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00553370(int, int);   // +0x0
    virtual int slot1_00553370();   // +0x4
    virtual int slot2_00553370();   // +0x8
    virtual int slot3_00553370();   // +0xc
    virtual int slot4_00553370();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00553370();   // +0x18
    virtual int GetTractCountZ_00553370();   // +0x1c
    virtual int slot8_00553370(int);   // +0x20
    virtual int slot9_00553370(int);   // +0x24
    virtual int GetBoundingBox_00553370(int, int);   // +0x28
    virtual int GetBoundingCityCells_00553370(int);   // +0x2c
    virtual int SetRemovalFlags_00553370(int);   // +0x30
    virtual int UnsetRemovalFlags_00553370(int);   // +0x34
    virtual int CanRemove_00553370(int);   // +0x38
    virtual int slot15_00553370(int, int);   // +0x3c
    virtual int GetHighlight_00553370();   // +0x40
    virtual int SetHighlight_00553370(int, int);   // +0x44
    virtual int SetVisibility_00553370(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00553370();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00553370();   // +0x50
    virtual int SetPlaceableObject_00553370(int);   // +0x54
    virtual int IsOccupantGroup_00553370(int);   // +0x58
    virtual int AddOccupantGroup_00553370(int);   // +0x5c
    virtual int GetOccupantGroups_00553370(int);   // +0x60
    virtual int GetOccupantManagerBBox_00553370(int);   // +0x64
    virtual int SetOccupantManagerBBox_00553370(int);   // +0x68
    virtual int CanHandleOccupant_00553370(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00553370(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00553370(int);   // +0x78
    virtual int ClearFlag_00553370(int);   // +0x7c
    virtual int IsFlagSet_00553370(int);   // +0x80
    virtual int GetFlags_00553370();   // +0x84
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00553370; typedef unsigned int undefined4; typedef unsigned long long undefined5_00553370;
typedef unsigned long long undefined6_00553370; typedef unsigned long long undefined7_00553370; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00553370; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00553370; typedef unsigned int uint3_00553370;
typedef int code(...); typedef long double float10_00553370; typedef unsigned short wchar16_00553370; typedef int bool32_00553370;
typedef unsigned int dword_00553370; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00553370;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00553370)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00553370)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00553370)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00553370)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00553370)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00553370)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00553370)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00553370)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00553370)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00553370)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00553370)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00553370)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00553370)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00553370)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00553370)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00553370)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00553370)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00553370)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00553370)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00553370)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00553370)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00553370)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00553370)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00553370)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00553370)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00553370)((a)+(b))<(ulonglong_00553370)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00553370)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00553370)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00553370)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00553370)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00553370)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00553370)((a)+(b))<(ulonglong_00553370)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00553370)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00553370)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00553370)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00553370)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00553370)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00553370)((a)+(b))<(ulonglong_00553370)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00553370)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00553370)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00553370)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00553370)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00553370)((ulonglong_00553370)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00553370)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00553370)((a)+(b))<(ulonglong_00553370)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall StartTrip_0054E920_00553370(int *arg1, int _edx, int *arg2, uint arg3, char arg4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0054ea80_00553370(int arg1, int _edx, float *arg2, float *arg3);
undefined4 * __fastcall FUN_0054ed10_00553370(undefined4 *arg1, int _edx, undefined4 *arg2);
int * __fastcall FUN_0054f8a0_00553370(int *arg1, int _edx, int *arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0054fa10_00553370(int *arg1, int _edx, int *arg2, float arg3, int arg4);
int * __fastcall FUN_0054fc30_00553370(int *arg1, int _edx, uint arg2, uint arg3, uint arg4);
undefined1 __fastcall FUN_0054fdc0_00553370(int *arg1, int _edx, float arg2);
void __fastcall DoStateTick_00550090_00553370(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00550190_00553370(int *arg1, int _edx, float arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005504e0_00553370(int *arg1, int _edx, float arg2, float *arg3, float *arg4, uint *arg5, int *arg6, float *arg7);
float10_00553370 __fastcall FUN_00551300_00553370(int *arg1);
void __fastcall FUN_00551a50_00553370(int *arg1, int _edx, int *arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, double arg8);
/* WARNING: Removing unreachable block (ram,0x00551dab) */ int __fastcall FUN_00551c20_00553370(int arg1);
uint __fastcall FUN_00552450_00553370(int *arg1, int _edx, int *arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_00552520_00553370(int *arg1, int _edx, undefined4 *arg2, undefined4 arg3, undefined4 arg4, float *arg5);
/* WARNING: Removing unreachable block (ram,0x0055299b) */ /* WARNING: Removing unreachable block (ram,0x00552815) */ /* WARNING: Removing unreachable block (ram,0x005529d7) */ undefined4 __fastcall FUN_005527e0_00553370(int arg1, int _edx, int arg2);
void __fastcall FUN_00552a20_00553370(int *arg1);
undefined4 __fastcall FUN_00552b80_00553370(int *arg1, int _edx, int *arg2);
/* WARNING: Removing unreachable block (ram,0x00552d86) */ /* WARNING: Removing unreachable block (ram,0x00552d90) */ /* WARNING: Removing unreachable block (ram,0x00552da6) */ /* WARNING: Removing unreachable block (ram,0x00552da8) */ /* WARNING: Removing unreachable block (ram,0x00552dae) */ void __fastcall FUN_00552d00_00553370(int arg1);
undefined4 __fastcall FUN_00552de0_00553370(int *arg1, int _edx, float arg2);
uint __fastcall FUN_00553080_00553370(int *arg1, int _edx, undefined4 *arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, uint arg7);
void __fastcall FUN_00553300_00553370(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
bool __fastcall PopulateCrimeLayer_00553370(int *arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_005535d0_00553370(int *arg1, int _edx, int arg2);
void __fastcall FUN_00553860_00553370(undefined4 *arg1);
undefined1 __fastcall FUN_00553aa0_00553370(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall GetDebugExtraText_00553CF0_00553370(int *arg1);
uint  FUN_00553e90_00553370(int *arg1);
int * __fastcall FUN_00554040_00553370(int *arg1, int _edx, int *arg2, undefined4 arg3, undefined4 arg4);
uint FUN_00504c40_00553370(...);
uint FUN_00506dc0_00553370(...);
uint FUN_00508aa0_00553370(...);
uint FUN_0050a7b0_00553370(...);
uint HandleExitState_0050E3F0_00553370(...);
uint FUN_0050f0a0_00553370(...);
uint Shutdown_005110A0_00553370(...);
uint FUN_00512780_00553370(...);
uint FUN_005447b0_00553370(...);
uint FUN_0054d150_00553370(...);
uint FUN_0054d1a0_00553370(...);
uint FUN_0054d210_00553370(...);
uint FUN_0054d230_00553370(...);
uint FUN_0054dd50_00553370(...);
uint FUN_0054e690_00553370(...);
uint FUN_0054ec60_00553370(...);
uint FUN_0054ecc0_00553370(...);
uint FUN_00551630_00553370(...);
uint FUN_00551fc0_00553370(...);
uint FUN_00552bd0_00553370(...);
uint FUN_00553720_00553370(...);
uint FUN_005650a0_00553370(...);
uint FUN_00583860_00553370(...);
uint FUN_00584b30_00553370(...);
uint FUN_005d9730_00553370(...);
uint FUN_005d9fa0_00553370(...);
uint FUN_006c5fe0_00553370(...);
uint FUN_0088fedf_00553370(...);
uint FUN_00890377_00553370(...);
uint FUN_008905c4_00553370(...);
uint FUN_0090cf54_00553370(...);
void FUN_0090cf63_00553370(void*);
uint FUN_0090f574_00553370(...);
uint FUN_00913a06_00553370(...);
uint FUN_009d7e63_00553370(...);
uint FUN_009eef04_00553370(...);
uint FUN_00a6d837_00553370(...);
uint FUN_00a7b510_00553370(...);
extern undefined DAT_00a9bd10_00553370;
extern undefined DAT_00a9bd14_00553370;
extern undefined DAT_00b21b9c_00553370;
extern undefined DAT_00b22924_00553370;
extern undefined DAT_00b22928_00553370;
extern undefined DAT_00b22938_00553370;
extern undefined DAT_00b2293c_00553370;
extern undefined DAT_00b22940_00553370;
extern undefined DAT_00b43cec_00553370;
extern undefined DAT_00b43d08_00553370;
extern undefined DAT_00b43d54_00553370;
extern undefined DAT_00b43d70_00553370;
extern undefined PTR_FUN_00a80810_00553370;
extern undefined PTR_FUN_00a9bd50_00553370;
extern undefined PTR_FUN_00a9bd60_00553370;
extern undefined PTR_FUN_00a9bd78_00553370;
extern undefined PTR_FUN_00a9bd88_00553370;
extern undefined _DAT_00b0a07c_00553370;
extern undefined _DAT_00b21d00_00553370;
extern undefined _DAT_00b21d2c_00553370;
extern undefined _DAT_00b22924_00553370;
extern undefined _DAT_00b2292c_00553370;
extern undefined _DAT_00b22930_00553370;
extern undefined _DAT_00b22934_00553370;

/* mac: cSC4TrafficAutomaton::StartTrip (mac 000cca74, fp) */

struct V0_00553370 { virtual int s0_00553370(); virtual int s1(); virtual int s2(); virtual int s3_00553370(); virtual int s4_00553370(); virtual int s5_00553370(); virtual int s6_00553370(); virtual int s7_00553370(); virtual int s8_00553370(); virtual int s9_00553370(); virtual int s10_00553370(); virtual int s11(); virtual int s12(); virtual int s13_00553370(); virtual int s14(); virtual int s15_00553370(); virtual int s16_00553370(); virtual int s17(); virtual int s18_00553370(); virtual int s19_00553370(); virtual int s20_00553370(); virtual int s21_00553370(); virtual int s22_00553370(); virtual int s23_00553370(); virtual int s24_00553370(); virtual int s25_00553370(); virtual int s26_00553370(); virtual int s27_00553370(); virtual int s28_00553370(); virtual int s29_00553370(); virtual int s30_00553370(); virtual int s31_00553370(); virtual int s32_00553370(); virtual int s33_00553370(); virtual int s34_00553370(); virtual int s35_00553370(); virtual int s36_00553370(); virtual int s37_00553370(); virtual int s38_00553370(); virtual int s39_00553370(); virtual int s40_00553370(); virtual int s41_00553370(); virtual int s42_00553370(); virtual int s43_00553370(); virtual int s44_00553370(); virtual int s45_00553370(); virtual int s46_00553370(); virtual int s47_00553370(); virtual int s48_00553370(); virtual int s49_00553370(); virtual int s50_00553370(); virtual int s51_00553370(); virtual int s52_00553370(); virtual int s53_00553370(); virtual int s54_00553370(); virtual int s55_00553370(); virtual int s56_00553370(); virtual int s57_00553370(); virtual int s58_00553370(); virtual int s59_00553370(); virtual int s60_00553370(); virtual int s61_00553370(); virtual int s62_00553370(); virtual int s63_00553370(); virtual int s64_00553370(); virtual int s65_00553370(); virtual int s66_00553370(); virtual int s67_00553370(); virtual int s68_00553370(); virtual int s69_00553370(); virtual int s70_00553370(); virtual int s71_00553370(); virtual int s72_00553370(); virtual int s73_00553370(); virtual int s74_00553370(); virtual int s75_00553370(); virtual int s76_00553370(); virtual int s77_00553370(); virtual int s78_00553370(); virtual int s79_00553370(); virtual int s80_00553370(); virtual int s81_00553370(); virtual int s82_00553370(); virtual int s83_00553370(); virtual int s84_00553370(); virtual int s85_00553370(); virtual int s86_00553370(); virtual int s87_00553370(); virtual int s88_00553370(); virtual int s89_00553370(); virtual int s90_00553370(); virtual int s91_00553370(); virtual int s92_00553370(); virtual int s93_00553370(); virtual int s94_00553370(); virtual int s95_00553370(); virtual int s96_00553370(); virtual int s97_00553370(); virtual int s98_00553370(); virtual int s99_00553370(); virtual int s100_00553370(); virtual int s101_00553370(); virtual int s102_00553370(); virtual int s103_00553370(); virtual int s104_00553370(); virtual int s105_00553370(); virtual int s106_00553370(); virtual int s107_00553370(); virtual int s108_00553370(); virtual int s109_00553370(); virtual int s110_00553370(); virtual int s111_00553370(); virtual int s112_00553370(); virtual int s113_00553370(); virtual int s114_00553370(); virtual int s115_00553370(); virtual int s116_00553370(); virtual int s117_00553370(); virtual int s118_00553370(); virtual int s119_00553370(); virtual int s120_00553370(); virtual int s121_00553370(); virtual int s122_00553370(); virtual int s123_00553370(); virtual int s124_00553370(); virtual int s125_00553370(); virtual int s126_00553370(); virtual int s127_00553370(); };
struct V1_00553370 { virtual int s0_00553370(int); virtual int s1(int); virtual int s2(int); virtual int s3_00553370(int); virtual int s4_00553370(int); virtual int s5_00553370(int); virtual int s6_00553370(int); virtual int s7_00553370(int); virtual int s8_00553370(int); virtual int s9_00553370(int); virtual int s10_00553370(int); virtual int s11(int); virtual int s12(int); virtual int s13_00553370(int); virtual int s14(int); virtual int s15_00553370(int); virtual int s16_00553370(int); virtual int s17(int); virtual int s18_00553370(int); virtual int s19_00553370(int); virtual int s20_00553370(int); virtual int s21_00553370(int); virtual int s22_00553370(int); virtual int s23_00553370(int); virtual int s24_00553370(int); virtual int s25_00553370(int); virtual int s26_00553370(int); virtual int s27_00553370(int); virtual int s28_00553370(int); virtual int s29_00553370(int); virtual int s30_00553370(int); virtual int s31_00553370(int); virtual int s32_00553370(int); virtual int s33_00553370(int); virtual int s34_00553370(int); virtual int s35_00553370(int); virtual int s36_00553370(int); virtual int s37_00553370(int); virtual int s38_00553370(int); virtual int s39_00553370(int); virtual int s40_00553370(int); virtual int s41_00553370(int); virtual int s42_00553370(int); virtual int s43_00553370(int); virtual int s44_00553370(int); virtual int s45_00553370(int); virtual int s46_00553370(int); virtual int s47_00553370(int); virtual int s48_00553370(int); virtual int s49_00553370(int); virtual int s50_00553370(int); virtual int s51_00553370(int); virtual int s52_00553370(int); virtual int s53_00553370(int); virtual int s54_00553370(int); virtual int s55_00553370(int); virtual int s56_00553370(int); virtual int s57_00553370(int); virtual int s58_00553370(int); virtual int s59_00553370(int); virtual int s60_00553370(int); virtual int s61_00553370(int); virtual int s62_00553370(int); virtual int s63_00553370(int); virtual int s64_00553370(int); virtual int s65_00553370(int); virtual int s66_00553370(int); virtual int s67_00553370(int); virtual int s68_00553370(int); virtual int s69_00553370(int); virtual int s70_00553370(int); virtual int s71_00553370(int); virtual int s72_00553370(int); virtual int s73_00553370(int); virtual int s74_00553370(int); virtual int s75_00553370(int); virtual int s76_00553370(int); virtual int s77_00553370(int); virtual int s78_00553370(int); virtual int s79_00553370(int); virtual int s80_00553370(int); virtual int s81_00553370(int); virtual int s82_00553370(int); virtual int s83_00553370(int); virtual int s84_00553370(int); virtual int s85_00553370(int); virtual int s86_00553370(int); virtual int s87_00553370(int); virtual int s88_00553370(int); virtual int s89_00553370(int); virtual int s90_00553370(int); virtual int s91_00553370(int); virtual int s92_00553370(int); virtual int s93_00553370(int); virtual int s94_00553370(int); virtual int s95_00553370(int); virtual int s96_00553370(int); virtual int s97_00553370(int); virtual int s98_00553370(int); virtual int s99_00553370(int); virtual int s100_00553370(int); virtual int s101_00553370(int); virtual int s102_00553370(int); virtual int s103_00553370(int); virtual int s104_00553370(int); virtual int s105_00553370(int); virtual int s106_00553370(int); virtual int s107_00553370(int); virtual int s108_00553370(int); virtual int s109_00553370(int); virtual int s110_00553370(int); virtual int s111_00553370(int); virtual int s112_00553370(int); virtual int s113_00553370(int); virtual int s114_00553370(int); virtual int s115_00553370(int); virtual int s116_00553370(int); virtual int s117_00553370(int); virtual int s118_00553370(int); virtual int s119_00553370(int); virtual int s120_00553370(int); virtual int s121_00553370(int); virtual int s122_00553370(int); virtual int s123_00553370(int); virtual int s124_00553370(int); virtual int s125_00553370(int); virtual int s126_00553370(int); virtual int s127_00553370(int); };
struct V2_00553370 { virtual int s0_00553370(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00553370(int,int); virtual int s4_00553370(int,int); virtual int s5_00553370(int,int); virtual int s6_00553370(int,int); virtual int s7_00553370(int,int); virtual int s8_00553370(int,int); virtual int s9_00553370(int,int); virtual int s10_00553370(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13_00553370(int,int); virtual int s14(int,int); virtual int s15_00553370(int,int); virtual int s16_00553370(int,int); virtual int s17(int,int); virtual int s18_00553370(int,int); virtual int s19_00553370(int,int); virtual int s20_00553370(int,int); virtual int s21_00553370(int,int); virtual int s22_00553370(int,int); virtual int s23_00553370(int,int); virtual int s24_00553370(int,int); virtual int s25_00553370(int,int); virtual int s26_00553370(int,int); virtual int s27_00553370(int,int); virtual int s28_00553370(int,int); virtual int s29_00553370(int,int); virtual int s30_00553370(int,int); virtual int s31_00553370(int,int); virtual int s32_00553370(int,int); virtual int s33_00553370(int,int); virtual int s34_00553370(int,int); virtual int s35_00553370(int,int); virtual int s36_00553370(int,int); virtual int s37_00553370(int,int); virtual int s38_00553370(int,int); virtual int s39_00553370(int,int); virtual int s40_00553370(int,int); virtual int s41_00553370(int,int); virtual int s42_00553370(int,int); virtual int s43_00553370(int,int); virtual int s44_00553370(int,int); virtual int s45_00553370(int,int); virtual int s46_00553370(int,int); virtual int s47_00553370(int,int); virtual int s48_00553370(int,int); virtual int s49_00553370(int,int); virtual int s50_00553370(int,int); virtual int s51_00553370(int,int); virtual int s52_00553370(int,int); virtual int s53_00553370(int,int); virtual int s54_00553370(int,int); virtual int s55_00553370(int,int); virtual int s56_00553370(int,int); virtual int s57_00553370(int,int); virtual int s58_00553370(int,int); virtual int s59_00553370(int,int); virtual int s60_00553370(int,int); virtual int s61_00553370(int,int); virtual int s62_00553370(int,int); virtual int s63_00553370(int,int); virtual int s64_00553370(int,int); virtual int s65_00553370(int,int); virtual int s66_00553370(int,int); virtual int s67_00553370(int,int); virtual int s68_00553370(int,int); virtual int s69_00553370(int,int); virtual int s70_00553370(int,int); virtual int s71_00553370(int,int); virtual int s72_00553370(int,int); virtual int s73_00553370(int,int); virtual int s74_00553370(int,int); virtual int s75_00553370(int,int); virtual int s76_00553370(int,int); virtual int s77_00553370(int,int); virtual int s78_00553370(int,int); virtual int s79_00553370(int,int); virtual int s80_00553370(int,int); virtual int s81_00553370(int,int); virtual int s82_00553370(int,int); virtual int s83_00553370(int,int); virtual int s84_00553370(int,int); virtual int s85_00553370(int,int); virtual int s86_00553370(int,int); virtual int s87_00553370(int,int); virtual int s88_00553370(int,int); virtual int s89_00553370(int,int); virtual int s90_00553370(int,int); virtual int s91_00553370(int,int); virtual int s92_00553370(int,int); virtual int s93_00553370(int,int); virtual int s94_00553370(int,int); virtual int s95_00553370(int,int); virtual int s96_00553370(int,int); virtual int s97_00553370(int,int); virtual int s98_00553370(int,int); virtual int s99_00553370(int,int); virtual int s100_00553370(int,int); virtual int s101_00553370(int,int); virtual int s102_00553370(int,int); virtual int s103_00553370(int,int); virtual int s104_00553370(int,int); virtual int s105_00553370(int,int); virtual int s106_00553370(int,int); virtual int s107_00553370(int,int); virtual int s108_00553370(int,int); virtual int s109_00553370(int,int); virtual int s110_00553370(int,int); virtual int s111_00553370(int,int); virtual int s112_00553370(int,int); virtual int s113_00553370(int,int); virtual int s114_00553370(int,int); virtual int s115_00553370(int,int); virtual int s116_00553370(int,int); virtual int s117_00553370(int,int); virtual int s118_00553370(int,int); virtual int s119_00553370(int,int); virtual int s120_00553370(int,int); virtual int s121_00553370(int,int); virtual int s122_00553370(int,int); virtual int s123_00553370(int,int); virtual int s124_00553370(int,int); virtual int s125_00553370(int,int); virtual int s126_00553370(int,int); virtual int s127_00553370(int,int); };
struct V3_00553370 { virtual int s0_00553370(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00553370(int,int,int); virtual int s4_00553370(int,int,int); virtual int s5_00553370(int,int,int); virtual int s6_00553370(int,int,int); virtual int s7_00553370(int,int,int); virtual int s8_00553370(int,int,int); virtual int s9_00553370(int,int,int); virtual int s10_00553370(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13_00553370(int,int,int); virtual int s14(int,int,int); virtual int s15_00553370(int,int,int); virtual int s16_00553370(int,int,int); virtual int s17(int,int,int); virtual int s18_00553370(int,int,int); virtual int s19_00553370(int,int,int); virtual int s20_00553370(int,int,int); virtual int s21_00553370(int,int,int); virtual int s22_00553370(int,int,int); virtual int s23_00553370(int,int,int); virtual int s24_00553370(int,int,int); virtual int s25_00553370(int,int,int); virtual int s26_00553370(int,int,int); virtual int s27_00553370(int,int,int); virtual int s28_00553370(int,int,int); virtual int s29_00553370(int,int,int); virtual int s30_00553370(int,int,int); virtual int s31_00553370(int,int,int); virtual int s32_00553370(int,int,int); virtual int s33_00553370(int,int,int); virtual int s34_00553370(int,int,int); virtual int s35_00553370(int,int,int); virtual int s36_00553370(int,int,int); virtual int s37_00553370(int,int,int); virtual int s38_00553370(int,int,int); virtual int s39_00553370(int,int,int); virtual int s40_00553370(int,int,int); virtual int s41_00553370(int,int,int); virtual int s42_00553370(int,int,int); virtual int s43_00553370(int,int,int); virtual int s44_00553370(int,int,int); virtual int s45_00553370(int,int,int); virtual int s46_00553370(int,int,int); virtual int s47_00553370(int,int,int); virtual int s48_00553370(int,int,int); virtual int s49_00553370(int,int,int); virtual int s50_00553370(int,int,int); virtual int s51_00553370(int,int,int); virtual int s52_00553370(int,int,int); virtual int s53_00553370(int,int,int); virtual int s54_00553370(int,int,int); virtual int s55_00553370(int,int,int); virtual int s56_00553370(int,int,int); virtual int s57_00553370(int,int,int); virtual int s58_00553370(int,int,int); virtual int s59_00553370(int,int,int); virtual int s60_00553370(int,int,int); virtual int s61_00553370(int,int,int); virtual int s62_00553370(int,int,int); virtual int s63_00553370(int,int,int); virtual int s64_00553370(int,int,int); virtual int s65_00553370(int,int,int); virtual int s66_00553370(int,int,int); virtual int s67_00553370(int,int,int); virtual int s68_00553370(int,int,int); virtual int s69_00553370(int,int,int); virtual int s70_00553370(int,int,int); virtual int s71_00553370(int,int,int); virtual int s72_00553370(int,int,int); virtual int s73_00553370(int,int,int); virtual int s74_00553370(int,int,int); virtual int s75_00553370(int,int,int); virtual int s76_00553370(int,int,int); virtual int s77_00553370(int,int,int); virtual int s78_00553370(int,int,int); virtual int s79_00553370(int,int,int); virtual int s80_00553370(int,int,int); virtual int s81_00553370(int,int,int); virtual int s82_00553370(int,int,int); virtual int s83_00553370(int,int,int); virtual int s84_00553370(int,int,int); virtual int s85_00553370(int,int,int); virtual int s86_00553370(int,int,int); virtual int s87_00553370(int,int,int); virtual int s88_00553370(int,int,int); virtual int s89_00553370(int,int,int); virtual int s90_00553370(int,int,int); virtual int s91_00553370(int,int,int); virtual int s92_00553370(int,int,int); virtual int s93_00553370(int,int,int); virtual int s94_00553370(int,int,int); virtual int s95_00553370(int,int,int); virtual int s96_00553370(int,int,int); virtual int s97_00553370(int,int,int); virtual int s98_00553370(int,int,int); virtual int s99_00553370(int,int,int); virtual int s100_00553370(int,int,int); virtual int s101_00553370(int,int,int); virtual int s102_00553370(int,int,int); virtual int s103_00553370(int,int,int); virtual int s104_00553370(int,int,int); virtual int s105_00553370(int,int,int); virtual int s106_00553370(int,int,int); virtual int s107_00553370(int,int,int); virtual int s108_00553370(int,int,int); virtual int s109_00553370(int,int,int); virtual int s110_00553370(int,int,int); virtual int s111_00553370(int,int,int); virtual int s112_00553370(int,int,int); virtual int s113_00553370(int,int,int); virtual int s114_00553370(int,int,int); virtual int s115_00553370(int,int,int); virtual int s116_00553370(int,int,int); virtual int s117_00553370(int,int,int); virtual int s118_00553370(int,int,int); virtual int s119_00553370(int,int,int); virtual int s120_00553370(int,int,int); virtual int s121_00553370(int,int,int); virtual int s122_00553370(int,int,int); virtual int s123_00553370(int,int,int); virtual int s124_00553370(int,int,int); virtual int s125_00553370(int,int,int); virtual int s126_00553370(int,int,int); virtual int s127_00553370(int,int,int); };
struct V4_00553370 { virtual int s0_00553370(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00553370(int,int,int,int); virtual int s4_00553370(int,int,int,int); virtual int s5_00553370(int,int,int,int); virtual int s6_00553370(int,int,int,int); virtual int s7_00553370(int,int,int,int); virtual int s8_00553370(int,int,int,int); virtual int s9_00553370(int,int,int,int); virtual int s10_00553370(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13_00553370(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15_00553370(int,int,int,int); virtual int s16_00553370(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18_00553370(int,int,int,int); virtual int s19_00553370(int,int,int,int); virtual int s20_00553370(int,int,int,int); virtual int s21_00553370(int,int,int,int); virtual int s22_00553370(int,int,int,int); virtual int s23_00553370(int,int,int,int); virtual int s24_00553370(int,int,int,int); virtual int s25_00553370(int,int,int,int); virtual int s26_00553370(int,int,int,int); virtual int s27_00553370(int,int,int,int); virtual int s28_00553370(int,int,int,int); virtual int s29_00553370(int,int,int,int); virtual int s30_00553370(int,int,int,int); virtual int s31_00553370(int,int,int,int); virtual int s32_00553370(int,int,int,int); virtual int s33_00553370(int,int,int,int); virtual int s34_00553370(int,int,int,int); virtual int s35_00553370(int,int,int,int); virtual int s36_00553370(int,int,int,int); virtual int s37_00553370(int,int,int,int); virtual int s38_00553370(int,int,int,int); virtual int s39_00553370(int,int,int,int); virtual int s40_00553370(int,int,int,int); virtual int s41_00553370(int,int,int,int); virtual int s42_00553370(int,int,int,int); virtual int s43_00553370(int,int,int,int); virtual int s44_00553370(int,int,int,int); virtual int s45_00553370(int,int,int,int); virtual int s46_00553370(int,int,int,int); virtual int s47_00553370(int,int,int,int); virtual int s48_00553370(int,int,int,int); virtual int s49_00553370(int,int,int,int); virtual int s50_00553370(int,int,int,int); virtual int s51_00553370(int,int,int,int); virtual int s52_00553370(int,int,int,int); virtual int s53_00553370(int,int,int,int); virtual int s54_00553370(int,int,int,int); virtual int s55_00553370(int,int,int,int); virtual int s56_00553370(int,int,int,int); virtual int s57_00553370(int,int,int,int); virtual int s58_00553370(int,int,int,int); virtual int s59_00553370(int,int,int,int); virtual int s60_00553370(int,int,int,int); virtual int s61_00553370(int,int,int,int); virtual int s62_00553370(int,int,int,int); virtual int s63_00553370(int,int,int,int); virtual int s64_00553370(int,int,int,int); virtual int s65_00553370(int,int,int,int); virtual int s66_00553370(int,int,int,int); virtual int s67_00553370(int,int,int,int); virtual int s68_00553370(int,int,int,int); virtual int s69_00553370(int,int,int,int); virtual int s70_00553370(int,int,int,int); virtual int s71_00553370(int,int,int,int); virtual int s72_00553370(int,int,int,int); virtual int s73_00553370(int,int,int,int); virtual int s74_00553370(int,int,int,int); virtual int s75_00553370(int,int,int,int); virtual int s76_00553370(int,int,int,int); virtual int s77_00553370(int,int,int,int); virtual int s78_00553370(int,int,int,int); virtual int s79_00553370(int,int,int,int); virtual int s80_00553370(int,int,int,int); virtual int s81_00553370(int,int,int,int); virtual int s82_00553370(int,int,int,int); virtual int s83_00553370(int,int,int,int); virtual int s84_00553370(int,int,int,int); virtual int s85_00553370(int,int,int,int); virtual int s86_00553370(int,int,int,int); virtual int s87_00553370(int,int,int,int); virtual int s88_00553370(int,int,int,int); virtual int s89_00553370(int,int,int,int); virtual int s90_00553370(int,int,int,int); virtual int s91_00553370(int,int,int,int); virtual int s92_00553370(int,int,int,int); virtual int s93_00553370(int,int,int,int); virtual int s94_00553370(int,int,int,int); virtual int s95_00553370(int,int,int,int); virtual int s96_00553370(int,int,int,int); virtual int s97_00553370(int,int,int,int); virtual int s98_00553370(int,int,int,int); virtual int s99_00553370(int,int,int,int); virtual int s100_00553370(int,int,int,int); virtual int s101_00553370(int,int,int,int); virtual int s102_00553370(int,int,int,int); virtual int s103_00553370(int,int,int,int); virtual int s104_00553370(int,int,int,int); virtual int s105_00553370(int,int,int,int); virtual int s106_00553370(int,int,int,int); virtual int s107_00553370(int,int,int,int); virtual int s108_00553370(int,int,int,int); virtual int s109_00553370(int,int,int,int); virtual int s110_00553370(int,int,int,int); virtual int s111_00553370(int,int,int,int); virtual int s112_00553370(int,int,int,int); virtual int s113_00553370(int,int,int,int); virtual int s114_00553370(int,int,int,int); virtual int s115_00553370(int,int,int,int); virtual int s116_00553370(int,int,int,int); virtual int s117_00553370(int,int,int,int); virtual int s118_00553370(int,int,int,int); virtual int s119_00553370(int,int,int,int); virtual int s120_00553370(int,int,int,int); virtual int s121_00553370(int,int,int,int); virtual int s122_00553370(int,int,int,int); virtual int s123_00553370(int,int,int,int); virtual int s124_00553370(int,int,int,int); virtual int s125_00553370(int,int,int,int); virtual int s126_00553370(int,int,int,int); virtual int s127_00553370(int,int,int,int); };
struct V5_00553370 { virtual int s0_00553370(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00553370(int,int,int,int,int); virtual int s4_00553370(int,int,int,int,int); virtual int s5_00553370(int,int,int,int,int); virtual int s6_00553370(int,int,int,int,int); virtual int s7_00553370(int,int,int,int,int); virtual int s8_00553370(int,int,int,int,int); virtual int s9_00553370(int,int,int,int,int); virtual int s10_00553370(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13_00553370(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15_00553370(int,int,int,int,int); virtual int s16_00553370(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18_00553370(int,int,int,int,int); virtual int s19_00553370(int,int,int,int,int); virtual int s20_00553370(int,int,int,int,int); virtual int s21_00553370(int,int,int,int,int); virtual int s22_00553370(int,int,int,int,int); virtual int s23_00553370(int,int,int,int,int); virtual int s24_00553370(int,int,int,int,int); virtual int s25_00553370(int,int,int,int,int); virtual int s26_00553370(int,int,int,int,int); virtual int s27_00553370(int,int,int,int,int); virtual int s28_00553370(int,int,int,int,int); virtual int s29_00553370(int,int,int,int,int); virtual int s30_00553370(int,int,int,int,int); virtual int s31_00553370(int,int,int,int,int); virtual int s32_00553370(int,int,int,int,int); virtual int s33_00553370(int,int,int,int,int); virtual int s34_00553370(int,int,int,int,int); virtual int s35_00553370(int,int,int,int,int); virtual int s36_00553370(int,int,int,int,int); virtual int s37_00553370(int,int,int,int,int); virtual int s38_00553370(int,int,int,int,int); virtual int s39_00553370(int,int,int,int,int); virtual int s40_00553370(int,int,int,int,int); virtual int s41_00553370(int,int,int,int,int); virtual int s42_00553370(int,int,int,int,int); virtual int s43_00553370(int,int,int,int,int); virtual int s44_00553370(int,int,int,int,int); virtual int s45_00553370(int,int,int,int,int); virtual int s46_00553370(int,int,int,int,int); virtual int s47_00553370(int,int,int,int,int); virtual int s48_00553370(int,int,int,int,int); virtual int s49_00553370(int,int,int,int,int); virtual int s50_00553370(int,int,int,int,int); virtual int s51_00553370(int,int,int,int,int); virtual int s52_00553370(int,int,int,int,int); virtual int s53_00553370(int,int,int,int,int); virtual int s54_00553370(int,int,int,int,int); virtual int s55_00553370(int,int,int,int,int); virtual int s56_00553370(int,int,int,int,int); virtual int s57_00553370(int,int,int,int,int); virtual int s58_00553370(int,int,int,int,int); virtual int s59_00553370(int,int,int,int,int); virtual int s60_00553370(int,int,int,int,int); virtual int s61_00553370(int,int,int,int,int); virtual int s62_00553370(int,int,int,int,int); virtual int s63_00553370(int,int,int,int,int); virtual int s64_00553370(int,int,int,int,int); virtual int s65_00553370(int,int,int,int,int); virtual int s66_00553370(int,int,int,int,int); virtual int s67_00553370(int,int,int,int,int); virtual int s68_00553370(int,int,int,int,int); virtual int s69_00553370(int,int,int,int,int); virtual int s70_00553370(int,int,int,int,int); virtual int s71_00553370(int,int,int,int,int); virtual int s72_00553370(int,int,int,int,int); virtual int s73_00553370(int,int,int,int,int); virtual int s74_00553370(int,int,int,int,int); virtual int s75_00553370(int,int,int,int,int); virtual int s76_00553370(int,int,int,int,int); virtual int s77_00553370(int,int,int,int,int); virtual int s78_00553370(int,int,int,int,int); virtual int s79_00553370(int,int,int,int,int); virtual int s80_00553370(int,int,int,int,int); virtual int s81_00553370(int,int,int,int,int); virtual int s82_00553370(int,int,int,int,int); virtual int s83_00553370(int,int,int,int,int); virtual int s84_00553370(int,int,int,int,int); virtual int s85_00553370(int,int,int,int,int); virtual int s86_00553370(int,int,int,int,int); virtual int s87_00553370(int,int,int,int,int); virtual int s88_00553370(int,int,int,int,int); virtual int s89_00553370(int,int,int,int,int); virtual int s90_00553370(int,int,int,int,int); virtual int s91_00553370(int,int,int,int,int); virtual int s92_00553370(int,int,int,int,int); virtual int s93_00553370(int,int,int,int,int); virtual int s94_00553370(int,int,int,int,int); virtual int s95_00553370(int,int,int,int,int); virtual int s96_00553370(int,int,int,int,int); virtual int s97_00553370(int,int,int,int,int); virtual int s98_00553370(int,int,int,int,int); virtual int s99_00553370(int,int,int,int,int); virtual int s100_00553370(int,int,int,int,int); virtual int s101_00553370(int,int,int,int,int); virtual int s102_00553370(int,int,int,int,int); virtual int s103_00553370(int,int,int,int,int); virtual int s104_00553370(int,int,int,int,int); virtual int s105_00553370(int,int,int,int,int); virtual int s106_00553370(int,int,int,int,int); virtual int s107_00553370(int,int,int,int,int); virtual int s108_00553370(int,int,int,int,int); virtual int s109_00553370(int,int,int,int,int); virtual int s110_00553370(int,int,int,int,int); virtual int s111_00553370(int,int,int,int,int); virtual int s112_00553370(int,int,int,int,int); virtual int s113_00553370(int,int,int,int,int); virtual int s114_00553370(int,int,int,int,int); virtual int s115_00553370(int,int,int,int,int); virtual int s116_00553370(int,int,int,int,int); virtual int s117_00553370(int,int,int,int,int); virtual int s118_00553370(int,int,int,int,int); virtual int s119_00553370(int,int,int,int,int); virtual int s120_00553370(int,int,int,int,int); virtual int s121_00553370(int,int,int,int,int); virtual int s122_00553370(int,int,int,int,int); virtual int s123_00553370(int,int,int,int,int); virtual int s124_00553370(int,int,int,int,int); virtual int s125_00553370(int,int,int,int,int); virtual int s126_00553370(int,int,int,int,int); virtual int s127_00553370(int,int,int,int,int); };
#define VC0(o,n) ((V0_00553370*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00553370*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00553370*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00553370*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00553370*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00553370*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct cRZTimer55_00553370 { int d[6]; cRZTimer55_00553370(int); ~cRZTimer55_00553370(); void Start(); void Elapsed(float*); };
struct Rec55_00553370 { int x; int z; int f8; char fc; char pad_0xad[0xf]; };
struct RecVec55_00553370 {
    Rec55_00553370* b; Rec55_00553370* e; Rec55_00553370* c;
    RecVec55_00553370() : b(0), e(0), c(0) {}
    ~RecVec55_00553370() { if (b) FUN_0090cf63_00553370(b); }
};
struct Pair55_00553370 { int dx; int dz; };
struct Occ55_00553370 { virtual void o0_00553370(); virtual void o1(); virtual void o2_00553370(); virtual void o3_00553370(); virtual void o4_00553370(); virtual void o5_00553370(); virtual void o6_00553370(); virtual void o7_00553370(); virtual void o8_00553370(); virtual void o9_00553370(); virtual void o10_00553370(); virtual void o11_00553370(); virtual void o12_00553370(); virtual void o13_00553370();  virtual void* s14(int, int); virtual void o15_00553370(); virtual void o16_00553370();  virtual int* s17(); };
struct Mgr55_00553370 { virtual void m0_00553370(); virtual void m1_00553370(); virtual void m2_00553370(); virtual void m3_00553370(); virtual void m4_00553370(); virtual void m5_00553370(); virtual void m6_00553370(); virtual void m7_00553370(); virtual void m8_00553370(); virtual void m9_00553370(); virtual void m10_00553370();  virtual bool s11(RecVec55_00553370*); virtual void s12(uint, int); };
struct Self55_00553370 { virtual void t0_00553370(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4_00553370(); virtual void t5_00553370(); virtual void t6_00553370(); virtual void t7_00553370(); virtual void t8_00553370(); virtual void t9_00553370(); virtual void t10_00553370(); virtual void t11_00553370(); virtual void t12_00553370(); virtual void t13_00553370(); virtual void t14_00553370(); virtual void t15_00553370(); virtual void t16_00553370(); virtual void t17_00553370(); virtual void t18_00553370(); virtual void t19_00553370(); virtual void t20_00553370(); virtual void t21_00553370(); virtual void t22_00553370(); virtual void t23_00553370(); virtual void t24_00553370(); virtual void t25_00553370(); virtual void t26_00553370(); virtual void t27_00553370(); virtual void t28_00553370(); virtual void t29_00553370(); virtual void t30_00553370(); virtual void t31_00553370(); virtual void t32_00553370(); virtual void t33_00553370(); virtual void t34_00553370(); virtual void t35_00553370(); virtual void t36_00553370(); virtual void t37_00553370(); virtual void t38_00553370(); virtual void t39_00553370(); virtual void t40_00553370(); virtual void t41_00553370(); virtual void t42_00553370(); virtual void t43_00553370(); virtual void t44_00553370(); virtual void t45_00553370(); virtual void t46_00553370(); virtual void t47_00553370(); virtual void t48_00553370(); virtual void t49_00553370(); virtual void t50_00553370(); virtual void t51_00553370(); virtual void t52_00553370(); virtual void t53_00553370(); virtual void t54_00553370(); virtual void t55_00553370(); virtual void t56_00553370(); virtual void t57_00553370(); virtual void t58_00553370(); virtual void t59_00553370(); virtual void t60_00553370(); virtual void t61_00553370(); virtual void t62_00553370(); virtual void t63_00553370(); virtual void t64_00553370(); virtual void t65_00553370(); virtual void t66_00553370(); virtual void t67_00553370(); virtual void t68_00553370(); virtual void t69_00553370(); virtual void t70_00553370(); virtual void t71_00553370(); virtual void t72_00553370(); virtual void t73_00553370(); virtual void t74_00553370(); virtual void t75_00553370(); virtual void t76_00553370(); virtual void t77_00553370(); virtual void t78_00553370(); virtual void t79_00553370(); virtual void t80_00553370(); virtual void t81_00553370(); virtual void t82_00553370(); virtual void t83_00553370(); virtual void t84_00553370(); virtual void t85_00553370(); virtual void t86_00553370(); virtual void t87_00553370(); virtual void t88_00553370();  virtual bool s89_00553370(int, void*, int, int, int); };
struct TAM55_00553370 : Self55_00553370 { char pad_u1[0xa78]; Occ55_00553370* occ; bool PopulateCrimeLayer(int a); };
#pragma code_seg(".text$00553370")
bool TAM55_00553370::PopulateCrimeLayer(int a)
{
    bool timedOut = false;
    float el = 0.0f;
    cRZTimer55_00553370 tm(4);
    Mgr55_00553370* mgr = *(Mgr55_00553370**)&DAT_00b43d70_00553370;
    if (mgr != 0)
    {
        int* r = occ->s17();
        RecVec55_00553370 v;
        if (mgr->s11(&v))
        {
            tm.Start();
            uint n = v.e - v.b;
            for (uint i = 0; i < n; ++i)
            {
                Rec55_00553370* p = &v.b[i];
                if (!p->fc && p->x >= r[0] && p->z >= r[1] && p->x <= r[2] && p->z <= r[3])
                {
                    int* o = (int*)occ->s14(p->x, p->z);
                    byte k = 0;
                    do
                    {
                        if (o)
                            break;
                        o = (int*)occ->s14(((Pair55_00553370*)&DAT_00a9bd10_00553370)[k + 1].dx + p->x, ((Pair55_00553370*)&DAT_00a9bd10_00553370)[k + 1].dz + p->z);
                        ++k;
                    }
                    while (k < 8);
                    if (o)
                    {
                        int cnt = 0;
                        for (Rec55_00553370* q = v.b; q != v.e; ++q)
                        {
                            if (q->x == p->x && q->z == p->z)
                                ++cnt;
                        }
                        if (s89_00553370(*o, o, a, cnt, p->f8))
                            mgr->s12(i, 1);
                    }
                }
                tm.Elapsed(&el);
                if (el >= 5.0f)
                {
                    timedOut = true;
                    break;
                }
            }
        }
    }
    return !timedOut;
}
#pragma code_seg()







