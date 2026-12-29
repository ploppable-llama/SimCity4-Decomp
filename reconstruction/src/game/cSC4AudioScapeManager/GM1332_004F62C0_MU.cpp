//@@block 004F62C0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004F62C0; typedef unsigned int undefined4; typedef unsigned long long undefined5_004F62C0;
typedef unsigned long long undefined6_004F62C0; typedef unsigned long long undefined7_004F62C0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004F62C0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004F62C0; typedef unsigned int uint3_004F62C0;
typedef int code(...); typedef long double float10_004F62C0; typedef unsigned short wchar16_004F62C0; typedef int bool32_004F62C0;
typedef unsigned int dword_004F62C0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004F62C0;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_004F62C0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_004F62C0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_004F62C0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_004F62C0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_004F62C0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_004F62C0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_004F62C0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_004F62C0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_004F62C0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_004F62C0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_004F62C0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_004F62C0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_004F62C0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_004F62C0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_004F62C0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_004F62C0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_004F62C0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_004F62C0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_004F62C0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_004F62C0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_004F62C0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_004F62C0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_004F62C0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_004F62C0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_004F62C0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_004F62C0)((a)+(b))<(ulonglong_004F62C0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_004F62C0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_004F62C0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_004F62C0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_004F62C0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_004F62C0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_004F62C0)((a)+(b))<(ulonglong_004F62C0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_004F62C0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_004F62C0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_004F62C0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_004F62C0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_004F62C0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_004F62C0)((a)+(b))<(ulonglong_004F62C0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_004F62C0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_004F62C0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_004F62C0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_004F62C0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_004F62C0)((ulonglong_004F62C0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_004F62C0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_004F62C0)((a)+(b))<(ulonglong_004F62C0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_004f4442_004F62C0(...);
undefined4 __fastcall FUN_004f53e0_004F62C0(int arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f5520_004F62C0(float *arg1, int _edx, float *arg2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f55a0_004F62C0(float *arg1, int _edx, float *arg2);
undefined4  FUN_004f5610_004F62C0(undefined4 arg1, undefined4 arg2);
undefined4 __fastcall FUN_004f56b0_004F62C0(int arg1, int _edx, int arg2, undefined4 arg3);
undefined4 __fastcall Shutdown_004F5700_004F62C0(int *arg1);
void __fastcall FUN_004f5900_004F62C0(int arg1);
undefined4 __fastcall FUN_004f5ab0_004F62C0(int arg1);
undefined4 __fastcall FUN_004f5af0_004F62C0(int arg1, int _edx, int arg2);
undefined4 __fastcall FUN_004f5b80_004F62C0(int arg1);
undefined4 __fastcall FUN_004f5bf0_004F62C0(int arg1);
undefined4 __fastcall FUN_004f5e30_004F62C0(int arg1, int _edx, int arg2, int arg3, undefined1 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7);
undefined4 __fastcall FUN_004f5f20_004F62C0(int arg1);
undefined4 __fastcall FUN_004f6050_004F62C0(int arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_004f6140_004F62C0(undefined4 *arg1);
void __fastcall FUN_004f62c0_004F62C0(undefined4 *arg1);
undefined4 * __fastcall FUN_004f6340_004F62C0(undefined4 *arg1);
void __fastcall FUN_004f63b0_004F62C0(int arg1, int _edx, int arg2, uint arg3, undefined4 *arg4);
undefined4 __fastcall FUN_004f64f0_004F62C0(int *arg1, int _edx, undefined4 arg2, int arg3, int arg4);
undefined1 __fastcall ClearLayer_004F65C0_004F62C0(int arg1, int _edx, int arg2);
undefined4 __fastcall ClearAllLayers_004F6620_004F62C0(int arg1, int _edx, uint arg2, char arg3);
undefined4 __fastcall FUN_004f67c0_004F62C0(int arg1);
undefined4 __fastcall DestroyLayer_004F6A00_004F62C0(int *arg1, int _edx, int arg2);
void  FUN_004f6ab0_004F62C0(int arg1, uint *arg2, int arg3);
undefined4 __fastcall RemoveInstance_004F6B30_004F62C0(int arg1, int _edx, int arg2, undefined4 arg3);
undefined1 __fastcall GetDistributedGroupPositionsAvgIntersected_004F7850_004F62C0(int arg1, int _edx, int arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 *arg6, undefined4 arg7, undefined4 arg8);
undefined1 __fastcall GetDistributedGroupPositionsAvg_004F7AF0_004F62C0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 *arg5, undefined4 arg6, undefined4 arg7);
undefined4  FUN_004f7fd0_004F62C0(undefined4 *arg1);
uint __fastcall FUN_004f8070_004F62C0(int arg1);
uint FUN_00430310_004F62C0(...);
uint FUN_004e8490_004F62C0(...);
uint FUN_004edf00_004F62C0(...);
uint FUN_004f5310_004F62C0(...);
uint FUN_004f5670_004F62C0(...);
uint FUN_004f58b0_004F62C0(...);
uint FUN_004f5970_004F62C0(...);
uint FUN_004f5c70_004F62C0(...);
uint FUN_004f5cd0_004F62C0(...);
uint FUN_004f5d50_004F62C0(...);
uint FUN_004f6e60_004F62C0(...);
uint FUN_004f8030_004F62C0(...);
uint FUN_005447b0_004F62C0(...);
uint FUN_005650a0_004F62C0(...);
uint FUN_005e55e0_004F62C0(...);
uint FUN_005e5620_004F62C0(...);
uint FUN_007266f0_004F62C0(...);
uint FUN_007d2a50_004F62C0(...);
uint FUN_008793ec_004F62C0(...);
uint FUN_0088fedf_004F62C0(...);
uint FUN_00890198_004F62C0(...);
uint FUN_008905c4_004F62C0(...);
uint FUN_0090cf54_004F62C0(...);
uint FUN_0090cf63_004F62C0(...);
uint FUN_0090cf9a_004F62C0(...);
uint FUN_0090cff9_004F62C0(...);
uint FUN_0090d031_004F62C0(...);
uint FUN_00930b02_004F62C0(...);
uint FUN_00930b91_004F62C0(...);
uint FUN_009eef04_004F62C0(...);
uint FUN_00a6d837_004F62C0(...);
extern undefined DAT_00b098ac_004F62C0;
extern undefined DAT_00b21ae8_004F62C0;
extern undefined DAT_00b21aec_004F62C0;
extern undefined DAT_00b21af0_004F62C0;
extern undefined PTR_FUN_00a80810_004F62C0;
extern undefined PTR_FUN_00a942f8_004F62C0;
extern undefined PTR_FUN_00a94308_004F62C0;
extern undefined PTR_FUN_00a94340_004F62C0;
extern undefined PTR_PTR_00a81174_004F62C0;
extern undefined PTR_PTR_00a93658_004F62C0;
extern undefined _DAT_00b0989c_004F62C0;


struct V0_004F62C0 { virtual int s0_004F62C0(); virtual int s1(); virtual int s2(); virtual int s3_004F62C0(); virtual int s4_004F62C0(); virtual int s5_004F62C0(); virtual int s6_004F62C0(); virtual int s7_004F62C0(); virtual int s8_004F62C0(); virtual int s9_004F62C0(); virtual int s10_004F62C0(); virtual int s11_004F62C0(); virtual int s12_004F62C0(); virtual int s13_004F62C0(); virtual int s14_004F62C0(); virtual int s15_004F62C0(); virtual int s16_004F62C0(); virtual int s17_004F62C0(); virtual int s18_004F62C0(); virtual int s19_004F62C0(); virtual int s20_004F62C0(); virtual int s21_004F62C0(); virtual int s22_004F62C0(); virtual int s23_004F62C0(); virtual int s24_004F62C0(); virtual int s25_004F62C0(); virtual int s26_004F62C0(); virtual int s27_004F62C0(); virtual int s28_004F62C0(); virtual int s29_004F62C0(); virtual int s30_004F62C0(); virtual int s31_004F62C0(); virtual int s32_004F62C0(); virtual int s33_004F62C0(); virtual int s34_004F62C0(); virtual int s35_004F62C0(); virtual int s36_004F62C0(); virtual int s37_004F62C0(); virtual int s38_004F62C0(); virtual int s39_004F62C0(); virtual int s40_004F62C0(); virtual int s41_004F62C0(); virtual int s42_004F62C0(); virtual int s43_004F62C0(); virtual int s44_004F62C0(); virtual int s45_004F62C0(); virtual int s46_004F62C0(); virtual int s47_004F62C0(); virtual int s48_004F62C0(); virtual int s49_004F62C0(); virtual int s50_004F62C0(); virtual int s51_004F62C0(); virtual int s52_004F62C0(); virtual int s53_004F62C0(); virtual int s54_004F62C0(); virtual int s55_004F62C0(); virtual int s56_004F62C0(); virtual int s57_004F62C0(); virtual int s58_004F62C0(); virtual int s59_004F62C0(); virtual int s60_004F62C0(); virtual int s61_004F62C0(); virtual int s62_004F62C0(); virtual int s63_004F62C0(); virtual int s64_004F62C0(); virtual int s65_004F62C0(); virtual int s66_004F62C0(); virtual int s67_004F62C0(); virtual int s68_004F62C0(); virtual int s69_004F62C0(); virtual int s70_004F62C0(); virtual int s71_004F62C0(); virtual int s72_004F62C0(); virtual int s73_004F62C0(); virtual int s74_004F62C0(); virtual int s75_004F62C0(); virtual int s76_004F62C0(); virtual int s77_004F62C0(); virtual int s78_004F62C0(); virtual int s79_004F62C0(); virtual int s80_004F62C0(); virtual int s81_004F62C0(); virtual int s82_004F62C0(); virtual int s83_004F62C0(); virtual int s84_004F62C0(); virtual int s85_004F62C0(); virtual int s86_004F62C0(); virtual int s87_004F62C0(); virtual int s88_004F62C0(); virtual int s89_004F62C0(); virtual int s90_004F62C0(); virtual int s91_004F62C0(); virtual int s92_004F62C0(); virtual int s93_004F62C0(); virtual int s94_004F62C0(); virtual int s95_004F62C0(); virtual int s96_004F62C0(); virtual int s97_004F62C0(); virtual int s98_004F62C0(); virtual int s99_004F62C0(); virtual int s100_004F62C0(); virtual int s101_004F62C0(); virtual int s102_004F62C0(); virtual int s103_004F62C0(); virtual int s104_004F62C0(); virtual int s105_004F62C0(); virtual int s106_004F62C0(); virtual int s107_004F62C0(); virtual int s108_004F62C0(); virtual int s109_004F62C0(); virtual int s110_004F62C0(); virtual int s111_004F62C0(); virtual int s112_004F62C0(); virtual int s113_004F62C0(); virtual int s114_004F62C0(); virtual int s115_004F62C0(); virtual int s116_004F62C0(); virtual int s117_004F62C0(); virtual int s118_004F62C0(); virtual int s119_004F62C0(); virtual int s120_004F62C0(); virtual int s121_004F62C0(); virtual int s122_004F62C0(); virtual int s123_004F62C0(); virtual int s124_004F62C0(); virtual int s125_004F62C0(); virtual int s126_004F62C0(); virtual int s127_004F62C0(); };
struct V1_004F62C0 { virtual int s0_004F62C0(int); virtual int s1(int); virtual int s2(int); virtual int s3_004F62C0(int); virtual int s4_004F62C0(int); virtual int s5_004F62C0(int); virtual int s6_004F62C0(int); virtual int s7_004F62C0(int); virtual int s8_004F62C0(int); virtual int s9_004F62C0(int); virtual int s10_004F62C0(int); virtual int s11_004F62C0(int); virtual int s12_004F62C0(int); virtual int s13_004F62C0(int); virtual int s14_004F62C0(int); virtual int s15_004F62C0(int); virtual int s16_004F62C0(int); virtual int s17_004F62C0(int); virtual int s18_004F62C0(int); virtual int s19_004F62C0(int); virtual int s20_004F62C0(int); virtual int s21_004F62C0(int); virtual int s22_004F62C0(int); virtual int s23_004F62C0(int); virtual int s24_004F62C0(int); virtual int s25_004F62C0(int); virtual int s26_004F62C0(int); virtual int s27_004F62C0(int); virtual int s28_004F62C0(int); virtual int s29_004F62C0(int); virtual int s30_004F62C0(int); virtual int s31_004F62C0(int); virtual int s32_004F62C0(int); virtual int s33_004F62C0(int); virtual int s34_004F62C0(int); virtual int s35_004F62C0(int); virtual int s36_004F62C0(int); virtual int s37_004F62C0(int); virtual int s38_004F62C0(int); virtual int s39_004F62C0(int); virtual int s40_004F62C0(int); virtual int s41_004F62C0(int); virtual int s42_004F62C0(int); virtual int s43_004F62C0(int); virtual int s44_004F62C0(int); virtual int s45_004F62C0(int); virtual int s46_004F62C0(int); virtual int s47_004F62C0(int); virtual int s48_004F62C0(int); virtual int s49_004F62C0(int); virtual int s50_004F62C0(int); virtual int s51_004F62C0(int); virtual int s52_004F62C0(int); virtual int s53_004F62C0(int); virtual int s54_004F62C0(int); virtual int s55_004F62C0(int); virtual int s56_004F62C0(int); virtual int s57_004F62C0(int); virtual int s58_004F62C0(int); virtual int s59_004F62C0(int); virtual int s60_004F62C0(int); virtual int s61_004F62C0(int); virtual int s62_004F62C0(int); virtual int s63_004F62C0(int); virtual int s64_004F62C0(int); virtual int s65_004F62C0(int); virtual int s66_004F62C0(int); virtual int s67_004F62C0(int); virtual int s68_004F62C0(int); virtual int s69_004F62C0(int); virtual int s70_004F62C0(int); virtual int s71_004F62C0(int); virtual int s72_004F62C0(int); virtual int s73_004F62C0(int); virtual int s74_004F62C0(int); virtual int s75_004F62C0(int); virtual int s76_004F62C0(int); virtual int s77_004F62C0(int); virtual int s78_004F62C0(int); virtual int s79_004F62C0(int); virtual int s80_004F62C0(int); virtual int s81_004F62C0(int); virtual int s82_004F62C0(int); virtual int s83_004F62C0(int); virtual int s84_004F62C0(int); virtual int s85_004F62C0(int); virtual int s86_004F62C0(int); virtual int s87_004F62C0(int); virtual int s88_004F62C0(int); virtual int s89_004F62C0(int); virtual int s90_004F62C0(int); virtual int s91_004F62C0(int); virtual int s92_004F62C0(int); virtual int s93_004F62C0(int); virtual int s94_004F62C0(int); virtual int s95_004F62C0(int); virtual int s96_004F62C0(int); virtual int s97_004F62C0(int); virtual int s98_004F62C0(int); virtual int s99_004F62C0(int); virtual int s100_004F62C0(int); virtual int s101_004F62C0(int); virtual int s102_004F62C0(int); virtual int s103_004F62C0(int); virtual int s104_004F62C0(int); virtual int s105_004F62C0(int); virtual int s106_004F62C0(int); virtual int s107_004F62C0(int); virtual int s108_004F62C0(int); virtual int s109_004F62C0(int); virtual int s110_004F62C0(int); virtual int s111_004F62C0(int); virtual int s112_004F62C0(int); virtual int s113_004F62C0(int); virtual int s114_004F62C0(int); virtual int s115_004F62C0(int); virtual int s116_004F62C0(int); virtual int s117_004F62C0(int); virtual int s118_004F62C0(int); virtual int s119_004F62C0(int); virtual int s120_004F62C0(int); virtual int s121_004F62C0(int); virtual int s122_004F62C0(int); virtual int s123_004F62C0(int); virtual int s124_004F62C0(int); virtual int s125_004F62C0(int); virtual int s126_004F62C0(int); virtual int s127_004F62C0(int); };
struct V2_004F62C0 { virtual int s0_004F62C0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004F62C0(int,int); virtual int s4_004F62C0(int,int); virtual int s5_004F62C0(int,int); virtual int s6_004F62C0(int,int); virtual int s7_004F62C0(int,int); virtual int s8_004F62C0(int,int); virtual int s9_004F62C0(int,int); virtual int s10_004F62C0(int,int); virtual int s11_004F62C0(int,int); virtual int s12_004F62C0(int,int); virtual int s13_004F62C0(int,int); virtual int s14_004F62C0(int,int); virtual int s15_004F62C0(int,int); virtual int s16_004F62C0(int,int); virtual int s17_004F62C0(int,int); virtual int s18_004F62C0(int,int); virtual int s19_004F62C0(int,int); virtual int s20_004F62C0(int,int); virtual int s21_004F62C0(int,int); virtual int s22_004F62C0(int,int); virtual int s23_004F62C0(int,int); virtual int s24_004F62C0(int,int); virtual int s25_004F62C0(int,int); virtual int s26_004F62C0(int,int); virtual int s27_004F62C0(int,int); virtual int s28_004F62C0(int,int); virtual int s29_004F62C0(int,int); virtual int s30_004F62C0(int,int); virtual int s31_004F62C0(int,int); virtual int s32_004F62C0(int,int); virtual int s33_004F62C0(int,int); virtual int s34_004F62C0(int,int); virtual int s35_004F62C0(int,int); virtual int s36_004F62C0(int,int); virtual int s37_004F62C0(int,int); virtual int s38_004F62C0(int,int); virtual int s39_004F62C0(int,int); virtual int s40_004F62C0(int,int); virtual int s41_004F62C0(int,int); virtual int s42_004F62C0(int,int); virtual int s43_004F62C0(int,int); virtual int s44_004F62C0(int,int); virtual int s45_004F62C0(int,int); virtual int s46_004F62C0(int,int); virtual int s47_004F62C0(int,int); virtual int s48_004F62C0(int,int); virtual int s49_004F62C0(int,int); virtual int s50_004F62C0(int,int); virtual int s51_004F62C0(int,int); virtual int s52_004F62C0(int,int); virtual int s53_004F62C0(int,int); virtual int s54_004F62C0(int,int); virtual int s55_004F62C0(int,int); virtual int s56_004F62C0(int,int); virtual int s57_004F62C0(int,int); virtual int s58_004F62C0(int,int); virtual int s59_004F62C0(int,int); virtual int s60_004F62C0(int,int); virtual int s61_004F62C0(int,int); virtual int s62_004F62C0(int,int); virtual int s63_004F62C0(int,int); virtual int s64_004F62C0(int,int); virtual int s65_004F62C0(int,int); virtual int s66_004F62C0(int,int); virtual int s67_004F62C0(int,int); virtual int s68_004F62C0(int,int); virtual int s69_004F62C0(int,int); virtual int s70_004F62C0(int,int); virtual int s71_004F62C0(int,int); virtual int s72_004F62C0(int,int); virtual int s73_004F62C0(int,int); virtual int s74_004F62C0(int,int); virtual int s75_004F62C0(int,int); virtual int s76_004F62C0(int,int); virtual int s77_004F62C0(int,int); virtual int s78_004F62C0(int,int); virtual int s79_004F62C0(int,int); virtual int s80_004F62C0(int,int); virtual int s81_004F62C0(int,int); virtual int s82_004F62C0(int,int); virtual int s83_004F62C0(int,int); virtual int s84_004F62C0(int,int); virtual int s85_004F62C0(int,int); virtual int s86_004F62C0(int,int); virtual int s87_004F62C0(int,int); virtual int s88_004F62C0(int,int); virtual int s89_004F62C0(int,int); virtual int s90_004F62C0(int,int); virtual int s91_004F62C0(int,int); virtual int s92_004F62C0(int,int); virtual int s93_004F62C0(int,int); virtual int s94_004F62C0(int,int); virtual int s95_004F62C0(int,int); virtual int s96_004F62C0(int,int); virtual int s97_004F62C0(int,int); virtual int s98_004F62C0(int,int); virtual int s99_004F62C0(int,int); virtual int s100_004F62C0(int,int); virtual int s101_004F62C0(int,int); virtual int s102_004F62C0(int,int); virtual int s103_004F62C0(int,int); virtual int s104_004F62C0(int,int); virtual int s105_004F62C0(int,int); virtual int s106_004F62C0(int,int); virtual int s107_004F62C0(int,int); virtual int s108_004F62C0(int,int); virtual int s109_004F62C0(int,int); virtual int s110_004F62C0(int,int); virtual int s111_004F62C0(int,int); virtual int s112_004F62C0(int,int); virtual int s113_004F62C0(int,int); virtual int s114_004F62C0(int,int); virtual int s115_004F62C0(int,int); virtual int s116_004F62C0(int,int); virtual int s117_004F62C0(int,int); virtual int s118_004F62C0(int,int); virtual int s119_004F62C0(int,int); virtual int s120_004F62C0(int,int); virtual int s121_004F62C0(int,int); virtual int s122_004F62C0(int,int); virtual int s123_004F62C0(int,int); virtual int s124_004F62C0(int,int); virtual int s125_004F62C0(int,int); virtual int s126_004F62C0(int,int); virtual int s127_004F62C0(int,int); };
struct V3_004F62C0 { virtual int s0_004F62C0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004F62C0(int,int,int); virtual int s4_004F62C0(int,int,int); virtual int s5_004F62C0(int,int,int); virtual int s6_004F62C0(int,int,int); virtual int s7_004F62C0(int,int,int); virtual int s8_004F62C0(int,int,int); virtual int s9_004F62C0(int,int,int); virtual int s10_004F62C0(int,int,int); virtual int s11_004F62C0(int,int,int); virtual int s12_004F62C0(int,int,int); virtual int s13_004F62C0(int,int,int); virtual int s14_004F62C0(int,int,int); virtual int s15_004F62C0(int,int,int); virtual int s16_004F62C0(int,int,int); virtual int s17_004F62C0(int,int,int); virtual int s18_004F62C0(int,int,int); virtual int s19_004F62C0(int,int,int); virtual int s20_004F62C0(int,int,int); virtual int s21_004F62C0(int,int,int); virtual int s22_004F62C0(int,int,int); virtual int s23_004F62C0(int,int,int); virtual int s24_004F62C0(int,int,int); virtual int s25_004F62C0(int,int,int); virtual int s26_004F62C0(int,int,int); virtual int s27_004F62C0(int,int,int); virtual int s28_004F62C0(int,int,int); virtual int s29_004F62C0(int,int,int); virtual int s30_004F62C0(int,int,int); virtual int s31_004F62C0(int,int,int); virtual int s32_004F62C0(int,int,int); virtual int s33_004F62C0(int,int,int); virtual int s34_004F62C0(int,int,int); virtual int s35_004F62C0(int,int,int); virtual int s36_004F62C0(int,int,int); virtual int s37_004F62C0(int,int,int); virtual int s38_004F62C0(int,int,int); virtual int s39_004F62C0(int,int,int); virtual int s40_004F62C0(int,int,int); virtual int s41_004F62C0(int,int,int); virtual int s42_004F62C0(int,int,int); virtual int s43_004F62C0(int,int,int); virtual int s44_004F62C0(int,int,int); virtual int s45_004F62C0(int,int,int); virtual int s46_004F62C0(int,int,int); virtual int s47_004F62C0(int,int,int); virtual int s48_004F62C0(int,int,int); virtual int s49_004F62C0(int,int,int); virtual int s50_004F62C0(int,int,int); virtual int s51_004F62C0(int,int,int); virtual int s52_004F62C0(int,int,int); virtual int s53_004F62C0(int,int,int); virtual int s54_004F62C0(int,int,int); virtual int s55_004F62C0(int,int,int); virtual int s56_004F62C0(int,int,int); virtual int s57_004F62C0(int,int,int); virtual int s58_004F62C0(int,int,int); virtual int s59_004F62C0(int,int,int); virtual int s60_004F62C0(int,int,int); virtual int s61_004F62C0(int,int,int); virtual int s62_004F62C0(int,int,int); virtual int s63_004F62C0(int,int,int); virtual int s64_004F62C0(int,int,int); virtual int s65_004F62C0(int,int,int); virtual int s66_004F62C0(int,int,int); virtual int s67_004F62C0(int,int,int); virtual int s68_004F62C0(int,int,int); virtual int s69_004F62C0(int,int,int); virtual int s70_004F62C0(int,int,int); virtual int s71_004F62C0(int,int,int); virtual int s72_004F62C0(int,int,int); virtual int s73_004F62C0(int,int,int); virtual int s74_004F62C0(int,int,int); virtual int s75_004F62C0(int,int,int); virtual int s76_004F62C0(int,int,int); virtual int s77_004F62C0(int,int,int); virtual int s78_004F62C0(int,int,int); virtual int s79_004F62C0(int,int,int); virtual int s80_004F62C0(int,int,int); virtual int s81_004F62C0(int,int,int); virtual int s82_004F62C0(int,int,int); virtual int s83_004F62C0(int,int,int); virtual int s84_004F62C0(int,int,int); virtual int s85_004F62C0(int,int,int); virtual int s86_004F62C0(int,int,int); virtual int s87_004F62C0(int,int,int); virtual int s88_004F62C0(int,int,int); virtual int s89_004F62C0(int,int,int); virtual int s90_004F62C0(int,int,int); virtual int s91_004F62C0(int,int,int); virtual int s92_004F62C0(int,int,int); virtual int s93_004F62C0(int,int,int); virtual int s94_004F62C0(int,int,int); virtual int s95_004F62C0(int,int,int); virtual int s96_004F62C0(int,int,int); virtual int s97_004F62C0(int,int,int); virtual int s98_004F62C0(int,int,int); virtual int s99_004F62C0(int,int,int); virtual int s100_004F62C0(int,int,int); virtual int s101_004F62C0(int,int,int); virtual int s102_004F62C0(int,int,int); virtual int s103_004F62C0(int,int,int); virtual int s104_004F62C0(int,int,int); virtual int s105_004F62C0(int,int,int); virtual int s106_004F62C0(int,int,int); virtual int s107_004F62C0(int,int,int); virtual int s108_004F62C0(int,int,int); virtual int s109_004F62C0(int,int,int); virtual int s110_004F62C0(int,int,int); virtual int s111_004F62C0(int,int,int); virtual int s112_004F62C0(int,int,int); virtual int s113_004F62C0(int,int,int); virtual int s114_004F62C0(int,int,int); virtual int s115_004F62C0(int,int,int); virtual int s116_004F62C0(int,int,int); virtual int s117_004F62C0(int,int,int); virtual int s118_004F62C0(int,int,int); virtual int s119_004F62C0(int,int,int); virtual int s120_004F62C0(int,int,int); virtual int s121_004F62C0(int,int,int); virtual int s122_004F62C0(int,int,int); virtual int s123_004F62C0(int,int,int); virtual int s124_004F62C0(int,int,int); virtual int s125_004F62C0(int,int,int); virtual int s126_004F62C0(int,int,int); virtual int s127_004F62C0(int,int,int); };
struct V4_004F62C0 { virtual int s0_004F62C0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004F62C0(int,int,int,int); virtual int s4_004F62C0(int,int,int,int); virtual int s5_004F62C0(int,int,int,int); virtual int s6_004F62C0(int,int,int,int); virtual int s7_004F62C0(int,int,int,int); virtual int s8_004F62C0(int,int,int,int); virtual int s9_004F62C0(int,int,int,int); virtual int s10_004F62C0(int,int,int,int); virtual int s11_004F62C0(int,int,int,int); virtual int s12_004F62C0(int,int,int,int); virtual int s13_004F62C0(int,int,int,int); virtual int s14_004F62C0(int,int,int,int); virtual int s15_004F62C0(int,int,int,int); virtual int s16_004F62C0(int,int,int,int); virtual int s17_004F62C0(int,int,int,int); virtual int s18_004F62C0(int,int,int,int); virtual int s19_004F62C0(int,int,int,int); virtual int s20_004F62C0(int,int,int,int); virtual int s21_004F62C0(int,int,int,int); virtual int s22_004F62C0(int,int,int,int); virtual int s23_004F62C0(int,int,int,int); virtual int s24_004F62C0(int,int,int,int); virtual int s25_004F62C0(int,int,int,int); virtual int s26_004F62C0(int,int,int,int); virtual int s27_004F62C0(int,int,int,int); virtual int s28_004F62C0(int,int,int,int); virtual int s29_004F62C0(int,int,int,int); virtual int s30_004F62C0(int,int,int,int); virtual int s31_004F62C0(int,int,int,int); virtual int s32_004F62C0(int,int,int,int); virtual int s33_004F62C0(int,int,int,int); virtual int s34_004F62C0(int,int,int,int); virtual int s35_004F62C0(int,int,int,int); virtual int s36_004F62C0(int,int,int,int); virtual int s37_004F62C0(int,int,int,int); virtual int s38_004F62C0(int,int,int,int); virtual int s39_004F62C0(int,int,int,int); virtual int s40_004F62C0(int,int,int,int); virtual int s41_004F62C0(int,int,int,int); virtual int s42_004F62C0(int,int,int,int); virtual int s43_004F62C0(int,int,int,int); virtual int s44_004F62C0(int,int,int,int); virtual int s45_004F62C0(int,int,int,int); virtual int s46_004F62C0(int,int,int,int); virtual int s47_004F62C0(int,int,int,int); virtual int s48_004F62C0(int,int,int,int); virtual int s49_004F62C0(int,int,int,int); virtual int s50_004F62C0(int,int,int,int); virtual int s51_004F62C0(int,int,int,int); virtual int s52_004F62C0(int,int,int,int); virtual int s53_004F62C0(int,int,int,int); virtual int s54_004F62C0(int,int,int,int); virtual int s55_004F62C0(int,int,int,int); virtual int s56_004F62C0(int,int,int,int); virtual int s57_004F62C0(int,int,int,int); virtual int s58_004F62C0(int,int,int,int); virtual int s59_004F62C0(int,int,int,int); virtual int s60_004F62C0(int,int,int,int); virtual int s61_004F62C0(int,int,int,int); virtual int s62_004F62C0(int,int,int,int); virtual int s63_004F62C0(int,int,int,int); virtual int s64_004F62C0(int,int,int,int); virtual int s65_004F62C0(int,int,int,int); virtual int s66_004F62C0(int,int,int,int); virtual int s67_004F62C0(int,int,int,int); virtual int s68_004F62C0(int,int,int,int); virtual int s69_004F62C0(int,int,int,int); virtual int s70_004F62C0(int,int,int,int); virtual int s71_004F62C0(int,int,int,int); virtual int s72_004F62C0(int,int,int,int); virtual int s73_004F62C0(int,int,int,int); virtual int s74_004F62C0(int,int,int,int); virtual int s75_004F62C0(int,int,int,int); virtual int s76_004F62C0(int,int,int,int); virtual int s77_004F62C0(int,int,int,int); virtual int s78_004F62C0(int,int,int,int); virtual int s79_004F62C0(int,int,int,int); virtual int s80_004F62C0(int,int,int,int); virtual int s81_004F62C0(int,int,int,int); virtual int s82_004F62C0(int,int,int,int); virtual int s83_004F62C0(int,int,int,int); virtual int s84_004F62C0(int,int,int,int); virtual int s85_004F62C0(int,int,int,int); virtual int s86_004F62C0(int,int,int,int); virtual int s87_004F62C0(int,int,int,int); virtual int s88_004F62C0(int,int,int,int); virtual int s89_004F62C0(int,int,int,int); virtual int s90_004F62C0(int,int,int,int); virtual int s91_004F62C0(int,int,int,int); virtual int s92_004F62C0(int,int,int,int); virtual int s93_004F62C0(int,int,int,int); virtual int s94_004F62C0(int,int,int,int); virtual int s95_004F62C0(int,int,int,int); virtual int s96_004F62C0(int,int,int,int); virtual int s97_004F62C0(int,int,int,int); virtual int s98_004F62C0(int,int,int,int); virtual int s99_004F62C0(int,int,int,int); virtual int s100_004F62C0(int,int,int,int); virtual int s101_004F62C0(int,int,int,int); virtual int s102_004F62C0(int,int,int,int); virtual int s103_004F62C0(int,int,int,int); virtual int s104_004F62C0(int,int,int,int); virtual int s105_004F62C0(int,int,int,int); virtual int s106_004F62C0(int,int,int,int); virtual int s107_004F62C0(int,int,int,int); virtual int s108_004F62C0(int,int,int,int); virtual int s109_004F62C0(int,int,int,int); virtual int s110_004F62C0(int,int,int,int); virtual int s111_004F62C0(int,int,int,int); virtual int s112_004F62C0(int,int,int,int); virtual int s113_004F62C0(int,int,int,int); virtual int s114_004F62C0(int,int,int,int); virtual int s115_004F62C0(int,int,int,int); virtual int s116_004F62C0(int,int,int,int); virtual int s117_004F62C0(int,int,int,int); virtual int s118_004F62C0(int,int,int,int); virtual int s119_004F62C0(int,int,int,int); virtual int s120_004F62C0(int,int,int,int); virtual int s121_004F62C0(int,int,int,int); virtual int s122_004F62C0(int,int,int,int); virtual int s123_004F62C0(int,int,int,int); virtual int s124_004F62C0(int,int,int,int); virtual int s125_004F62C0(int,int,int,int); virtual int s126_004F62C0(int,int,int,int); virtual int s127_004F62C0(int,int,int,int); };
struct V5_004F62C0 { virtual int s0_004F62C0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004F62C0(int,int,int,int,int); virtual int s4_004F62C0(int,int,int,int,int); virtual int s5_004F62C0(int,int,int,int,int); virtual int s6_004F62C0(int,int,int,int,int); virtual int s7_004F62C0(int,int,int,int,int); virtual int s8_004F62C0(int,int,int,int,int); virtual int s9_004F62C0(int,int,int,int,int); virtual int s10_004F62C0(int,int,int,int,int); virtual int s11_004F62C0(int,int,int,int,int); virtual int s12_004F62C0(int,int,int,int,int); virtual int s13_004F62C0(int,int,int,int,int); virtual int s14_004F62C0(int,int,int,int,int); virtual int s15_004F62C0(int,int,int,int,int); virtual int s16_004F62C0(int,int,int,int,int); virtual int s17_004F62C0(int,int,int,int,int); virtual int s18_004F62C0(int,int,int,int,int); virtual int s19_004F62C0(int,int,int,int,int); virtual int s20_004F62C0(int,int,int,int,int); virtual int s21_004F62C0(int,int,int,int,int); virtual int s22_004F62C0(int,int,int,int,int); virtual int s23_004F62C0(int,int,int,int,int); virtual int s24_004F62C0(int,int,int,int,int); virtual int s25_004F62C0(int,int,int,int,int); virtual int s26_004F62C0(int,int,int,int,int); virtual int s27_004F62C0(int,int,int,int,int); virtual int s28_004F62C0(int,int,int,int,int); virtual int s29_004F62C0(int,int,int,int,int); virtual int s30_004F62C0(int,int,int,int,int); virtual int s31_004F62C0(int,int,int,int,int); virtual int s32_004F62C0(int,int,int,int,int); virtual int s33_004F62C0(int,int,int,int,int); virtual int s34_004F62C0(int,int,int,int,int); virtual int s35_004F62C0(int,int,int,int,int); virtual int s36_004F62C0(int,int,int,int,int); virtual int s37_004F62C0(int,int,int,int,int); virtual int s38_004F62C0(int,int,int,int,int); virtual int s39_004F62C0(int,int,int,int,int); virtual int s40_004F62C0(int,int,int,int,int); virtual int s41_004F62C0(int,int,int,int,int); virtual int s42_004F62C0(int,int,int,int,int); virtual int s43_004F62C0(int,int,int,int,int); virtual int s44_004F62C0(int,int,int,int,int); virtual int s45_004F62C0(int,int,int,int,int); virtual int s46_004F62C0(int,int,int,int,int); virtual int s47_004F62C0(int,int,int,int,int); virtual int s48_004F62C0(int,int,int,int,int); virtual int s49_004F62C0(int,int,int,int,int); virtual int s50_004F62C0(int,int,int,int,int); virtual int s51_004F62C0(int,int,int,int,int); virtual int s52_004F62C0(int,int,int,int,int); virtual int s53_004F62C0(int,int,int,int,int); virtual int s54_004F62C0(int,int,int,int,int); virtual int s55_004F62C0(int,int,int,int,int); virtual int s56_004F62C0(int,int,int,int,int); virtual int s57_004F62C0(int,int,int,int,int); virtual int s58_004F62C0(int,int,int,int,int); virtual int s59_004F62C0(int,int,int,int,int); virtual int s60_004F62C0(int,int,int,int,int); virtual int s61_004F62C0(int,int,int,int,int); virtual int s62_004F62C0(int,int,int,int,int); virtual int s63_004F62C0(int,int,int,int,int); virtual int s64_004F62C0(int,int,int,int,int); virtual int s65_004F62C0(int,int,int,int,int); virtual int s66_004F62C0(int,int,int,int,int); virtual int s67_004F62C0(int,int,int,int,int); virtual int s68_004F62C0(int,int,int,int,int); virtual int s69_004F62C0(int,int,int,int,int); virtual int s70_004F62C0(int,int,int,int,int); virtual int s71_004F62C0(int,int,int,int,int); virtual int s72_004F62C0(int,int,int,int,int); virtual int s73_004F62C0(int,int,int,int,int); virtual int s74_004F62C0(int,int,int,int,int); virtual int s75_004F62C0(int,int,int,int,int); virtual int s76_004F62C0(int,int,int,int,int); virtual int s77_004F62C0(int,int,int,int,int); virtual int s78_004F62C0(int,int,int,int,int); virtual int s79_004F62C0(int,int,int,int,int); virtual int s80_004F62C0(int,int,int,int,int); virtual int s81_004F62C0(int,int,int,int,int); virtual int s82_004F62C0(int,int,int,int,int); virtual int s83_004F62C0(int,int,int,int,int); virtual int s84_004F62C0(int,int,int,int,int); virtual int s85_004F62C0(int,int,int,int,int); virtual int s86_004F62C0(int,int,int,int,int); virtual int s87_004F62C0(int,int,int,int,int); virtual int s88_004F62C0(int,int,int,int,int); virtual int s89_004F62C0(int,int,int,int,int); virtual int s90_004F62C0(int,int,int,int,int); virtual int s91_004F62C0(int,int,int,int,int); virtual int s92_004F62C0(int,int,int,int,int); virtual int s93_004F62C0(int,int,int,int,int); virtual int s94_004F62C0(int,int,int,int,int); virtual int s95_004F62C0(int,int,int,int,int); virtual int s96_004F62C0(int,int,int,int,int); virtual int s97_004F62C0(int,int,int,int,int); virtual int s98_004F62C0(int,int,int,int,int); virtual int s99_004F62C0(int,int,int,int,int); virtual int s100_004F62C0(int,int,int,int,int); virtual int s101_004F62C0(int,int,int,int,int); virtual int s102_004F62C0(int,int,int,int,int); virtual int s103_004F62C0(int,int,int,int,int); virtual int s104_004F62C0(int,int,int,int,int); virtual int s105_004F62C0(int,int,int,int,int); virtual int s106_004F62C0(int,int,int,int,int); virtual int s107_004F62C0(int,int,int,int,int); virtual int s108_004F62C0(int,int,int,int,int); virtual int s109_004F62C0(int,int,int,int,int); virtual int s110_004F62C0(int,int,int,int,int); virtual int s111_004F62C0(int,int,int,int,int); virtual int s112_004F62C0(int,int,int,int,int); virtual int s113_004F62C0(int,int,int,int,int); virtual int s114_004F62C0(int,int,int,int,int); virtual int s115_004F62C0(int,int,int,int,int); virtual int s116_004F62C0(int,int,int,int,int); virtual int s117_004F62C0(int,int,int,int,int); virtual int s118_004F62C0(int,int,int,int,int); virtual int s119_004F62C0(int,int,int,int,int); virtual int s120_004F62C0(int,int,int,int,int); virtual int s121_004F62C0(int,int,int,int,int); virtual int s122_004F62C0(int,int,int,int,int); virtual int s123_004F62C0(int,int,int,int,int); virtual int s124_004F62C0(int,int,int,int,int); virtual int s125_004F62C0(int,int,int,int,int); virtual int s126_004F62C0(int,int,int,int,int); virtual int s127_004F62C0(int,int,int,int,int); };
#define VC0(o,n) ((V0_004F62C0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_004F62C0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004F62C0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004F62C0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004F62C0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004F62C0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

void __cdecl Free_004F62C0_004F62C0(void *);
struct L_004F62C0_004F62C0 { void *p; ~L_004F62C0_004F62C0(); };
struct CS_004F62C0_004F62C0 { void *p[2]; ~CS_004F62C0_004F62C0(); };
struct S20_004F62C0_004F62C0 { char b[0x1c]; ~S20_004F62C0_004F62C0(); };
struct R_004F62C0_004F62C0 { virtual void v0_004F62C0(); virtual void v1_004F62C0(); virtual void Release(); };
struct RP_004F62C0_004F62C0 { R_004F62C0_004F62C0 *p; __forceinline ~RP_004F62C0_004F62C0() { if (p) p->Release(); } };
struct FP_004F62C0_004F62C0 { void *p; __forceinline ~FP_004F62C0_004F62C0() { if (p) Free_004F62C0_004F62C0(p); } };
struct C_004F62C0_004F62C0 {
    void *vp0, *vp4, *vp8;
    RP_004F62C0_004F62C0 r0c;
    RP_004F62C0_004F62C0 r10;
    char pad_0x14[0x20 - 0x14];
    S20_004F62C0_004F62C0 s20_004F62C0;
    CS_004F62C0_004F62C0 cs3c;
    CS_004F62C0_004F62C0 cs44;
    CS_004F62C0_004F62C0 cs4c;
    L_004F62C0_004F62C0 l54;
    L_004F62C0_004F62C0 l58;
    L_004F62C0_004F62C0 l5c;
    char pad_0x60[0x88 - 0x60];
    FP_004F62C0_004F62C0 p88;
    ~C_004F62C0_004F62C0();
};
#pragma code_seg(".text$004F62C0")
C_004F62C0_004F62C0::~C_004F62C0_004F62C0()
{
    vp0 = &PTR_FUN_00a94340_004F62C0;
    vp4 = &PTR_FUN_00a94308_004F62C0;
    vp8 = &PTR_FUN_00a942f8_004F62C0;
}
#pragma code_seg()




