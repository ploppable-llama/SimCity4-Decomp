//@@block 0057DA40
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterManager_VT_0057DA40 {        // vtable 00a9e334, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_0057DA40(int, int);   // +0x0
    virtual int slot1_0057DA40();   // +0x4
    virtual int slot2_0057DA40();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5_0057DA40();   // +0x14
    virtual int slot6_0057DA40();   // +0x18
    virtual int slot7_0057DA40();   // +0x1c
    virtual int AddInstanceToList_0057DA40(int);   // +0x20
    virtual int RemoveInstanceFromList_0057DA40(int);   // +0x24
    virtual int GetActiveInstanceCount_0057DA40();   // +0x28
    virtual int GetInstances_0057DA40();   // +0x2c
};
struct cSC4DisasterManagerPipeBurst_VT_0057DA40 {        // vtable 00a9e66c, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_0057DA40(int, int);   // +0x0
    virtual int slot1_0057DA40();   // +0x4
    virtual int slot2_0057DA40();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetID();   // +0x14
    virtual int AttemptDisasterStart_0057DA40(int, int);   // +0x18
    virtual int AttemptDisasterStart_7_0057DA40();   // +0x1c
    virtual int AddInstanceToList_0057DA40(int);   // +0x20
    virtual int RemoveInstanceFromList_0057DA40(int);   // +0x24
    virtual int GetActiveInstanceCount_0057DA40();   // +0x28
    virtual int GetInstances_0057DA40();   // +0x2c
};
struct cISC4DisasterManager_PipeBurst__VT_0057DA40 {        // interface of cSC4DisasterManagerPipeBurst, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_0057DA40(int, int);   // +0x0
    virtual int slot1_0057DA40();   // +0x4
    virtual int slot2_0057DA40();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetID();   // +0x14
    virtual int AttemptDisasterStart_0057DA40(int, int);   // +0x18
    virtual int AttemptDisasterStart_7_0057DA40();   // +0x1c
    virtual int AddInstanceToList_0057DA40(int);   // +0x20
    virtual int RemoveInstanceFromList_0057DA40(int);   // +0x24
    virtual int GetActiveInstanceCount_0057DA40();   // +0x28
    virtual int GetInstances_0057DA40();   // +0x2c
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0057DA40; typedef unsigned int undefined4; typedef unsigned long long undefined5_0057DA40;
typedef unsigned long long undefined6_0057DA40; typedef unsigned long long undefined7_0057DA40; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0057DA40; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0057DA40; typedef unsigned int uint3_0057DA40;
typedef int code(...); typedef long double float10_0057DA40; typedef unsigned short wchar16_0057DA40; typedef int bool32_0057DA40;
typedef unsigned int dword_0057DA40; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0057DA40;
typedef struct _iobuf_0057DA40 FILE; typedef int BOOL; typedef struct _tiddata_0057DA40 *_ptiddata_0057DA40; void int3_0057DA40(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0057DA40)(x))
#define SUB12(x,o) ((ushort)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0057DA40)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0057DA40)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0057DA40)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0057DA40)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0057DA40)(x))
#define SUB22(x,o) ((ushort)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0057DA40)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0057DA40)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0057DA40)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0057DA40)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0057DA40)(x))
#define SUB32(x,o) ((ushort)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0057DA40)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0057DA40)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0057DA40)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0057DA40)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0057DA40)(x))
#define SUB42(x,o) ((ushort)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0057DA40)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0057DA40)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0057DA40)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0057DA40)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0057DA40)(x))
#define SUB52(x,o) ((ushort)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0057DA40)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0057DA40)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0057DA40)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0057DA40)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0057DA40)((a)+(b))<(ulonglong_0057DA40)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0057DA40)(x))
#define SUB62(x,o) ((ushort)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0057DA40)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0057DA40)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0057DA40)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0057DA40)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0057DA40)((a)+(b))<(ulonglong_0057DA40)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0057DA40)(x))
#define SUB72(x,o) ((ushort)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0057DA40)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0057DA40)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0057DA40)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0057DA40)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0057DA40)((a)+(b))<(ulonglong_0057DA40)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0057DA40)(x))
#define SUB82(x,o) ((ushort)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0057DA40)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0057DA40)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0057DA40)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_0057DA40)((ulonglong_0057DA40)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0057DA40)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0057DA40)((a)+(b))<(ulonglong_0057DA40)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
int *  FUN_0057cf90_0057DA40(undefined4 *arg1);
int  FUN_0057d000_0057DA40(...);
undefined4 __fastcall AttemptDisasterStart_0057D040_0057DA40(int arg1);
undefined4 __fastcall FUN_0057d200_0057DA40(int *arg1, int _edx, int arg2, int *arg3);
void __fastcall UpdatePhase_0057D390_0057DA40(int arg1);
undefined4 __fastcall FUN_0057d420_0057DA40(uint arg1);
int *  FUN_0057d4c0_0057DA40(undefined4 *arg1, undefined4 *arg2);
void  FUN_0057d660_0057DA40(undefined4 *arg1, int *arg2, int *arg3);
void __fastcall FUN_0057d6b0_0057DA40(undefined4 *arg1);
undefined1 __fastcall FUN_0057d7e0_0057DA40(int arg1, int _edx, undefined4 arg2);
undefined4 * __fastcall FUN_0057d9a0_0057DA40(undefined4 *arg1);
void __fastcall FUN_0057da20_0057DA40(int arg1);
void __fastcall FUN_0057da40_0057DA40(int arg1, int _edx, int *arg2);
int  FUN_0057daa0_0057DA40(...);
undefined4 * __fastcall FUN_0057dac0_0057DA40(undefined4 *arg1);
void __fastcall FUN_0057dba0_0057DA40(undefined4 *arg1);
void __fastcall UpdateRiotEffects_0057DC20_0057DA40(int arg1, int _edx, int *arg2, uint arg3);
void __fastcall FUN_0057df50_0057DA40(int *arg1, int _edx, uint arg2, undefined4 arg3);
int  FUN_0057dfa0_0057DA40(...);
undefined4 __fastcall FUN_0057e770_0057DA40(int arg1);
/* WARNING: Removing unreachable block (ram,0x0057e96b) */ uint __fastcall FUN_0057e870_0057DA40(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_0057ea10_0057DA40(int *arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_0057eaa0_0057DA40(int *arg1, int _edx, int arg2, int *arg3);
undefined4 __fastcall FUN_0057eb10_0057DA40(int *arg1, int _edx, int arg2, int *arg3);
undefined4 __fastcall FUN_0057eb80_0057DA40(uint arg1);
undefined4 * __fastcall FUN_0057ec40_0057DA40(undefined4 *arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_0057ed10_0057DA40(int arg1);
undefined4 *  FUN_0057edf0_0057DA40(...);
void __fastcall FUN_0057ee40_0057DA40(int arg1);
undefined4 * __fastcall FUN_0057ef20_0057DA40(undefined4 *arg1);
int * __fastcall FUN_0057efd0_0057DA40(int arg1);
undefined4 * __fastcall FUN_0057f030_0057DA40(undefined4 *arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_0057f090_0057DA40(int arg1, int _edx, int arg2, int arg3, int arg4);
undefined4 __fastcall FUN_0057f180_0057DA40(int arg1, int _edx, undefined4 arg2);
int __fastcall FUN_0057f1d0_0057DA40(int arg1);
undefined4  AttemptDisasterStart_0057F220_0057DA40(undefined4 arg1, undefined4 arg2);
undefined4  OnStandardMessage_0057F260_0057DA40(int *arg1);
uint FUN_0043fe10_0057DA40(...);
uint FUN_00440850_0057DA40(...);
uint FUN_00497520_0057DA40(...);
uint FUN_0049a050_0057DA40(...);
uint FUN_004adc20_0057DA40(...);
uint FUN_004ade10_0057DA40(...);
uint FUN_004afad0_0057DA40(...);
uint FUN_005650a0_0057DA40(...);
uint FUN_00577470_0057DA40(...);
uint FUN_00577a70_0057DA40(...);
uint FUN_00578160_0057DA40(...);
uint FUN_005781e0_0057DA40(...);
uint FUN_00578310_0057DA40(...);
uint FUN_0057c880_0057DA40(...);
uint FUN_0057ced0_0057DA40(...);
uint FUN_0057d270_0057DA40(...);
uint FUN_0057d300_0057DA40(...);
uint FUN_0057d620_0057DA40(...);
uint FUN_0057d720_0057DA40(...);
uint FUN_0057d930_0057DA40(...);
uint FUN_0057dd00_0057DA40(...);
uint FUN_0057e3d0_0057DA40(...);
uint FUN_0057eda0_0057DA40(...);
uint FUN_005d9730_0057DA40(...);
uint FUN_005da1c0_0057DA40(...);
uint FUN_005e55e0_0057DA40(...);
uint FUN_005e5620_0057DA40(...);
uint FUN_00602600_0057DA40(...);
uint FUN_007d0410_0057DA40(...);
uint FUN_0088fedf_0057DA40(...);
uint FUN_00890181_0057DA40(...);
uint FUN_00890198_0057DA40(...);
uint FUN_008905c4_0057DA40(...);
uint FUN_0090cf54_0057DA40(...);
uint FUN_0090cf63_0057DA40(...);
uint FUN_0090d990_0057DA40(...);
uint FUN_0090da1e_0057DA40(...);
uint FUN_0090f574_0057DA40(...);
uint FUN_009136b1_0057DA40(...);
uint FUN_00913a5c_0057DA40(...);
uint FUN_009457c6_0057DA40(...);
uint FUN_00a6d837_0057DA40(...);
extern undefined DAT_00b0a1e8_0057DA40;
extern undefined DAT_00b22b78_0057DA40;
extern undefined DAT_00b43c94_0057DA40;
extern undefined DAT_00b43cec_0057DA40;
extern undefined DAT_00b43d0c_0057DA40;
extern undefined DAT_00b43dc0_0057DA40;
extern undefined PTR_FUN_00a80810_0057DA40;
extern undefined PTR_FUN_00a9e788_0057DA40;
extern undefined PTR_FUN_00a9e798_0057DA40;
extern undefined PTR_FUN_00a9e7c8_0057DA40;
extern undefined PTR_FUN_00a9e7f0_0057DA40;
extern undefined PTR_FUN_00a9e800_0057DA40;
extern undefined PTR_FUN_00a9e818_0057DA40;
extern undefined PTR_FUN_00a9e838_0057DA40;
extern undefined PTR_FUN_00a9e874_0057DA40;
extern undefined PTR_FUN_00a9e88c_0057DA40;
extern undefined PTR_FUN_00a9e89c_0057DA40;
extern undefined PTR_FUN_00a9e8cc_0057DA40;
extern undefined PTR_FUN_00a9e910_0057DA40;
extern undefined PTR_FUN_00a9e920_0057DA40;
extern undefined PTR_FUN_00a9e940_0057DA40;
extern undefined PTR_PTR_00a80784_0057DA40;
extern undefined PTR_PTR_00a81174_0057DA40;
extern undefined PTR_PTR_00a9e0e4_0057DA40;
extern undefined PTR_PTR_00a9e8ec_0057DA40;
extern uint iRam00000000_0057DA40;

/* mac: cSC4DisasterManagerPipeBurst::CreateDisasterInstance (mac 00341af4, fp) */

struct V0_0057DA40 { virtual int s0_0057DA40(); virtual int s1(); virtual int s2(); virtual int s3_0057DA40(); virtual int s4_0057DA40(); virtual int s5_0057DA40(); virtual int s6_0057DA40(); virtual int s7_0057DA40(); virtual int s8_0057DA40(); virtual int s9_0057DA40(); virtual int s10_0057DA40(); virtual int s11_0057DA40(); virtual int s12_0057DA40(); virtual int s13_0057DA40(); virtual int s14_0057DA40(); virtual int s15_0057DA40(); virtual int s16_0057DA40(); virtual int s17_0057DA40(); virtual int s18_0057DA40(); virtual int s19_0057DA40(); virtual int s20_0057DA40(); virtual int s21_0057DA40(); virtual int s22_0057DA40(); virtual int s23_0057DA40(); virtual int s24_0057DA40(); virtual int s25_0057DA40(); virtual int s26_0057DA40(); virtual int s27_0057DA40(); virtual int s28_0057DA40(); virtual int s29_0057DA40(); virtual int s30_0057DA40(); virtual int s31_0057DA40(); virtual int s32_0057DA40(); virtual int s33_0057DA40(); virtual int s34_0057DA40(); virtual int s35_0057DA40(); virtual int s36_0057DA40(); virtual int s37_0057DA40(); virtual int s38_0057DA40(); virtual int s39_0057DA40(); virtual int s40_0057DA40(); virtual int s41_0057DA40(); virtual int s42_0057DA40(); virtual int s43_0057DA40(); virtual int s44_0057DA40(); virtual int s45_0057DA40(); virtual int s46_0057DA40(); virtual int s47_0057DA40(); virtual int s48_0057DA40(); virtual int s49_0057DA40(); virtual int s50_0057DA40(); virtual int s51_0057DA40(); virtual int s52_0057DA40(); virtual int s53_0057DA40(); virtual int s54_0057DA40(); virtual int s55_0057DA40(); virtual int s56_0057DA40(); virtual int s57_0057DA40(); virtual int s58_0057DA40(); virtual int s59_0057DA40(); virtual int s60_0057DA40(); virtual int s61_0057DA40(); virtual int s62_0057DA40(); virtual int s63_0057DA40(); virtual int s64_0057DA40(); virtual int s65_0057DA40(); virtual int s66_0057DA40(); virtual int s67_0057DA40(); virtual int s68_0057DA40(); virtual int s69_0057DA40(); virtual int s70_0057DA40(); virtual int s71_0057DA40(); virtual int s72_0057DA40(); virtual int s73_0057DA40(); virtual int s74_0057DA40(); virtual int s75_0057DA40(); virtual int s76_0057DA40(); virtual int s77_0057DA40(); virtual int s78_0057DA40(); virtual int s79_0057DA40(); virtual int s80_0057DA40(); virtual int s81_0057DA40(); virtual int s82_0057DA40(); virtual int s83_0057DA40(); virtual int s84_0057DA40(); virtual int s85_0057DA40(); virtual int s86_0057DA40(); virtual int s87_0057DA40(); virtual int s88_0057DA40(); virtual int s89_0057DA40(); virtual int s90_0057DA40(); virtual int s91_0057DA40(); virtual int s92_0057DA40(); virtual int s93_0057DA40(); virtual int s94_0057DA40(); virtual int s95_0057DA40(); virtual int s96_0057DA40(); virtual int s97_0057DA40(); virtual int s98_0057DA40(); virtual int s99_0057DA40(); virtual int s100_0057DA40(); virtual int s101_0057DA40(); virtual int s102_0057DA40(); virtual int s103_0057DA40(); virtual int s104_0057DA40(); virtual int s105_0057DA40(); virtual int s106_0057DA40(); virtual int s107_0057DA40(); virtual int s108_0057DA40(); virtual int s109_0057DA40(); virtual int s110_0057DA40(); virtual int s111_0057DA40(); virtual int s112_0057DA40(); virtual int s113_0057DA40(); virtual int s114_0057DA40(); virtual int s115_0057DA40(); virtual int s116_0057DA40(); virtual int s117_0057DA40(); virtual int s118_0057DA40(); virtual int s119_0057DA40(); virtual int s120_0057DA40(); virtual int s121_0057DA40(); virtual int s122_0057DA40(); virtual int s123_0057DA40(); virtual int s124_0057DA40(); virtual int s125_0057DA40(); virtual int s126_0057DA40(); virtual int s127_0057DA40(); };
struct V1_0057DA40 { virtual int s0_0057DA40(int); virtual int s1(int); virtual int s2(int); virtual int s3_0057DA40(int); virtual int s4_0057DA40(int); virtual int s5_0057DA40(int); virtual int s6_0057DA40(int); virtual int s7_0057DA40(int); virtual int s8_0057DA40(int); virtual int s9_0057DA40(int); virtual int s10_0057DA40(int); virtual int s11_0057DA40(int); virtual int s12_0057DA40(int); virtual int s13_0057DA40(int); virtual int s14_0057DA40(int); virtual int s15_0057DA40(int); virtual int s16_0057DA40(int); virtual int s17_0057DA40(int); virtual int s18_0057DA40(int); virtual int s19_0057DA40(int); virtual int s20_0057DA40(int); virtual int s21_0057DA40(int); virtual int s22_0057DA40(int); virtual int s23_0057DA40(int); virtual int s24_0057DA40(int); virtual int s25_0057DA40(int); virtual int s26_0057DA40(int); virtual int s27_0057DA40(int); virtual int s28_0057DA40(int); virtual int s29_0057DA40(int); virtual int s30_0057DA40(int); virtual int s31_0057DA40(int); virtual int s32_0057DA40(int); virtual int s33_0057DA40(int); virtual int s34_0057DA40(int); virtual int s35_0057DA40(int); virtual int s36_0057DA40(int); virtual int s37_0057DA40(int); virtual int s38_0057DA40(int); virtual int s39_0057DA40(int); virtual int s40_0057DA40(int); virtual int s41_0057DA40(int); virtual int s42_0057DA40(int); virtual int s43_0057DA40(int); virtual int s44_0057DA40(int); virtual int s45_0057DA40(int); virtual int s46_0057DA40(int); virtual int s47_0057DA40(int); virtual int s48_0057DA40(int); virtual int s49_0057DA40(int); virtual int s50_0057DA40(int); virtual int s51_0057DA40(int); virtual int s52_0057DA40(int); virtual int s53_0057DA40(int); virtual int s54_0057DA40(int); virtual int s55_0057DA40(int); virtual int s56_0057DA40(int); virtual int s57_0057DA40(int); virtual int s58_0057DA40(int); virtual int s59_0057DA40(int); virtual int s60_0057DA40(int); virtual int s61_0057DA40(int); virtual int s62_0057DA40(int); virtual int s63_0057DA40(int); virtual int s64_0057DA40(int); virtual int s65_0057DA40(int); virtual int s66_0057DA40(int); virtual int s67_0057DA40(int); virtual int s68_0057DA40(int); virtual int s69_0057DA40(int); virtual int s70_0057DA40(int); virtual int s71_0057DA40(int); virtual int s72_0057DA40(int); virtual int s73_0057DA40(int); virtual int s74_0057DA40(int); virtual int s75_0057DA40(int); virtual int s76_0057DA40(int); virtual int s77_0057DA40(int); virtual int s78_0057DA40(int); virtual int s79_0057DA40(int); virtual int s80_0057DA40(int); virtual int s81_0057DA40(int); virtual int s82_0057DA40(int); virtual int s83_0057DA40(int); virtual int s84_0057DA40(int); virtual int s85_0057DA40(int); virtual int s86_0057DA40(int); virtual int s87_0057DA40(int); virtual int s88_0057DA40(int); virtual int s89_0057DA40(int); virtual int s90_0057DA40(int); virtual int s91_0057DA40(int); virtual int s92_0057DA40(int); virtual int s93_0057DA40(int); virtual int s94_0057DA40(int); virtual int s95_0057DA40(int); virtual int s96_0057DA40(int); virtual int s97_0057DA40(int); virtual int s98_0057DA40(int); virtual int s99_0057DA40(int); virtual int s100_0057DA40(int); virtual int s101_0057DA40(int); virtual int s102_0057DA40(int); virtual int s103_0057DA40(int); virtual int s104_0057DA40(int); virtual int s105_0057DA40(int); virtual int s106_0057DA40(int); virtual int s107_0057DA40(int); virtual int s108_0057DA40(int); virtual int s109_0057DA40(int); virtual int s110_0057DA40(int); virtual int s111_0057DA40(int); virtual int s112_0057DA40(int); virtual int s113_0057DA40(int); virtual int s114_0057DA40(int); virtual int s115_0057DA40(int); virtual int s116_0057DA40(int); virtual int s117_0057DA40(int); virtual int s118_0057DA40(int); virtual int s119_0057DA40(int); virtual int s120_0057DA40(int); virtual int s121_0057DA40(int); virtual int s122_0057DA40(int); virtual int s123_0057DA40(int); virtual int s124_0057DA40(int); virtual int s125_0057DA40(int); virtual int s126_0057DA40(int); virtual int s127_0057DA40(int); };
struct V2_0057DA40 { virtual int s0_0057DA40(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0057DA40(int,int); virtual int s4_0057DA40(int,int); virtual int s5_0057DA40(int,int); virtual int s6_0057DA40(int,int); virtual int s7_0057DA40(int,int); virtual int s8_0057DA40(int,int); virtual int s9_0057DA40(int,int); virtual int s10_0057DA40(int,int); virtual int s11_0057DA40(int,int); virtual int s12_0057DA40(int,int); virtual int s13_0057DA40(int,int); virtual int s14_0057DA40(int,int); virtual int s15_0057DA40(int,int); virtual int s16_0057DA40(int,int); virtual int s17_0057DA40(int,int); virtual int s18_0057DA40(int,int); virtual int s19_0057DA40(int,int); virtual int s20_0057DA40(int,int); virtual int s21_0057DA40(int,int); virtual int s22_0057DA40(int,int); virtual int s23_0057DA40(int,int); virtual int s24_0057DA40(int,int); virtual int s25_0057DA40(int,int); virtual int s26_0057DA40(int,int); virtual int s27_0057DA40(int,int); virtual int s28_0057DA40(int,int); virtual int s29_0057DA40(int,int); virtual int s30_0057DA40(int,int); virtual int s31_0057DA40(int,int); virtual int s32_0057DA40(int,int); virtual int s33_0057DA40(int,int); virtual int s34_0057DA40(int,int); virtual int s35_0057DA40(int,int); virtual int s36_0057DA40(int,int); virtual int s37_0057DA40(int,int); virtual int s38_0057DA40(int,int); virtual int s39_0057DA40(int,int); virtual int s40_0057DA40(int,int); virtual int s41_0057DA40(int,int); virtual int s42_0057DA40(int,int); virtual int s43_0057DA40(int,int); virtual int s44_0057DA40(int,int); virtual int s45_0057DA40(int,int); virtual int s46_0057DA40(int,int); virtual int s47_0057DA40(int,int); virtual int s48_0057DA40(int,int); virtual int s49_0057DA40(int,int); virtual int s50_0057DA40(int,int); virtual int s51_0057DA40(int,int); virtual int s52_0057DA40(int,int); virtual int s53_0057DA40(int,int); virtual int s54_0057DA40(int,int); virtual int s55_0057DA40(int,int); virtual int s56_0057DA40(int,int); virtual int s57_0057DA40(int,int); virtual int s58_0057DA40(int,int); virtual int s59_0057DA40(int,int); virtual int s60_0057DA40(int,int); virtual int s61_0057DA40(int,int); virtual int s62_0057DA40(int,int); virtual int s63_0057DA40(int,int); virtual int s64_0057DA40(int,int); virtual int s65_0057DA40(int,int); virtual int s66_0057DA40(int,int); virtual int s67_0057DA40(int,int); virtual int s68_0057DA40(int,int); virtual int s69_0057DA40(int,int); virtual int s70_0057DA40(int,int); virtual int s71_0057DA40(int,int); virtual int s72_0057DA40(int,int); virtual int s73_0057DA40(int,int); virtual int s74_0057DA40(int,int); virtual int s75_0057DA40(int,int); virtual int s76_0057DA40(int,int); virtual int s77_0057DA40(int,int); virtual int s78_0057DA40(int,int); virtual int s79_0057DA40(int,int); virtual int s80_0057DA40(int,int); virtual int s81_0057DA40(int,int); virtual int s82_0057DA40(int,int); virtual int s83_0057DA40(int,int); virtual int s84_0057DA40(int,int); virtual int s85_0057DA40(int,int); virtual int s86_0057DA40(int,int); virtual int s87_0057DA40(int,int); virtual int s88_0057DA40(int,int); virtual int s89_0057DA40(int,int); virtual int s90_0057DA40(int,int); virtual int s91_0057DA40(int,int); virtual int s92_0057DA40(int,int); virtual int s93_0057DA40(int,int); virtual int s94_0057DA40(int,int); virtual int s95_0057DA40(int,int); virtual int s96_0057DA40(int,int); virtual int s97_0057DA40(int,int); virtual int s98_0057DA40(int,int); virtual int s99_0057DA40(int,int); virtual int s100_0057DA40(int,int); virtual int s101_0057DA40(int,int); virtual int s102_0057DA40(int,int); virtual int s103_0057DA40(int,int); virtual int s104_0057DA40(int,int); virtual int s105_0057DA40(int,int); virtual int s106_0057DA40(int,int); virtual int s107_0057DA40(int,int); virtual int s108_0057DA40(int,int); virtual int s109_0057DA40(int,int); virtual int s110_0057DA40(int,int); virtual int s111_0057DA40(int,int); virtual int s112_0057DA40(int,int); virtual int s113_0057DA40(int,int); virtual int s114_0057DA40(int,int); virtual int s115_0057DA40(int,int); virtual int s116_0057DA40(int,int); virtual int s117_0057DA40(int,int); virtual int s118_0057DA40(int,int); virtual int s119_0057DA40(int,int); virtual int s120_0057DA40(int,int); virtual int s121_0057DA40(int,int); virtual int s122_0057DA40(int,int); virtual int s123_0057DA40(int,int); virtual int s124_0057DA40(int,int); virtual int s125_0057DA40(int,int); virtual int s126_0057DA40(int,int); virtual int s127_0057DA40(int,int); };
struct V3_0057DA40 { virtual int s0_0057DA40(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0057DA40(int,int,int); virtual int s4_0057DA40(int,int,int); virtual int s5_0057DA40(int,int,int); virtual int s6_0057DA40(int,int,int); virtual int s7_0057DA40(int,int,int); virtual int s8_0057DA40(int,int,int); virtual int s9_0057DA40(int,int,int); virtual int s10_0057DA40(int,int,int); virtual int s11_0057DA40(int,int,int); virtual int s12_0057DA40(int,int,int); virtual int s13_0057DA40(int,int,int); virtual int s14_0057DA40(int,int,int); virtual int s15_0057DA40(int,int,int); virtual int s16_0057DA40(int,int,int); virtual int s17_0057DA40(int,int,int); virtual int s18_0057DA40(int,int,int); virtual int s19_0057DA40(int,int,int); virtual int s20_0057DA40(int,int,int); virtual int s21_0057DA40(int,int,int); virtual int s22_0057DA40(int,int,int); virtual int s23_0057DA40(int,int,int); virtual int s24_0057DA40(int,int,int); virtual int s25_0057DA40(int,int,int); virtual int s26_0057DA40(int,int,int); virtual int s27_0057DA40(int,int,int); virtual int s28_0057DA40(int,int,int); virtual int s29_0057DA40(int,int,int); virtual int s30_0057DA40(int,int,int); virtual int s31_0057DA40(int,int,int); virtual int s32_0057DA40(int,int,int); virtual int s33_0057DA40(int,int,int); virtual int s34_0057DA40(int,int,int); virtual int s35_0057DA40(int,int,int); virtual int s36_0057DA40(int,int,int); virtual int s37_0057DA40(int,int,int); virtual int s38_0057DA40(int,int,int); virtual int s39_0057DA40(int,int,int); virtual int s40_0057DA40(int,int,int); virtual int s41_0057DA40(int,int,int); virtual int s42_0057DA40(int,int,int); virtual int s43_0057DA40(int,int,int); virtual int s44_0057DA40(int,int,int); virtual int s45_0057DA40(int,int,int); virtual int s46_0057DA40(int,int,int); virtual int s47_0057DA40(int,int,int); virtual int s48_0057DA40(int,int,int); virtual int s49_0057DA40(int,int,int); virtual int s50_0057DA40(int,int,int); virtual int s51_0057DA40(int,int,int); virtual int s52_0057DA40(int,int,int); virtual int s53_0057DA40(int,int,int); virtual int s54_0057DA40(int,int,int); virtual int s55_0057DA40(int,int,int); virtual int s56_0057DA40(int,int,int); virtual int s57_0057DA40(int,int,int); virtual int s58_0057DA40(int,int,int); virtual int s59_0057DA40(int,int,int); virtual int s60_0057DA40(int,int,int); virtual int s61_0057DA40(int,int,int); virtual int s62_0057DA40(int,int,int); virtual int s63_0057DA40(int,int,int); virtual int s64_0057DA40(int,int,int); virtual int s65_0057DA40(int,int,int); virtual int s66_0057DA40(int,int,int); virtual int s67_0057DA40(int,int,int); virtual int s68_0057DA40(int,int,int); virtual int s69_0057DA40(int,int,int); virtual int s70_0057DA40(int,int,int); virtual int s71_0057DA40(int,int,int); virtual int s72_0057DA40(int,int,int); virtual int s73_0057DA40(int,int,int); virtual int s74_0057DA40(int,int,int); virtual int s75_0057DA40(int,int,int); virtual int s76_0057DA40(int,int,int); virtual int s77_0057DA40(int,int,int); virtual int s78_0057DA40(int,int,int); virtual int s79_0057DA40(int,int,int); virtual int s80_0057DA40(int,int,int); virtual int s81_0057DA40(int,int,int); virtual int s82_0057DA40(int,int,int); virtual int s83_0057DA40(int,int,int); virtual int s84_0057DA40(int,int,int); virtual int s85_0057DA40(int,int,int); virtual int s86_0057DA40(int,int,int); virtual int s87_0057DA40(int,int,int); virtual int s88_0057DA40(int,int,int); virtual int s89_0057DA40(int,int,int); virtual int s90_0057DA40(int,int,int); virtual int s91_0057DA40(int,int,int); virtual int s92_0057DA40(int,int,int); virtual int s93_0057DA40(int,int,int); virtual int s94_0057DA40(int,int,int); virtual int s95_0057DA40(int,int,int); virtual int s96_0057DA40(int,int,int); virtual int s97_0057DA40(int,int,int); virtual int s98_0057DA40(int,int,int); virtual int s99_0057DA40(int,int,int); virtual int s100_0057DA40(int,int,int); virtual int s101_0057DA40(int,int,int); virtual int s102_0057DA40(int,int,int); virtual int s103_0057DA40(int,int,int); virtual int s104_0057DA40(int,int,int); virtual int s105_0057DA40(int,int,int); virtual int s106_0057DA40(int,int,int); virtual int s107_0057DA40(int,int,int); virtual int s108_0057DA40(int,int,int); virtual int s109_0057DA40(int,int,int); virtual int s110_0057DA40(int,int,int); virtual int s111_0057DA40(int,int,int); virtual int s112_0057DA40(int,int,int); virtual int s113_0057DA40(int,int,int); virtual int s114_0057DA40(int,int,int); virtual int s115_0057DA40(int,int,int); virtual int s116_0057DA40(int,int,int); virtual int s117_0057DA40(int,int,int); virtual int s118_0057DA40(int,int,int); virtual int s119_0057DA40(int,int,int); virtual int s120_0057DA40(int,int,int); virtual int s121_0057DA40(int,int,int); virtual int s122_0057DA40(int,int,int); virtual int s123_0057DA40(int,int,int); virtual int s124_0057DA40(int,int,int); virtual int s125_0057DA40(int,int,int); virtual int s126_0057DA40(int,int,int); virtual int s127_0057DA40(int,int,int); };
struct V4_0057DA40 { virtual int s0_0057DA40(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0057DA40(int,int,int,int); virtual int s4_0057DA40(int,int,int,int); virtual int s5_0057DA40(int,int,int,int); virtual int s6_0057DA40(int,int,int,int); virtual int s7_0057DA40(int,int,int,int); virtual int s8_0057DA40(int,int,int,int); virtual int s9_0057DA40(int,int,int,int); virtual int s10_0057DA40(int,int,int,int); virtual int s11_0057DA40(int,int,int,int); virtual int s12_0057DA40(int,int,int,int); virtual int s13_0057DA40(int,int,int,int); virtual int s14_0057DA40(int,int,int,int); virtual int s15_0057DA40(int,int,int,int); virtual int s16_0057DA40(int,int,int,int); virtual int s17_0057DA40(int,int,int,int); virtual int s18_0057DA40(int,int,int,int); virtual int s19_0057DA40(int,int,int,int); virtual int s20_0057DA40(int,int,int,int); virtual int s21_0057DA40(int,int,int,int); virtual int s22_0057DA40(int,int,int,int); virtual int s23_0057DA40(int,int,int,int); virtual int s24_0057DA40(int,int,int,int); virtual int s25_0057DA40(int,int,int,int); virtual int s26_0057DA40(int,int,int,int); virtual int s27_0057DA40(int,int,int,int); virtual int s28_0057DA40(int,int,int,int); virtual int s29_0057DA40(int,int,int,int); virtual int s30_0057DA40(int,int,int,int); virtual int s31_0057DA40(int,int,int,int); virtual int s32_0057DA40(int,int,int,int); virtual int s33_0057DA40(int,int,int,int); virtual int s34_0057DA40(int,int,int,int); virtual int s35_0057DA40(int,int,int,int); virtual int s36_0057DA40(int,int,int,int); virtual int s37_0057DA40(int,int,int,int); virtual int s38_0057DA40(int,int,int,int); virtual int s39_0057DA40(int,int,int,int); virtual int s40_0057DA40(int,int,int,int); virtual int s41_0057DA40(int,int,int,int); virtual int s42_0057DA40(int,int,int,int); virtual int s43_0057DA40(int,int,int,int); virtual int s44_0057DA40(int,int,int,int); virtual int s45_0057DA40(int,int,int,int); virtual int s46_0057DA40(int,int,int,int); virtual int s47_0057DA40(int,int,int,int); virtual int s48_0057DA40(int,int,int,int); virtual int s49_0057DA40(int,int,int,int); virtual int s50_0057DA40(int,int,int,int); virtual int s51_0057DA40(int,int,int,int); virtual int s52_0057DA40(int,int,int,int); virtual int s53_0057DA40(int,int,int,int); virtual int s54_0057DA40(int,int,int,int); virtual int s55_0057DA40(int,int,int,int); virtual int s56_0057DA40(int,int,int,int); virtual int s57_0057DA40(int,int,int,int); virtual int s58_0057DA40(int,int,int,int); virtual int s59_0057DA40(int,int,int,int); virtual int s60_0057DA40(int,int,int,int); virtual int s61_0057DA40(int,int,int,int); virtual int s62_0057DA40(int,int,int,int); virtual int s63_0057DA40(int,int,int,int); virtual int s64_0057DA40(int,int,int,int); virtual int s65_0057DA40(int,int,int,int); virtual int s66_0057DA40(int,int,int,int); virtual int s67_0057DA40(int,int,int,int); virtual int s68_0057DA40(int,int,int,int); virtual int s69_0057DA40(int,int,int,int); virtual int s70_0057DA40(int,int,int,int); virtual int s71_0057DA40(int,int,int,int); virtual int s72_0057DA40(int,int,int,int); virtual int s73_0057DA40(int,int,int,int); virtual int s74_0057DA40(int,int,int,int); virtual int s75_0057DA40(int,int,int,int); virtual int s76_0057DA40(int,int,int,int); virtual int s77_0057DA40(int,int,int,int); virtual int s78_0057DA40(int,int,int,int); virtual int s79_0057DA40(int,int,int,int); virtual int s80_0057DA40(int,int,int,int); virtual int s81_0057DA40(int,int,int,int); virtual int s82_0057DA40(int,int,int,int); virtual int s83_0057DA40(int,int,int,int); virtual int s84_0057DA40(int,int,int,int); virtual int s85_0057DA40(int,int,int,int); virtual int s86_0057DA40(int,int,int,int); virtual int s87_0057DA40(int,int,int,int); virtual int s88_0057DA40(int,int,int,int); virtual int s89_0057DA40(int,int,int,int); virtual int s90_0057DA40(int,int,int,int); virtual int s91_0057DA40(int,int,int,int); virtual int s92_0057DA40(int,int,int,int); virtual int s93_0057DA40(int,int,int,int); virtual int s94_0057DA40(int,int,int,int); virtual int s95_0057DA40(int,int,int,int); virtual int s96_0057DA40(int,int,int,int); virtual int s97_0057DA40(int,int,int,int); virtual int s98_0057DA40(int,int,int,int); virtual int s99_0057DA40(int,int,int,int); virtual int s100_0057DA40(int,int,int,int); virtual int s101_0057DA40(int,int,int,int); virtual int s102_0057DA40(int,int,int,int); virtual int s103_0057DA40(int,int,int,int); virtual int s104_0057DA40(int,int,int,int); virtual int s105_0057DA40(int,int,int,int); virtual int s106_0057DA40(int,int,int,int); virtual int s107_0057DA40(int,int,int,int); virtual int s108_0057DA40(int,int,int,int); virtual int s109_0057DA40(int,int,int,int); virtual int s110_0057DA40(int,int,int,int); virtual int s111_0057DA40(int,int,int,int); virtual int s112_0057DA40(int,int,int,int); virtual int s113_0057DA40(int,int,int,int); virtual int s114_0057DA40(int,int,int,int); virtual int s115_0057DA40(int,int,int,int); virtual int s116_0057DA40(int,int,int,int); virtual int s117_0057DA40(int,int,int,int); virtual int s118_0057DA40(int,int,int,int); virtual int s119_0057DA40(int,int,int,int); virtual int s120_0057DA40(int,int,int,int); virtual int s121_0057DA40(int,int,int,int); virtual int s122_0057DA40(int,int,int,int); virtual int s123_0057DA40(int,int,int,int); virtual int s124_0057DA40(int,int,int,int); virtual int s125_0057DA40(int,int,int,int); virtual int s126_0057DA40(int,int,int,int); virtual int s127_0057DA40(int,int,int,int); };
struct V5_0057DA40 { virtual int s0_0057DA40(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0057DA40(int,int,int,int,int); virtual int s4_0057DA40(int,int,int,int,int); virtual int s5_0057DA40(int,int,int,int,int); virtual int s6_0057DA40(int,int,int,int,int); virtual int s7_0057DA40(int,int,int,int,int); virtual int s8_0057DA40(int,int,int,int,int); virtual int s9_0057DA40(int,int,int,int,int); virtual int s10_0057DA40(int,int,int,int,int); virtual int s11_0057DA40(int,int,int,int,int); virtual int s12_0057DA40(int,int,int,int,int); virtual int s13_0057DA40(int,int,int,int,int); virtual int s14_0057DA40(int,int,int,int,int); virtual int s15_0057DA40(int,int,int,int,int); virtual int s16_0057DA40(int,int,int,int,int); virtual int s17_0057DA40(int,int,int,int,int); virtual int s18_0057DA40(int,int,int,int,int); virtual int s19_0057DA40(int,int,int,int,int); virtual int s20_0057DA40(int,int,int,int,int); virtual int s21_0057DA40(int,int,int,int,int); virtual int s22_0057DA40(int,int,int,int,int); virtual int s23_0057DA40(int,int,int,int,int); virtual int s24_0057DA40(int,int,int,int,int); virtual int s25_0057DA40(int,int,int,int,int); virtual int s26_0057DA40(int,int,int,int,int); virtual int s27_0057DA40(int,int,int,int,int); virtual int s28_0057DA40(int,int,int,int,int); virtual int s29_0057DA40(int,int,int,int,int); virtual int s30_0057DA40(int,int,int,int,int); virtual int s31_0057DA40(int,int,int,int,int); virtual int s32_0057DA40(int,int,int,int,int); virtual int s33_0057DA40(int,int,int,int,int); virtual int s34_0057DA40(int,int,int,int,int); virtual int s35_0057DA40(int,int,int,int,int); virtual int s36_0057DA40(int,int,int,int,int); virtual int s37_0057DA40(int,int,int,int,int); virtual int s38_0057DA40(int,int,int,int,int); virtual int s39_0057DA40(int,int,int,int,int); virtual int s40_0057DA40(int,int,int,int,int); virtual int s41_0057DA40(int,int,int,int,int); virtual int s42_0057DA40(int,int,int,int,int); virtual int s43_0057DA40(int,int,int,int,int); virtual int s44_0057DA40(int,int,int,int,int); virtual int s45_0057DA40(int,int,int,int,int); virtual int s46_0057DA40(int,int,int,int,int); virtual int s47_0057DA40(int,int,int,int,int); virtual int s48_0057DA40(int,int,int,int,int); virtual int s49_0057DA40(int,int,int,int,int); virtual int s50_0057DA40(int,int,int,int,int); virtual int s51_0057DA40(int,int,int,int,int); virtual int s52_0057DA40(int,int,int,int,int); virtual int s53_0057DA40(int,int,int,int,int); virtual int s54_0057DA40(int,int,int,int,int); virtual int s55_0057DA40(int,int,int,int,int); virtual int s56_0057DA40(int,int,int,int,int); virtual int s57_0057DA40(int,int,int,int,int); virtual int s58_0057DA40(int,int,int,int,int); virtual int s59_0057DA40(int,int,int,int,int); virtual int s60_0057DA40(int,int,int,int,int); virtual int s61_0057DA40(int,int,int,int,int); virtual int s62_0057DA40(int,int,int,int,int); virtual int s63_0057DA40(int,int,int,int,int); virtual int s64_0057DA40(int,int,int,int,int); virtual int s65_0057DA40(int,int,int,int,int); virtual int s66_0057DA40(int,int,int,int,int); virtual int s67_0057DA40(int,int,int,int,int); virtual int s68_0057DA40(int,int,int,int,int); virtual int s69_0057DA40(int,int,int,int,int); virtual int s70_0057DA40(int,int,int,int,int); virtual int s71_0057DA40(int,int,int,int,int); virtual int s72_0057DA40(int,int,int,int,int); virtual int s73_0057DA40(int,int,int,int,int); virtual int s74_0057DA40(int,int,int,int,int); virtual int s75_0057DA40(int,int,int,int,int); virtual int s76_0057DA40(int,int,int,int,int); virtual int s77_0057DA40(int,int,int,int,int); virtual int s78_0057DA40(int,int,int,int,int); virtual int s79_0057DA40(int,int,int,int,int); virtual int s80_0057DA40(int,int,int,int,int); virtual int s81_0057DA40(int,int,int,int,int); virtual int s82_0057DA40(int,int,int,int,int); virtual int s83_0057DA40(int,int,int,int,int); virtual int s84_0057DA40(int,int,int,int,int); virtual int s85_0057DA40(int,int,int,int,int); virtual int s86_0057DA40(int,int,int,int,int); virtual int s87_0057DA40(int,int,int,int,int); virtual int s88_0057DA40(int,int,int,int,int); virtual int s89_0057DA40(int,int,int,int,int); virtual int s90_0057DA40(int,int,int,int,int); virtual int s91_0057DA40(int,int,int,int,int); virtual int s92_0057DA40(int,int,int,int,int); virtual int s93_0057DA40(int,int,int,int,int); virtual int s94_0057DA40(int,int,int,int,int); virtual int s95_0057DA40(int,int,int,int,int); virtual int s96_0057DA40(int,int,int,int,int); virtual int s97_0057DA40(int,int,int,int,int); virtual int s98_0057DA40(int,int,int,int,int); virtual int s99_0057DA40(int,int,int,int,int); virtual int s100_0057DA40(int,int,int,int,int); virtual int s101_0057DA40(int,int,int,int,int); virtual int s102_0057DA40(int,int,int,int,int); virtual int s103_0057DA40(int,int,int,int,int); virtual int s104_0057DA40(int,int,int,int,int); virtual int s105_0057DA40(int,int,int,int,int); virtual int s106_0057DA40(int,int,int,int,int); virtual int s107_0057DA40(int,int,int,int,int); virtual int s108_0057DA40(int,int,int,int,int); virtual int s109_0057DA40(int,int,int,int,int); virtual int s110_0057DA40(int,int,int,int,int); virtual int s111_0057DA40(int,int,int,int,int); virtual int s112_0057DA40(int,int,int,int,int); virtual int s113_0057DA40(int,int,int,int,int); virtual int s114_0057DA40(int,int,int,int,int); virtual int s115_0057DA40(int,int,int,int,int); virtual int s116_0057DA40(int,int,int,int,int); virtual int s117_0057DA40(int,int,int,int,int); virtual int s118_0057DA40(int,int,int,int,int); virtual int s119_0057DA40(int,int,int,int,int); virtual int s120_0057DA40(int,int,int,int,int); virtual int s121_0057DA40(int,int,int,int,int); virtual int s122_0057DA40(int,int,int,int,int); virtual int s123_0057DA40(int,int,int,int,int); virtual int s124_0057DA40(int,int,int,int,int); virtual int s125_0057DA40(int,int,int,int,int); virtual int s126_0057DA40(int,int,int,int,int); virtual int s127_0057DA40(int,int,int,int,int); };
#define VC0(o,n) ((V0_0057DA40*)(o))->s##n()
#define VC1(o,n,a0_0057DA40) ((V1_0057DA40*)(o))->s##n((int)(a0_0057DA40))
#define VC2(o,n,a0_0057DA40,a1_0057DA40) ((V2_0057DA40*)(o))->s##n((int)(a0_0057DA40),(int)(a1_0057DA40))
#define VC3(o,n,a0_0057DA40,a1_0057DA40,a2) ((V3_0057DA40*)(o))->s##n((int)(a0_0057DA40),(int)(a1_0057DA40),(int)(a2))
#define VC4(o,n,a0_0057DA40,a1_0057DA40,a2,a3_0057DA40) ((V4_0057DA40*)(o))->s##n((int)(a0_0057DA40),(int)(a1_0057DA40),(int)(a2),(int)(a3_0057DA40))
#define VC5(o,n,a0_0057DA40,a1_0057DA40,a2,a3_0057DA40,a4_0057DA40) ((V5_0057DA40*)(o))->s##n((int)(a0_0057DA40),(int)(a1_0057DA40),(int)(a2),(int)(a3_0057DA40),(int)(a4_0057DA40))



struct Sub57DA40_0057DA40 { virtual void a0_0057DA40(); virtual void a1_0057DA40(); virtual void a2(); virtual void a3_0057DA40(); virtual void a4_0057DA40(); virtual void a5_0057DA40(); virtual void a6_0057DA40(); virtual void a7_0057DA40(); virtual void a8(); virtual void a9_0057DA40(); virtual void a10_0057DA40(); virtual void a11_0057DA40(); virtual void a12_0057DA40(); virtual void SetMode(int m); };
struct Obj57DA40_0057DA40 { virtual void v0_0057DA40(); virtual void AddRef(); virtual void a2(); virtual void a3_0057DA40(); virtual void a4_0057DA40(); virtual void a5_0057DA40(); virtual void a6_0057DA40(); virtual void a7_0057DA40(); virtual void a8(); virtual void a9_0057DA40(); virtual void a10_0057DA40(); virtual void a11_0057DA40(); virtual void a12_0057DA40(); virtual void a13_0057DA40(); virtual void a14_0057DA40(); virtual void a15_0057DA40(); virtual void a16_0057DA40(); virtual void a17_0057DA40(); virtual void a18_0057DA40(); virtual void a19_0057DA40(); virtual void a20_0057DA40(); virtual void a21_0057DA40(); virtual void a22_0057DA40(); virtual void a23_0057DA40(); virtual void a24_0057DA40(); virtual void a25_0057DA40(); virtual void a26_0057DA40(); virtual void a27_0057DA40(); virtual void a28_0057DA40(); virtual void a29_0057DA40(); virtual void a30_0057DA40(); virtual void a31_0057DA40(); virtual void a32_0057DA40(); virtual void a33_0057DA40(); virtual void a34_0057DA40(); virtual void a35_0057DA40(); virtual void a36_0057DA40(); virtual void a37_0057DA40(); virtual void a38_0057DA40(); virtual void a39_0057DA40(); virtual void a40_0057DA40(); virtual void a41_0057DA40(); virtual void a42_0057DA40(); virtual void a43_0057DA40(); virtual void a44_0057DA40(); virtual void a45_0057DA40(); virtual void a46_0057DA40(); virtual void a47_0057DA40(); virtual Sub57DA40_0057DA40 *GetSub(); };
struct Node57DA40_0057DA40;
struct It57DA40_0057DA40 { Node57DA40_0057DA40 *n; It57DA40_0057DA40() {} It57DA40_0057DA40(Node57DA40_0057DA40 *x) : n(x) {} It57DA40_0057DA40(const It57DA40_0057DA40 &o) : n(o.n) {} bool operator==(Node57DA40_0057DA40 *const &h) const { return n == h; } };
struct Pr57DA40_0057DA40 { It57DA40_0057DA40 first; bool second; };
struct Tree57DA40_0057DA40 {
    Node57DA40_0057DA40 *header;
    void Find(It57DA40_0057DA40 *out, Obj57DA40_0057DA40 *const *k);
    Pr57DA40_0057DA40 insert_unique(Obj57DA40_0057DA40 *const &k);
    It57DA40_0057DA40 end() { return It57DA40_0057DA40(header); }
};
struct Mgr57DA40_0057DA40 { char pad_0xad[0x24]; Tree57DA40_0057DA40 set; void Add(Obj57DA40_0057DA40 *o); };
#pragma code_seg(".text$0057DA40")
void Mgr57DA40_0057DA40::Add(Obj57DA40_0057DA40 *o)
{
    Obj57DA40_0057DA40 *obj = o;
    if (!obj)
        return;
    {
        It57DA40_0057DA40 it;
        set.Find(&it, &o);
        if (it.n != set.header)
            return;
    }
    obj->AddRef();
    obj->GetSub()->SetMode(2);
    set.insert_unique(o);
}
#pragma code_seg()




