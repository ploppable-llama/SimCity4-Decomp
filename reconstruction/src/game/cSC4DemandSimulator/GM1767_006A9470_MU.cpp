// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DemandSimulator_00ab0e20_VT_006A9470 {        // vtable 00ab0e20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006A9470(int, int);   // +0x0
    virtual int slot1_006A9470();   // +0x4
    virtual int slot2_006A9470();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DemandSimulator_00ab0e48_VT_006A9470 {        // vtable 00ab0e48, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006A9470();   // +0x14
    virtual int GetDemand_006A9470(int, int);   // +0x18
    virtual int UpdateOccupantEffects_006A9470(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand_006A9470(int, int, int);   // +0x20
    virtual int GetJobsBySensus_006A9470(int);   // +0x24
    virtual int GetNeutralTaxRate_006A9470();   // +0x28
    virtual int GetLocalPopulationSummary_006A9470(int);   // +0x2c
    virtual int slot12_006A9470(int);   // +0x30
    virtual int slot13_006A9470(int);   // +0x34
};
struct cISC4DemandSimulator_VT_006A9470 {        // interface of cSC4DemandSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006A9470();   // +0x14
    virtual int GetDemand_006A9470(int, int);   // +0x18
    virtual int UpdateOccupantEffects_006A9470(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand_006A9470(int, int, int);   // +0x20
    virtual int GetJobsBySensus_006A9470(int);   // +0x24
    virtual int GetNeutralTaxRate_006A9470();   // +0x28
    virtual int GetLocalPopulationSummary_006A9470(int);   // +0x2c
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_006A9470; typedef unsigned int undefined4; typedef unsigned long long undefined5_006A9470;
typedef unsigned long long undefined6_006A9470; typedef unsigned long long undefined7_006A9470; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_006A9470; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_006A9470; typedef unsigned int uint3_006A9470;
typedef int code(...); typedef long double float10_006A9470; typedef unsigned short wchar16_006A9470; typedef int bool32_006A9470;
typedef unsigned int dword_006A9470; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_006A9470;
typedef struct _iobuf_006A9470 FILE; typedef int BOOL; typedef struct _tiddata_006A9470 *_ptiddata_006A9470; void int3_006A9470(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_006A9470)(x))
#define SUB12(x,o) ((ushort)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_006A9470)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_006A9470)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_006A9470)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_006A9470)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_006A9470)(x))
#define SUB22(x,o) ((ushort)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_006A9470)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_006A9470)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_006A9470)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_006A9470)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_006A9470)(x))
#define SUB32(x,o) ((ushort)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_006A9470)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_006A9470)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_006A9470)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_006A9470)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_006A9470)(x))
#define SUB42(x,o) ((ushort)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_006A9470)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_006A9470)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_006A9470)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_006A9470)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_006A9470)(x))
#define SUB52(x,o) ((ushort)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_006A9470)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_006A9470)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_006A9470)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_006A9470)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_006A9470)((a)+(b))<(ulonglong_006A9470)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_006A9470)(x))
#define SUB62(x,o) ((ushort)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_006A9470)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_006A9470)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_006A9470)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_006A9470)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_006A9470)((a)+(b))<(ulonglong_006A9470)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_006A9470)(x))
#define SUB72(x,o) ((ushort)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_006A9470)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_006A9470)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_006A9470)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_006A9470)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_006A9470)((a)+(b))<(ulonglong_006A9470)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_006A9470)(x))
#define SUB82(x,o) ((ushort)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_006A9470)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_006A9470)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_006A9470)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_006A9470)((ulonglong_006A9470)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_006A9470)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_006A9470)((a)+(b))<(ulonglong_006A9470)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 * __fastcall FUN_006a35e0_006A9470(undefined4 *arg1);
undefined4 __fastcall FUN_006a3780_006A9470(undefined4 arg1, int _edx, byte arg2);
char __fastcall Read_006A3C50_006A9470(int arg1, int _edx, int *arg2);
undefined4 __fastcall GetJobsBySensus_006A3E60_006A9470(int *arg1, int _edx, int arg2);
void __fastcall FUN_006a4e70_006A9470(int arg1);
undefined4 __fastcall FUN_006a5210_006A9470(int arg1);
undefined4 __fastcall FUN_006a52d0_006A9470(int arg1, int _edx, int *arg2);
void __fastcall FUN_006a5a00_006A9470(int arg1, int _edx, float arg2, float arg3);
void  FUN_006a68e0_006A9470(int *arg1, int arg2);
void  UpdateOccupantEffects_006A6C90_006A9470(undefined4 arg1, float *arg2, float *arg3);
void  FUN_006a6da0_006A9470(undefined4 *arg1, undefined4 *arg2, undefined4 arg3, int arg4, int arg5);
void  FUN_006a6e40_006A9470(int arg1, int arg2, int arg3, undefined4 arg4, int arg5, int arg6);
undefined4  FUN_006a6f30_006A9470(...);
void  FUN_006a7600_006A9470(...);
void  FUN_006a7840_006A9470(int arg1);
void __fastcall FUN_006a7980_006A9470(int *arg1, int _edx, int *arg2, uint *arg3);
void  FUN_006a7bf0_006A9470(int arg1, int arg2, int arg3, int arg4);
undefined4  FUN_006a7ca0_006A9470(...);
int * __fastcall FUN_006a7d80_006A9470(int *arg1, int _edx, int *arg2, int arg3, uint *arg4);
void  FUN_006a7f90_006A9470(int arg1, int arg2, int arg3, int arg4);
void  FUN_006a8030_006A9470(undefined4 arg1, undefined4 arg2, int arg3, int arg4);
void  FUN_006a80a0_006A9470(int arg1, int arg2, int arg3, int arg4);
uint * __fastcall FUN_006a8230_006A9470(int *arg1, int _edx, uint *arg2);
void  FUN_006a8300_006A9470(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3, undefined4 arg4, int arg5, int arg6);
void  AddToAgentEffectMap_006A8420_006A9470(undefined4 arg1, undefined4 arg2);
void  FUN_006a8710_006A9470(undefined4 arg1, undefined4 arg2, undefined4 arg3, int arg4, int arg5);
/* WARNING: Removing unreachable block (ram,0x006a8aa4) */ void __fastcall FUN_006a8790_006A9470(int arg1);
void  FUN_006a8ae0_006A9470(int arg1, int arg2, undefined4 arg3, int arg4, int arg5, int arg6);
undefined4 __fastcall FUN_006a8c20_006A9470(int arg1);
void  FUN_006a8f40_006A9470(int arg1, int arg2, int arg3, int arg4);
undefined4  FUN_006a9470_006A9470(int *arg1);
uint FUN_00408480_006A9470(...);
uint FUN_00411b60_006A9470(...);
uint FUN_00464130_006A9470(...);
uint FUN_00497520_006A9470(...);
uint FUN_00497a00_006A9470(...);
uint FUN_005650a0_006A9470(...);
uint FUN_005d17c0_006A9470(...);
uint FUN_005d9730_006A9470(...);
uint FUN_005e55e0_006A9470(...);
uint FUN_005e5620_006A9470(...);
uint FUN_005f4620_006A9470(...);
uint FUN_005fd390_006A9470(...);
uint FUN_005fd480_006A9470(...);
uint FUN_005fd4f0_006A9470(...);
uint FUN_005ff510_006A9470(...);
uint FUN_005ffcc0_006A9470(...);
uint FUN_0060ce90_006A9470(...);
uint FUN_006809e0_006A9470(...);
uint FUN_00695260_006A9470(...);
uint FUN_006a25c0_006A9470(...);
uint FUN_006a27e0_006A9470(...);
uint FUN_006a2910_006A9470(...);
uint FUN_006a2c80_006A9470(...);
uint FUN_006a2d60_006A9470(...);
uint FUN_006a2db0_006A9470(...);
uint FUN_006a2e60_006A9470(...);
uint FUN_006a2ed0_006A9470(...);
uint FUN_006a2f40_006A9470(...);
uint FUN_006a3020_006A9470(...);
uint FUN_006a3170_006A9470(...);
uint FUN_006a31f0_006A9470(...);
uint FUN_006a3370_006A9470(...);
uint FUN_006a3470_006A9470(...);
uint FUN_006a3510_006A9470(...);
uint FUN_006a37a0_006A9470(...);
uint FUN_006a5350_006A9470(...);
uint FUN_006a5920_006A9470(...);
uint FUN_006a5cb0_006A9470(...);
uint FUN_006a6f50_006A9470(...);
uint FUN_006a7020_006A9470(...);
uint FUN_006a78c0_006A9470(...);
uint FUN_006a7a40_006A9470(...);
uint FUN_006a7af0_006A9470(...);
uint FUN_006a7b60_006A9470(...);
uint FUN_006a9450_006A9470(...);
uint FUN_007d0410_006A9470(...);
uint FUN_0090cf54_006A9470(...);
uint FUN_0090cf63_006A9470(...);
uint FUN_0090ddf1_006A9470(...);
uint FUN_009eef04_006A9470(...);
extern undefined DAT_00b0d278_006A9470;
extern undefined DAT_00b43c94_006A9470;
extern undefined DAT_00b43ca8_006A9470;
extern undefined DAT_00b43ccc_006A9470;
extern undefined DAT_00b43cec_006A9470;
extern undefined DAT_00b43d08_006A9470;
extern undefined DAT_00b43d5c_006A9470;
extern undefined DAT_00b43d68_006A9470;
extern undefined DAT_00b43d8c_006A9470;
extern undefined DAT_00b43d90_006A9470;
extern undefined DAT_00b43da4_006A9470;
extern undefined DAT_00b43dc0_006A9470;
extern undefined DAT_00b48ff8_006A9470;
extern undefined DAT_00b48ffc_006A9470;
extern undefined DAT_00b49000_006A9470;
extern undefined DAT_00b49008_006A9470;
extern undefined DAT_00b4900c_006A9470;
extern undefined DAT_00b49014_006A9470;
extern undefined DAT_00b49018_006A9470;
extern undefined PTR_FUN_00ab0e20_006A9470;
extern undefined PTR_FUN_00ab0e38_006A9470;
extern undefined PTR_FUN_00ab0e48_006A9470;
extern undefined PTR_PTR_00a80784_006A9470;
extern undefined PTR_PTR_00a81174_006A9470;
extern uint iRam00000000_006A9470;
extern uint iRama52160f5_006A9470;

/* mac: cSC4DemandSimulator::cSC4DemandSimulator (mac 00195454, fp) */

struct V0_006A9470 { virtual int s0_006A9470(); virtual int s1(); virtual int s2(); virtual int s3_006A9470(); virtual int s4_006A9470(); virtual int s5_006A9470(); virtual int s6_006A9470(); virtual int s7_006A9470(); virtual int s8_006A9470(); virtual int s9_006A9470(); virtual int s10_006A9470(); virtual int s11_006A9470(); virtual int s12_006A9470(); virtual int s13_006A9470(); virtual int s14_006A9470(); virtual int s15_006A9470(); virtual int s16_006A9470(); virtual int s17_006A9470(); virtual int s18_006A9470(); virtual int s19_006A9470(); virtual int s20_006A9470(); virtual int s21_006A9470(); virtual int s22_006A9470(); virtual int s23_006A9470(); virtual int s24_006A9470(); virtual int s25_006A9470(); virtual int s26_006A9470(); virtual int s27_006A9470(); virtual int s28_006A9470(); virtual int s29_006A9470(); virtual int s30_006A9470(); virtual int s31_006A9470(); virtual int s32_006A9470(); virtual int s33_006A9470(); virtual int s34_006A9470(); virtual int s35_006A9470(); virtual int s36_006A9470(); virtual int s37_006A9470(); virtual int s38_006A9470(); virtual int s39_006A9470(); virtual int s40_006A9470(); virtual int s41_006A9470(); virtual int s42_006A9470(); virtual int s43_006A9470(); virtual int s44_006A9470(); virtual int s45_006A9470(); virtual int s46_006A9470(); virtual int s47_006A9470(); virtual int s48_006A9470(); virtual int s49_006A9470(); virtual int s50_006A9470(); virtual int s51_006A9470(); virtual int s52_006A9470(); virtual int s53_006A9470(); virtual int s54_006A9470(); virtual int s55_006A9470(); virtual int s56_006A9470(); virtual int s57_006A9470(); virtual int s58_006A9470(); virtual int s59_006A9470(); virtual int s60_006A9470(); virtual int s61_006A9470(); virtual int s62_006A9470(); virtual int s63_006A9470(); virtual int s64_006A9470(); virtual int s65_006A9470(); virtual int s66_006A9470(); virtual int s67_006A9470(); virtual int s68_006A9470(); virtual int s69_006A9470(); virtual int s70_006A9470(); virtual int s71_006A9470(); virtual int s72_006A9470(); virtual int s73_006A9470(); virtual int s74_006A9470(); virtual int s75_006A9470(); virtual int s76_006A9470(); virtual int s77_006A9470(); virtual int s78_006A9470(); virtual int s79_006A9470(); virtual int s80_006A9470(); virtual int s81_006A9470(); virtual int s82_006A9470(); virtual int s83_006A9470(); virtual int s84_006A9470(); virtual int s85_006A9470(); virtual int s86_006A9470(); virtual int s87_006A9470(); virtual int s88_006A9470(); virtual int s89_006A9470(); virtual int s90_006A9470(); virtual int s91_006A9470(); virtual int s92_006A9470(); virtual int s93_006A9470(); virtual int s94_006A9470(); virtual int s95_006A9470(); virtual int s96_006A9470(); virtual int s97_006A9470(); virtual int s98_006A9470(); virtual int s99_006A9470(); virtual int s100_006A9470(); virtual int s101_006A9470(); virtual int s102_006A9470(); virtual int s103_006A9470(); virtual int s104_006A9470(); virtual int s105_006A9470(); virtual int s106_006A9470(); virtual int s107_006A9470(); virtual int s108_006A9470(); virtual int s109_006A9470(); virtual int s110_006A9470(); virtual int s111_006A9470(); virtual int s112_006A9470(); virtual int s113_006A9470(); virtual int s114_006A9470(); virtual int s115_006A9470(); virtual int s116_006A9470(); virtual int s117_006A9470(); virtual int s118_006A9470(); virtual int s119_006A9470(); virtual int s120_006A9470(); virtual int s121_006A9470(); virtual int s122_006A9470(); virtual int s123_006A9470(); virtual int s124_006A9470(); virtual int s125_006A9470(); virtual int s126_006A9470(); virtual int s127_006A9470(); };
struct V1_006A9470 { virtual int s0_006A9470(int); virtual int s1(int); virtual int s2(int); virtual int s3_006A9470(int); virtual int s4_006A9470(int); virtual int s5_006A9470(int); virtual int s6_006A9470(int); virtual int s7_006A9470(int); virtual int s8_006A9470(int); virtual int s9_006A9470(int); virtual int s10_006A9470(int); virtual int s11_006A9470(int); virtual int s12_006A9470(int); virtual int s13_006A9470(int); virtual int s14_006A9470(int); virtual int s15_006A9470(int); virtual int s16_006A9470(int); virtual int s17_006A9470(int); virtual int s18_006A9470(int); virtual int s19_006A9470(int); virtual int s20_006A9470(int); virtual int s21_006A9470(int); virtual int s22_006A9470(int); virtual int s23_006A9470(int); virtual int s24_006A9470(int); virtual int s25_006A9470(int); virtual int s26_006A9470(int); virtual int s27_006A9470(int); virtual int s28_006A9470(int); virtual int s29_006A9470(int); virtual int s30_006A9470(int); virtual int s31_006A9470(int); virtual int s32_006A9470(int); virtual int s33_006A9470(int); virtual int s34_006A9470(int); virtual int s35_006A9470(int); virtual int s36_006A9470(int); virtual int s37_006A9470(int); virtual int s38_006A9470(int); virtual int s39_006A9470(int); virtual int s40_006A9470(int); virtual int s41_006A9470(int); virtual int s42_006A9470(int); virtual int s43_006A9470(int); virtual int s44_006A9470(int); virtual int s45_006A9470(int); virtual int s46_006A9470(int); virtual int s47_006A9470(int); virtual int s48_006A9470(int); virtual int s49_006A9470(int); virtual int s50_006A9470(int); virtual int s51_006A9470(int); virtual int s52_006A9470(int); virtual int s53_006A9470(int); virtual int s54_006A9470(int); virtual int s55_006A9470(int); virtual int s56_006A9470(int); virtual int s57_006A9470(int); virtual int s58_006A9470(int); virtual int s59_006A9470(int); virtual int s60_006A9470(int); virtual int s61_006A9470(int); virtual int s62_006A9470(int); virtual int s63_006A9470(int); virtual int s64_006A9470(int); virtual int s65_006A9470(int); virtual int s66_006A9470(int); virtual int s67_006A9470(int); virtual int s68_006A9470(int); virtual int s69_006A9470(int); virtual int s70_006A9470(int); virtual int s71_006A9470(int); virtual int s72_006A9470(int); virtual int s73_006A9470(int); virtual int s74_006A9470(int); virtual int s75_006A9470(int); virtual int s76_006A9470(int); virtual int s77_006A9470(int); virtual int s78_006A9470(int); virtual int s79_006A9470(int); virtual int s80_006A9470(int); virtual int s81_006A9470(int); virtual int s82_006A9470(int); virtual int s83_006A9470(int); virtual int s84_006A9470(int); virtual int s85_006A9470(int); virtual int s86_006A9470(int); virtual int s87_006A9470(int); virtual int s88_006A9470(int); virtual int s89_006A9470(int); virtual int s90_006A9470(int); virtual int s91_006A9470(int); virtual int s92_006A9470(int); virtual int s93_006A9470(int); virtual int s94_006A9470(int); virtual int s95_006A9470(int); virtual int s96_006A9470(int); virtual int s97_006A9470(int); virtual int s98_006A9470(int); virtual int s99_006A9470(int); virtual int s100_006A9470(int); virtual int s101_006A9470(int); virtual int s102_006A9470(int); virtual int s103_006A9470(int); virtual int s104_006A9470(int); virtual int s105_006A9470(int); virtual int s106_006A9470(int); virtual int s107_006A9470(int); virtual int s108_006A9470(int); virtual int s109_006A9470(int); virtual int s110_006A9470(int); virtual int s111_006A9470(int); virtual int s112_006A9470(int); virtual int s113_006A9470(int); virtual int s114_006A9470(int); virtual int s115_006A9470(int); virtual int s116_006A9470(int); virtual int s117_006A9470(int); virtual int s118_006A9470(int); virtual int s119_006A9470(int); virtual int s120_006A9470(int); virtual int s121_006A9470(int); virtual int s122_006A9470(int); virtual int s123_006A9470(int); virtual int s124_006A9470(int); virtual int s125_006A9470(int); virtual int s126_006A9470(int); virtual int s127_006A9470(int); };
struct V2_006A9470 { virtual int s0_006A9470(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_006A9470(int,int); virtual int s4_006A9470(int,int); virtual int s5_006A9470(int,int); virtual int s6_006A9470(int,int); virtual int s7_006A9470(int,int); virtual int s8_006A9470(int,int); virtual int s9_006A9470(int,int); virtual int s10_006A9470(int,int); virtual int s11_006A9470(int,int); virtual int s12_006A9470(int,int); virtual int s13_006A9470(int,int); virtual int s14_006A9470(int,int); virtual int s15_006A9470(int,int); virtual int s16_006A9470(int,int); virtual int s17_006A9470(int,int); virtual int s18_006A9470(int,int); virtual int s19_006A9470(int,int); virtual int s20_006A9470(int,int); virtual int s21_006A9470(int,int); virtual int s22_006A9470(int,int); virtual int s23_006A9470(int,int); virtual int s24_006A9470(int,int); virtual int s25_006A9470(int,int); virtual int s26_006A9470(int,int); virtual int s27_006A9470(int,int); virtual int s28_006A9470(int,int); virtual int s29_006A9470(int,int); virtual int s30_006A9470(int,int); virtual int s31_006A9470(int,int); virtual int s32_006A9470(int,int); virtual int s33_006A9470(int,int); virtual int s34_006A9470(int,int); virtual int s35_006A9470(int,int); virtual int s36_006A9470(int,int); virtual int s37_006A9470(int,int); virtual int s38_006A9470(int,int); virtual int s39_006A9470(int,int); virtual int s40_006A9470(int,int); virtual int s41_006A9470(int,int); virtual int s42_006A9470(int,int); virtual int s43_006A9470(int,int); virtual int s44_006A9470(int,int); virtual int s45_006A9470(int,int); virtual int s46_006A9470(int,int); virtual int s47_006A9470(int,int); virtual int s48_006A9470(int,int); virtual int s49_006A9470(int,int); virtual int s50_006A9470(int,int); virtual int s51_006A9470(int,int); virtual int s52_006A9470(int,int); virtual int s53_006A9470(int,int); virtual int s54_006A9470(int,int); virtual int s55_006A9470(int,int); virtual int s56_006A9470(int,int); virtual int s57_006A9470(int,int); virtual int s58_006A9470(int,int); virtual int s59_006A9470(int,int); virtual int s60_006A9470(int,int); virtual int s61_006A9470(int,int); virtual int s62_006A9470(int,int); virtual int s63_006A9470(int,int); virtual int s64_006A9470(int,int); virtual int s65_006A9470(int,int); virtual int s66_006A9470(int,int); virtual int s67_006A9470(int,int); virtual int s68_006A9470(int,int); virtual int s69_006A9470(int,int); virtual int s70_006A9470(int,int); virtual int s71_006A9470(int,int); virtual int s72_006A9470(int,int); virtual int s73_006A9470(int,int); virtual int s74_006A9470(int,int); virtual int s75_006A9470(int,int); virtual int s76_006A9470(int,int); virtual int s77_006A9470(int,int); virtual int s78_006A9470(int,int); virtual int s79_006A9470(int,int); virtual int s80_006A9470(int,int); virtual int s81_006A9470(int,int); virtual int s82_006A9470(int,int); virtual int s83_006A9470(int,int); virtual int s84_006A9470(int,int); virtual int s85_006A9470(int,int); virtual int s86_006A9470(int,int); virtual int s87_006A9470(int,int); virtual int s88_006A9470(int,int); virtual int s89_006A9470(int,int); virtual int s90_006A9470(int,int); virtual int s91_006A9470(int,int); virtual int s92_006A9470(int,int); virtual int s93_006A9470(int,int); virtual int s94_006A9470(int,int); virtual int s95_006A9470(int,int); virtual int s96_006A9470(int,int); virtual int s97_006A9470(int,int); virtual int s98_006A9470(int,int); virtual int s99_006A9470(int,int); virtual int s100_006A9470(int,int); virtual int s101_006A9470(int,int); virtual int s102_006A9470(int,int); virtual int s103_006A9470(int,int); virtual int s104_006A9470(int,int); virtual int s105_006A9470(int,int); virtual int s106_006A9470(int,int); virtual int s107_006A9470(int,int); virtual int s108_006A9470(int,int); virtual int s109_006A9470(int,int); virtual int s110_006A9470(int,int); virtual int s111_006A9470(int,int); virtual int s112_006A9470(int,int); virtual int s113_006A9470(int,int); virtual int s114_006A9470(int,int); virtual int s115_006A9470(int,int); virtual int s116_006A9470(int,int); virtual int s117_006A9470(int,int); virtual int s118_006A9470(int,int); virtual int s119_006A9470(int,int); virtual int s120_006A9470(int,int); virtual int s121_006A9470(int,int); virtual int s122_006A9470(int,int); virtual int s123_006A9470(int,int); virtual int s124_006A9470(int,int); virtual int s125_006A9470(int,int); virtual int s126_006A9470(int,int); virtual int s127_006A9470(int,int); };
struct V3_006A9470 { virtual int s0_006A9470(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_006A9470(int,int,int); virtual int s4_006A9470(int,int,int); virtual int s5_006A9470(int,int,int); virtual int s6_006A9470(int,int,int); virtual int s7_006A9470(int,int,int); virtual int s8_006A9470(int,int,int); virtual int s9_006A9470(int,int,int); virtual int s10_006A9470(int,int,int); virtual int s11_006A9470(int,int,int); virtual int s12_006A9470(int,int,int); virtual int s13_006A9470(int,int,int); virtual int s14_006A9470(int,int,int); virtual int s15_006A9470(int,int,int); virtual int s16_006A9470(int,int,int); virtual int s17_006A9470(int,int,int); virtual int s18_006A9470(int,int,int); virtual int s19_006A9470(int,int,int); virtual int s20_006A9470(int,int,int); virtual int s21_006A9470(int,int,int); virtual int s22_006A9470(int,int,int); virtual int s23_006A9470(int,int,int); virtual int s24_006A9470(int,int,int); virtual int s25_006A9470(int,int,int); virtual int s26_006A9470(int,int,int); virtual int s27_006A9470(int,int,int); virtual int s28_006A9470(int,int,int); virtual int s29_006A9470(int,int,int); virtual int s30_006A9470(int,int,int); virtual int s31_006A9470(int,int,int); virtual int s32_006A9470(int,int,int); virtual int s33_006A9470(int,int,int); virtual int s34_006A9470(int,int,int); virtual int s35_006A9470(int,int,int); virtual int s36_006A9470(int,int,int); virtual int s37_006A9470(int,int,int); virtual int s38_006A9470(int,int,int); virtual int s39_006A9470(int,int,int); virtual int s40_006A9470(int,int,int); virtual int s41_006A9470(int,int,int); virtual int s42_006A9470(int,int,int); virtual int s43_006A9470(int,int,int); virtual int s44_006A9470(int,int,int); virtual int s45_006A9470(int,int,int); virtual int s46_006A9470(int,int,int); virtual int s47_006A9470(int,int,int); virtual int s48_006A9470(int,int,int); virtual int s49_006A9470(int,int,int); virtual int s50_006A9470(int,int,int); virtual int s51_006A9470(int,int,int); virtual int s52_006A9470(int,int,int); virtual int s53_006A9470(int,int,int); virtual int s54_006A9470(int,int,int); virtual int s55_006A9470(int,int,int); virtual int s56_006A9470(int,int,int); virtual int s57_006A9470(int,int,int); virtual int s58_006A9470(int,int,int); virtual int s59_006A9470(int,int,int); virtual int s60_006A9470(int,int,int); virtual int s61_006A9470(int,int,int); virtual int s62_006A9470(int,int,int); virtual int s63_006A9470(int,int,int); virtual int s64_006A9470(int,int,int); virtual int s65_006A9470(int,int,int); virtual int s66_006A9470(int,int,int); virtual int s67_006A9470(int,int,int); virtual int s68_006A9470(int,int,int); virtual int s69_006A9470(int,int,int); virtual int s70_006A9470(int,int,int); virtual int s71_006A9470(int,int,int); virtual int s72_006A9470(int,int,int); virtual int s73_006A9470(int,int,int); virtual int s74_006A9470(int,int,int); virtual int s75_006A9470(int,int,int); virtual int s76_006A9470(int,int,int); virtual int s77_006A9470(int,int,int); virtual int s78_006A9470(int,int,int); virtual int s79_006A9470(int,int,int); virtual int s80_006A9470(int,int,int); virtual int s81_006A9470(int,int,int); virtual int s82_006A9470(int,int,int); virtual int s83_006A9470(int,int,int); virtual int s84_006A9470(int,int,int); virtual int s85_006A9470(int,int,int); virtual int s86_006A9470(int,int,int); virtual int s87_006A9470(int,int,int); virtual int s88_006A9470(int,int,int); virtual int s89_006A9470(int,int,int); virtual int s90_006A9470(int,int,int); virtual int s91_006A9470(int,int,int); virtual int s92_006A9470(int,int,int); virtual int s93_006A9470(int,int,int); virtual int s94_006A9470(int,int,int); virtual int s95_006A9470(int,int,int); virtual int s96_006A9470(int,int,int); virtual int s97_006A9470(int,int,int); virtual int s98_006A9470(int,int,int); virtual int s99_006A9470(int,int,int); virtual int s100_006A9470(int,int,int); virtual int s101_006A9470(int,int,int); virtual int s102_006A9470(int,int,int); virtual int s103_006A9470(int,int,int); virtual int s104_006A9470(int,int,int); virtual int s105_006A9470(int,int,int); virtual int s106_006A9470(int,int,int); virtual int s107_006A9470(int,int,int); virtual int s108_006A9470(int,int,int); virtual int s109_006A9470(int,int,int); virtual int s110_006A9470(int,int,int); virtual int s111_006A9470(int,int,int); virtual int s112_006A9470(int,int,int); virtual int s113_006A9470(int,int,int); virtual int s114_006A9470(int,int,int); virtual int s115_006A9470(int,int,int); virtual int s116_006A9470(int,int,int); virtual int s117_006A9470(int,int,int); virtual int s118_006A9470(int,int,int); virtual int s119_006A9470(int,int,int); virtual int s120_006A9470(int,int,int); virtual int s121_006A9470(int,int,int); virtual int s122_006A9470(int,int,int); virtual int s123_006A9470(int,int,int); virtual int s124_006A9470(int,int,int); virtual int s125_006A9470(int,int,int); virtual int s126_006A9470(int,int,int); virtual int s127_006A9470(int,int,int); };
struct V4_006A9470 { virtual int s0_006A9470(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_006A9470(int,int,int,int); virtual int s4_006A9470(int,int,int,int); virtual int s5_006A9470(int,int,int,int); virtual int s6_006A9470(int,int,int,int); virtual int s7_006A9470(int,int,int,int); virtual int s8_006A9470(int,int,int,int); virtual int s9_006A9470(int,int,int,int); virtual int s10_006A9470(int,int,int,int); virtual int s11_006A9470(int,int,int,int); virtual int s12_006A9470(int,int,int,int); virtual int s13_006A9470(int,int,int,int); virtual int s14_006A9470(int,int,int,int); virtual int s15_006A9470(int,int,int,int); virtual int s16_006A9470(int,int,int,int); virtual int s17_006A9470(int,int,int,int); virtual int s18_006A9470(int,int,int,int); virtual int s19_006A9470(int,int,int,int); virtual int s20_006A9470(int,int,int,int); virtual int s21_006A9470(int,int,int,int); virtual int s22_006A9470(int,int,int,int); virtual int s23_006A9470(int,int,int,int); virtual int s24_006A9470(int,int,int,int); virtual int s25_006A9470(int,int,int,int); virtual int s26_006A9470(int,int,int,int); virtual int s27_006A9470(int,int,int,int); virtual int s28_006A9470(int,int,int,int); virtual int s29_006A9470(int,int,int,int); virtual int s30_006A9470(int,int,int,int); virtual int s31_006A9470(int,int,int,int); virtual int s32_006A9470(int,int,int,int); virtual int s33_006A9470(int,int,int,int); virtual int s34_006A9470(int,int,int,int); virtual int s35_006A9470(int,int,int,int); virtual int s36_006A9470(int,int,int,int); virtual int s37_006A9470(int,int,int,int); virtual int s38_006A9470(int,int,int,int); virtual int s39_006A9470(int,int,int,int); virtual int s40_006A9470(int,int,int,int); virtual int s41_006A9470(int,int,int,int); virtual int s42_006A9470(int,int,int,int); virtual int s43_006A9470(int,int,int,int); virtual int s44_006A9470(int,int,int,int); virtual int s45_006A9470(int,int,int,int); virtual int s46_006A9470(int,int,int,int); virtual int s47_006A9470(int,int,int,int); virtual int s48_006A9470(int,int,int,int); virtual int s49_006A9470(int,int,int,int); virtual int s50_006A9470(int,int,int,int); virtual int s51_006A9470(int,int,int,int); virtual int s52_006A9470(int,int,int,int); virtual int s53_006A9470(int,int,int,int); virtual int s54_006A9470(int,int,int,int); virtual int s55_006A9470(int,int,int,int); virtual int s56_006A9470(int,int,int,int); virtual int s57_006A9470(int,int,int,int); virtual int s58_006A9470(int,int,int,int); virtual int s59_006A9470(int,int,int,int); virtual int s60_006A9470(int,int,int,int); virtual int s61_006A9470(int,int,int,int); virtual int s62_006A9470(int,int,int,int); virtual int s63_006A9470(int,int,int,int); virtual int s64_006A9470(int,int,int,int); virtual int s65_006A9470(int,int,int,int); virtual int s66_006A9470(int,int,int,int); virtual int s67_006A9470(int,int,int,int); virtual int s68_006A9470(int,int,int,int); virtual int s69_006A9470(int,int,int,int); virtual int s70_006A9470(int,int,int,int); virtual int s71_006A9470(int,int,int,int); virtual int s72_006A9470(int,int,int,int); virtual int s73_006A9470(int,int,int,int); virtual int s74_006A9470(int,int,int,int); virtual int s75_006A9470(int,int,int,int); virtual int s76_006A9470(int,int,int,int); virtual int s77_006A9470(int,int,int,int); virtual int s78_006A9470(int,int,int,int); virtual int s79_006A9470(int,int,int,int); virtual int s80_006A9470(int,int,int,int); virtual int s81_006A9470(int,int,int,int); virtual int s82_006A9470(int,int,int,int); virtual int s83_006A9470(int,int,int,int); virtual int s84_006A9470(int,int,int,int); virtual int s85_006A9470(int,int,int,int); virtual int s86_006A9470(int,int,int,int); virtual int s87_006A9470(int,int,int,int); virtual int s88_006A9470(int,int,int,int); virtual int s89_006A9470(int,int,int,int); virtual int s90_006A9470(int,int,int,int); virtual int s91_006A9470(int,int,int,int); virtual int s92_006A9470(int,int,int,int); virtual int s93_006A9470(int,int,int,int); virtual int s94_006A9470(int,int,int,int); virtual int s95_006A9470(int,int,int,int); virtual int s96_006A9470(int,int,int,int); virtual int s97_006A9470(int,int,int,int); virtual int s98_006A9470(int,int,int,int); virtual int s99_006A9470(int,int,int,int); virtual int s100_006A9470(int,int,int,int); virtual int s101_006A9470(int,int,int,int); virtual int s102_006A9470(int,int,int,int); virtual int s103_006A9470(int,int,int,int); virtual int s104_006A9470(int,int,int,int); virtual int s105_006A9470(int,int,int,int); virtual int s106_006A9470(int,int,int,int); virtual int s107_006A9470(int,int,int,int); virtual int s108_006A9470(int,int,int,int); virtual int s109_006A9470(int,int,int,int); virtual int s110_006A9470(int,int,int,int); virtual int s111_006A9470(int,int,int,int); virtual int s112_006A9470(int,int,int,int); virtual int s113_006A9470(int,int,int,int); virtual int s114_006A9470(int,int,int,int); virtual int s115_006A9470(int,int,int,int); virtual int s116_006A9470(int,int,int,int); virtual int s117_006A9470(int,int,int,int); virtual int s118_006A9470(int,int,int,int); virtual int s119_006A9470(int,int,int,int); virtual int s120_006A9470(int,int,int,int); virtual int s121_006A9470(int,int,int,int); virtual int s122_006A9470(int,int,int,int); virtual int s123_006A9470(int,int,int,int); virtual int s124_006A9470(int,int,int,int); virtual int s125_006A9470(int,int,int,int); virtual int s126_006A9470(int,int,int,int); virtual int s127_006A9470(int,int,int,int); };
struct V5_006A9470 { virtual int s0_006A9470(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_006A9470(int,int,int,int,int); virtual int s4_006A9470(int,int,int,int,int); virtual int s5_006A9470(int,int,int,int,int); virtual int s6_006A9470(int,int,int,int,int); virtual int s7_006A9470(int,int,int,int,int); virtual int s8_006A9470(int,int,int,int,int); virtual int s9_006A9470(int,int,int,int,int); virtual int s10_006A9470(int,int,int,int,int); virtual int s11_006A9470(int,int,int,int,int); virtual int s12_006A9470(int,int,int,int,int); virtual int s13_006A9470(int,int,int,int,int); virtual int s14_006A9470(int,int,int,int,int); virtual int s15_006A9470(int,int,int,int,int); virtual int s16_006A9470(int,int,int,int,int); virtual int s17_006A9470(int,int,int,int,int); virtual int s18_006A9470(int,int,int,int,int); virtual int s19_006A9470(int,int,int,int,int); virtual int s20_006A9470(int,int,int,int,int); virtual int s21_006A9470(int,int,int,int,int); virtual int s22_006A9470(int,int,int,int,int); virtual int s23_006A9470(int,int,int,int,int); virtual int s24_006A9470(int,int,int,int,int); virtual int s25_006A9470(int,int,int,int,int); virtual int s26_006A9470(int,int,int,int,int); virtual int s27_006A9470(int,int,int,int,int); virtual int s28_006A9470(int,int,int,int,int); virtual int s29_006A9470(int,int,int,int,int); virtual int s30_006A9470(int,int,int,int,int); virtual int s31_006A9470(int,int,int,int,int); virtual int s32_006A9470(int,int,int,int,int); virtual int s33_006A9470(int,int,int,int,int); virtual int s34_006A9470(int,int,int,int,int); virtual int s35_006A9470(int,int,int,int,int); virtual int s36_006A9470(int,int,int,int,int); virtual int s37_006A9470(int,int,int,int,int); virtual int s38_006A9470(int,int,int,int,int); virtual int s39_006A9470(int,int,int,int,int); virtual int s40_006A9470(int,int,int,int,int); virtual int s41_006A9470(int,int,int,int,int); virtual int s42_006A9470(int,int,int,int,int); virtual int s43_006A9470(int,int,int,int,int); virtual int s44_006A9470(int,int,int,int,int); virtual int s45_006A9470(int,int,int,int,int); virtual int s46_006A9470(int,int,int,int,int); virtual int s47_006A9470(int,int,int,int,int); virtual int s48_006A9470(int,int,int,int,int); virtual int s49_006A9470(int,int,int,int,int); virtual int s50_006A9470(int,int,int,int,int); virtual int s51_006A9470(int,int,int,int,int); virtual int s52_006A9470(int,int,int,int,int); virtual int s53_006A9470(int,int,int,int,int); virtual int s54_006A9470(int,int,int,int,int); virtual int s55_006A9470(int,int,int,int,int); virtual int s56_006A9470(int,int,int,int,int); virtual int s57_006A9470(int,int,int,int,int); virtual int s58_006A9470(int,int,int,int,int); virtual int s59_006A9470(int,int,int,int,int); virtual int s60_006A9470(int,int,int,int,int); virtual int s61_006A9470(int,int,int,int,int); virtual int s62_006A9470(int,int,int,int,int); virtual int s63_006A9470(int,int,int,int,int); virtual int s64_006A9470(int,int,int,int,int); virtual int s65_006A9470(int,int,int,int,int); virtual int s66_006A9470(int,int,int,int,int); virtual int s67_006A9470(int,int,int,int,int); virtual int s68_006A9470(int,int,int,int,int); virtual int s69_006A9470(int,int,int,int,int); virtual int s70_006A9470(int,int,int,int,int); virtual int s71_006A9470(int,int,int,int,int); virtual int s72_006A9470(int,int,int,int,int); virtual int s73_006A9470(int,int,int,int,int); virtual int s74_006A9470(int,int,int,int,int); virtual int s75_006A9470(int,int,int,int,int); virtual int s76_006A9470(int,int,int,int,int); virtual int s77_006A9470(int,int,int,int,int); virtual int s78_006A9470(int,int,int,int,int); virtual int s79_006A9470(int,int,int,int,int); virtual int s80_006A9470(int,int,int,int,int); virtual int s81_006A9470(int,int,int,int,int); virtual int s82_006A9470(int,int,int,int,int); virtual int s83_006A9470(int,int,int,int,int); virtual int s84_006A9470(int,int,int,int,int); virtual int s85_006A9470(int,int,int,int,int); virtual int s86_006A9470(int,int,int,int,int); virtual int s87_006A9470(int,int,int,int,int); virtual int s88_006A9470(int,int,int,int,int); virtual int s89_006A9470(int,int,int,int,int); virtual int s90_006A9470(int,int,int,int,int); virtual int s91_006A9470(int,int,int,int,int); virtual int s92_006A9470(int,int,int,int,int); virtual int s93_006A9470(int,int,int,int,int); virtual int s94_006A9470(int,int,int,int,int); virtual int s95_006A9470(int,int,int,int,int); virtual int s96_006A9470(int,int,int,int,int); virtual int s97_006A9470(int,int,int,int,int); virtual int s98_006A9470(int,int,int,int,int); virtual int s99_006A9470(int,int,int,int,int); virtual int s100_006A9470(int,int,int,int,int); virtual int s101_006A9470(int,int,int,int,int); virtual int s102_006A9470(int,int,int,int,int); virtual int s103_006A9470(int,int,int,int,int); virtual int s104_006A9470(int,int,int,int,int); virtual int s105_006A9470(int,int,int,int,int); virtual int s106_006A9470(int,int,int,int,int); virtual int s107_006A9470(int,int,int,int,int); virtual int s108_006A9470(int,int,int,int,int); virtual int s109_006A9470(int,int,int,int,int); virtual int s110_006A9470(int,int,int,int,int); virtual int s111_006A9470(int,int,int,int,int); virtual int s112_006A9470(int,int,int,int,int); virtual int s113_006A9470(int,int,int,int,int); virtual int s114_006A9470(int,int,int,int,int); virtual int s115_006A9470(int,int,int,int,int); virtual int s116_006A9470(int,int,int,int,int); virtual int s117_006A9470(int,int,int,int,int); virtual int s118_006A9470(int,int,int,int,int); virtual int s119_006A9470(int,int,int,int,int); virtual int s120_006A9470(int,int,int,int,int); virtual int s121_006A9470(int,int,int,int,int); virtual int s122_006A9470(int,int,int,int,int); virtual int s123_006A9470(int,int,int,int,int); virtual int s124_006A9470(int,int,int,int,int); virtual int s125_006A9470(int,int,int,int,int); virtual int s126_006A9470(int,int,int,int,int); virtual int s127_006A9470(int,int,int,int,int); };
#define VC0(o,n) ((V0_006A9470*)(o))->s##n()
#define VC1(o,n,a0) ((V1_006A9470*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_006A9470*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_006A9470*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_006A9470*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_006A9470*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))



char __cdecl ABI_005fd390_006A9470(int,int,int);
char __cdecl ABI_00695260_006A9470(int);
struct TC_006a5920_3_006A9470 { void FUN_006a5920_006A9470(int,int,int); };
struct TC_006a2c80_3_006A9470 { void FUN_006a2c80_006A9470(int,int,int); };
struct TC_006a5cb0_1_006A9470 { void FUN_006a5cb0_006A9470(int); };
struct TC_006a7020_1_006A9470 { int FUN_006a7020_006A9470(int); };
//@@block 006A9470
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1_006A9470 virtual void VP(vslot,__COUNTER__)();
#define V4_006A9470 V1_006A9470 V1_006A9470 V1_006A9470 V1_006A9470
#define V16 V4_006A9470 V4_006A9470 V4_006A9470 V4_006A9470
#define GV_006A9470(T,a) (*(T*)(a))
char __cdecl FUN_005fd390_006A9470(void *, unsigned, void *);
unsigned char __cdecl FUN_00695260_006A9470(int);
struct G8q_006A9470 { V4_006A9470 V1_006A9470 V1_006A9470 virtual void *f18(); };
struct G8pp_006A9470 { V1_006A9470 V1_006A9470 V1_006A9470 virtual G8q_006A9470 *fc(); };
struct G8occ_006A9470 { V16 V16 V4_006A9470 V4_006A9470 V4_006A9470 V1_006A9470 V1_006A9470 virtual void *fb8(int); V1_006A9470 virtual G8pp_006A9470 *fc0(); };
struct G8msg_006A9470 { V4_006A9470 virtual unsigned f10(); V4_006A9470 virtual int f24(); V4_006A9470 virtual int f38(); V4_006A9470 virtual void *f4c();
    V4_006A9470 virtual int f60(); V4_006A9470 V1_006A9470 V1_006A9470 V1_006A9470 virtual G8occ_006A9470 *f80(); };
struct Sim844_006A9470 {
    void SimulatorBegin_006a27e0();
    void DoDemandIndexLinks_006a4e70();
    void DoIdle_006a7020(int);
    void DoDailySimulation_006a7600();
    void DoMonthlySimulation_006a9450();
    void ReadSimulatorTunableValues_006a8790();
    void AddAgentEffect_006a5920(void *b, unsigned char t, int g);
    void UpdateCapacity_006a2c80(void *b, int c, unsigned char t);
    void ResetRegionalDemands_006a5cb0(int);
};
__forceinline bool InRange844_006A9470(unsigned char v) { return v >= 2 && v < 4; }
struct If844_006A9470 { char DoMessage(G8msg_006A9470 *msg); };
#pragma code_seg(".text$006A9470")
char If844_006A9470::DoMessage(G8msg_006A9470 *msg)
{
    switch (msg->f10())
    {
        case 0x66956810:
        ((Sim844_006A9470*)((char*)this - 4))->SimulatorBegin_006a27e0();
        break;
        case 0x26c63343:
        {
            Sim844_006A9470 *s = (Sim844_006A9470*)((char*)this - 4);
            s->DoDemandIndexLinks_006a4e70();
            s->DoDemandIndexLinks_006a4e70();
            break;
        }
        case 0x66956814:
        {
            Sim844_006A9470 *s = (Sim844_006A9470*)((char*)this - 4);
            s->DoIdle_006a7020(5);
            s->DoDailySimulation_006a7600();
            break;
        }
        case 0x66956816:
        ((Sim844_006A9470*)((char*)this - 4))->DoMonthlySimulation_006a9450();
        break;
        case 0x6695681a:
        ((Sim844_006A9470*)((char*)this - 4))->DoIdle_006a7020((int)msg->f4c());
        break;
        case 0xca1b151c:
        ((Sim844_006A9470*)((char*)this - 4))->ReadSimulatorTunableValues_006a8790();
        break;
        case 0xe8bda2e7:
        {
            G8occ_006A9470 *occ = msg->f80();
            G8msg_006A9470 * c_2 = *(G8msg_006A9470 * *)&msg;
            int a = c_2->f24();
            int b = c_2->f38();
            void *bld = c_2->f4c();
            int c = c_2->f60();
            if (InRange844_006A9470(b) != InRange844_006A9470(a))
            {
                if (!bld)
                {
                    bld = occ->fb8(1);
                    if (!bld)
                    {
                        break;
                    }
                }
                char flag;
                flag = 0;
                G8pp_006A9470 *pp = occ->fc0();
                if (pp)
                {
                    G8q_006A9470 *q = pp->fc();
                    FUN_005fd390_006A9470(q->f18(), 0x27812844, &flag);
                }
                if (flag)
                {
                    break;
                }
                unsigned char t = FUN_00695260_006A9470(b);
                Sim844_006A9470 *s = (Sim844_006A9470*)((char*)this - 4);
                s->AddAgentEffect_006a5920(bld, t, GV_006A9470(int, 0xb0d278));
                s->UpdateCapacity_006a2c80(bld, c, t);
                break;
            }
            else
            {
                break;
            }
        }
        case 0x8a0d15da:
        case 0xea0d163e:
        msg->f24();
        msg->f38();
        msg->f4c();
        ((Sim844_006A9470*)((char*)this - 4))->ResetRegionalDemands_006a5cb0(0);
        break;
    }
    return 1;
}
#pragma code_seg()


