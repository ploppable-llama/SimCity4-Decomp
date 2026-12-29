typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00545160; typedef unsigned int undefined4; typedef unsigned long long undefined5_00545160;
typedef unsigned long long undefined6_00545160; typedef unsigned long long undefined7_00545160; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00545160; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00545160; typedef unsigned int uint3_00545160;
typedef int code(...); typedef long double float10_00545160; typedef unsigned short wchar16_00545160; typedef int bool32_00545160;
typedef unsigned int dword_00545160; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00545160;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00545160)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00545160)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00545160)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00545160)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00545160)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00545160)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00545160)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00545160)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00545160)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00545160)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00545160)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00545160)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00545160)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00545160)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00545160)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00545160)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00545160)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00545160)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00545160)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00545160)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00545160)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00545160)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00545160)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00545160)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00545160)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00545160)((a)+(b))<(ulonglong_00545160)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00545160)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00545160)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00545160)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00545160)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00545160)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00545160)((a)+(b))<(ulonglong_00545160)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00545160)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00545160)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00545160)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00545160)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00545160)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00545160)((a)+(b))<(ulonglong_00545160)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00545160)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00545160)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00545160)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00545160)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00545160)((ulonglong_00545160)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00545160)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00545160)((a)+(b))<(ulonglong_00545160)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 * __fastcall FUN_00544240_00545160(undefined4 *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10_00545160  FUN_00544460_00545160(int arg1);
void __fastcall FUN_00544547_00545160(undefined4 arg1, undefined3_00545160 arg2);
undefined1 __fastcall DoAnimationTick_00544580_00545160(int *arg1, int _edx, undefined4 arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall RecalculatePathOffset_00544620_00545160(int arg1);
uint __fastcall FUN_005446c0_00545160(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00544780_00545160(int *arg1, int _edx, int arg2, undefined4 *arg3);
undefined4 __fastcall Init_00544820_00545160(int *arg1);
undefined4 __fastcall Shutdown_00544860_00545160(int arg1);
undefined4 __fastcall FUN_00544c90_00545160(int *arg1, int _edx, float arg2);
void  FUN_00544d90_00545160(...);
undefined1 __fastcall FUN_00544e80_00545160(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_00544f30_00545160(int arg1, int _edx, int *arg2, int arg3);
undefined4 __fastcall FUN_005450a0_00545160(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char __fastcall FUN_00545160_00545160(int *arg1);
undefined4 __fastcall FUN_00545280_00545160(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00545360_00545160(int arg1, int _edx, float *arg2, float *arg3);
undefined1  DoMessage_00545450_00545160(int *arg1);
undefined4 * __fastcall FUN_00545500_00545160(undefined4 *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00545690_00545160(int *arg1, int _edx, float arg2);
undefined4 __fastcall FUN_005457c0_00545160(int *arg1);
bool __fastcall FUN_00545d60_00545160(int *arg1, int _edx, float *arg2, float arg3);
undefined4 * __fastcall FUN_00545f20_00545160(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00546150_00545160(int *arg1, int _edx, undefined4 arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00546220_00545160(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00546530_00545160(int *arg1, int _edx, undefined4 arg2);
undefined4 * __fastcall FUN_00546860_00545160(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
uint __fastcall FUN_00546990_00545160(int arg1, int _edx, int arg2);
/* WARNING: Removing unreachable block (ram,0x00546e88) */ uint __fastcall FUN_00546e20_00545160(int arg1, int _edx, int *arg2);
void __fastcall Shutdown_00546EF0_00545160(int arg1);
undefined1 __fastcall DoAnimationTick_00547530_00545160(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_00547630_00545160(int *arg1);
undefined4 * __fastcall FUN_00547800_00545160(undefined4 *arg1, int _edx, int *arg2);
void  FUN_00547930_00545160(float *arg1);
void __fastcall FUN_00547a70_00545160(int arg1, int _edx, undefined4 arg2);
/* WARNING: Removing unreachable block (ram,0x00547cec) */ uint __fastcall Read_00547C80_00545160(int arg1, int _edx, int *arg2);
uint FUN_00407fa0_00545160(...);
uint FUN_00408480_00545160(...);
uint FUN_004fa960_00545160(...);
uint FUN_00506970_00545160(...);
uint FUN_005080c0_00545160(...);
uint FUN_0050e390_00545160(...);
uint FUN_0050e620_00545160(...);
uint FUN_0050f790_00545160(...);
uint FUN_00510360_00545160(...);
uint FUN_00532190_00545160(...);
uint Init_005444F0_00545160(...);
uint FUN_005448d0_00545160(...);
uint FUN_00545840_00545160(...);
uint FUN_00546d20_00545160(...);
uint FUN_0054d5c0_00545160(...);
uint QueryInterface_0054D7F0_00545160(...);
uint FUN_0054dba0_00545160(...);
uint DoAnimationTick_0054E050_00545160(...);
uint FUN_00550190_00545160(...);
uint FUN_00552d00_00545160(...);
uint FUN_00553aa0_00545160(...);
uint FUN_00554360_00545160(...);
uint FUN_005544d0_00545160(...);
uint Read_00554D20_00545160(...);
uint FUN_005d9730_00545160(...);
uint FUN_005d9fa0_00545160(...);
uint FUN_005da550_00545160(...);
uint FUN_007f66a0_00545160(...);
uint FUN_0090cf54_00545160(...);
uint FUN_0090cf63_00545160(...);
uint FUN_0090cf9a_00545160(...);
uint FUN_009133da_00545160(...);
uint FUN_009134d6_00545160(...);
uint FUN_00913a06_00545160(...);
uint FUN_00913a14_00545160(...);
uint FUN_00913a46_00545160(...);
uint FUN_009eef04_00545160(...);
extern undefined DAT_00a9a9dc_00545160;
extern undefined DAT_00a9a9ec_00545160;
extern undefined DAT_00a9a9fc_00545160;
extern undefined DAT_00a9ae80_00545160;
extern undefined DAT_00b0a01c_00545160;
extern undefined DAT_00b21bdc_00545160;
extern undefined DAT_00b21be0_00545160;
extern undefined DAT_00b21be4_00545160;
extern undefined DAT_00b21cd0_00545160;
extern undefined DAT_00b228dc_00545160;
extern undefined DAT_00b228e0_00545160;
extern undefined DAT_00b43cc4_00545160;
extern undefined DAT_00b43ccc_00545160;
extern undefined DAT_00b43cec_00545160;
extern undefined DAT_00b43d54_00545160;
extern undefined DAT_00b43d5c_00545160;
extern undefined PTR_DAT_00b0a008_00545160;
extern undefined PTR_FUN_00a80810_00545160;
extern undefined PTR_FUN_00a99f90_00545160;
extern undefined PTR_FUN_00a99fa0_00545160;
extern undefined PTR_FUN_00a99fb8_00545160;
extern undefined PTR_FUN_00a9a01c_00545160;
extern undefined PTR_FUN_00a9a038_00545160;
extern undefined PTR_FUN_00a9a0c0_00545160;
extern undefined PTR_FUN_00a9a438_00545160;
extern undefined PTR_FUN_00a9a448_00545160;
extern undefined PTR_FUN_00a9a460_00545160;
extern undefined PTR_FUN_00a9a470_00545160;
extern undefined PTR_FUN_00a9a5e8_00545160;
extern undefined PTR_FUN_00a9a5f8_00545160;
extern undefined PTR_FUN_00a9a610_00545160;
extern undefined PTR_FUN_00a9a674_00545160;
extern undefined PTR_FUN_00a9a690_00545160;
extern undefined PTR_FUN_00a9a718_00545160;
extern undefined PTR_FUN_00a9aa20_00545160;
extern undefined PTR_FUN_00a9aa30_00545160;
extern undefined PTR_FUN_00a9aa48_00545160;
extern undefined PTR_FUN_00a9aaac_00545160;
extern undefined PTR_FUN_00a9aac8_00545160;
extern undefined PTR_FUN_00a9ab50_00545160;
extern undefined PTR_FUN_00a9ae98_00545160;
extern undefined PTR_FUN_00a9aea8_00545160;
extern undefined PTR_FUN_00a9aec0_00545160;
extern undefined PTR_FUN_00a9af24_00545160;
extern undefined PTR_FUN_00a9af40_00545160;
extern undefined PTR_thunk_FUN_00544750_00a9afc8_00545160;
extern undefined _DAT_00b0a00c_00545160;
extern undefined _DAT_00b21c70_00545160;
extern undefined _DAT_00b21ce8_00545160;
extern undefined _DAT_00b21cec_00545160;


struct V0_00545160 { virtual int s0_00545160(); virtual int s1(); virtual int s2(); virtual int s3_00545160(); virtual int s4_00545160(); virtual int s5_00545160(); virtual int s6_00545160(); virtual int s7_00545160(); virtual int s8_00545160(); virtual int s9_00545160(); virtual int s10_00545160(); virtual int s11_00545160(); virtual int s12_00545160(); virtual int s13_00545160(); virtual int s14_00545160(); virtual int s15_00545160(); virtual int s16_00545160(); virtual int s17_00545160(); virtual int s18_00545160(); virtual int s19_00545160(); virtual int s20_00545160(); virtual int s21_00545160(); virtual int s22_00545160(); virtual int s23_00545160(); virtual int s24_00545160(); virtual int s25_00545160(); virtual int s26_00545160(); virtual int s27_00545160(); virtual int s28_00545160(); virtual int s29_00545160(); virtual int s30_00545160(); virtual int s31_00545160(); virtual int s32_00545160(); virtual int s33_00545160(); virtual int s34_00545160(); virtual int s35_00545160(); virtual int s36_00545160(); virtual int s37_00545160(); virtual int s38_00545160(); virtual int s39_00545160(); virtual int s40_00545160(); virtual int s41_00545160(); virtual int s42_00545160(); virtual int s43_00545160(); virtual int s44_00545160(); virtual int s45_00545160(); virtual int s46_00545160(); virtual int s47_00545160(); virtual int s48_00545160(); virtual int s49_00545160(); virtual int s50_00545160(); virtual int s51_00545160(); virtual int s52_00545160(); virtual int s53_00545160(); virtual int s54_00545160(); virtual int s55_00545160(); virtual int s56_00545160(); virtual int s57_00545160(); virtual int s58_00545160(); virtual int s59_00545160(); virtual int s60_00545160(); virtual int s61_00545160(); virtual int s62_00545160(); virtual int s63_00545160(); virtual int s64_00545160(); virtual int s65_00545160(); virtual int s66_00545160(); virtual int s67_00545160(); virtual int s68_00545160(); virtual int s69_00545160(); virtual int s70_00545160(); virtual int s71_00545160(); virtual int s72_00545160(); virtual int s73_00545160(); virtual int s74_00545160(); virtual int s75_00545160(); virtual int s76_00545160(); virtual int s77_00545160(); virtual int s78_00545160(); virtual int s79_00545160(); virtual int s80_00545160(); virtual int s81_00545160(); virtual int s82_00545160(); virtual int s83_00545160(); virtual int s84_00545160(); virtual int s85_00545160(); virtual int s86_00545160(); virtual int s87_00545160(); virtual int s88_00545160(); virtual int s89_00545160(); virtual int s90_00545160(); virtual int s91_00545160(); virtual int s92_00545160(); virtual int s93_00545160(); virtual int s94_00545160(); virtual int s95_00545160(); virtual int s96_00545160(); virtual int s97_00545160(); virtual int s98_00545160(); virtual int s99_00545160(); virtual int s100_00545160(); virtual int s101_00545160(); virtual int s102_00545160(); virtual int s103_00545160(); virtual int s104_00545160(); virtual int s105_00545160(); virtual int s106_00545160(); virtual int s107_00545160(); virtual int s108_00545160(); virtual int s109_00545160(); virtual int s110_00545160(); virtual int s111_00545160(); virtual int s112_00545160(); virtual int s113_00545160(); virtual int s114_00545160(); virtual int s115_00545160(); virtual int s116_00545160(); virtual int s117_00545160(); virtual int s118_00545160(); virtual int s119_00545160(); virtual int s120_00545160(); virtual int s121_00545160(); virtual int s122_00545160(); virtual int s123_00545160(); virtual int s124_00545160(); virtual int s125_00545160(); virtual int s126_00545160(); virtual int s127_00545160(); };
struct V1_00545160 { virtual int s0_00545160(int); virtual int s1(int); virtual int s2(int); virtual int s3_00545160(int); virtual int s4_00545160(int); virtual int s5_00545160(int); virtual int s6_00545160(int); virtual int s7_00545160(int); virtual int s8_00545160(int); virtual int s9_00545160(int); virtual int s10_00545160(int); virtual int s11_00545160(int); virtual int s12_00545160(int); virtual int s13_00545160(int); virtual int s14_00545160(int); virtual int s15_00545160(int); virtual int s16_00545160(int); virtual int s17_00545160(int); virtual int s18_00545160(int); virtual int s19_00545160(int); virtual int s20_00545160(int); virtual int s21_00545160(int); virtual int s22_00545160(int); virtual int s23_00545160(int); virtual int s24_00545160(int); virtual int s25_00545160(int); virtual int s26_00545160(int); virtual int s27_00545160(int); virtual int s28_00545160(int); virtual int s29_00545160(int); virtual int s30_00545160(int); virtual int s31_00545160(int); virtual int s32_00545160(int); virtual int s33_00545160(int); virtual int s34_00545160(int); virtual int s35_00545160(int); virtual int s36_00545160(int); virtual int s37_00545160(int); virtual int s38_00545160(int); virtual int s39_00545160(int); virtual int s40_00545160(int); virtual int s41_00545160(int); virtual int s42_00545160(int); virtual int s43_00545160(int); virtual int s44_00545160(int); virtual int s45_00545160(int); virtual int s46_00545160(int); virtual int s47_00545160(int); virtual int s48_00545160(int); virtual int s49_00545160(int); virtual int s50_00545160(int); virtual int s51_00545160(int); virtual int s52_00545160(int); virtual int s53_00545160(int); virtual int s54_00545160(int); virtual int s55_00545160(int); virtual int s56_00545160(int); virtual int s57_00545160(int); virtual int s58_00545160(int); virtual int s59_00545160(int); virtual int s60_00545160(int); virtual int s61_00545160(int); virtual int s62_00545160(int); virtual int s63_00545160(int); virtual int s64_00545160(int); virtual int s65_00545160(int); virtual int s66_00545160(int); virtual int s67_00545160(int); virtual int s68_00545160(int); virtual int s69_00545160(int); virtual int s70_00545160(int); virtual int s71_00545160(int); virtual int s72_00545160(int); virtual int s73_00545160(int); virtual int s74_00545160(int); virtual int s75_00545160(int); virtual int s76_00545160(int); virtual int s77_00545160(int); virtual int s78_00545160(int); virtual int s79_00545160(int); virtual int s80_00545160(int); virtual int s81_00545160(int); virtual int s82_00545160(int); virtual int s83_00545160(int); virtual int s84_00545160(int); virtual int s85_00545160(int); virtual int s86_00545160(int); virtual int s87_00545160(int); virtual int s88_00545160(int); virtual int s89_00545160(int); virtual int s90_00545160(int); virtual int s91_00545160(int); virtual int s92_00545160(int); virtual int s93_00545160(int); virtual int s94_00545160(int); virtual int s95_00545160(int); virtual int s96_00545160(int); virtual int s97_00545160(int); virtual int s98_00545160(int); virtual int s99_00545160(int); virtual int s100_00545160(int); virtual int s101_00545160(int); virtual int s102_00545160(int); virtual int s103_00545160(int); virtual int s104_00545160(int); virtual int s105_00545160(int); virtual int s106_00545160(int); virtual int s107_00545160(int); virtual int s108_00545160(int); virtual int s109_00545160(int); virtual int s110_00545160(int); virtual int s111_00545160(int); virtual int s112_00545160(int); virtual int s113_00545160(int); virtual int s114_00545160(int); virtual int s115_00545160(int); virtual int s116_00545160(int); virtual int s117_00545160(int); virtual int s118_00545160(int); virtual int s119_00545160(int); virtual int s120_00545160(int); virtual int s121_00545160(int); virtual int s122_00545160(int); virtual int s123_00545160(int); virtual int s124_00545160(int); virtual int s125_00545160(int); virtual int s126_00545160(int); virtual int s127_00545160(int); };
struct V2_00545160 { virtual int s0_00545160(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00545160(int,int); virtual int s4_00545160(int,int); virtual int s5_00545160(int,int); virtual int s6_00545160(int,int); virtual int s7_00545160(int,int); virtual int s8_00545160(int,int); virtual int s9_00545160(int,int); virtual int s10_00545160(int,int); virtual int s11_00545160(int,int); virtual int s12_00545160(int,int); virtual int s13_00545160(int,int); virtual int s14_00545160(int,int); virtual int s15_00545160(int,int); virtual int s16_00545160(int,int); virtual int s17_00545160(int,int); virtual int s18_00545160(int,int); virtual int s19_00545160(int,int); virtual int s20_00545160(int,int); virtual int s21_00545160(int,int); virtual int s22_00545160(int,int); virtual int s23_00545160(int,int); virtual int s24_00545160(int,int); virtual int s25_00545160(int,int); virtual int s26_00545160(int,int); virtual int s27_00545160(int,int); virtual int s28_00545160(int,int); virtual int s29_00545160(int,int); virtual int s30_00545160(int,int); virtual int s31_00545160(int,int); virtual int s32_00545160(int,int); virtual int s33_00545160(int,int); virtual int s34_00545160(int,int); virtual int s35_00545160(int,int); virtual int s36_00545160(int,int); virtual int s37_00545160(int,int); virtual int s38_00545160(int,int); virtual int s39_00545160(int,int); virtual int s40_00545160(int,int); virtual int s41_00545160(int,int); virtual int s42_00545160(int,int); virtual int s43_00545160(int,int); virtual int s44_00545160(int,int); virtual int s45_00545160(int,int); virtual int s46_00545160(int,int); virtual int s47_00545160(int,int); virtual int s48_00545160(int,int); virtual int s49_00545160(int,int); virtual int s50_00545160(int,int); virtual int s51_00545160(int,int); virtual int s52_00545160(int,int); virtual int s53_00545160(int,int); virtual int s54_00545160(int,int); virtual int s55_00545160(int,int); virtual int s56_00545160(int,int); virtual int s57_00545160(int,int); virtual int s58_00545160(int,int); virtual int s59_00545160(int,int); virtual int s60_00545160(int,int); virtual int s61_00545160(int,int); virtual int s62_00545160(int,int); virtual int s63_00545160(int,int); virtual int s64_00545160(int,int); virtual int s65_00545160(int,int); virtual int s66_00545160(int,int); virtual int s67_00545160(int,int); virtual int s68_00545160(int,int); virtual int s69_00545160(int,int); virtual int s70_00545160(int,int); virtual int s71_00545160(int,int); virtual int s72_00545160(int,int); virtual int s73_00545160(int,int); virtual int s74_00545160(int,int); virtual int s75_00545160(int,int); virtual int s76_00545160(int,int); virtual int s77_00545160(int,int); virtual int s78_00545160(int,int); virtual int s79_00545160(int,int); virtual int s80_00545160(int,int); virtual int s81_00545160(int,int); virtual int s82_00545160(int,int); virtual int s83_00545160(int,int); virtual int s84_00545160(int,int); virtual int s85_00545160(int,int); virtual int s86_00545160(int,int); virtual int s87_00545160(int,int); virtual int s88_00545160(int,int); virtual int s89_00545160(int,int); virtual int s90_00545160(int,int); virtual int s91_00545160(int,int); virtual int s92_00545160(int,int); virtual int s93_00545160(int,int); virtual int s94_00545160(int,int); virtual int s95_00545160(int,int); virtual int s96_00545160(int,int); virtual int s97_00545160(int,int); virtual int s98_00545160(int,int); virtual int s99_00545160(int,int); virtual int s100_00545160(int,int); virtual int s101_00545160(int,int); virtual int s102_00545160(int,int); virtual int s103_00545160(int,int); virtual int s104_00545160(int,int); virtual int s105_00545160(int,int); virtual int s106_00545160(int,int); virtual int s107_00545160(int,int); virtual int s108_00545160(int,int); virtual int s109_00545160(int,int); virtual int s110_00545160(int,int); virtual int s111_00545160(int,int); virtual int s112_00545160(int,int); virtual int s113_00545160(int,int); virtual int s114_00545160(int,int); virtual int s115_00545160(int,int); virtual int s116_00545160(int,int); virtual int s117_00545160(int,int); virtual int s118_00545160(int,int); virtual int s119_00545160(int,int); virtual int s120_00545160(int,int); virtual int s121_00545160(int,int); virtual int s122_00545160(int,int); virtual int s123_00545160(int,int); virtual int s124_00545160(int,int); virtual int s125_00545160(int,int); virtual int s126_00545160(int,int); virtual int s127_00545160(int,int); };
struct V3_00545160 { virtual int s0_00545160(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00545160(int,int,int); virtual int s4_00545160(int,int,int); virtual int s5_00545160(int,int,int); virtual int s6_00545160(int,int,int); virtual int s7_00545160(int,int,int); virtual int s8_00545160(int,int,int); virtual int s9_00545160(int,int,int); virtual int s10_00545160(int,int,int); virtual int s11_00545160(int,int,int); virtual int s12_00545160(int,int,int); virtual int s13_00545160(int,int,int); virtual int s14_00545160(int,int,int); virtual int s15_00545160(int,int,int); virtual int s16_00545160(int,int,int); virtual int s17_00545160(int,int,int); virtual int s18_00545160(int,int,int); virtual int s19_00545160(int,int,int); virtual int s20_00545160(int,int,int); virtual int s21_00545160(int,int,int); virtual int s22_00545160(int,int,int); virtual int s23_00545160(int,int,int); virtual int s24_00545160(int,int,int); virtual int s25_00545160(int,int,int); virtual int s26_00545160(int,int,int); virtual int s27_00545160(int,int,int); virtual int s28_00545160(int,int,int); virtual int s29_00545160(int,int,int); virtual int s30_00545160(int,int,int); virtual int s31_00545160(int,int,int); virtual int s32_00545160(int,int,int); virtual int s33_00545160(int,int,int); virtual int s34_00545160(int,int,int); virtual int s35_00545160(int,int,int); virtual int s36_00545160(int,int,int); virtual int s37_00545160(int,int,int); virtual int s38_00545160(int,int,int); virtual int s39_00545160(int,int,int); virtual int s40_00545160(int,int,int); virtual int s41_00545160(int,int,int); virtual int s42_00545160(int,int,int); virtual int s43_00545160(int,int,int); virtual int s44_00545160(int,int,int); virtual int s45_00545160(int,int,int); virtual int s46_00545160(int,int,int); virtual int s47_00545160(int,int,int); virtual int s48_00545160(int,int,int); virtual int s49_00545160(int,int,int); virtual int s50_00545160(int,int,int); virtual int s51_00545160(int,int,int); virtual int s52_00545160(int,int,int); virtual int s53_00545160(int,int,int); virtual int s54_00545160(int,int,int); virtual int s55_00545160(int,int,int); virtual int s56_00545160(int,int,int); virtual int s57_00545160(int,int,int); virtual int s58_00545160(int,int,int); virtual int s59_00545160(int,int,int); virtual int s60_00545160(int,int,int); virtual int s61_00545160(int,int,int); virtual int s62_00545160(int,int,int); virtual int s63_00545160(int,int,int); virtual int s64_00545160(int,int,int); virtual int s65_00545160(int,int,int); virtual int s66_00545160(int,int,int); virtual int s67_00545160(int,int,int); virtual int s68_00545160(int,int,int); virtual int s69_00545160(int,int,int); virtual int s70_00545160(int,int,int); virtual int s71_00545160(int,int,int); virtual int s72_00545160(int,int,int); virtual int s73_00545160(int,int,int); virtual int s74_00545160(int,int,int); virtual int s75_00545160(int,int,int); virtual int s76_00545160(int,int,int); virtual int s77_00545160(int,int,int); virtual int s78_00545160(int,int,int); virtual int s79_00545160(int,int,int); virtual int s80_00545160(int,int,int); virtual int s81_00545160(int,int,int); virtual int s82_00545160(int,int,int); virtual int s83_00545160(int,int,int); virtual int s84_00545160(int,int,int); virtual int s85_00545160(int,int,int); virtual int s86_00545160(int,int,int); virtual int s87_00545160(int,int,int); virtual int s88_00545160(int,int,int); virtual int s89_00545160(int,int,int); virtual int s90_00545160(int,int,int); virtual int s91_00545160(int,int,int); virtual int s92_00545160(int,int,int); virtual int s93_00545160(int,int,int); virtual int s94_00545160(int,int,int); virtual int s95_00545160(int,int,int); virtual int s96_00545160(int,int,int); virtual int s97_00545160(int,int,int); virtual int s98_00545160(int,int,int); virtual int s99_00545160(int,int,int); virtual int s100_00545160(int,int,int); virtual int s101_00545160(int,int,int); virtual int s102_00545160(int,int,int); virtual int s103_00545160(int,int,int); virtual int s104_00545160(int,int,int); virtual int s105_00545160(int,int,int); virtual int s106_00545160(int,int,int); virtual int s107_00545160(int,int,int); virtual int s108_00545160(int,int,int); virtual int s109_00545160(int,int,int); virtual int s110_00545160(int,int,int); virtual int s111_00545160(int,int,int); virtual int s112_00545160(int,int,int); virtual int s113_00545160(int,int,int); virtual int s114_00545160(int,int,int); virtual int s115_00545160(int,int,int); virtual int s116_00545160(int,int,int); virtual int s117_00545160(int,int,int); virtual int s118_00545160(int,int,int); virtual int s119_00545160(int,int,int); virtual int s120_00545160(int,int,int); virtual int s121_00545160(int,int,int); virtual int s122_00545160(int,int,int); virtual int s123_00545160(int,int,int); virtual int s124_00545160(int,int,int); virtual int s125_00545160(int,int,int); virtual int s126_00545160(int,int,int); virtual int s127_00545160(int,int,int); };
struct V4_00545160 { virtual int s0_00545160(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00545160(int,int,int,int); virtual int s4_00545160(int,int,int,int); virtual int s5_00545160(int,int,int,int); virtual int s6_00545160(int,int,int,int); virtual int s7_00545160(int,int,int,int); virtual int s8_00545160(int,int,int,int); virtual int s9_00545160(int,int,int,int); virtual int s10_00545160(int,int,int,int); virtual int s11_00545160(int,int,int,int); virtual int s12_00545160(int,int,int,int); virtual int s13_00545160(int,int,int,int); virtual int s14_00545160(int,int,int,int); virtual int s15_00545160(int,int,int,int); virtual int s16_00545160(int,int,int,int); virtual int s17_00545160(int,int,int,int); virtual int s18_00545160(int,int,int,int); virtual int s19_00545160(int,int,int,int); virtual int s20_00545160(int,int,int,int); virtual int s21_00545160(int,int,int,int); virtual int s22_00545160(int,int,int,int); virtual int s23_00545160(int,int,int,int); virtual int s24_00545160(int,int,int,int); virtual int s25_00545160(int,int,int,int); virtual int s26_00545160(int,int,int,int); virtual int s27_00545160(int,int,int,int); virtual int s28_00545160(int,int,int,int); virtual int s29_00545160(int,int,int,int); virtual int s30_00545160(int,int,int,int); virtual int s31_00545160(int,int,int,int); virtual int s32_00545160(int,int,int,int); virtual int s33_00545160(int,int,int,int); virtual int s34_00545160(int,int,int,int); virtual int s35_00545160(int,int,int,int); virtual int s36_00545160(int,int,int,int); virtual int s37_00545160(int,int,int,int); virtual int s38_00545160(int,int,int,int); virtual int s39_00545160(int,int,int,int); virtual int s40_00545160(int,int,int,int); virtual int s41_00545160(int,int,int,int); virtual int s42_00545160(int,int,int,int); virtual int s43_00545160(int,int,int,int); virtual int s44_00545160(int,int,int,int); virtual int s45_00545160(int,int,int,int); virtual int s46_00545160(int,int,int,int); virtual int s47_00545160(int,int,int,int); virtual int s48_00545160(int,int,int,int); virtual int s49_00545160(int,int,int,int); virtual int s50_00545160(int,int,int,int); virtual int s51_00545160(int,int,int,int); virtual int s52_00545160(int,int,int,int); virtual int s53_00545160(int,int,int,int); virtual int s54_00545160(int,int,int,int); virtual int s55_00545160(int,int,int,int); virtual int s56_00545160(int,int,int,int); virtual int s57_00545160(int,int,int,int); virtual int s58_00545160(int,int,int,int); virtual int s59_00545160(int,int,int,int); virtual int s60_00545160(int,int,int,int); virtual int s61_00545160(int,int,int,int); virtual int s62_00545160(int,int,int,int); virtual int s63_00545160(int,int,int,int); virtual int s64_00545160(int,int,int,int); virtual int s65_00545160(int,int,int,int); virtual int s66_00545160(int,int,int,int); virtual int s67_00545160(int,int,int,int); virtual int s68_00545160(int,int,int,int); virtual int s69_00545160(int,int,int,int); virtual int s70_00545160(int,int,int,int); virtual int s71_00545160(int,int,int,int); virtual int s72_00545160(int,int,int,int); virtual int s73_00545160(int,int,int,int); virtual int s74_00545160(int,int,int,int); virtual int s75_00545160(int,int,int,int); virtual int s76_00545160(int,int,int,int); virtual int s77_00545160(int,int,int,int); virtual int s78_00545160(int,int,int,int); virtual int s79_00545160(int,int,int,int); virtual int s80_00545160(int,int,int,int); virtual int s81_00545160(int,int,int,int); virtual int s82_00545160(int,int,int,int); virtual int s83_00545160(int,int,int,int); virtual int s84_00545160(int,int,int,int); virtual int s85_00545160(int,int,int,int); virtual int s86_00545160(int,int,int,int); virtual int s87_00545160(int,int,int,int); virtual int s88_00545160(int,int,int,int); virtual int s89_00545160(int,int,int,int); virtual int s90_00545160(int,int,int,int); virtual int s91_00545160(int,int,int,int); virtual int s92_00545160(int,int,int,int); virtual int s93_00545160(int,int,int,int); virtual int s94_00545160(int,int,int,int); virtual int s95_00545160(int,int,int,int); virtual int s96_00545160(int,int,int,int); virtual int s97_00545160(int,int,int,int); virtual int s98_00545160(int,int,int,int); virtual int s99_00545160(int,int,int,int); virtual int s100_00545160(int,int,int,int); virtual int s101_00545160(int,int,int,int); virtual int s102_00545160(int,int,int,int); virtual int s103_00545160(int,int,int,int); virtual int s104_00545160(int,int,int,int); virtual int s105_00545160(int,int,int,int); virtual int s106_00545160(int,int,int,int); virtual int s107_00545160(int,int,int,int); virtual int s108_00545160(int,int,int,int); virtual int s109_00545160(int,int,int,int); virtual int s110_00545160(int,int,int,int); virtual int s111_00545160(int,int,int,int); virtual int s112_00545160(int,int,int,int); virtual int s113_00545160(int,int,int,int); virtual int s114_00545160(int,int,int,int); virtual int s115_00545160(int,int,int,int); virtual int s116_00545160(int,int,int,int); virtual int s117_00545160(int,int,int,int); virtual int s118_00545160(int,int,int,int); virtual int s119_00545160(int,int,int,int); virtual int s120_00545160(int,int,int,int); virtual int s121_00545160(int,int,int,int); virtual int s122_00545160(int,int,int,int); virtual int s123_00545160(int,int,int,int); virtual int s124_00545160(int,int,int,int); virtual int s125_00545160(int,int,int,int); virtual int s126_00545160(int,int,int,int); virtual int s127_00545160(int,int,int,int); };
struct V5_00545160 { virtual int s0_00545160(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00545160(int,int,int,int,int); virtual int s4_00545160(int,int,int,int,int); virtual int s5_00545160(int,int,int,int,int); virtual int s6_00545160(int,int,int,int,int); virtual int s7_00545160(int,int,int,int,int); virtual int s8_00545160(int,int,int,int,int); virtual int s9_00545160(int,int,int,int,int); virtual int s10_00545160(int,int,int,int,int); virtual int s11_00545160(int,int,int,int,int); virtual int s12_00545160(int,int,int,int,int); virtual int s13_00545160(int,int,int,int,int); virtual int s14_00545160(int,int,int,int,int); virtual int s15_00545160(int,int,int,int,int); virtual int s16_00545160(int,int,int,int,int); virtual int s17_00545160(int,int,int,int,int); virtual int s18_00545160(int,int,int,int,int); virtual int s19_00545160(int,int,int,int,int); virtual int s20_00545160(int,int,int,int,int); virtual int s21_00545160(int,int,int,int,int); virtual int s22_00545160(int,int,int,int,int); virtual int s23_00545160(int,int,int,int,int); virtual int s24_00545160(int,int,int,int,int); virtual int s25_00545160(int,int,int,int,int); virtual int s26_00545160(int,int,int,int,int); virtual int s27_00545160(int,int,int,int,int); virtual int s28_00545160(int,int,int,int,int); virtual int s29_00545160(int,int,int,int,int); virtual int s30_00545160(int,int,int,int,int); virtual int s31_00545160(int,int,int,int,int); virtual int s32_00545160(int,int,int,int,int); virtual int s33_00545160(int,int,int,int,int); virtual int s34_00545160(int,int,int,int,int); virtual int s35_00545160(int,int,int,int,int); virtual int s36_00545160(int,int,int,int,int); virtual int s37_00545160(int,int,int,int,int); virtual int s38_00545160(int,int,int,int,int); virtual int s39_00545160(int,int,int,int,int); virtual int s40_00545160(int,int,int,int,int); virtual int s41_00545160(int,int,int,int,int); virtual int s42_00545160(int,int,int,int,int); virtual int s43_00545160(int,int,int,int,int); virtual int s44_00545160(int,int,int,int,int); virtual int s45_00545160(int,int,int,int,int); virtual int s46_00545160(int,int,int,int,int); virtual int s47_00545160(int,int,int,int,int); virtual int s48_00545160(int,int,int,int,int); virtual int s49_00545160(int,int,int,int,int); virtual int s50_00545160(int,int,int,int,int); virtual int s51_00545160(int,int,int,int,int); virtual int s52_00545160(int,int,int,int,int); virtual int s53_00545160(int,int,int,int,int); virtual int s54_00545160(int,int,int,int,int); virtual int s55_00545160(int,int,int,int,int); virtual int s56_00545160(int,int,int,int,int); virtual int s57_00545160(int,int,int,int,int); virtual int s58_00545160(int,int,int,int,int); virtual int s59_00545160(int,int,int,int,int); virtual int s60_00545160(int,int,int,int,int); virtual int s61_00545160(int,int,int,int,int); virtual int s62_00545160(int,int,int,int,int); virtual int s63_00545160(int,int,int,int,int); virtual int s64_00545160(int,int,int,int,int); virtual int s65_00545160(int,int,int,int,int); virtual int s66_00545160(int,int,int,int,int); virtual int s67_00545160(int,int,int,int,int); virtual int s68_00545160(int,int,int,int,int); virtual int s69_00545160(int,int,int,int,int); virtual int s70_00545160(int,int,int,int,int); virtual int s71_00545160(int,int,int,int,int); virtual int s72_00545160(int,int,int,int,int); virtual int s73_00545160(int,int,int,int,int); virtual int s74_00545160(int,int,int,int,int); virtual int s75_00545160(int,int,int,int,int); virtual int s76_00545160(int,int,int,int,int); virtual int s77_00545160(int,int,int,int,int); virtual int s78_00545160(int,int,int,int,int); virtual int s79_00545160(int,int,int,int,int); virtual int s80_00545160(int,int,int,int,int); virtual int s81_00545160(int,int,int,int,int); virtual int s82_00545160(int,int,int,int,int); virtual int s83_00545160(int,int,int,int,int); virtual int s84_00545160(int,int,int,int,int); virtual int s85_00545160(int,int,int,int,int); virtual int s86_00545160(int,int,int,int,int); virtual int s87_00545160(int,int,int,int,int); virtual int s88_00545160(int,int,int,int,int); virtual int s89_00545160(int,int,int,int,int); virtual int s90_00545160(int,int,int,int,int); virtual int s91_00545160(int,int,int,int,int); virtual int s92_00545160(int,int,int,int,int); virtual int s93_00545160(int,int,int,int,int); virtual int s94_00545160(int,int,int,int,int); virtual int s95_00545160(int,int,int,int,int); virtual int s96_00545160(int,int,int,int,int); virtual int s97_00545160(int,int,int,int,int); virtual int s98_00545160(int,int,int,int,int); virtual int s99_00545160(int,int,int,int,int); virtual int s100_00545160(int,int,int,int,int); virtual int s101_00545160(int,int,int,int,int); virtual int s102_00545160(int,int,int,int,int); virtual int s103_00545160(int,int,int,int,int); virtual int s104_00545160(int,int,int,int,int); virtual int s105_00545160(int,int,int,int,int); virtual int s106_00545160(int,int,int,int,int); virtual int s107_00545160(int,int,int,int,int); virtual int s108_00545160(int,int,int,int,int); virtual int s109_00545160(int,int,int,int,int); virtual int s110_00545160(int,int,int,int,int); virtual int s111_00545160(int,int,int,int,int); virtual int s112_00545160(int,int,int,int,int); virtual int s113_00545160(int,int,int,int,int); virtual int s114_00545160(int,int,int,int,int); virtual int s115_00545160(int,int,int,int,int); virtual int s116_00545160(int,int,int,int,int); virtual int s117_00545160(int,int,int,int,int); virtual int s118_00545160(int,int,int,int,int); virtual int s119_00545160(int,int,int,int,int); virtual int s120_00545160(int,int,int,int,int); virtual int s121_00545160(int,int,int,int,int); virtual int s122_00545160(int,int,int,int,int); virtual int s123_00545160(int,int,int,int,int); virtual int s124_00545160(int,int,int,int,int); virtual int s125_00545160(int,int,int,int,int); virtual int s126_00545160(int,int,int,int,int); virtual int s127_00545160(int,int,int,int,int); };
#define VC0(o,n) ((V0_00545160*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00545160*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00545160*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00545160*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00545160*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00545160*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

int ABS_00545160(...);
//@@block 00545160
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1_00545160 virtual void VP(vslot,__COUNTER__)();
#define V4_00545160 V1_00545160 V1_00545160 V1_00545160 V1_00545160
#define V16 V4_00545160 V4_00545160 V4_00545160 V4_00545160
#define V64 V16 V16 V16 V16
struct Tgt_5160_00545160 { V4_00545160 V1_00545160 virtual int Plan(int a, int b, char dir, void* d, int* out, int e); };
struct Nav_5160_00545160 { V16 V16 V16 V1_00545160 virtual Tgt_5160_00545160* GetTarget(); };
struct Ped_5160_00545160 {
    V64 V64 V1_00545160 V1_00545160 V1_00545160 virtual char Go_00545160(Nav_5160_00545160* n, int t, int f);
    V4_00545160 virtual char GetDir_00545160();
    V16 V16 V1_00545160 V1_00545160 virtual void Orient_00545160(Nav_5160_00545160* n, float* v, char* dir, int f);
    int p4[15];
    int m40[22];
    void* m98;
    int p9c;
    float ma0;
    float d[3];
    int pb0[79];
    Nav_5160_00545160* m1ec;
    char BaseChooseNewDestination_00545160();
    char ChooseNewDestination();
};
#pragma code_seg(".text$00545160")
char Ped_5160_00545160::ChooseNewDestination()
{
    char r = BaseChooseNewDestination_00545160();
    if (r && m98 && m1ec && (float)fabs(ma0) >= 20.0f)
    {
        float* v = d;
        float inv = 1.0f / (float)sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
        v[0] = inv * v[0];
        v[1] = inv * v[1];
        v[2] = inv * v[2];
        char dir;
        Orient_00545160(m1ec, v, &dir, 1);
        if (GetDir_00545160() != dir)
        {
            Tgt_5160_00545160* t = m1ec->GetTarget();
            if (t)
            {
                int out;
                if (t->Plan(2, 0xff, dir, m40, &out, 0))
                {
                    Nav_5160_00545160* c_2 = m1ec;
                    return Go_00545160(c_2, out, 1);
                }
            }
        }
    }
    return r;
}
#pragma code_seg()
