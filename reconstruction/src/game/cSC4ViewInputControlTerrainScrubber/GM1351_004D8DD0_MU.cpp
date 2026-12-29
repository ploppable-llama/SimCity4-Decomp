//@@block 004D8DD0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004D8DD0; typedef unsigned int undefined4; typedef unsigned long long undefined5_004D8DD0;
typedef unsigned long long undefined6_004D8DD0; typedef unsigned long long undefined7_004D8DD0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004D8DD0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004D8DD0; typedef unsigned int uint3_004D8DD0;
typedef int code(...); typedef long double float10_004D8DD0; typedef unsigned short wchar16_004D8DD0; typedef int bool32_004D8DD0;
typedef unsigned int dword_004D8DD0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004D8DD0;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_004D8DD0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_004D8DD0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_004D8DD0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_004D8DD0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_004D8DD0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_004D8DD0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_004D8DD0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_004D8DD0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_004D8DD0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_004D8DD0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_004D8DD0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_004D8DD0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_004D8DD0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_004D8DD0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_004D8DD0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_004D8DD0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_004D8DD0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_004D8DD0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_004D8DD0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_004D8DD0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_004D8DD0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_004D8DD0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_004D8DD0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_004D8DD0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_004D8DD0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_004D8DD0)((a)+(b))<(ulonglong_004D8DD0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_004D8DD0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_004D8DD0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_004D8DD0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_004D8DD0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_004D8DD0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_004D8DD0)((a)+(b))<(ulonglong_004D8DD0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_004D8DD0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_004D8DD0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_004D8DD0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_004D8DD0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_004D8DD0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_004D8DD0)((a)+(b))<(ulonglong_004D8DD0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_004D8DD0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_004D8DD0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_004D8DD0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_004D8DD0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_004D8DD0)((ulonglong_004D8DD0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_004D8DD0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_004D8DD0)((a)+(b))<(ulonglong_004D8DD0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall FUN_004d8dd0_004D8DD0(int arg1);
void __fastcall FUN_004d8f50_004D8DD0(int arg1, int _edx, char arg2);
undefined4 __fastcall FUN_004d9080_004D8DD0(int *arg1);
void __fastcall FUN_004d9160_004D8DD0(int *arg1, int _edx, int *arg2, undefined4 arg3);
undefined4 * __fastcall FUN_004d9430_004D8DD0(undefined4 *arg1, int _edx, undefined4 arg2, undefined1 arg3);
void __fastcall FUN_004d9560_004D8DD0(undefined4 *arg1);
uint __fastcall FUN_004d96e0_004D8DD0(int arg1, int _edx, uint arg2, undefined4 arg3);
void __fastcall FUN_004d9a30_004D8DD0(int arg1, int _edx, int *arg2, int *arg3);
undefined4 __fastcall FUN_004d9ac0_004D8DD0(int arg1, int _edx, int *arg2);
/* WARNING: Removing unreachable block (ram,0x004d9c15) */ /* WARNING: Removing unreachable block (ram,0x004d9c2a) */ undefined4 __fastcall FUN_004d9b90_004D8DD0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
undefined4 __fastcall FUN_004d9d80_004D8DD0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 * __fastcall FUN_004d9e80_004D8DD0(undefined4 *arg1);
undefined4 __fastcall FUN_004d9ea0_004D8DD0(int arg1);
void  FUN_004d9ee0_004D8DD0(undefined4 arg1, undefined4 arg2, undefined4 *arg3, undefined4 *arg4, undefined4 *arg5, undefined4 *arg6);
undefined4 __fastcall FUN_004da5a0_004D8DD0(int *arg1);
/* WARNING: Removing unreachable block (ram,0x004da76c) */ undefined4 __fastcall FUN_004da6c0_004D8DD0(int arg1);
uint __fastcall FUN_004da7a0_004D8DD0(int arg1, int _edx, undefined4 arg2, undefined4 *arg3, char arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7);
undefined4  FUN_004da850_004D8DD0(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4);
undefined1 __fastcall FUN_004da880_004D8DD0(int arg1, int _edx, int *arg2, int *arg3);
uint *  FUN_004daa20_004D8DD0(uint arg1, uint arg2);
void __fastcall FUN_004dad40_004D8DD0(int arg1);
undefined4 * __fastcall FUN_004dae80_004D8DD0(undefined4 *arg1, int _edx, undefined4 arg2);
void __fastcall FUN_004daf90_004D8DD0(int arg1);
void __fastcall FUN_004db020_004D8DD0(int arg1);
undefined4 __fastcall FUN_004db8b0_004D8DD0(int *arg1, int _edx, int arg2, uint arg3);
int __fastcall FUN_004db920_004D8DD0(int arg1, int _edx, undefined4 arg2, uint arg3);
undefined4 __fastcall FUN_004db980_004D8DD0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, uint arg4);
undefined4 __fastcall FUN_004dbaf0_004D8DD0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, uint arg4);
void __fastcall FUN_004dbd40_004D8DD0(int arg1);
undefined4 __fastcall FUN_004dbe40_004D8DD0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, uint arg4);
undefined4 __fastcall FUN_004dc110_004D8DD0(int arg1, int _edx, int *arg2);
undefined4 __fastcall Shutdown_004DC230_004D8DD0(int arg1);
/* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_004dc460_004D8DD0(int arg1);
undefined4 __fastcall FUN_004dca70_004D8DD0(int arg1, int _edx, int *arg2);
void __fastcall FUN_004dcb40_004D8DD0(int *arg1, int _edx, int *arg2, int arg3, int arg4, undefined2 *arg5, int arg6);
undefined4 __fastcall FUN_004dcc10_004D8DD0(undefined4 arg1, int _edx, byte arg2);
void __fastcall FUN_004dcc30_004D8DD0(undefined4 *arg1);
uint FUN_0040d5e0_004D8DD0(...);
uint FUN_00441a60_004D8DD0(...);
uint FUN_004422a0_004D8DD0(...);
uint FUN_00442640_004D8DD0(...);
uint FUN_004461c0_004D8DD0(...);
uint FUN_00456a20_004D8DD0(...);
uint FUN_004676e0_004D8DD0(...);
uint FUN_004d8ac0_004D8DD0(...);
uint FUN_004d8b70_004D8DD0(...);
uint ReadTuningParameters_004D8BC0_004D8DD0(...);
uint FUN_004d8cb0_004D8DD0(...);
uint FUN_004d8d10_004D8DD0(...);
uint FUN_004d8ef0_004D8DD0(...);
uint FUN_004d9740_004D8DD0(...);
uint FUN_004da680_004D8DD0(...);
uint FUN_004db240_004D8DD0(...);
uint FUN_004dc380_004D8DD0(...);
uint FUN_005650a0_004D8DD0(...);
uint FUN_005e55e0_004D8DD0(...);
uint FUN_005e5620_004D8DD0(...);
uint FUN_005fafc0_004D8DD0(...);
uint FUN_005fafd0_004D8DD0(...);
uint FUN_005fb130_004D8DD0(...);
uint FUN_005fb150_004D8DD0(...);
uint FUN_005fb190_004D8DD0(...);
uint Init_005FB1D0_004D8DD0(...);
uint FUN_005fb290_004D8DD0(...);
uint FUN_005fb2a0_004D8DD0(...);
uint FUN_005fb2d0_004D8DD0(...);
uint FUN_005fb320_004D8DD0(...);
uint FUN_005fb340_004D8DD0(...);
uint FUN_005fb360_004D8DD0(...);
uint FUN_005fd3c0_004D8DD0(...);
uint FUN_00602600_004D8DD0(...);
uint FUN_007aa8e0_004D8DD0(...);
uint FUN_007f66a0_004D8DD0(...);
uint FUN_0088fedf_004D8DD0(...);
uint FUN_00890198_004D8DD0(...);
uint FUN_0089058f_004D8DD0(...);
uint FUN_0090cf54_004D8DD0(...);
uint FUN_0090cf63_004D8DD0(...);
uint FUN_009133ab_004D8DD0(...);
uint FUN_00913409_004D8DD0(...);
uint FUN_00913c46_004D8DD0(...);
uint FUN_009d4714_004D8DD0(...);
uint FUN_009eef04_004D8DD0(...);
uint FUN_009eff60_004D8DD0(...);
uint FUN_00a6d837_004D8DD0(...);
extern undefined DAT_00000008_004D8DD0;
extern undefined DAT_0000000b_004D8DD0;
extern undefined DAT_0000000c_004D8DD0;
extern undefined DAT_0000000f_004D8DD0;
extern undefined DAT_00a92a88_004D8DD0;
extern undefined DAT_00a92b40_004D8DD0;
extern undefined DAT_00a92bc0_004D8DD0;
extern undefined DAT_00a92c00_004D8DD0;
extern undefined DAT_00a92c40_004D8DD0;
extern undefined DAT_00b097a8_004D8DD0;
extern undefined DAT_00b21924_004D8DD0;
extern undefined DAT_00b21928_004D8DD0;
extern undefined DAT_00b21930_004D8DD0;
extern undefined DAT_00b43c94_004D8DD0;
extern undefined DAT_00b43ca8_004D8DD0;
extern undefined DAT_00b43cb8_004D8DD0;
extern undefined DAT_00b43cc4_004D8DD0;
extern undefined DAT_00b43ccc_004D8DD0;
extern undefined DAT_00b43cec_004D8DD0;
extern undefined DAT_00b43cf4_004D8DD0;
extern undefined DAT_00b43d08_004D8DD0;
extern undefined DAT_00b43d14_004D8DD0;
extern undefined DAT_00b43d1c_004D8DD0;
extern undefined DAT_00b43d38_004D8DD0;
extern undefined DAT_00b43d54_004D8DD0;
extern undefined DAT_00b43d64_004D8DD0;
extern undefined DAT_00b43db0_004D8DD0;
extern undefined PTR_FUN_00a80810_004D8DD0;
extern undefined PTR_FUN_00a86364_004D8DD0;
extern undefined PTR_FUN_00a92a00_004D8DD0;
extern undefined PTR_FUN_00a92a10_004D8DD0;
extern undefined PTR_FUN_00a92ac0_004D8DD0;
extern undefined PTR_FUN_00a92c94_004D8DD0;
extern undefined PTR_FUN_00a92ca8_004D8DD0;
extern undefined PTR_FUN_00a92d40_004D8DD0;
extern undefined PTR_PTR_00a81174_004D8DD0;
extern uint iRame94825b9_004D8DD0;

/* mac: cSC4ViewInputControlTerrainScrubber::Shutdown (mac 002b47f0, fp) */

struct V0_004D8DD0 { virtual int s0_004D8DD0(); virtual int s1(); virtual int s2(); virtual int s3_004D8DD0(); virtual int s4_004D8DD0(); virtual int s5_004D8DD0(); virtual int s6_004D8DD0(); virtual int s7_004D8DD0(); virtual int s8_004D8DD0(); virtual int s9_004D8DD0(); virtual int s10_004D8DD0(); virtual int s11_004D8DD0(); virtual int s12_004D8DD0(); virtual int s13_004D8DD0(); virtual int s14_004D8DD0(); virtual int s15_004D8DD0(); virtual int s16_004D8DD0(); virtual int s17_004D8DD0(); virtual int s18_004D8DD0(); virtual int s19_004D8DD0(); virtual int s20_004D8DD0(); virtual int s21_004D8DD0(); virtual int s22_004D8DD0(); virtual int s23_004D8DD0(); virtual int s24_004D8DD0(); virtual int s25_004D8DD0(); virtual int s26_004D8DD0(); virtual int s27_004D8DD0(); virtual int s28_004D8DD0(); virtual int s29_004D8DD0(); virtual int s30_004D8DD0(); virtual int s31_004D8DD0(); virtual int s32_004D8DD0(); virtual int s33_004D8DD0(); virtual int s34_004D8DD0(); virtual int s35_004D8DD0(); virtual int s36_004D8DD0(); virtual int s37_004D8DD0(); virtual int s38_004D8DD0(); virtual int s39_004D8DD0(); virtual int s40_004D8DD0(); virtual int s41_004D8DD0(); virtual int s42_004D8DD0(); virtual int s43_004D8DD0(); virtual int s44_004D8DD0(); virtual int s45_004D8DD0(); virtual int s46_004D8DD0(); virtual int s47_004D8DD0(); virtual int s48_004D8DD0(); virtual int s49_004D8DD0(); virtual int s50_004D8DD0(); virtual int s51_004D8DD0(); virtual int s52_004D8DD0(); virtual int s53_004D8DD0(); virtual int s54_004D8DD0(); virtual int s55_004D8DD0(); virtual int s56_004D8DD0(); virtual int s57_004D8DD0(); virtual int s58_004D8DD0(); virtual int s59_004D8DD0(); virtual int s60_004D8DD0(); virtual int s61_004D8DD0(); virtual int s62_004D8DD0(); virtual int s63_004D8DD0(); virtual int s64_004D8DD0(); virtual int s65_004D8DD0(); virtual int s66_004D8DD0(); virtual int s67_004D8DD0(); virtual int s68_004D8DD0(); virtual int s69_004D8DD0(); virtual int s70_004D8DD0(); virtual int s71_004D8DD0(); virtual int s72_004D8DD0(); virtual int s73_004D8DD0(); virtual int s74_004D8DD0(); virtual int s75_004D8DD0(); virtual int s76_004D8DD0(); virtual int s77_004D8DD0(); virtual int s78_004D8DD0(); virtual int s79_004D8DD0(); virtual int s80_004D8DD0(); virtual int s81_004D8DD0(); virtual int s82_004D8DD0(); virtual int s83_004D8DD0(); virtual int s84_004D8DD0(); virtual int s85_004D8DD0(); virtual int s86_004D8DD0(); virtual int s87_004D8DD0(); virtual int s88_004D8DD0(); virtual int s89_004D8DD0(); virtual int s90_004D8DD0(); virtual int s91_004D8DD0(); virtual int s92_004D8DD0(); virtual int s93_004D8DD0(); virtual int s94_004D8DD0(); virtual int s95_004D8DD0(); virtual int s96_004D8DD0(); virtual int s97_004D8DD0(); virtual int s98_004D8DD0(); virtual int s99_004D8DD0(); virtual int s100_004D8DD0(); virtual int s101_004D8DD0(); virtual int s102_004D8DD0(); virtual int s103_004D8DD0(); virtual int s104_004D8DD0(); virtual int s105_004D8DD0(); virtual int s106_004D8DD0(); virtual int s107_004D8DD0(); virtual int s108_004D8DD0(); virtual int s109_004D8DD0(); virtual int s110_004D8DD0(); virtual int s111_004D8DD0(); virtual int s112_004D8DD0(); virtual int s113_004D8DD0(); virtual int s114_004D8DD0(); virtual int s115_004D8DD0(); virtual int s116_004D8DD0(); virtual int s117_004D8DD0(); virtual int s118_004D8DD0(); virtual int s119_004D8DD0(); virtual int s120_004D8DD0(); virtual int s121_004D8DD0(); virtual int s122_004D8DD0(); virtual int s123_004D8DD0(); virtual int s124_004D8DD0(); virtual int s125_004D8DD0(); virtual int s126_004D8DD0(); virtual int s127_004D8DD0(); };
struct V1_004D8DD0 { virtual int s0_004D8DD0(int); virtual int s1(int); virtual int s2(int); virtual int s3_004D8DD0(int); virtual int s4_004D8DD0(int); virtual int s5_004D8DD0(int); virtual int s6_004D8DD0(int); virtual int s7_004D8DD0(int); virtual int s8_004D8DD0(int); virtual int s9_004D8DD0(int); virtual int s10_004D8DD0(int); virtual int s11_004D8DD0(int); virtual int s12_004D8DD0(int); virtual int s13_004D8DD0(int); virtual int s14_004D8DD0(int); virtual int s15_004D8DD0(int); virtual int s16_004D8DD0(int); virtual int s17_004D8DD0(int); virtual int s18_004D8DD0(int); virtual int s19_004D8DD0(int); virtual int s20_004D8DD0(int); virtual int s21_004D8DD0(int); virtual int s22_004D8DD0(int); virtual int s23_004D8DD0(int); virtual int s24_004D8DD0(int); virtual int s25_004D8DD0(int); virtual int s26_004D8DD0(int); virtual int s27_004D8DD0(int); virtual int s28_004D8DD0(int); virtual int s29_004D8DD0(int); virtual int s30_004D8DD0(int); virtual int s31_004D8DD0(int); virtual int s32_004D8DD0(int); virtual int s33_004D8DD0(int); virtual int s34_004D8DD0(int); virtual int s35_004D8DD0(int); virtual int s36_004D8DD0(int); virtual int s37_004D8DD0(int); virtual int s38_004D8DD0(int); virtual int s39_004D8DD0(int); virtual int s40_004D8DD0(int); virtual int s41_004D8DD0(int); virtual int s42_004D8DD0(int); virtual int s43_004D8DD0(int); virtual int s44_004D8DD0(int); virtual int s45_004D8DD0(int); virtual int s46_004D8DD0(int); virtual int s47_004D8DD0(int); virtual int s48_004D8DD0(int); virtual int s49_004D8DD0(int); virtual int s50_004D8DD0(int); virtual int s51_004D8DD0(int); virtual int s52_004D8DD0(int); virtual int s53_004D8DD0(int); virtual int s54_004D8DD0(int); virtual int s55_004D8DD0(int); virtual int s56_004D8DD0(int); virtual int s57_004D8DD0(int); virtual int s58_004D8DD0(int); virtual int s59_004D8DD0(int); virtual int s60_004D8DD0(int); virtual int s61_004D8DD0(int); virtual int s62_004D8DD0(int); virtual int s63_004D8DD0(int); virtual int s64_004D8DD0(int); virtual int s65_004D8DD0(int); virtual int s66_004D8DD0(int); virtual int s67_004D8DD0(int); virtual int s68_004D8DD0(int); virtual int s69_004D8DD0(int); virtual int s70_004D8DD0(int); virtual int s71_004D8DD0(int); virtual int s72_004D8DD0(int); virtual int s73_004D8DD0(int); virtual int s74_004D8DD0(int); virtual int s75_004D8DD0(int); virtual int s76_004D8DD0(int); virtual int s77_004D8DD0(int); virtual int s78_004D8DD0(int); virtual int s79_004D8DD0(int); virtual int s80_004D8DD0(int); virtual int s81_004D8DD0(int); virtual int s82_004D8DD0(int); virtual int s83_004D8DD0(int); virtual int s84_004D8DD0(int); virtual int s85_004D8DD0(int); virtual int s86_004D8DD0(int); virtual int s87_004D8DD0(int); virtual int s88_004D8DD0(int); virtual int s89_004D8DD0(int); virtual int s90_004D8DD0(int); virtual int s91_004D8DD0(int); virtual int s92_004D8DD0(int); virtual int s93_004D8DD0(int); virtual int s94_004D8DD0(int); virtual int s95_004D8DD0(int); virtual int s96_004D8DD0(int); virtual int s97_004D8DD0(int); virtual int s98_004D8DD0(int); virtual int s99_004D8DD0(int); virtual int s100_004D8DD0(int); virtual int s101_004D8DD0(int); virtual int s102_004D8DD0(int); virtual int s103_004D8DD0(int); virtual int s104_004D8DD0(int); virtual int s105_004D8DD0(int); virtual int s106_004D8DD0(int); virtual int s107_004D8DD0(int); virtual int s108_004D8DD0(int); virtual int s109_004D8DD0(int); virtual int s110_004D8DD0(int); virtual int s111_004D8DD0(int); virtual int s112_004D8DD0(int); virtual int s113_004D8DD0(int); virtual int s114_004D8DD0(int); virtual int s115_004D8DD0(int); virtual int s116_004D8DD0(int); virtual int s117_004D8DD0(int); virtual int s118_004D8DD0(int); virtual int s119_004D8DD0(int); virtual int s120_004D8DD0(int); virtual int s121_004D8DD0(int); virtual int s122_004D8DD0(int); virtual int s123_004D8DD0(int); virtual int s124_004D8DD0(int); virtual int s125_004D8DD0(int); virtual int s126_004D8DD0(int); virtual int s127_004D8DD0(int); };
struct V2_004D8DD0 { virtual int s0_004D8DD0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004D8DD0(int,int); virtual int s4_004D8DD0(int,int); virtual int s5_004D8DD0(int,int); virtual int s6_004D8DD0(int,int); virtual int s7_004D8DD0(int,int); virtual int s8_004D8DD0(int,int); virtual int s9_004D8DD0(int,int); virtual int s10_004D8DD0(int,int); virtual int s11_004D8DD0(int,int); virtual int s12_004D8DD0(int,int); virtual int s13_004D8DD0(int,int); virtual int s14_004D8DD0(int,int); virtual int s15_004D8DD0(int,int); virtual int s16_004D8DD0(int,int); virtual int s17_004D8DD0(int,int); virtual int s18_004D8DD0(int,int); virtual int s19_004D8DD0(int,int); virtual int s20_004D8DD0(int,int); virtual int s21_004D8DD0(int,int); virtual int s22_004D8DD0(int,int); virtual int s23_004D8DD0(int,int); virtual int s24_004D8DD0(int,int); virtual int s25_004D8DD0(int,int); virtual int s26_004D8DD0(int,int); virtual int s27_004D8DD0(int,int); virtual int s28_004D8DD0(int,int); virtual int s29_004D8DD0(int,int); virtual int s30_004D8DD0(int,int); virtual int s31_004D8DD0(int,int); virtual int s32_004D8DD0(int,int); virtual int s33_004D8DD0(int,int); virtual int s34_004D8DD0(int,int); virtual int s35_004D8DD0(int,int); virtual int s36_004D8DD0(int,int); virtual int s37_004D8DD0(int,int); virtual int s38_004D8DD0(int,int); virtual int s39_004D8DD0(int,int); virtual int s40_004D8DD0(int,int); virtual int s41_004D8DD0(int,int); virtual int s42_004D8DD0(int,int); virtual int s43_004D8DD0(int,int); virtual int s44_004D8DD0(int,int); virtual int s45_004D8DD0(int,int); virtual int s46_004D8DD0(int,int); virtual int s47_004D8DD0(int,int); virtual int s48_004D8DD0(int,int); virtual int s49_004D8DD0(int,int); virtual int s50_004D8DD0(int,int); virtual int s51_004D8DD0(int,int); virtual int s52_004D8DD0(int,int); virtual int s53_004D8DD0(int,int); virtual int s54_004D8DD0(int,int); virtual int s55_004D8DD0(int,int); virtual int s56_004D8DD0(int,int); virtual int s57_004D8DD0(int,int); virtual int s58_004D8DD0(int,int); virtual int s59_004D8DD0(int,int); virtual int s60_004D8DD0(int,int); virtual int s61_004D8DD0(int,int); virtual int s62_004D8DD0(int,int); virtual int s63_004D8DD0(int,int); virtual int s64_004D8DD0(int,int); virtual int s65_004D8DD0(int,int); virtual int s66_004D8DD0(int,int); virtual int s67_004D8DD0(int,int); virtual int s68_004D8DD0(int,int); virtual int s69_004D8DD0(int,int); virtual int s70_004D8DD0(int,int); virtual int s71_004D8DD0(int,int); virtual int s72_004D8DD0(int,int); virtual int s73_004D8DD0(int,int); virtual int s74_004D8DD0(int,int); virtual int s75_004D8DD0(int,int); virtual int s76_004D8DD0(int,int); virtual int s77_004D8DD0(int,int); virtual int s78_004D8DD0(int,int); virtual int s79_004D8DD0(int,int); virtual int s80_004D8DD0(int,int); virtual int s81_004D8DD0(int,int); virtual int s82_004D8DD0(int,int); virtual int s83_004D8DD0(int,int); virtual int s84_004D8DD0(int,int); virtual int s85_004D8DD0(int,int); virtual int s86_004D8DD0(int,int); virtual int s87_004D8DD0(int,int); virtual int s88_004D8DD0(int,int); virtual int s89_004D8DD0(int,int); virtual int s90_004D8DD0(int,int); virtual int s91_004D8DD0(int,int); virtual int s92_004D8DD0(int,int); virtual int s93_004D8DD0(int,int); virtual int s94_004D8DD0(int,int); virtual int s95_004D8DD0(int,int); virtual int s96_004D8DD0(int,int); virtual int s97_004D8DD0(int,int); virtual int s98_004D8DD0(int,int); virtual int s99_004D8DD0(int,int); virtual int s100_004D8DD0(int,int); virtual int s101_004D8DD0(int,int); virtual int s102_004D8DD0(int,int); virtual int s103_004D8DD0(int,int); virtual int s104_004D8DD0(int,int); virtual int s105_004D8DD0(int,int); virtual int s106_004D8DD0(int,int); virtual int s107_004D8DD0(int,int); virtual int s108_004D8DD0(int,int); virtual int s109_004D8DD0(int,int); virtual int s110_004D8DD0(int,int); virtual int s111_004D8DD0(int,int); virtual int s112_004D8DD0(int,int); virtual int s113_004D8DD0(int,int); virtual int s114_004D8DD0(int,int); virtual int s115_004D8DD0(int,int); virtual int s116_004D8DD0(int,int); virtual int s117_004D8DD0(int,int); virtual int s118_004D8DD0(int,int); virtual int s119_004D8DD0(int,int); virtual int s120_004D8DD0(int,int); virtual int s121_004D8DD0(int,int); virtual int s122_004D8DD0(int,int); virtual int s123_004D8DD0(int,int); virtual int s124_004D8DD0(int,int); virtual int s125_004D8DD0(int,int); virtual int s126_004D8DD0(int,int); virtual int s127_004D8DD0(int,int); };
struct V3_004D8DD0 { virtual int s0_004D8DD0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004D8DD0(int,int,int); virtual int s4_004D8DD0(int,int,int); virtual int s5_004D8DD0(int,int,int); virtual int s6_004D8DD0(int,int,int); virtual int s7_004D8DD0(int,int,int); virtual int s8_004D8DD0(int,int,int); virtual int s9_004D8DD0(int,int,int); virtual int s10_004D8DD0(int,int,int); virtual int s11_004D8DD0(int,int,int); virtual int s12_004D8DD0(int,int,int); virtual int s13_004D8DD0(int,int,int); virtual int s14_004D8DD0(int,int,int); virtual int s15_004D8DD0(int,int,int); virtual int s16_004D8DD0(int,int,int); virtual int s17_004D8DD0(int,int,int); virtual int s18_004D8DD0(int,int,int); virtual int s19_004D8DD0(int,int,int); virtual int s20_004D8DD0(int,int,int); virtual int s21_004D8DD0(int,int,int); virtual int s22_004D8DD0(int,int,int); virtual int s23_004D8DD0(int,int,int); virtual int s24_004D8DD0(int,int,int); virtual int s25_004D8DD0(int,int,int); virtual int s26_004D8DD0(int,int,int); virtual int s27_004D8DD0(int,int,int); virtual int s28_004D8DD0(int,int,int); virtual int s29_004D8DD0(int,int,int); virtual int s30_004D8DD0(int,int,int); virtual int s31_004D8DD0(int,int,int); virtual int s32_004D8DD0(int,int,int); virtual int s33_004D8DD0(int,int,int); virtual int s34_004D8DD0(int,int,int); virtual int s35_004D8DD0(int,int,int); virtual int s36_004D8DD0(int,int,int); virtual int s37_004D8DD0(int,int,int); virtual int s38_004D8DD0(int,int,int); virtual int s39_004D8DD0(int,int,int); virtual int s40_004D8DD0(int,int,int); virtual int s41_004D8DD0(int,int,int); virtual int s42_004D8DD0(int,int,int); virtual int s43_004D8DD0(int,int,int); virtual int s44_004D8DD0(int,int,int); virtual int s45_004D8DD0(int,int,int); virtual int s46_004D8DD0(int,int,int); virtual int s47_004D8DD0(int,int,int); virtual int s48_004D8DD0(int,int,int); virtual int s49_004D8DD0(int,int,int); virtual int s50_004D8DD0(int,int,int); virtual int s51_004D8DD0(int,int,int); virtual int s52_004D8DD0(int,int,int); virtual int s53_004D8DD0(int,int,int); virtual int s54_004D8DD0(int,int,int); virtual int s55_004D8DD0(int,int,int); virtual int s56_004D8DD0(int,int,int); virtual int s57_004D8DD0(int,int,int); virtual int s58_004D8DD0(int,int,int); virtual int s59_004D8DD0(int,int,int); virtual int s60_004D8DD0(int,int,int); virtual int s61_004D8DD0(int,int,int); virtual int s62_004D8DD0(int,int,int); virtual int s63_004D8DD0(int,int,int); virtual int s64_004D8DD0(int,int,int); virtual int s65_004D8DD0(int,int,int); virtual int s66_004D8DD0(int,int,int); virtual int s67_004D8DD0(int,int,int); virtual int s68_004D8DD0(int,int,int); virtual int s69_004D8DD0(int,int,int); virtual int s70_004D8DD0(int,int,int); virtual int s71_004D8DD0(int,int,int); virtual int s72_004D8DD0(int,int,int); virtual int s73_004D8DD0(int,int,int); virtual int s74_004D8DD0(int,int,int); virtual int s75_004D8DD0(int,int,int); virtual int s76_004D8DD0(int,int,int); virtual int s77_004D8DD0(int,int,int); virtual int s78_004D8DD0(int,int,int); virtual int s79_004D8DD0(int,int,int); virtual int s80_004D8DD0(int,int,int); virtual int s81_004D8DD0(int,int,int); virtual int s82_004D8DD0(int,int,int); virtual int s83_004D8DD0(int,int,int); virtual int s84_004D8DD0(int,int,int); virtual int s85_004D8DD0(int,int,int); virtual int s86_004D8DD0(int,int,int); virtual int s87_004D8DD0(int,int,int); virtual int s88_004D8DD0(int,int,int); virtual int s89_004D8DD0(int,int,int); virtual int s90_004D8DD0(int,int,int); virtual int s91_004D8DD0(int,int,int); virtual int s92_004D8DD0(int,int,int); virtual int s93_004D8DD0(int,int,int); virtual int s94_004D8DD0(int,int,int); virtual int s95_004D8DD0(int,int,int); virtual int s96_004D8DD0(int,int,int); virtual int s97_004D8DD0(int,int,int); virtual int s98_004D8DD0(int,int,int); virtual int s99_004D8DD0(int,int,int); virtual int s100_004D8DD0(int,int,int); virtual int s101_004D8DD0(int,int,int); virtual int s102_004D8DD0(int,int,int); virtual int s103_004D8DD0(int,int,int); virtual int s104_004D8DD0(int,int,int); virtual int s105_004D8DD0(int,int,int); virtual int s106_004D8DD0(int,int,int); virtual int s107_004D8DD0(int,int,int); virtual int s108_004D8DD0(int,int,int); virtual int s109_004D8DD0(int,int,int); virtual int s110_004D8DD0(int,int,int); virtual int s111_004D8DD0(int,int,int); virtual int s112_004D8DD0(int,int,int); virtual int s113_004D8DD0(int,int,int); virtual int s114_004D8DD0(int,int,int); virtual int s115_004D8DD0(int,int,int); virtual int s116_004D8DD0(int,int,int); virtual int s117_004D8DD0(int,int,int); virtual int s118_004D8DD0(int,int,int); virtual int s119_004D8DD0(int,int,int); virtual int s120_004D8DD0(int,int,int); virtual int s121_004D8DD0(int,int,int); virtual int s122_004D8DD0(int,int,int); virtual int s123_004D8DD0(int,int,int); virtual int s124_004D8DD0(int,int,int); virtual int s125_004D8DD0(int,int,int); virtual int s126_004D8DD0(int,int,int); virtual int s127_004D8DD0(int,int,int); };
struct V4_004D8DD0 { virtual int s0_004D8DD0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004D8DD0(int,int,int,int); virtual int s4_004D8DD0(int,int,int,int); virtual int s5_004D8DD0(int,int,int,int); virtual int s6_004D8DD0(int,int,int,int); virtual int s7_004D8DD0(int,int,int,int); virtual int s8_004D8DD0(int,int,int,int); virtual int s9_004D8DD0(int,int,int,int); virtual int s10_004D8DD0(int,int,int,int); virtual int s11_004D8DD0(int,int,int,int); virtual int s12_004D8DD0(int,int,int,int); virtual int s13_004D8DD0(int,int,int,int); virtual int s14_004D8DD0(int,int,int,int); virtual int s15_004D8DD0(int,int,int,int); virtual int s16_004D8DD0(int,int,int,int); virtual int s17_004D8DD0(int,int,int,int); virtual int s18_004D8DD0(int,int,int,int); virtual int s19_004D8DD0(int,int,int,int); virtual int s20_004D8DD0(int,int,int,int); virtual int s21_004D8DD0(int,int,int,int); virtual int s22_004D8DD0(int,int,int,int); virtual int s23_004D8DD0(int,int,int,int); virtual int s24_004D8DD0(int,int,int,int); virtual int s25_004D8DD0(int,int,int,int); virtual int s26_004D8DD0(int,int,int,int); virtual int s27_004D8DD0(int,int,int,int); virtual int s28_004D8DD0(int,int,int,int); virtual int s29_004D8DD0(int,int,int,int); virtual int s30_004D8DD0(int,int,int,int); virtual int s31_004D8DD0(int,int,int,int); virtual int s32_004D8DD0(int,int,int,int); virtual int s33_004D8DD0(int,int,int,int); virtual int s34_004D8DD0(int,int,int,int); virtual int s35_004D8DD0(int,int,int,int); virtual int s36_004D8DD0(int,int,int,int); virtual int s37_004D8DD0(int,int,int,int); virtual int s38_004D8DD0(int,int,int,int); virtual int s39_004D8DD0(int,int,int,int); virtual int s40_004D8DD0(int,int,int,int); virtual int s41_004D8DD0(int,int,int,int); virtual int s42_004D8DD0(int,int,int,int); virtual int s43_004D8DD0(int,int,int,int); virtual int s44_004D8DD0(int,int,int,int); virtual int s45_004D8DD0(int,int,int,int); virtual int s46_004D8DD0(int,int,int,int); virtual int s47_004D8DD0(int,int,int,int); virtual int s48_004D8DD0(int,int,int,int); virtual int s49_004D8DD0(int,int,int,int); virtual int s50_004D8DD0(int,int,int,int); virtual int s51_004D8DD0(int,int,int,int); virtual int s52_004D8DD0(int,int,int,int); virtual int s53_004D8DD0(int,int,int,int); virtual int s54_004D8DD0(int,int,int,int); virtual int s55_004D8DD0(int,int,int,int); virtual int s56_004D8DD0(int,int,int,int); virtual int s57_004D8DD0(int,int,int,int); virtual int s58_004D8DD0(int,int,int,int); virtual int s59_004D8DD0(int,int,int,int); virtual int s60_004D8DD0(int,int,int,int); virtual int s61_004D8DD0(int,int,int,int); virtual int s62_004D8DD0(int,int,int,int); virtual int s63_004D8DD0(int,int,int,int); virtual int s64_004D8DD0(int,int,int,int); virtual int s65_004D8DD0(int,int,int,int); virtual int s66_004D8DD0(int,int,int,int); virtual int s67_004D8DD0(int,int,int,int); virtual int s68_004D8DD0(int,int,int,int); virtual int s69_004D8DD0(int,int,int,int); virtual int s70_004D8DD0(int,int,int,int); virtual int s71_004D8DD0(int,int,int,int); virtual int s72_004D8DD0(int,int,int,int); virtual int s73_004D8DD0(int,int,int,int); virtual int s74_004D8DD0(int,int,int,int); virtual int s75_004D8DD0(int,int,int,int); virtual int s76_004D8DD0(int,int,int,int); virtual int s77_004D8DD0(int,int,int,int); virtual int s78_004D8DD0(int,int,int,int); virtual int s79_004D8DD0(int,int,int,int); virtual int s80_004D8DD0(int,int,int,int); virtual int s81_004D8DD0(int,int,int,int); virtual int s82_004D8DD0(int,int,int,int); virtual int s83_004D8DD0(int,int,int,int); virtual int s84_004D8DD0(int,int,int,int); virtual int s85_004D8DD0(int,int,int,int); virtual int s86_004D8DD0(int,int,int,int); virtual int s87_004D8DD0(int,int,int,int); virtual int s88_004D8DD0(int,int,int,int); virtual int s89_004D8DD0(int,int,int,int); virtual int s90_004D8DD0(int,int,int,int); virtual int s91_004D8DD0(int,int,int,int); virtual int s92_004D8DD0(int,int,int,int); virtual int s93_004D8DD0(int,int,int,int); virtual int s94_004D8DD0(int,int,int,int); virtual int s95_004D8DD0(int,int,int,int); virtual int s96_004D8DD0(int,int,int,int); virtual int s97_004D8DD0(int,int,int,int); virtual int s98_004D8DD0(int,int,int,int); virtual int s99_004D8DD0(int,int,int,int); virtual int s100_004D8DD0(int,int,int,int); virtual int s101_004D8DD0(int,int,int,int); virtual int s102_004D8DD0(int,int,int,int); virtual int s103_004D8DD0(int,int,int,int); virtual int s104_004D8DD0(int,int,int,int); virtual int s105_004D8DD0(int,int,int,int); virtual int s106_004D8DD0(int,int,int,int); virtual int s107_004D8DD0(int,int,int,int); virtual int s108_004D8DD0(int,int,int,int); virtual int s109_004D8DD0(int,int,int,int); virtual int s110_004D8DD0(int,int,int,int); virtual int s111_004D8DD0(int,int,int,int); virtual int s112_004D8DD0(int,int,int,int); virtual int s113_004D8DD0(int,int,int,int); virtual int s114_004D8DD0(int,int,int,int); virtual int s115_004D8DD0(int,int,int,int); virtual int s116_004D8DD0(int,int,int,int); virtual int s117_004D8DD0(int,int,int,int); virtual int s118_004D8DD0(int,int,int,int); virtual int s119_004D8DD0(int,int,int,int); virtual int s120_004D8DD0(int,int,int,int); virtual int s121_004D8DD0(int,int,int,int); virtual int s122_004D8DD0(int,int,int,int); virtual int s123_004D8DD0(int,int,int,int); virtual int s124_004D8DD0(int,int,int,int); virtual int s125_004D8DD0(int,int,int,int); virtual int s126_004D8DD0(int,int,int,int); virtual int s127_004D8DD0(int,int,int,int); };
struct V5_004D8DD0 { virtual int s0_004D8DD0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004D8DD0(int,int,int,int,int); virtual int s4_004D8DD0(int,int,int,int,int); virtual int s5_004D8DD0(int,int,int,int,int); virtual int s6_004D8DD0(int,int,int,int,int); virtual int s7_004D8DD0(int,int,int,int,int); virtual int s8_004D8DD0(int,int,int,int,int); virtual int s9_004D8DD0(int,int,int,int,int); virtual int s10_004D8DD0(int,int,int,int,int); virtual int s11_004D8DD0(int,int,int,int,int); virtual int s12_004D8DD0(int,int,int,int,int); virtual int s13_004D8DD0(int,int,int,int,int); virtual int s14_004D8DD0(int,int,int,int,int); virtual int s15_004D8DD0(int,int,int,int,int); virtual int s16_004D8DD0(int,int,int,int,int); virtual int s17_004D8DD0(int,int,int,int,int); virtual int s18_004D8DD0(int,int,int,int,int); virtual int s19_004D8DD0(int,int,int,int,int); virtual int s20_004D8DD0(int,int,int,int,int); virtual int s21_004D8DD0(int,int,int,int,int); virtual int s22_004D8DD0(int,int,int,int,int); virtual int s23_004D8DD0(int,int,int,int,int); virtual int s24_004D8DD0(int,int,int,int,int); virtual int s25_004D8DD0(int,int,int,int,int); virtual int s26_004D8DD0(int,int,int,int,int); virtual int s27_004D8DD0(int,int,int,int,int); virtual int s28_004D8DD0(int,int,int,int,int); virtual int s29_004D8DD0(int,int,int,int,int); virtual int s30_004D8DD0(int,int,int,int,int); virtual int s31_004D8DD0(int,int,int,int,int); virtual int s32_004D8DD0(int,int,int,int,int); virtual int s33_004D8DD0(int,int,int,int,int); virtual int s34_004D8DD0(int,int,int,int,int); virtual int s35_004D8DD0(int,int,int,int,int); virtual int s36_004D8DD0(int,int,int,int,int); virtual int s37_004D8DD0(int,int,int,int,int); virtual int s38_004D8DD0(int,int,int,int,int); virtual int s39_004D8DD0(int,int,int,int,int); virtual int s40_004D8DD0(int,int,int,int,int); virtual int s41_004D8DD0(int,int,int,int,int); virtual int s42_004D8DD0(int,int,int,int,int); virtual int s43_004D8DD0(int,int,int,int,int); virtual int s44_004D8DD0(int,int,int,int,int); virtual int s45_004D8DD0(int,int,int,int,int); virtual int s46_004D8DD0(int,int,int,int,int); virtual int s47_004D8DD0(int,int,int,int,int); virtual int s48_004D8DD0(int,int,int,int,int); virtual int s49_004D8DD0(int,int,int,int,int); virtual int s50_004D8DD0(int,int,int,int,int); virtual int s51_004D8DD0(int,int,int,int,int); virtual int s52_004D8DD0(int,int,int,int,int); virtual int s53_004D8DD0(int,int,int,int,int); virtual int s54_004D8DD0(int,int,int,int,int); virtual int s55_004D8DD0(int,int,int,int,int); virtual int s56_004D8DD0(int,int,int,int,int); virtual int s57_004D8DD0(int,int,int,int,int); virtual int s58_004D8DD0(int,int,int,int,int); virtual int s59_004D8DD0(int,int,int,int,int); virtual int s60_004D8DD0(int,int,int,int,int); virtual int s61_004D8DD0(int,int,int,int,int); virtual int s62_004D8DD0(int,int,int,int,int); virtual int s63_004D8DD0(int,int,int,int,int); virtual int s64_004D8DD0(int,int,int,int,int); virtual int s65_004D8DD0(int,int,int,int,int); virtual int s66_004D8DD0(int,int,int,int,int); virtual int s67_004D8DD0(int,int,int,int,int); virtual int s68_004D8DD0(int,int,int,int,int); virtual int s69_004D8DD0(int,int,int,int,int); virtual int s70_004D8DD0(int,int,int,int,int); virtual int s71_004D8DD0(int,int,int,int,int); virtual int s72_004D8DD0(int,int,int,int,int); virtual int s73_004D8DD0(int,int,int,int,int); virtual int s74_004D8DD0(int,int,int,int,int); virtual int s75_004D8DD0(int,int,int,int,int); virtual int s76_004D8DD0(int,int,int,int,int); virtual int s77_004D8DD0(int,int,int,int,int); virtual int s78_004D8DD0(int,int,int,int,int); virtual int s79_004D8DD0(int,int,int,int,int); virtual int s80_004D8DD0(int,int,int,int,int); virtual int s81_004D8DD0(int,int,int,int,int); virtual int s82_004D8DD0(int,int,int,int,int); virtual int s83_004D8DD0(int,int,int,int,int); virtual int s84_004D8DD0(int,int,int,int,int); virtual int s85_004D8DD0(int,int,int,int,int); virtual int s86_004D8DD0(int,int,int,int,int); virtual int s87_004D8DD0(int,int,int,int,int); virtual int s88_004D8DD0(int,int,int,int,int); virtual int s89_004D8DD0(int,int,int,int,int); virtual int s90_004D8DD0(int,int,int,int,int); virtual int s91_004D8DD0(int,int,int,int,int); virtual int s92_004D8DD0(int,int,int,int,int); virtual int s93_004D8DD0(int,int,int,int,int); virtual int s94_004D8DD0(int,int,int,int,int); virtual int s95_004D8DD0(int,int,int,int,int); virtual int s96_004D8DD0(int,int,int,int,int); virtual int s97_004D8DD0(int,int,int,int,int); virtual int s98_004D8DD0(int,int,int,int,int); virtual int s99_004D8DD0(int,int,int,int,int); virtual int s100_004D8DD0(int,int,int,int,int); virtual int s101_004D8DD0(int,int,int,int,int); virtual int s102_004D8DD0(int,int,int,int,int); virtual int s103_004D8DD0(int,int,int,int,int); virtual int s104_004D8DD0(int,int,int,int,int); virtual int s105_004D8DD0(int,int,int,int,int); virtual int s106_004D8DD0(int,int,int,int,int); virtual int s107_004D8DD0(int,int,int,int,int); virtual int s108_004D8DD0(int,int,int,int,int); virtual int s109_004D8DD0(int,int,int,int,int); virtual int s110_004D8DD0(int,int,int,int,int); virtual int s111_004D8DD0(int,int,int,int,int); virtual int s112_004D8DD0(int,int,int,int,int); virtual int s113_004D8DD0(int,int,int,int,int); virtual int s114_004D8DD0(int,int,int,int,int); virtual int s115_004D8DD0(int,int,int,int,int); virtual int s116_004D8DD0(int,int,int,int,int); virtual int s117_004D8DD0(int,int,int,int,int); virtual int s118_004D8DD0(int,int,int,int,int); virtual int s119_004D8DD0(int,int,int,int,int); virtual int s120_004D8DD0(int,int,int,int,int); virtual int s121_004D8DD0(int,int,int,int,int); virtual int s122_004D8DD0(int,int,int,int,int); virtual int s123_004D8DD0(int,int,int,int,int); virtual int s124_004D8DD0(int,int,int,int,int); virtual int s125_004D8DD0(int,int,int,int,int); virtual int s126_004D8DD0(int,int,int,int,int); virtual int s127_004D8DD0(int,int,int,int,int); };
#define VC0(o,n) ((V0_004D8DD0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_004D8DD0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004D8DD0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004D8DD0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004D8DD0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004D8DD0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct R_004D8DD0_004D8DD0 { virtual void v0_004D8DD0(); virtual void v1_004D8DD0(); virtual void Release(); };
struct B_004D8DD0_004D8DD0 : R_004D8DD0_004D8DD0 { virtual void v3(); virtual void M10(int a); virtual char M14(); };
struct P60_004D8DD0_004D8DD0 : R_004D8DD0_004D8DD0 { virtual void v3(); virtual void v4(); virtual void v5_004D8DD0(); virtual void v6_004D8DD0(); virtual void v7_004D8DD0(); virtual void v8_004D8DD0(); virtual void M24(); };
struct V5C_004D8DD0_004D8DD0 : R_004D8DD0_004D8DD0 {
    virtual void w3_004D8DD0(); virtual void w4_004D8DD0(); virtual void w5_004D8DD0(); virtual void w6_004D8DD0(); virtual void w7_004D8DD0(); virtual void w8_004D8DD0(); virtual void w9_004D8DD0();
    virtual void w10_004D8DD0(); virtual void w11_004D8DD0(); virtual void w12_004D8DD0(); virtual void w13_004D8DD0(); virtual void w14_004D8DD0(); virtual void w15_004D8DD0(); virtual void w16_004D8DD0(); virtual void w17_004D8DD0(); virtual void w18_004D8DD0(); virtual void w19_004D8DD0();
    virtual void w20_004D8DD0(); virtual void w21_004D8DD0(); virtual void w22_004D8DD0(); virtual void w23_004D8DD0(); virtual void w24_004D8DD0(); virtual void w25_004D8DD0(); virtual void w26_004D8DD0(); virtual void w27_004D8DD0(); virtual void w28_004D8DD0(); virtual void w29_004D8DD0();
    virtual void w30_004D8DD0(); virtual void w31_004D8DD0(); virtual void w32_004D8DD0(); virtual void w33_004D8DD0(); virtual void w34_004D8DD0(); virtual void w35_004D8DD0(); virtual void w36_004D8DD0(); virtual void w37_004D8DD0(); virtual void w38_004D8DD0(); virtual void w39_004D8DD0();
    virtual void w40_004D8DD0(); virtual void w41_004D8DD0(); virtual void w42_004D8DD0(); virtual void w43_004D8DD0(); virtual void w44_004D8DD0(); virtual void w45_004D8DD0(); virtual void w46_004D8DD0(); virtual void w47_004D8DD0(); virtual void w48_004D8DD0(); virtual void w49_004D8DD0();
    virtual void w50_004D8DD0(); virtual void w51_004D8DD0(); virtual void w52_004D8DD0(); virtual void w53_004D8DD0(); virtual void w54_004D8DD0(); virtual void w55_004D8DD0(); virtual void w56_004D8DD0(); virtual void w57_004D8DD0(); virtual void w58_004D8DD0(); virtual void w59_004D8DD0();
    virtual void MF0(int a, int b);
    virtual void x61_004D8DD0(); virtual void x62_004D8DD0(); virtual void x63(); virtual void x64(); virtual void x65_004D8DD0(); virtual void x66_004D8DD0(); virtual void x67_004D8DD0(); virtual void x68(); virtual void x69_004D8DD0();
    virtual void x70(); virtual void x71(); virtual void x72_004D8DD0(); virtual void x73_004D8DD0(); virtual void x74(); virtual void x75(); virtual void x76(); virtual void x77(); virtual void x78();
    virtual void M13C();
};
struct G_004D8DD0_004D8DD0 { virtual void g0_004D8DD0(); virtual void g1_004D8DD0(); virtual void g2_004D8DD0(); virtual void g3_004D8DD0(); virtual void g4_004D8DD0(); virtual void g5_004D8DD0(); virtual void Unreg(void *t, unsigned id); };
struct C_004D8DD0_004D8DD0 {
    char pad_0xad0[4]; char f4; char pad_0x5[0x28 - 5];
    char m28[4];
    int m2C;
    char pad_0x30[0x5c - 0x30];
    V5C_004D8DD0_004D8DD0 *m5C;
    P60_004D8DD0_004D8DD0 *m60;
    char m64; char m65; char pad_0x66[0x70 - 0x66];
    R_004D8DD0_004D8DD0 *m70;
    char pad_0x74[0x94 - 0x74];
    int m94;
    char pad_0x98[0xe8 - 0x98];
    B_004D8DD0_004D8DD0 *mE8;
    B_004D8DD0_004D8DD0 *mEC;
    void ReleaseCapture_004D8DD0();
    char Base();
    bool Shutdown();
};
#pragma code_seg(".text$004D8DD0")
bool C_004D8DD0_004D8DD0::Shutdown()
{
    if (f4) {
        if (m64) {
            m5C->MF0(m2C, m94);
            m65 = 0;
            m64 = 0;
            ReleaseCapture_004D8DD0();
        }
        G_004D8DD0_004D8DD0 *g = *(G_004D8DD0_004D8DD0 **)&DAT_00b43ccc_004D8DD0;
        if (g) {
            g->Unreg(m28, 0xa6b79602);
            g->Unreg(m28, 0xa6b79612);
        }
        if (mE8) {
            if (mE8->M14()) {
                mE8->M10(0);
                if (mE8) {
                    B_004D8DD0_004D8DD0 *t = mE8;
                    mE8 = 0;
                    t->Release();
                }
            }
        }
        if (mEC) {
            if (mEC->M14()) {
                mEC->M10(1);
                if (mE8) {
                    B_004D8DD0_004D8DD0 *t = mE8;
                    mE8 = 0;
                    t->Release();
                }
            }
        }
        if (m70) {
            m70->Release();
            m70 = 0;
        }
        if (m60) {
            m60->M24();
            m60->Release();
            m60 = 0;
        }
        if (m5C) {
            m5C->M13C();
            m5C->Release();
            m5C = 0;
        }
        Base();
    }
    return true;
}
#pragma code_seg()









