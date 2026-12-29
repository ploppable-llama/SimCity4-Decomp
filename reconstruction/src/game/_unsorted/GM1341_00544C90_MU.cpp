//@@block 00544C90
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00544C90; typedef unsigned int undefined4; typedef unsigned long long undefined5_00544C90;
typedef unsigned long long undefined6_00544C90; typedef unsigned long long undefined7_00544C90; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00544C90; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00544C90; typedef unsigned int uint3_00544C90;
typedef int code(...); typedef long double float10_00544C90; typedef unsigned short wchar16_00544C90; typedef int bool32_00544C90;
typedef unsigned int dword_00544C90; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00544C90;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00544C90)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00544C90)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00544C90)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00544C90)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00544C90)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00544C90)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00544C90)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00544C90)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00544C90)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00544C90)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00544C90)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00544C90)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00544C90)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00544C90)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00544C90)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00544C90)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00544C90)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00544C90)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00544C90)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00544C90)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00544C90)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00544C90)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00544C90)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00544C90)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00544C90)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00544C90)((a)+(b))<(ulonglong_00544C90)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00544C90)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00544C90)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00544C90)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00544C90)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00544C90)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00544C90)((a)+(b))<(ulonglong_00544C90)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00544C90)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00544C90)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00544C90)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00544C90)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00544C90)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00544C90)((a)+(b))<(ulonglong_00544C90)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00544C90)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00544C90)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00544C90)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00544C90)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00544C90)((ulonglong_00544C90)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00544C90)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00544C90)((a)+(b))<(ulonglong_00544C90)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 * __fastcall FUN_00544240_00544C90(undefined4 *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10_00544C90  FUN_00544460_00544C90(int arg1);
void __fastcall FUN_00544547_00544C90(undefined4 arg1, undefined3_00544C90 arg2);
undefined1 __fastcall DoAnimationTick_00544580_00544C90(int *arg1, int _edx, undefined4 arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall RecalculatePathOffset_00544620_00544C90(int arg1);
uint __fastcall FUN_005446c0_00544C90(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00544780_00544C90(int *arg1, int _edx, int arg2, undefined4 *arg3);
undefined4 __fastcall Init_00544820_00544C90(int *arg1);
undefined4 __fastcall Shutdown_00544860_00544C90(int arg1);
undefined4 __fastcall FUN_00544c90_00544C90(int *arg1, int _edx, float arg2);
void  FUN_00544d90_00544C90(...);
undefined1 __fastcall FUN_00544e80_00544C90(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_00544f30_00544C90(int arg1, int _edx, int *arg2, int arg3);
undefined4 __fastcall FUN_005450a0_00544C90(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char __fastcall FUN_00545160_00544C90(int *arg1);
undefined4 __fastcall FUN_00545280_00544C90(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00545360_00544C90(int arg1, int _edx, float *arg2, float *arg3);
undefined1  DoMessage_00545450_00544C90(int *arg1);
undefined4 * __fastcall FUN_00545500_00544C90(undefined4 *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00545690_00544C90(int *arg1, int _edx, float arg2);
undefined4 __fastcall FUN_005457c0_00544C90(int *arg1);
bool __fastcall FUN_00545d60_00544C90(int *arg1, int _edx, float *arg2, float arg3);
undefined4 * __fastcall FUN_00545f20_00544C90(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00546150_00544C90(int *arg1, int _edx, undefined4 arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00546220_00544C90(int *arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00546530_00544C90(int *arg1, int _edx, undefined4 arg2);
undefined4 * __fastcall FUN_00546860_00544C90(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
uint __fastcall FUN_00546990_00544C90(int arg1, int _edx, int arg2);
/* WARNING: Removing unreachable block (ram,0x00546e88) */ uint __fastcall FUN_00546e20_00544C90(int arg1, int _edx, int *arg2);
void __fastcall Shutdown_00546EF0_00544C90(int arg1);
undefined1 __fastcall DoAnimationTick_00547530_00544C90(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_00547630_00544C90(int *arg1);
undefined4 * __fastcall FUN_00547800_00544C90(undefined4 *arg1, int _edx, int *arg2);
unsigned char  FUN_00547930_00544C90(float *arg1);
void __fastcall FUN_00547a70_00544C90(int arg1, int _edx, undefined4 arg2);
/* WARNING: Removing unreachable block (ram,0x00547cec) */ uint __fastcall Read_00547C80_00544C90(int arg1, int _edx, int *arg2);
uint FUN_00407fa0_00544C90(...);
uint FUN_00408480_00544C90(...);
uint FUN_004fa960_00544C90(...);
uint FUN_00506970_00544C90(...);
uint FUN_005080c0_00544C90(...);
uint FUN_0050e390_00544C90(...);
uint FUN_0050e620_00544C90(...);
uint FUN_0050f790_00544C90(...);
uint FUN_00510360_00544C90(...);
uint FUN_00532190_00544C90(...);
uint Init_005444F0_00544C90(...);
uint FUN_005448d0_00544C90(...);
uint FUN_00545840_00544C90(...);
uint FUN_00546d20_00544C90(...);
uint FUN_0054d5c0_00544C90(...);
uint QueryInterface_0054D7F0_00544C90(...);
uint FUN_0054dba0_00544C90(...);
uint DoAnimationTick_0054E050_00544C90(...);
uint FUN_00550190_00544C90(...);
uint FUN_00552d00_00544C90(...);
uint FUN_00553aa0_00544C90(...);
uint FUN_00554360_00544C90(...);
uint FUN_005544d0_00544C90(...);
uint Read_00554D20_00544C90(...);
uint FUN_005d9730_00544C90(...);
uint FUN_005d9fa0_00544C90(...);
uint FUN_005da550_00544C90(...);
uint FUN_007f66a0_00544C90(...);
uint FUN_0090cf54_00544C90(...);
uint FUN_0090cf63_00544C90(...);
uint FUN_0090cf9a_00544C90(...);
uint FUN_009133da_00544C90(...);
uint FUN_009134d6_00544C90(...);
uint FUN_00913a06_00544C90(...);
uint FUN_00913a14_00544C90(...);
uint FUN_00913a46_00544C90(...);
uint FUN_009eef04_00544C90(...);
extern undefined DAT_00a9a9dc_00544C90;
extern undefined DAT_00a9a9ec_00544C90;
extern undefined DAT_00a9a9fc_00544C90;
extern undefined DAT_00a9ae80_00544C90;
extern undefined DAT_00b0a01c_00544C90;
extern undefined DAT_00b21bdc_00544C90;
extern undefined DAT_00b21be0_00544C90;
extern undefined DAT_00b21be4_00544C90;
extern undefined DAT_00b21cd0_00544C90;
extern undefined DAT_00b228dc_00544C90;
extern undefined DAT_00b228e0_00544C90;
extern undefined DAT_00b43cc4_00544C90;
extern undefined DAT_00b43ccc_00544C90;
extern undefined DAT_00b43cec_00544C90;
extern undefined DAT_00b43d54_00544C90;
extern undefined DAT_00b43d5c_00544C90;
extern undefined PTR_DAT_00b0a008_00544C90;
extern undefined PTR_FUN_00a80810_00544C90;
extern undefined PTR_FUN_00a99f90_00544C90;
extern undefined PTR_FUN_00a99fa0_00544C90;
extern undefined PTR_FUN_00a99fb8_00544C90;
extern undefined PTR_FUN_00a9a01c_00544C90;
extern undefined PTR_FUN_00a9a038_00544C90;
extern undefined PTR_FUN_00a9a0c0_00544C90;
extern undefined PTR_FUN_00a9a438_00544C90;
extern undefined PTR_FUN_00a9a448_00544C90;
extern undefined PTR_FUN_00a9a460_00544C90;
extern undefined PTR_FUN_00a9a470_00544C90;
extern undefined PTR_FUN_00a9a5e8_00544C90;
extern undefined PTR_FUN_00a9a5f8_00544C90;
extern undefined PTR_FUN_00a9a610_00544C90;
extern undefined PTR_FUN_00a9a674_00544C90;
extern undefined PTR_FUN_00a9a690_00544C90;
extern undefined PTR_FUN_00a9a718_00544C90;
extern undefined PTR_FUN_00a9aa20_00544C90;
extern undefined PTR_FUN_00a9aa30_00544C90;
extern undefined PTR_FUN_00a9aa48_00544C90;
extern undefined PTR_FUN_00a9aaac_00544C90;
extern undefined PTR_FUN_00a9aac8_00544C90;
extern undefined PTR_FUN_00a9ab50_00544C90;
extern undefined PTR_FUN_00a9ae98_00544C90;
extern undefined PTR_FUN_00a9aea8_00544C90;
extern undefined PTR_FUN_00a9aec0_00544C90;
extern undefined PTR_FUN_00a9af24_00544C90;
extern undefined PTR_FUN_00a9af40_00544C90;
extern undefined PTR_thunk_FUN_00544750_00a9afc8_00544C90;
extern undefined _DAT_00b0a00c_00544C90;
extern undefined _DAT_00b21c70_00544C90;
extern undefined _DAT_00b21ce8_00544C90;
extern undefined _DAT_00b21cec_00544C90;


struct V0_00544C90 { virtual int s0_00544C90(); virtual int s1(); virtual int s2(); virtual int s3_00544C90(); virtual int s4_00544C90(); virtual int s5_00544C90(); virtual int s6_00544C90(); virtual int s7_00544C90(); virtual int s8_00544C90(); virtual int s9_00544C90(); virtual int s10_00544C90(); virtual int s11_00544C90(); virtual int s12_00544C90(); virtual int s13_00544C90(); virtual int s14_00544C90(); virtual int s15_00544C90(); virtual int s16_00544C90(); virtual int s17_00544C90(); virtual int s18_00544C90(); virtual int s19_00544C90(); virtual int s20_00544C90(); virtual int s21_00544C90(); virtual int s22_00544C90(); virtual int s23_00544C90(); virtual int s24_00544C90(); virtual int s25_00544C90(); virtual int s26_00544C90(); virtual int s27_00544C90(); virtual int s28_00544C90(); virtual int s29_00544C90(); virtual int s30_00544C90(); virtual int s31_00544C90(); virtual int s32_00544C90(); virtual int s33_00544C90(); virtual int s34_00544C90(); virtual int s35_00544C90(); virtual int s36_00544C90(); virtual int s37_00544C90(); virtual int s38_00544C90(); virtual int s39_00544C90(); virtual int s40_00544C90(); virtual int s41_00544C90(); virtual int s42_00544C90(); virtual int s43_00544C90(); virtual int s44_00544C90(); virtual int s45_00544C90(); virtual int s46_00544C90(); virtual int s47_00544C90(); virtual int s48_00544C90(); virtual int s49_00544C90(); virtual int s50_00544C90(); virtual int s51_00544C90(); virtual int s52_00544C90(); virtual int s53_00544C90(); virtual int s54_00544C90(); virtual int s55_00544C90(); virtual int s56_00544C90(); virtual int s57_00544C90(); virtual int s58_00544C90(); virtual int s59_00544C90(); virtual int s60_00544C90(); virtual int s61_00544C90(); virtual int s62_00544C90(); virtual int s63_00544C90(); virtual int s64_00544C90(); virtual int s65_00544C90(); virtual int s66_00544C90(); virtual int s67_00544C90(); virtual int s68_00544C90(); virtual int s69_00544C90(); virtual int s70_00544C90(); virtual int s71_00544C90(); virtual int s72_00544C90(); virtual int s73_00544C90(); virtual int s74_00544C90(); virtual int s75_00544C90(); virtual int s76_00544C90(); virtual int s77_00544C90(); virtual int s78_00544C90(); virtual int s79_00544C90(); virtual int s80_00544C90(); virtual int s81_00544C90(); virtual int s82_00544C90(); virtual int s83_00544C90(); virtual int s84_00544C90(); virtual int s85_00544C90(); virtual int s86_00544C90(); virtual int s87_00544C90(); virtual int s88_00544C90(); virtual int s89_00544C90(); virtual int s90_00544C90(); virtual int s91_00544C90(); virtual int s92_00544C90(); virtual int s93_00544C90(); virtual int s94_00544C90(); virtual int s95_00544C90(); virtual int s96_00544C90(); virtual int s97_00544C90(); virtual int s98_00544C90(); virtual int s99_00544C90(); virtual int s100_00544C90(); virtual int s101_00544C90(); virtual int s102_00544C90(); virtual int s103_00544C90(); virtual int s104_00544C90(); virtual int s105_00544C90(); virtual int s106_00544C90(); virtual int s107_00544C90(); virtual int s108_00544C90(); virtual int s109_00544C90(); virtual int s110_00544C90(); virtual int s111_00544C90(); virtual int s112_00544C90(); virtual int s113_00544C90(); virtual int s114_00544C90(); virtual int s115_00544C90(); virtual int s116_00544C90(); virtual int s117_00544C90(); virtual int s118_00544C90(); virtual int s119_00544C90(); virtual int s120_00544C90(); virtual int s121_00544C90(); virtual int s122_00544C90(); virtual int s123_00544C90(); virtual int s124_00544C90(); virtual int s125_00544C90(); virtual int s126_00544C90(); virtual int s127_00544C90(); };
struct V1_00544C90 { virtual int s0_00544C90(int); virtual int s1(int); virtual int s2(int); virtual int s3_00544C90(int); virtual int s4_00544C90(int); virtual int s5_00544C90(int); virtual int s6_00544C90(int); virtual int s7_00544C90(int); virtual int s8_00544C90(int); virtual int s9_00544C90(int); virtual int s10_00544C90(int); virtual int s11_00544C90(int); virtual int s12_00544C90(int); virtual int s13_00544C90(int); virtual int s14_00544C90(int); virtual int s15_00544C90(int); virtual int s16_00544C90(int); virtual int s17_00544C90(int); virtual int s18_00544C90(int); virtual int s19_00544C90(int); virtual int s20_00544C90(int); virtual int s21_00544C90(int); virtual int s22_00544C90(int); virtual int s23_00544C90(int); virtual int s24_00544C90(int); virtual int s25_00544C90(int); virtual int s26_00544C90(int); virtual int s27_00544C90(int); virtual int s28_00544C90(int); virtual int s29_00544C90(int); virtual int s30_00544C90(int); virtual int s31_00544C90(int); virtual int s32_00544C90(int); virtual int s33_00544C90(int); virtual int s34_00544C90(int); virtual int s35_00544C90(int); virtual int s36_00544C90(int); virtual int s37_00544C90(int); virtual int s38_00544C90(int); virtual int s39_00544C90(int); virtual int s40_00544C90(int); virtual int s41_00544C90(int); virtual int s42_00544C90(int); virtual int s43_00544C90(int); virtual int s44_00544C90(int); virtual int s45_00544C90(int); virtual int s46_00544C90(int); virtual int s47_00544C90(int); virtual int s48_00544C90(int); virtual int s49_00544C90(int); virtual int s50_00544C90(int); virtual int s51_00544C90(int); virtual int s52_00544C90(int); virtual int s53_00544C90(int); virtual int s54_00544C90(int); virtual int s55_00544C90(int); virtual int s56_00544C90(int); virtual int s57_00544C90(int); virtual int s58_00544C90(int); virtual int s59_00544C90(int); virtual int s60_00544C90(int); virtual int s61_00544C90(int); virtual int s62_00544C90(int); virtual int s63_00544C90(int); virtual int s64_00544C90(int); virtual int s65_00544C90(int); virtual int s66_00544C90(int); virtual int s67_00544C90(int); virtual int s68_00544C90(int); virtual int s69_00544C90(int); virtual int s70_00544C90(int); virtual int s71_00544C90(int); virtual int s72_00544C90(int); virtual int s73_00544C90(int); virtual int s74_00544C90(int); virtual int s75_00544C90(int); virtual int s76_00544C90(int); virtual int s77_00544C90(int); virtual int s78_00544C90(int); virtual int s79_00544C90(int); virtual int s80_00544C90(int); virtual int s81_00544C90(int); virtual int s82_00544C90(int); virtual int s83_00544C90(int); virtual int s84_00544C90(int); virtual int s85_00544C90(int); virtual int s86_00544C90(int); virtual int s87_00544C90(int); virtual int s88_00544C90(int); virtual int s89_00544C90(int); virtual int s90_00544C90(int); virtual int s91_00544C90(int); virtual int s92_00544C90(int); virtual int s93_00544C90(int); virtual int s94_00544C90(int); virtual int s95_00544C90(int); virtual int s96_00544C90(int); virtual int s97_00544C90(int); virtual int s98_00544C90(int); virtual int s99_00544C90(int); virtual int s100_00544C90(int); virtual int s101_00544C90(int); virtual int s102_00544C90(int); virtual int s103_00544C90(int); virtual int s104_00544C90(int); virtual int s105_00544C90(int); virtual int s106_00544C90(int); virtual int s107_00544C90(int); virtual int s108_00544C90(int); virtual int s109_00544C90(int); virtual int s110_00544C90(int); virtual int s111_00544C90(int); virtual int s112_00544C90(int); virtual int s113_00544C90(int); virtual int s114_00544C90(int); virtual int s115_00544C90(int); virtual int s116_00544C90(int); virtual int s117_00544C90(int); virtual int s118_00544C90(int); virtual int s119_00544C90(int); virtual int s120_00544C90(int); virtual int s121_00544C90(int); virtual int s122_00544C90(int); virtual int s123_00544C90(int); virtual int s124_00544C90(int); virtual int s125_00544C90(int); virtual int s126_00544C90(int); virtual int s127_00544C90(int); };
struct V2_00544C90 { virtual int s0_00544C90(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00544C90(int,int); virtual int s4_00544C90(int,int); virtual int s5_00544C90(int,int); virtual int s6_00544C90(int,int); virtual int s7_00544C90(int,int); virtual int s8_00544C90(int,int); virtual int s9_00544C90(int,int); virtual int s10_00544C90(int,int); virtual int s11_00544C90(int,int); virtual int s12_00544C90(int,int); virtual int s13_00544C90(int,int); virtual int s14_00544C90(int,int); virtual int s15_00544C90(int,int); virtual int s16_00544C90(int,int); virtual int s17_00544C90(int,int); virtual int s18_00544C90(int,int); virtual int s19_00544C90(int,int); virtual int s20_00544C90(int,int); virtual int s21_00544C90(int,int); virtual int s22_00544C90(int,int); virtual int s23_00544C90(int,int); virtual int s24_00544C90(int,int); virtual int s25_00544C90(int,int); virtual int s26_00544C90(int,int); virtual int s27_00544C90(int,int); virtual int s28_00544C90(int,int); virtual int s29_00544C90(int,int); virtual int s30_00544C90(int,int); virtual int s31_00544C90(int,int); virtual int s32_00544C90(int,int); virtual int s33_00544C90(int,int); virtual int s34_00544C90(int,int); virtual int s35_00544C90(int,int); virtual int s36_00544C90(int,int); virtual int s37_00544C90(int,int); virtual int s38_00544C90(int,int); virtual int s39_00544C90(int,int); virtual int s40_00544C90(int,int); virtual int s41_00544C90(int,int); virtual int s42_00544C90(int,int); virtual int s43_00544C90(int,int); virtual int s44_00544C90(int,int); virtual int s45_00544C90(int,int); virtual int s46_00544C90(int,int); virtual int s47_00544C90(int,int); virtual int s48_00544C90(int,int); virtual int s49_00544C90(int,int); virtual int s50_00544C90(int,int); virtual int s51_00544C90(int,int); virtual int s52_00544C90(int,int); virtual int s53_00544C90(int,int); virtual int s54_00544C90(int,int); virtual int s55_00544C90(int,int); virtual int s56_00544C90(int,int); virtual int s57_00544C90(int,int); virtual int s58_00544C90(int,int); virtual int s59_00544C90(int,int); virtual int s60_00544C90(int,int); virtual int s61_00544C90(int,int); virtual int s62_00544C90(int,int); virtual int s63_00544C90(int,int); virtual int s64_00544C90(int,int); virtual int s65_00544C90(int,int); virtual int s66_00544C90(int,int); virtual int s67_00544C90(int,int); virtual int s68_00544C90(int,int); virtual int s69_00544C90(int,int); virtual int s70_00544C90(int,int); virtual int s71_00544C90(int,int); virtual int s72_00544C90(int,int); virtual int s73_00544C90(int,int); virtual int s74_00544C90(int,int); virtual int s75_00544C90(int,int); virtual int s76_00544C90(int,int); virtual int s77_00544C90(int,int); virtual int s78_00544C90(int,int); virtual int s79_00544C90(int,int); virtual int s80_00544C90(int,int); virtual int s81_00544C90(int,int); virtual int s82_00544C90(int,int); virtual int s83_00544C90(int,int); virtual int s84_00544C90(int,int); virtual int s85_00544C90(int,int); virtual int s86_00544C90(int,int); virtual int s87_00544C90(int,int); virtual int s88_00544C90(int,int); virtual int s89_00544C90(int,int); virtual int s90_00544C90(int,int); virtual int s91_00544C90(int,int); virtual int s92_00544C90(int,int); virtual int s93_00544C90(int,int); virtual int s94_00544C90(int,int); virtual int s95_00544C90(int,int); virtual int s96_00544C90(int,int); virtual int s97_00544C90(int,int); virtual int s98_00544C90(int,int); virtual int s99_00544C90(int,int); virtual int s100_00544C90(int,int); virtual int s101_00544C90(int,int); virtual int s102_00544C90(int,int); virtual int s103_00544C90(int,int); virtual int s104_00544C90(int,int); virtual int s105_00544C90(int,int); virtual int s106_00544C90(int,int); virtual int s107_00544C90(int,int); virtual int s108_00544C90(int,int); virtual int s109_00544C90(int,int); virtual int s110_00544C90(int,int); virtual int s111_00544C90(int,int); virtual int s112_00544C90(int,int); virtual int s113_00544C90(int,int); virtual int s114_00544C90(int,int); virtual int s115_00544C90(int,int); virtual int s116_00544C90(int,int); virtual int s117_00544C90(int,int); virtual int s118_00544C90(int,int); virtual int s119_00544C90(int,int); virtual int s120_00544C90(int,int); virtual int s121_00544C90(int,int); virtual int s122_00544C90(int,int); virtual int s123_00544C90(int,int); virtual int s124_00544C90(int,int); virtual int s125_00544C90(int,int); virtual int s126_00544C90(int,int); virtual int s127_00544C90(int,int); };
struct V3_00544C90 { virtual int s0_00544C90(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00544C90(int,int,int); virtual int s4_00544C90(int,int,int); virtual int s5_00544C90(int,int,int); virtual int s6_00544C90(int,int,int); virtual int s7_00544C90(int,int,int); virtual int s8_00544C90(int,int,int); virtual int s9_00544C90(int,int,int); virtual int s10_00544C90(int,int,int); virtual int s11_00544C90(int,int,int); virtual int s12_00544C90(int,int,int); virtual int s13_00544C90(int,int,int); virtual int s14_00544C90(int,int,int); virtual int s15_00544C90(int,int,int); virtual int s16_00544C90(int,int,int); virtual int s17_00544C90(int,int,int); virtual int s18_00544C90(int,int,int); virtual int s19_00544C90(int,int,int); virtual int s20_00544C90(int,int,int); virtual int s21_00544C90(int,int,int); virtual int s22_00544C90(int,int,int); virtual int s23_00544C90(int,int,int); virtual int s24_00544C90(int,int,int); virtual int s25_00544C90(int,int,int); virtual int s26_00544C90(int,int,int); virtual int s27_00544C90(int,int,int); virtual int s28_00544C90(int,int,int); virtual int s29_00544C90(int,int,int); virtual int s30_00544C90(int,int,int); virtual int s31_00544C90(int,int,int); virtual int s32_00544C90(int,int,int); virtual int s33_00544C90(int,int,int); virtual int s34_00544C90(int,int,int); virtual int s35_00544C90(int,int,int); virtual int s36_00544C90(int,int,int); virtual int s37_00544C90(int,int,int); virtual int s38_00544C90(int,int,int); virtual int s39_00544C90(int,int,int); virtual int s40_00544C90(int,int,int); virtual int s41_00544C90(int,int,int); virtual int s42_00544C90(int,int,int); virtual int s43_00544C90(int,int,int); virtual int s44_00544C90(int,int,int); virtual int s45_00544C90(int,int,int); virtual int s46_00544C90(int,int,int); virtual int s47_00544C90(int,int,int); virtual int s48_00544C90(int,int,int); virtual int s49_00544C90(int,int,int); virtual int s50_00544C90(int,int,int); virtual int s51_00544C90(int,int,int); virtual int s52_00544C90(int,int,int); virtual int s53_00544C90(int,int,int); virtual int s54_00544C90(int,int,int); virtual int s55_00544C90(int,int,int); virtual int s56_00544C90(int,int,int); virtual int s57_00544C90(int,int,int); virtual int s58_00544C90(int,int,int); virtual int s59_00544C90(int,int,int); virtual int s60_00544C90(int,int,int); virtual int s61_00544C90(int,int,int); virtual int s62_00544C90(int,int,int); virtual int s63_00544C90(int,int,int); virtual int s64_00544C90(int,int,int); virtual int s65_00544C90(int,int,int); virtual int s66_00544C90(int,int,int); virtual int s67_00544C90(int,int,int); virtual int s68_00544C90(int,int,int); virtual int s69_00544C90(int,int,int); virtual int s70_00544C90(int,int,int); virtual int s71_00544C90(int,int,int); virtual int s72_00544C90(int,int,int); virtual int s73_00544C90(int,int,int); virtual int s74_00544C90(int,int,int); virtual int s75_00544C90(int,int,int); virtual int s76_00544C90(int,int,int); virtual int s77_00544C90(int,int,int); virtual int s78_00544C90(int,int,int); virtual int s79_00544C90(int,int,int); virtual int s80_00544C90(int,int,int); virtual int s81_00544C90(int,int,int); virtual int s82_00544C90(int,int,int); virtual int s83_00544C90(int,int,int); virtual int s84_00544C90(int,int,int); virtual int s85_00544C90(int,int,int); virtual int s86_00544C90(int,int,int); virtual int s87_00544C90(int,int,int); virtual int s88_00544C90(int,int,int); virtual int s89_00544C90(int,int,int); virtual int s90_00544C90(int,int,int); virtual int s91_00544C90(int,int,int); virtual int s92_00544C90(int,int,int); virtual int s93_00544C90(int,int,int); virtual int s94_00544C90(int,int,int); virtual int s95_00544C90(int,int,int); virtual int s96_00544C90(int,int,int); virtual int s97_00544C90(int,int,int); virtual int s98_00544C90(int,int,int); virtual int s99_00544C90(int,int,int); virtual int s100_00544C90(int,int,int); virtual int s101_00544C90(int,int,int); virtual int s102_00544C90(int,int,int); virtual int s103_00544C90(int,int,int); virtual int s104_00544C90(int,int,int); virtual int s105_00544C90(int,int,int); virtual int s106_00544C90(int,int,int); virtual int s107_00544C90(int,int,int); virtual int s108_00544C90(int,int,int); virtual int s109_00544C90(int,int,int); virtual int s110_00544C90(int,int,int); virtual int s111_00544C90(int,int,int); virtual int s112_00544C90(int,int,int); virtual int s113_00544C90(int,int,int); virtual int s114_00544C90(int,int,int); virtual int s115_00544C90(int,int,int); virtual int s116_00544C90(int,int,int); virtual int s117_00544C90(int,int,int); virtual int s118_00544C90(int,int,int); virtual int s119_00544C90(int,int,int); virtual int s120_00544C90(int,int,int); virtual int s121_00544C90(int,int,int); virtual int s122_00544C90(int,int,int); virtual int s123_00544C90(int,int,int); virtual int s124_00544C90(int,int,int); virtual int s125_00544C90(int,int,int); virtual int s126_00544C90(int,int,int); virtual int s127_00544C90(int,int,int); };
struct V4_00544C90 { virtual int s0_00544C90(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00544C90(int,int,int,int); virtual int s4_00544C90(int,int,int,int); virtual int s5_00544C90(int,int,int,int); virtual int s6_00544C90(int,int,int,int); virtual int s7_00544C90(int,int,int,int); virtual int s8_00544C90(int,int,int,int); virtual int s9_00544C90(int,int,int,int); virtual int s10_00544C90(int,int,int,int); virtual int s11_00544C90(int,int,int,int); virtual int s12_00544C90(int,int,int,int); virtual int s13_00544C90(int,int,int,int); virtual int s14_00544C90(int,int,int,int); virtual int s15_00544C90(int,int,int,int); virtual int s16_00544C90(int,int,int,int); virtual int s17_00544C90(int,int,int,int); virtual int s18_00544C90(int,int,int,int); virtual int s19_00544C90(int,int,int,int); virtual int s20_00544C90(int,int,int,int); virtual int s21_00544C90(int,int,int,int); virtual int s22_00544C90(int,int,int,int); virtual int s23_00544C90(int,int,int,int); virtual int s24_00544C90(int,int,int,int); virtual int s25_00544C90(int,int,int,int); virtual int s26_00544C90(int,int,int,int); virtual int s27_00544C90(int,int,int,int); virtual int s28_00544C90(int,int,int,int); virtual int s29_00544C90(int,int,int,int); virtual int s30_00544C90(int,int,int,int); virtual int s31_00544C90(int,int,int,int); virtual int s32_00544C90(int,int,int,int); virtual int s33_00544C90(int,int,int,int); virtual int s34_00544C90(int,int,int,int); virtual int s35_00544C90(int,int,int,int); virtual int s36_00544C90(int,int,int,int); virtual int s37_00544C90(int,int,int,int); virtual int s38_00544C90(int,int,int,int); virtual int s39_00544C90(int,int,int,int); virtual int s40_00544C90(int,int,int,int); virtual int s41_00544C90(int,int,int,int); virtual int s42_00544C90(int,int,int,int); virtual int s43_00544C90(int,int,int,int); virtual int s44_00544C90(int,int,int,int); virtual int s45_00544C90(int,int,int,int); virtual int s46_00544C90(int,int,int,int); virtual int s47_00544C90(int,int,int,int); virtual int s48_00544C90(int,int,int,int); virtual int s49_00544C90(int,int,int,int); virtual int s50_00544C90(int,int,int,int); virtual int s51_00544C90(int,int,int,int); virtual int s52_00544C90(int,int,int,int); virtual int s53_00544C90(int,int,int,int); virtual int s54_00544C90(int,int,int,int); virtual int s55_00544C90(int,int,int,int); virtual int s56_00544C90(int,int,int,int); virtual int s57_00544C90(int,int,int,int); virtual int s58_00544C90(int,int,int,int); virtual int s59_00544C90(int,int,int,int); virtual int s60_00544C90(int,int,int,int); virtual int s61_00544C90(int,int,int,int); virtual int s62_00544C90(int,int,int,int); virtual int s63_00544C90(int,int,int,int); virtual int s64_00544C90(int,int,int,int); virtual int s65_00544C90(int,int,int,int); virtual int s66_00544C90(int,int,int,int); virtual int s67_00544C90(int,int,int,int); virtual int s68_00544C90(int,int,int,int); virtual int s69_00544C90(int,int,int,int); virtual int s70_00544C90(int,int,int,int); virtual int s71_00544C90(int,int,int,int); virtual int s72_00544C90(int,int,int,int); virtual int s73_00544C90(int,int,int,int); virtual int s74_00544C90(int,int,int,int); virtual int s75_00544C90(int,int,int,int); virtual int s76_00544C90(int,int,int,int); virtual int s77_00544C90(int,int,int,int); virtual int s78_00544C90(int,int,int,int); virtual int s79_00544C90(int,int,int,int); virtual int s80_00544C90(int,int,int,int); virtual int s81_00544C90(int,int,int,int); virtual int s82_00544C90(int,int,int,int); virtual int s83_00544C90(int,int,int,int); virtual int s84_00544C90(int,int,int,int); virtual int s85_00544C90(int,int,int,int); virtual int s86_00544C90(int,int,int,int); virtual int s87_00544C90(int,int,int,int); virtual int s88_00544C90(int,int,int,int); virtual int s89_00544C90(int,int,int,int); virtual int s90_00544C90(int,int,int,int); virtual int s91_00544C90(int,int,int,int); virtual int s92_00544C90(int,int,int,int); virtual int s93_00544C90(int,int,int,int); virtual int s94_00544C90(int,int,int,int); virtual int s95_00544C90(int,int,int,int); virtual int s96_00544C90(int,int,int,int); virtual int s97_00544C90(int,int,int,int); virtual int s98_00544C90(int,int,int,int); virtual int s99_00544C90(int,int,int,int); virtual int s100_00544C90(int,int,int,int); virtual int s101_00544C90(int,int,int,int); virtual int s102_00544C90(int,int,int,int); virtual int s103_00544C90(int,int,int,int); virtual int s104_00544C90(int,int,int,int); virtual int s105_00544C90(int,int,int,int); virtual int s106_00544C90(int,int,int,int); virtual int s107_00544C90(int,int,int,int); virtual int s108_00544C90(int,int,int,int); virtual int s109_00544C90(int,int,int,int); virtual int s110_00544C90(int,int,int,int); virtual int s111_00544C90(int,int,int,int); virtual int s112_00544C90(int,int,int,int); virtual int s113_00544C90(int,int,int,int); virtual int s114_00544C90(int,int,int,int); virtual int s115_00544C90(int,int,int,int); virtual int s116_00544C90(int,int,int,int); virtual int s117_00544C90(int,int,int,int); virtual int s118_00544C90(int,int,int,int); virtual int s119_00544C90(int,int,int,int); virtual int s120_00544C90(int,int,int,int); virtual int s121_00544C90(int,int,int,int); virtual int s122_00544C90(int,int,int,int); virtual int s123_00544C90(int,int,int,int); virtual int s124_00544C90(int,int,int,int); virtual int s125_00544C90(int,int,int,int); virtual int s126_00544C90(int,int,int,int); virtual int s127_00544C90(int,int,int,int); };
struct V5_00544C90 { virtual int s0_00544C90(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00544C90(int,int,int,int,int); virtual int s4_00544C90(int,int,int,int,int); virtual int s5_00544C90(int,int,int,int,int); virtual int s6_00544C90(int,int,int,int,int); virtual int s7_00544C90(int,int,int,int,int); virtual int s8_00544C90(int,int,int,int,int); virtual int s9_00544C90(int,int,int,int,int); virtual int s10_00544C90(int,int,int,int,int); virtual int s11_00544C90(int,int,int,int,int); virtual int s12_00544C90(int,int,int,int,int); virtual int s13_00544C90(int,int,int,int,int); virtual int s14_00544C90(int,int,int,int,int); virtual int s15_00544C90(int,int,int,int,int); virtual int s16_00544C90(int,int,int,int,int); virtual int s17_00544C90(int,int,int,int,int); virtual int s18_00544C90(int,int,int,int,int); virtual int s19_00544C90(int,int,int,int,int); virtual int s20_00544C90(int,int,int,int,int); virtual int s21_00544C90(int,int,int,int,int); virtual int s22_00544C90(int,int,int,int,int); virtual int s23_00544C90(int,int,int,int,int); virtual int s24_00544C90(int,int,int,int,int); virtual int s25_00544C90(int,int,int,int,int); virtual int s26_00544C90(int,int,int,int,int); virtual int s27_00544C90(int,int,int,int,int); virtual int s28_00544C90(int,int,int,int,int); virtual int s29_00544C90(int,int,int,int,int); virtual int s30_00544C90(int,int,int,int,int); virtual int s31_00544C90(int,int,int,int,int); virtual int s32_00544C90(int,int,int,int,int); virtual int s33_00544C90(int,int,int,int,int); virtual int s34_00544C90(int,int,int,int,int); virtual int s35_00544C90(int,int,int,int,int); virtual int s36_00544C90(int,int,int,int,int); virtual int s37_00544C90(int,int,int,int,int); virtual int s38_00544C90(int,int,int,int,int); virtual int s39_00544C90(int,int,int,int,int); virtual int s40_00544C90(int,int,int,int,int); virtual int s41_00544C90(int,int,int,int,int); virtual int s42_00544C90(int,int,int,int,int); virtual int s43_00544C90(int,int,int,int,int); virtual int s44_00544C90(int,int,int,int,int); virtual int s45_00544C90(int,int,int,int,int); virtual int s46_00544C90(int,int,int,int,int); virtual int s47_00544C90(int,int,int,int,int); virtual int s48_00544C90(int,int,int,int,int); virtual int s49_00544C90(int,int,int,int,int); virtual int s50_00544C90(int,int,int,int,int); virtual int s51_00544C90(int,int,int,int,int); virtual int s52_00544C90(int,int,int,int,int); virtual int s53_00544C90(int,int,int,int,int); virtual int s54_00544C90(int,int,int,int,int); virtual int s55_00544C90(int,int,int,int,int); virtual int s56_00544C90(int,int,int,int,int); virtual int s57_00544C90(int,int,int,int,int); virtual int s58_00544C90(int,int,int,int,int); virtual int s59_00544C90(int,int,int,int,int); virtual int s60_00544C90(int,int,int,int,int); virtual int s61_00544C90(int,int,int,int,int); virtual int s62_00544C90(int,int,int,int,int); virtual int s63_00544C90(int,int,int,int,int); virtual int s64_00544C90(int,int,int,int,int); virtual int s65_00544C90(int,int,int,int,int); virtual int s66_00544C90(int,int,int,int,int); virtual int s67_00544C90(int,int,int,int,int); virtual int s68_00544C90(int,int,int,int,int); virtual int s69_00544C90(int,int,int,int,int); virtual int s70_00544C90(int,int,int,int,int); virtual int s71_00544C90(int,int,int,int,int); virtual int s72_00544C90(int,int,int,int,int); virtual int s73_00544C90(int,int,int,int,int); virtual int s74_00544C90(int,int,int,int,int); virtual int s75_00544C90(int,int,int,int,int); virtual int s76_00544C90(int,int,int,int,int); virtual int s77_00544C90(int,int,int,int,int); virtual int s78_00544C90(int,int,int,int,int); virtual int s79_00544C90(int,int,int,int,int); virtual int s80_00544C90(int,int,int,int,int); virtual int s81_00544C90(int,int,int,int,int); virtual int s82_00544C90(int,int,int,int,int); virtual int s83_00544C90(int,int,int,int,int); virtual int s84_00544C90(int,int,int,int,int); virtual int s85_00544C90(int,int,int,int,int); virtual int s86_00544C90(int,int,int,int,int); virtual int s87_00544C90(int,int,int,int,int); virtual int s88_00544C90(int,int,int,int,int); virtual int s89_00544C90(int,int,int,int,int); virtual int s90_00544C90(int,int,int,int,int); virtual int s91_00544C90(int,int,int,int,int); virtual int s92_00544C90(int,int,int,int,int); virtual int s93_00544C90(int,int,int,int,int); virtual int s94_00544C90(int,int,int,int,int); virtual int s95_00544C90(int,int,int,int,int); virtual int s96_00544C90(int,int,int,int,int); virtual int s97_00544C90(int,int,int,int,int); virtual int s98_00544C90(int,int,int,int,int); virtual int s99_00544C90(int,int,int,int,int); virtual int s100_00544C90(int,int,int,int,int); virtual int s101_00544C90(int,int,int,int,int); virtual int s102_00544C90(int,int,int,int,int); virtual int s103_00544C90(int,int,int,int,int); virtual int s104_00544C90(int,int,int,int,int); virtual int s105_00544C90(int,int,int,int,int); virtual int s106_00544C90(int,int,int,int,int); virtual int s107_00544C90(int,int,int,int,int); virtual int s108_00544C90(int,int,int,int,int); virtual int s109_00544C90(int,int,int,int,int); virtual int s110_00544C90(int,int,int,int,int); virtual int s111_00544C90(int,int,int,int,int); virtual int s112_00544C90(int,int,int,int,int); virtual int s113_00544C90(int,int,int,int,int); virtual int s114_00544C90(int,int,int,int,int); virtual int s115_00544C90(int,int,int,int,int); virtual int s116_00544C90(int,int,int,int,int); virtual int s117_00544C90(int,int,int,int,int); virtual int s118_00544C90(int,int,int,int,int); virtual int s119_00544C90(int,int,int,int,int); virtual int s120_00544C90(int,int,int,int,int); virtual int s121_00544C90(int,int,int,int,int); virtual int s122_00544C90(int,int,int,int,int); virtual int s123_00544C90(int,int,int,int,int); virtual int s124_00544C90(int,int,int,int,int); virtual int s125_00544C90(int,int,int,int,int); virtual int s126_00544C90(int,int,int,int,int); virtual int s127_00544C90(int,int,int,int,int); };
#define VC0(o,n) ((V0_00544C90*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00544C90*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00544C90*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00544C90*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00544C90*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00544C90*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#define G41_(a,b) a##b
#define G41C(a,b) G41_(a,b)
#define Q1 virtual void G41C(qslot,__COUNTER__)();
#define Q4 Q1 Q1 Q1 Q1
#define Q16 Q4 Q4 Q4 Q4
#define Q64 Q16 Q16 Q16 Q16
struct I544G_00544C90 { Q4 Q4 Q4 Q1 Q1 Q1 virtual char B15(); Q1 virtual char A17(); };
struct I544It_00544C90 { Q4 Q4 Q1 Q1 Q1 virtual int B11(); virtual int A12(); Q1 virtual void SetA(float); virtual void Upd(float); };
struct C544_00544C90 {
    Q16 Q4 Q4 Q4 Q1 Q1 Q1 virtual char F31_00544C90(int);
    Q64 Q4 Q1 Q1 virtual void F102_00544C90(int, int);
    char pad_0x4[0x110 - 4];
    I544It_00544C90 **b, **e;
    char pad_0x118[0x188 - 0x118];
    void **lst;
    char pad_0x18c[0x1c0 - 0x18c];
    float t;
    char pad_0x1c4[0x26c - 0x1c4];
    float m26c;
    char Tick(float dt);
};
#pragma code_seg(".text$00544C90")
char C544_00544C90::Tick(float dt)
{
    t = dt + t;
    if ((F31_00544C90(0x2000) || F31_00544C90(2) || !F31_00544C90(0x20)) &&
        (!(*(I544G_00544C90 **)&DAT_00b43d5c_00544C90)->B15() || (*(I544G_00544C90 **)&DAT_00b43d5c_00544C90)->A17()))
    {
        m26c = 0.01f;
        for (I544It_00544C90 **p = b; p != e; p++)
        {
            I544It_00544C90 *x = *p;
            if (x)
            {
                x->SetA(m26c);
                x->Upd(dt);
            }
        }
        if (*lst != (void *)lst && b != e)
        {
            I544It_00544C90 **const &rb = b;
            I544It_00544C90 *it = *rb;
            long n = it->A12() - 1;
            if (it->B11() >= n)
            {
                F102_00544C90(1, 0);
            }
        }
    }
    return 1;
}
#pragma code_seg()




