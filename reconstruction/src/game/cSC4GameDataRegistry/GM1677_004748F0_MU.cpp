typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004748F0; typedef unsigned int undefined4; typedef unsigned long long undefined5_004748F0;
typedef unsigned long long undefined6_004748F0; typedef unsigned long long undefined7_004748F0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004748F0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004748F0; typedef unsigned int uint3_004748F0;
typedef int code(...); typedef long double float10_004748F0; typedef unsigned short wchar16_004748F0; typedef int bool32_004748F0;
typedef unsigned int dword_004748F0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004748F0;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_004748F0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_004748F0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_004748F0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_004748F0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_004748F0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_004748F0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_004748F0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_004748F0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_004748F0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_004748F0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_004748F0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_004748F0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_004748F0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_004748F0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_004748F0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_004748F0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_004748F0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_004748F0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_004748F0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_004748F0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_004748F0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_004748F0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_004748F0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_004748F0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_004748F0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_004748F0)((a)+(b))<(ulonglong_004748F0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_004748F0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_004748F0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_004748F0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_004748F0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_004748F0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_004748F0)((a)+(b))<(ulonglong_004748F0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_004748F0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_004748F0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_004748F0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_004748F0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_004748F0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_004748F0)((a)+(b))<(ulonglong_004748F0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_004748F0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_004748F0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_004748F0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_004748F0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_004748F0)((ulonglong_004748F0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_004748F0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_004748F0)((a)+(b))<(ulonglong_004748F0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall MessageSend_004737E0_004748F0(int arg1, int _edx, int *arg2);
undefined4  FUN_00473830_004748F0(...);
void  FUN_00473a17_004748F0(...);
undefined4 __fastcall QueryInterface_00473A40_004748F0(int *arg1, int _edx, int arg2, undefined4 *arg3);
undefined4  FUN_00473bf0_004748F0(undefined4 *arg1);
void __fastcall FUN_00473d40_004748F0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4  FUN_00473df0_004748F0(int *arg1, code *arg2, undefined4 arg3);
undefined4 __fastcall GetEntryID_00474270_004748F0(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00474350_004748F0(int *arg1);
undefined4 * __fastcall FUN_004743e0_004748F0(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6);
undefined4 * __fastcall FUN_00474460_004748F0(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6);
undefined4 * __fastcall FUN_004744e0(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
void __fastcall FUN_00474580_004748F0(undefined4 *arg1);
undefined4 __fastcall FUN_004746a0_004748F0(uint arg1);
undefined4 __fastcall FUN_00474780_004748F0(int arg1, int _edx, int arg2);
undefined4 * __fastcall FUN_004748f0_004748F0(undefined4 *arg1);
int __fastcall FUN_00474a50_004748F0(int *arg1, int _edx, undefined4 arg2, undefined4 *arg3, undefined4 arg4, undefined4 arg5);
int * __fastcall FUN_00474b30_004748F0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 *arg5, int arg6);
int * __fastcall FUN_00474c50_004748F0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 *arg5, int arg6);
uint __fastcall RemoveChildEntry_00474DA0_004748F0(uint arg1);
undefined4  FUN_00474de0_004748F0(int arg1, code *arg2, undefined4 arg3);
undefined4 __fastcall FUN_00474f70_004748F0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00475030_004748F0(int arg1, int _edx, int *arg2);
undefined4  FUN_00475330_004748F0(int arg1, undefined4 *arg2);
void  FUN_00475630_004748F0(int arg1);
undefined4 __fastcall FUN_00475660_004748F0(int *arg1, int _edx, int arg2, int *arg3);
void __fastcall FUN_00475770_004748F0(int *arg1);
undefined4 __fastcall FUN_004758d0_004748F0(int arg1);
void __fastcall FUN_00475950_004748F0(int *arg1, int _edx, undefined4 arg2);
void  FUN_00475aa0_004748F0(...);
bool __fastcall FUN_00475d20_004748F0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00476160_004748F0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, float *arg5);
uint __fastcall FUN_004761f0_004748F0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6);
undefined4 __fastcall FUN_00476280_004748F0(int *arg1, int _edx, undefined4 arg2, uint arg3, undefined4 arg4, float *arg5, float *arg6, float *arg7);
uint __fastcall FUN_00476490_004748F0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
uint __fastcall Coalesce_00476520_004748F0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5);
undefined4 __fastcall Dispose_004765C0_004748F0(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
uint FUN_00407fa0_004748F0(...);
uint FUN_004081d0_004748F0(...);
uint FUN_00408480_004748F0(...);
uint FUN_0040f1b0_004748F0(...);
uint FUN_00473bd0_004748F0(...);
uint FUN_00473c60_004748F0(...);
uint FUN_00473ca0_004748F0(...);
uint FUN_00473ec0_004748F0(...);
uint FUN_00474090_004748F0(...);
uint FUN_00474150_004748F0(...);
uint FUN_004741b0_004748F0(...);
uint FUN_00474310_004748F0(...);
uint FUN_004756c0_004748F0(...);
uint FUN_00475820_004748F0(...);
uint FUN_00475b00_004748F0(...);
uint FUN_00475cc0_004748F0(...);
uint FUN_00475fd0_004748F0(...);
uint FUN_00497520_004748F0(...);
uint FUN_00497a00(...);
uint FUN_0051ca60_004748F0(...);
uint FUN_00527180_004748F0(...);
uint FUN_005650a0_004748F0(...);
uint FUN_005e55e0_004748F0(...);
uint FUN_005e5620_004748F0(...);
uint FUN_006a2600_004748F0(...);
uint FUN_008793ec_004748F0(...);
uint FUN_0090cf54_004748F0(...);
uint FUN_0090cf63_004748F0(...);
uint FUN_0090da1e(...);
uint FUN_0090ea42_004748F0(...);
uint FUN_0090f574_004748F0(...);
uint FUN_009126f3_004748F0(...);
uint FUN_009128bf_004748F0(...);
uint FUN_00912e7b_004748F0(...);
uint FUN_0091319b_004748F0(...);
uint FUN_009133da_004748F0(...);
uint FUN_009134d6_004748F0(...);
uint FUN_00915eb5_004748F0(...);
uint FUN_009166d4_004748F0(...);
uint FUN_0091dd53_004748F0(...);
uint FUN_0091dd67_004748F0(...);
uint FUN_0091de0f(...);
uint FUN_0092e8b5_004748F0(...);
uint FUN_00a6ef00_004748F0(...);
extern undefined DAT_00000018_004748F0;
extern undefined DAT_00a870d4_004748F0;
extern undefined DAT_00a870d5_004748F0;
extern undefined DAT_00a8cc78_004748F0;
extern undefined DAT_00b43ccc_004748F0;
extern undefined DAT_00b43cec_004748F0;
extern undefined DAT_00b43d5c_004748F0;
extern undefined PTR_FUN_00a80810_004748F0;
extern undefined PTR_FUN_00a8cbac_004748F0;
extern undefined PTR_FUN_00a8cbc4_004748F0;
extern undefined PTR_FUN_00a8cbf8_004748F0;
extern undefined PTR_PTR_00a8cb38_004748F0;
extern uint iRam00000000_004748F0;


struct V0_004748F0 { virtual int s0_004748F0(); virtual int s1(); virtual int s2(); virtual int s3_004748F0(); virtual int s4_004748F0(); virtual int s5_004748F0(); virtual int s6_004748F0(); virtual int s7_004748F0(); virtual int s8_004748F0(); virtual int s9_004748F0(); virtual int s10_004748F0(); virtual int s11_004748F0(); virtual int s12_004748F0(); virtual int s13_004748F0(); virtual int s14_004748F0(); virtual int s15_004748F0(); virtual int s16_004748F0(); virtual int s17_004748F0(); virtual int s18_004748F0(); virtual int s19_004748F0(); virtual int s20_004748F0(); virtual int s21_004748F0(); virtual int s22_004748F0(); virtual int s23_004748F0(); virtual int s24_004748F0(); virtual int s25_004748F0(); virtual int s26_004748F0(); virtual int s27_004748F0(); virtual int s28_004748F0(); virtual int s29_004748F0(); virtual int s30_004748F0(); virtual int s31_004748F0(); virtual int s32_004748F0(); virtual int s33_004748F0(); virtual int s34_004748F0(); virtual int s35_004748F0(); virtual int s36_004748F0(); virtual int s37_004748F0(); virtual int s38_004748F0(); virtual int s39_004748F0(); virtual int s40_004748F0(); virtual int s41_004748F0(); virtual int s42_004748F0(); virtual int s43_004748F0(); virtual int s44_004748F0(); virtual int s45_004748F0(); virtual int s46_004748F0(); virtual int s47_004748F0(); virtual int s48_004748F0(); virtual int s49_004748F0(); virtual int s50_004748F0(); virtual int s51_004748F0(); virtual int s52_004748F0(); virtual int s53_004748F0(); virtual int s54_004748F0(); virtual int s55_004748F0(); virtual int s56_004748F0(); virtual int s57_004748F0(); virtual int s58_004748F0(); virtual int s59_004748F0(); virtual int s60_004748F0(); virtual int s61_004748F0(); virtual int s62_004748F0(); virtual int s63_004748F0(); virtual int s64_004748F0(); virtual int s65_004748F0(); virtual int s66_004748F0(); virtual int s67_004748F0(); virtual int s68_004748F0(); virtual int s69_004748F0(); virtual int s70_004748F0(); virtual int s71_004748F0(); virtual int s72_004748F0(); virtual int s73_004748F0(); virtual int s74_004748F0(); virtual int s75_004748F0(); virtual int s76_004748F0(); virtual int s77_004748F0(); virtual int s78_004748F0(); virtual int s79_004748F0(); virtual int s80_004748F0(); virtual int s81_004748F0(); virtual int s82_004748F0(); virtual int s83_004748F0(); virtual int s84_004748F0(); virtual int s85_004748F0(); virtual int s86_004748F0(); virtual int s87_004748F0(); virtual int s88_004748F0(); virtual int s89_004748F0(); virtual int s90_004748F0(); virtual int s91_004748F0(); virtual int s92_004748F0(); virtual int s93_004748F0(); virtual int s94_004748F0(); virtual int s95_004748F0(); virtual int s96_004748F0(); virtual int s97_004748F0(); virtual int s98_004748F0(); virtual int s99_004748F0(); virtual int s100_004748F0(); virtual int s101_004748F0(); virtual int s102_004748F0(); virtual int s103_004748F0(); virtual int s104_004748F0(); virtual int s105_004748F0(); virtual int s106_004748F0(); virtual int s107_004748F0(); virtual int s108_004748F0(); virtual int s109_004748F0(); virtual int s110_004748F0(); virtual int s111_004748F0(); virtual int s112_004748F0(); virtual int s113_004748F0(); virtual int s114_004748F0(); virtual int s115_004748F0(); virtual int s116_004748F0(); virtual int s117_004748F0(); virtual int s118_004748F0(); virtual int s119_004748F0(); virtual int s120_004748F0(); virtual int s121_004748F0(); virtual int s122_004748F0(); virtual int s123_004748F0(); virtual int s124_004748F0(); virtual int s125_004748F0(); virtual int s126_004748F0(); virtual int s127_004748F0(); };
struct V1_004748F0 { virtual int s0_004748F0(int); virtual int s1(int); virtual int s2(int); virtual int s3_004748F0(int); virtual int s4_004748F0(int); virtual int s5_004748F0(int); virtual int s6_004748F0(int); virtual int s7_004748F0(int); virtual int s8_004748F0(int); virtual int s9_004748F0(int); virtual int s10_004748F0(int); virtual int s11_004748F0(int); virtual int s12_004748F0(int); virtual int s13_004748F0(int); virtual int s14_004748F0(int); virtual int s15_004748F0(int); virtual int s16_004748F0(int); virtual int s17_004748F0(int); virtual int s18_004748F0(int); virtual int s19_004748F0(int); virtual int s20_004748F0(int); virtual int s21_004748F0(int); virtual int s22_004748F0(int); virtual int s23_004748F0(int); virtual int s24_004748F0(int); virtual int s25_004748F0(int); virtual int s26_004748F0(int); virtual int s27_004748F0(int); virtual int s28_004748F0(int); virtual int s29_004748F0(int); virtual int s30_004748F0(int); virtual int s31_004748F0(int); virtual int s32_004748F0(int); virtual int s33_004748F0(int); virtual int s34_004748F0(int); virtual int s35_004748F0(int); virtual int s36_004748F0(int); virtual int s37_004748F0(int); virtual int s38_004748F0(int); virtual int s39_004748F0(int); virtual int s40_004748F0(int); virtual int s41_004748F0(int); virtual int s42_004748F0(int); virtual int s43_004748F0(int); virtual int s44_004748F0(int); virtual int s45_004748F0(int); virtual int s46_004748F0(int); virtual int s47_004748F0(int); virtual int s48_004748F0(int); virtual int s49_004748F0(int); virtual int s50_004748F0(int); virtual int s51_004748F0(int); virtual int s52_004748F0(int); virtual int s53_004748F0(int); virtual int s54_004748F0(int); virtual int s55_004748F0(int); virtual int s56_004748F0(int); virtual int s57_004748F0(int); virtual int s58_004748F0(int); virtual int s59_004748F0(int); virtual int s60_004748F0(int); virtual int s61_004748F0(int); virtual int s62_004748F0(int); virtual int s63_004748F0(int); virtual int s64_004748F0(int); virtual int s65_004748F0(int); virtual int s66_004748F0(int); virtual int s67_004748F0(int); virtual int s68_004748F0(int); virtual int s69_004748F0(int); virtual int s70_004748F0(int); virtual int s71_004748F0(int); virtual int s72_004748F0(int); virtual int s73_004748F0(int); virtual int s74_004748F0(int); virtual int s75_004748F0(int); virtual int s76_004748F0(int); virtual int s77_004748F0(int); virtual int s78_004748F0(int); virtual int s79_004748F0(int); virtual int s80_004748F0(int); virtual int s81_004748F0(int); virtual int s82_004748F0(int); virtual int s83_004748F0(int); virtual int s84_004748F0(int); virtual int s85_004748F0(int); virtual int s86_004748F0(int); virtual int s87_004748F0(int); virtual int s88_004748F0(int); virtual int s89_004748F0(int); virtual int s90_004748F0(int); virtual int s91_004748F0(int); virtual int s92_004748F0(int); virtual int s93_004748F0(int); virtual int s94_004748F0(int); virtual int s95_004748F0(int); virtual int s96_004748F0(int); virtual int s97_004748F0(int); virtual int s98_004748F0(int); virtual int s99_004748F0(int); virtual int s100_004748F0(int); virtual int s101_004748F0(int); virtual int s102_004748F0(int); virtual int s103_004748F0(int); virtual int s104_004748F0(int); virtual int s105_004748F0(int); virtual int s106_004748F0(int); virtual int s107_004748F0(int); virtual int s108_004748F0(int); virtual int s109_004748F0(int); virtual int s110_004748F0(int); virtual int s111_004748F0(int); virtual int s112_004748F0(int); virtual int s113_004748F0(int); virtual int s114_004748F0(int); virtual int s115_004748F0(int); virtual int s116_004748F0(int); virtual int s117_004748F0(int); virtual int s118_004748F0(int); virtual int s119_004748F0(int); virtual int s120_004748F0(int); virtual int s121_004748F0(int); virtual int s122_004748F0(int); virtual int s123_004748F0(int); virtual int s124_004748F0(int); virtual int s125_004748F0(int); virtual int s126_004748F0(int); virtual int s127_004748F0(int); };
struct V2_004748F0 { virtual int s0_004748F0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004748F0(int,int); virtual int s4_004748F0(int,int); virtual int s5_004748F0(int,int); virtual int s6_004748F0(int,int); virtual int s7_004748F0(int,int); virtual int s8_004748F0(int,int); virtual int s9_004748F0(int,int); virtual int s10_004748F0(int,int); virtual int s11_004748F0(int,int); virtual int s12_004748F0(int,int); virtual int s13_004748F0(int,int); virtual int s14_004748F0(int,int); virtual int s15_004748F0(int,int); virtual int s16_004748F0(int,int); virtual int s17_004748F0(int,int); virtual int s18_004748F0(int,int); virtual int s19_004748F0(int,int); virtual int s20_004748F0(int,int); virtual int s21_004748F0(int,int); virtual int s22_004748F0(int,int); virtual int s23_004748F0(int,int); virtual int s24_004748F0(int,int); virtual int s25_004748F0(int,int); virtual int s26_004748F0(int,int); virtual int s27_004748F0(int,int); virtual int s28_004748F0(int,int); virtual int s29_004748F0(int,int); virtual int s30_004748F0(int,int); virtual int s31_004748F0(int,int); virtual int s32_004748F0(int,int); virtual int s33_004748F0(int,int); virtual int s34_004748F0(int,int); virtual int s35_004748F0(int,int); virtual int s36_004748F0(int,int); virtual int s37_004748F0(int,int); virtual int s38_004748F0(int,int); virtual int s39_004748F0(int,int); virtual int s40_004748F0(int,int); virtual int s41_004748F0(int,int); virtual int s42_004748F0(int,int); virtual int s43_004748F0(int,int); virtual int s44_004748F0(int,int); virtual int s45_004748F0(int,int); virtual int s46_004748F0(int,int); virtual int s47_004748F0(int,int); virtual int s48_004748F0(int,int); virtual int s49_004748F0(int,int); virtual int s50_004748F0(int,int); virtual int s51_004748F0(int,int); virtual int s52_004748F0(int,int); virtual int s53_004748F0(int,int); virtual int s54_004748F0(int,int); virtual int s55_004748F0(int,int); virtual int s56_004748F0(int,int); virtual int s57_004748F0(int,int); virtual int s58_004748F0(int,int); virtual int s59_004748F0(int,int); virtual int s60_004748F0(int,int); virtual int s61_004748F0(int,int); virtual int s62_004748F0(int,int); virtual int s63_004748F0(int,int); virtual int s64_004748F0(int,int); virtual int s65_004748F0(int,int); virtual int s66_004748F0(int,int); virtual int s67_004748F0(int,int); virtual int s68_004748F0(int,int); virtual int s69_004748F0(int,int); virtual int s70_004748F0(int,int); virtual int s71_004748F0(int,int); virtual int s72_004748F0(int,int); virtual int s73_004748F0(int,int); virtual int s74_004748F0(int,int); virtual int s75_004748F0(int,int); virtual int s76_004748F0(int,int); virtual int s77_004748F0(int,int); virtual int s78_004748F0(int,int); virtual int s79_004748F0(int,int); virtual int s80_004748F0(int,int); virtual int s81_004748F0(int,int); virtual int s82_004748F0(int,int); virtual int s83_004748F0(int,int); virtual int s84_004748F0(int,int); virtual int s85_004748F0(int,int); virtual int s86_004748F0(int,int); virtual int s87_004748F0(int,int); virtual int s88_004748F0(int,int); virtual int s89_004748F0(int,int); virtual int s90_004748F0(int,int); virtual int s91_004748F0(int,int); virtual int s92_004748F0(int,int); virtual int s93_004748F0(int,int); virtual int s94_004748F0(int,int); virtual int s95_004748F0(int,int); virtual int s96_004748F0(int,int); virtual int s97_004748F0(int,int); virtual int s98_004748F0(int,int); virtual int s99_004748F0(int,int); virtual int s100_004748F0(int,int); virtual int s101_004748F0(int,int); virtual int s102_004748F0(int,int); virtual int s103_004748F0(int,int); virtual int s104_004748F0(int,int); virtual int s105_004748F0(int,int); virtual int s106_004748F0(int,int); virtual int s107_004748F0(int,int); virtual int s108_004748F0(int,int); virtual int s109_004748F0(int,int); virtual int s110_004748F0(int,int); virtual int s111_004748F0(int,int); virtual int s112_004748F0(int,int); virtual int s113_004748F0(int,int); virtual int s114_004748F0(int,int); virtual int s115_004748F0(int,int); virtual int s116_004748F0(int,int); virtual int s117_004748F0(int,int); virtual int s118_004748F0(int,int); virtual int s119_004748F0(int,int); virtual int s120_004748F0(int,int); virtual int s121_004748F0(int,int); virtual int s122_004748F0(int,int); virtual int s123_004748F0(int,int); virtual int s124_004748F0(int,int); virtual int s125_004748F0(int,int); virtual int s126_004748F0(int,int); virtual int s127_004748F0(int,int); };
struct V3_004748F0 { virtual int s0_004748F0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004748F0(int,int,int); virtual int s4_004748F0(int,int,int); virtual int s5_004748F0(int,int,int); virtual int s6_004748F0(int,int,int); virtual int s7_004748F0(int,int,int); virtual int s8_004748F0(int,int,int); virtual int s9_004748F0(int,int,int); virtual int s10_004748F0(int,int,int); virtual int s11_004748F0(int,int,int); virtual int s12_004748F0(int,int,int); virtual int s13_004748F0(int,int,int); virtual int s14_004748F0(int,int,int); virtual int s15_004748F0(int,int,int); virtual int s16_004748F0(int,int,int); virtual int s17_004748F0(int,int,int); virtual int s18_004748F0(int,int,int); virtual int s19_004748F0(int,int,int); virtual int s20_004748F0(int,int,int); virtual int s21_004748F0(int,int,int); virtual int s22_004748F0(int,int,int); virtual int s23_004748F0(int,int,int); virtual int s24_004748F0(int,int,int); virtual int s25_004748F0(int,int,int); virtual int s26_004748F0(int,int,int); virtual int s27_004748F0(int,int,int); virtual int s28_004748F0(int,int,int); virtual int s29_004748F0(int,int,int); virtual int s30_004748F0(int,int,int); virtual int s31_004748F0(int,int,int); virtual int s32_004748F0(int,int,int); virtual int s33_004748F0(int,int,int); virtual int s34_004748F0(int,int,int); virtual int s35_004748F0(int,int,int); virtual int s36_004748F0(int,int,int); virtual int s37_004748F0(int,int,int); virtual int s38_004748F0(int,int,int); virtual int s39_004748F0(int,int,int); virtual int s40_004748F0(int,int,int); virtual int s41_004748F0(int,int,int); virtual int s42_004748F0(int,int,int); virtual int s43_004748F0(int,int,int); virtual int s44_004748F0(int,int,int); virtual int s45_004748F0(int,int,int); virtual int s46_004748F0(int,int,int); virtual int s47_004748F0(int,int,int); virtual int s48_004748F0(int,int,int); virtual int s49_004748F0(int,int,int); virtual int s50_004748F0(int,int,int); virtual int s51_004748F0(int,int,int); virtual int s52_004748F0(int,int,int); virtual int s53_004748F0(int,int,int); virtual int s54_004748F0(int,int,int); virtual int s55_004748F0(int,int,int); virtual int s56_004748F0(int,int,int); virtual int s57_004748F0(int,int,int); virtual int s58_004748F0(int,int,int); virtual int s59_004748F0(int,int,int); virtual int s60_004748F0(int,int,int); virtual int s61_004748F0(int,int,int); virtual int s62_004748F0(int,int,int); virtual int s63_004748F0(int,int,int); virtual int s64_004748F0(int,int,int); virtual int s65_004748F0(int,int,int); virtual int s66_004748F0(int,int,int); virtual int s67_004748F0(int,int,int); virtual int s68_004748F0(int,int,int); virtual int s69_004748F0(int,int,int); virtual int s70_004748F0(int,int,int); virtual int s71_004748F0(int,int,int); virtual int s72_004748F0(int,int,int); virtual int s73_004748F0(int,int,int); virtual int s74_004748F0(int,int,int); virtual int s75_004748F0(int,int,int); virtual int s76_004748F0(int,int,int); virtual int s77_004748F0(int,int,int); virtual int s78_004748F0(int,int,int); virtual int s79_004748F0(int,int,int); virtual int s80_004748F0(int,int,int); virtual int s81_004748F0(int,int,int); virtual int s82_004748F0(int,int,int); virtual int s83_004748F0(int,int,int); virtual int s84_004748F0(int,int,int); virtual int s85_004748F0(int,int,int); virtual int s86_004748F0(int,int,int); virtual int s87_004748F0(int,int,int); virtual int s88_004748F0(int,int,int); virtual int s89_004748F0(int,int,int); virtual int s90_004748F0(int,int,int); virtual int s91_004748F0(int,int,int); virtual int s92_004748F0(int,int,int); virtual int s93_004748F0(int,int,int); virtual int s94_004748F0(int,int,int); virtual int s95_004748F0(int,int,int); virtual int s96_004748F0(int,int,int); virtual int s97_004748F0(int,int,int); virtual int s98_004748F0(int,int,int); virtual int s99_004748F0(int,int,int); virtual int s100_004748F0(int,int,int); virtual int s101_004748F0(int,int,int); virtual int s102_004748F0(int,int,int); virtual int s103_004748F0(int,int,int); virtual int s104_004748F0(int,int,int); virtual int s105_004748F0(int,int,int); virtual int s106_004748F0(int,int,int); virtual int s107_004748F0(int,int,int); virtual int s108_004748F0(int,int,int); virtual int s109_004748F0(int,int,int); virtual int s110_004748F0(int,int,int); virtual int s111_004748F0(int,int,int); virtual int s112_004748F0(int,int,int); virtual int s113_004748F0(int,int,int); virtual int s114_004748F0(int,int,int); virtual int s115_004748F0(int,int,int); virtual int s116_004748F0(int,int,int); virtual int s117_004748F0(int,int,int); virtual int s118_004748F0(int,int,int); virtual int s119_004748F0(int,int,int); virtual int s120_004748F0(int,int,int); virtual int s121_004748F0(int,int,int); virtual int s122_004748F0(int,int,int); virtual int s123_004748F0(int,int,int); virtual int s124_004748F0(int,int,int); virtual int s125_004748F0(int,int,int); virtual int s126_004748F0(int,int,int); virtual int s127_004748F0(int,int,int); };
struct V4_004748F0 { virtual int s0_004748F0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004748F0(int,int,int,int); virtual int s4_004748F0(int,int,int,int); virtual int s5_004748F0(int,int,int,int); virtual int s6_004748F0(int,int,int,int); virtual int s7_004748F0(int,int,int,int); virtual int s8_004748F0(int,int,int,int); virtual int s9_004748F0(int,int,int,int); virtual int s10_004748F0(int,int,int,int); virtual int s11_004748F0(int,int,int,int); virtual int s12_004748F0(int,int,int,int); virtual int s13_004748F0(int,int,int,int); virtual int s14_004748F0(int,int,int,int); virtual int s15_004748F0(int,int,int,int); virtual int s16_004748F0(int,int,int,int); virtual int s17_004748F0(int,int,int,int); virtual int s18_004748F0(int,int,int,int); virtual int s19_004748F0(int,int,int,int); virtual int s20_004748F0(int,int,int,int); virtual int s21_004748F0(int,int,int,int); virtual int s22_004748F0(int,int,int,int); virtual int s23_004748F0(int,int,int,int); virtual int s24_004748F0(int,int,int,int); virtual int s25_004748F0(int,int,int,int); virtual int s26_004748F0(int,int,int,int); virtual int s27_004748F0(int,int,int,int); virtual int s28_004748F0(int,int,int,int); virtual int s29_004748F0(int,int,int,int); virtual int s30_004748F0(int,int,int,int); virtual int s31_004748F0(int,int,int,int); virtual int s32_004748F0(int,int,int,int); virtual int s33_004748F0(int,int,int,int); virtual int s34_004748F0(int,int,int,int); virtual int s35_004748F0(int,int,int,int); virtual int s36_004748F0(int,int,int,int); virtual int s37_004748F0(int,int,int,int); virtual int s38_004748F0(int,int,int,int); virtual int s39_004748F0(int,int,int,int); virtual int s40_004748F0(int,int,int,int); virtual int s41_004748F0(int,int,int,int); virtual int s42_004748F0(int,int,int,int); virtual int s43_004748F0(int,int,int,int); virtual int s44_004748F0(int,int,int,int); virtual int s45_004748F0(int,int,int,int); virtual int s46_004748F0(int,int,int,int); virtual int s47_004748F0(int,int,int,int); virtual int s48_004748F0(int,int,int,int); virtual int s49_004748F0(int,int,int,int); virtual int s50_004748F0(int,int,int,int); virtual int s51_004748F0(int,int,int,int); virtual int s52_004748F0(int,int,int,int); virtual int s53_004748F0(int,int,int,int); virtual int s54_004748F0(int,int,int,int); virtual int s55_004748F0(int,int,int,int); virtual int s56_004748F0(int,int,int,int); virtual int s57_004748F0(int,int,int,int); virtual int s58_004748F0(int,int,int,int); virtual int s59_004748F0(int,int,int,int); virtual int s60_004748F0(int,int,int,int); virtual int s61_004748F0(int,int,int,int); virtual int s62_004748F0(int,int,int,int); virtual int s63_004748F0(int,int,int,int); virtual int s64_004748F0(int,int,int,int); virtual int s65_004748F0(int,int,int,int); virtual int s66_004748F0(int,int,int,int); virtual int s67_004748F0(int,int,int,int); virtual int s68_004748F0(int,int,int,int); virtual int s69_004748F0(int,int,int,int); virtual int s70_004748F0(int,int,int,int); virtual int s71_004748F0(int,int,int,int); virtual int s72_004748F0(int,int,int,int); virtual int s73_004748F0(int,int,int,int); virtual int s74_004748F0(int,int,int,int); virtual int s75_004748F0(int,int,int,int); virtual int s76_004748F0(int,int,int,int); virtual int s77_004748F0(int,int,int,int); virtual int s78_004748F0(int,int,int,int); virtual int s79_004748F0(int,int,int,int); virtual int s80_004748F0(int,int,int,int); virtual int s81_004748F0(int,int,int,int); virtual int s82_004748F0(int,int,int,int); virtual int s83_004748F0(int,int,int,int); virtual int s84_004748F0(int,int,int,int); virtual int s85_004748F0(int,int,int,int); virtual int s86_004748F0(int,int,int,int); virtual int s87_004748F0(int,int,int,int); virtual int s88_004748F0(int,int,int,int); virtual int s89_004748F0(int,int,int,int); virtual int s90_004748F0(int,int,int,int); virtual int s91_004748F0(int,int,int,int); virtual int s92_004748F0(int,int,int,int); virtual int s93_004748F0(int,int,int,int); virtual int s94_004748F0(int,int,int,int); virtual int s95_004748F0(int,int,int,int); virtual int s96_004748F0(int,int,int,int); virtual int s97_004748F0(int,int,int,int); virtual int s98_004748F0(int,int,int,int); virtual int s99_004748F0(int,int,int,int); virtual int s100_004748F0(int,int,int,int); virtual int s101_004748F0(int,int,int,int); virtual int s102_004748F0(int,int,int,int); virtual int s103_004748F0(int,int,int,int); virtual int s104_004748F0(int,int,int,int); virtual int s105_004748F0(int,int,int,int); virtual int s106_004748F0(int,int,int,int); virtual int s107_004748F0(int,int,int,int); virtual int s108_004748F0(int,int,int,int); virtual int s109_004748F0(int,int,int,int); virtual int s110_004748F0(int,int,int,int); virtual int s111_004748F0(int,int,int,int); virtual int s112_004748F0(int,int,int,int); virtual int s113_004748F0(int,int,int,int); virtual int s114_004748F0(int,int,int,int); virtual int s115_004748F0(int,int,int,int); virtual int s116_004748F0(int,int,int,int); virtual int s117_004748F0(int,int,int,int); virtual int s118_004748F0(int,int,int,int); virtual int s119_004748F0(int,int,int,int); virtual int s120_004748F0(int,int,int,int); virtual int s121_004748F0(int,int,int,int); virtual int s122_004748F0(int,int,int,int); virtual int s123_004748F0(int,int,int,int); virtual int s124_004748F0(int,int,int,int); virtual int s125_004748F0(int,int,int,int); virtual int s126_004748F0(int,int,int,int); virtual int s127_004748F0(int,int,int,int); };
struct V5_004748F0 { virtual int s0_004748F0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004748F0(int,int,int,int,int); virtual int s4_004748F0(int,int,int,int,int); virtual int s5_004748F0(int,int,int,int,int); virtual int s6_004748F0(int,int,int,int,int); virtual int s7_004748F0(int,int,int,int,int); virtual int s8_004748F0(int,int,int,int,int); virtual int s9_004748F0(int,int,int,int,int); virtual int s10_004748F0(int,int,int,int,int); virtual int s11_004748F0(int,int,int,int,int); virtual int s12_004748F0(int,int,int,int,int); virtual int s13_004748F0(int,int,int,int,int); virtual int s14_004748F0(int,int,int,int,int); virtual int s15_004748F0(int,int,int,int,int); virtual int s16_004748F0(int,int,int,int,int); virtual int s17_004748F0(int,int,int,int,int); virtual int s18_004748F0(int,int,int,int,int); virtual int s19_004748F0(int,int,int,int,int); virtual int s20_004748F0(int,int,int,int,int); virtual int s21_004748F0(int,int,int,int,int); virtual int s22_004748F0(int,int,int,int,int); virtual int s23_004748F0(int,int,int,int,int); virtual int s24_004748F0(int,int,int,int,int); virtual int s25_004748F0(int,int,int,int,int); virtual int s26_004748F0(int,int,int,int,int); virtual int s27_004748F0(int,int,int,int,int); virtual int s28_004748F0(int,int,int,int,int); virtual int s29_004748F0(int,int,int,int,int); virtual int s30_004748F0(int,int,int,int,int); virtual int s31_004748F0(int,int,int,int,int); virtual int s32_004748F0(int,int,int,int,int); virtual int s33_004748F0(int,int,int,int,int); virtual int s34_004748F0(int,int,int,int,int); virtual int s35_004748F0(int,int,int,int,int); virtual int s36_004748F0(int,int,int,int,int); virtual int s37_004748F0(int,int,int,int,int); virtual int s38_004748F0(int,int,int,int,int); virtual int s39_004748F0(int,int,int,int,int); virtual int s40_004748F0(int,int,int,int,int); virtual int s41_004748F0(int,int,int,int,int); virtual int s42_004748F0(int,int,int,int,int); virtual int s43_004748F0(int,int,int,int,int); virtual int s44_004748F0(int,int,int,int,int); virtual int s45_004748F0(int,int,int,int,int); virtual int s46_004748F0(int,int,int,int,int); virtual int s47_004748F0(int,int,int,int,int); virtual int s48_004748F0(int,int,int,int,int); virtual int s49_004748F0(int,int,int,int,int); virtual int s50_004748F0(int,int,int,int,int); virtual int s51_004748F0(int,int,int,int,int); virtual int s52_004748F0(int,int,int,int,int); virtual int s53_004748F0(int,int,int,int,int); virtual int s54_004748F0(int,int,int,int,int); virtual int s55_004748F0(int,int,int,int,int); virtual int s56_004748F0(int,int,int,int,int); virtual int s57_004748F0(int,int,int,int,int); virtual int s58_004748F0(int,int,int,int,int); virtual int s59_004748F0(int,int,int,int,int); virtual int s60_004748F0(int,int,int,int,int); virtual int s61_004748F0(int,int,int,int,int); virtual int s62_004748F0(int,int,int,int,int); virtual int s63_004748F0(int,int,int,int,int); virtual int s64_004748F0(int,int,int,int,int); virtual int s65_004748F0(int,int,int,int,int); virtual int s66_004748F0(int,int,int,int,int); virtual int s67_004748F0(int,int,int,int,int); virtual int s68_004748F0(int,int,int,int,int); virtual int s69_004748F0(int,int,int,int,int); virtual int s70_004748F0(int,int,int,int,int); virtual int s71_004748F0(int,int,int,int,int); virtual int s72_004748F0(int,int,int,int,int); virtual int s73_004748F0(int,int,int,int,int); virtual int s74_004748F0(int,int,int,int,int); virtual int s75_004748F0(int,int,int,int,int); virtual int s76_004748F0(int,int,int,int,int); virtual int s77_004748F0(int,int,int,int,int); virtual int s78_004748F0(int,int,int,int,int); virtual int s79_004748F0(int,int,int,int,int); virtual int s80_004748F0(int,int,int,int,int); virtual int s81_004748F0(int,int,int,int,int); virtual int s82_004748F0(int,int,int,int,int); virtual int s83_004748F0(int,int,int,int,int); virtual int s84_004748F0(int,int,int,int,int); virtual int s85_004748F0(int,int,int,int,int); virtual int s86_004748F0(int,int,int,int,int); virtual int s87_004748F0(int,int,int,int,int); virtual int s88_004748F0(int,int,int,int,int); virtual int s89_004748F0(int,int,int,int,int); virtual int s90_004748F0(int,int,int,int,int); virtual int s91_004748F0(int,int,int,int,int); virtual int s92_004748F0(int,int,int,int,int); virtual int s93_004748F0(int,int,int,int,int); virtual int s94_004748F0(int,int,int,int,int); virtual int s95_004748F0(int,int,int,int,int); virtual int s96_004748F0(int,int,int,int,int); virtual int s97_004748F0(int,int,int,int,int); virtual int s98_004748F0(int,int,int,int,int); virtual int s99_004748F0(int,int,int,int,int); virtual int s100_004748F0(int,int,int,int,int); virtual int s101_004748F0(int,int,int,int,int); virtual int s102_004748F0(int,int,int,int,int); virtual int s103_004748F0(int,int,int,int,int); virtual int s104_004748F0(int,int,int,int,int); virtual int s105_004748F0(int,int,int,int,int); virtual int s106_004748F0(int,int,int,int,int); virtual int s107_004748F0(int,int,int,int,int); virtual int s108_004748F0(int,int,int,int,int); virtual int s109_004748F0(int,int,int,int,int); virtual int s110_004748F0(int,int,int,int,int); virtual int s111_004748F0(int,int,int,int,int); virtual int s112_004748F0(int,int,int,int,int); virtual int s113_004748F0(int,int,int,int,int); virtual int s114_004748F0(int,int,int,int,int); virtual int s115_004748F0(int,int,int,int,int); virtual int s116_004748F0(int,int,int,int,int); virtual int s117_004748F0(int,int,int,int,int); virtual int s118_004748F0(int,int,int,int,int); virtual int s119_004748F0(int,int,int,int,int); virtual int s120_004748F0(int,int,int,int,int); virtual int s121_004748F0(int,int,int,int,int); virtual int s122_004748F0(int,int,int,int,int); virtual int s123_004748F0(int,int,int,int,int); virtual int s124_004748F0(int,int,int,int,int); virtual int s125_004748F0(int,int,int,int,int); virtual int s126_004748F0(int,int,int,int,int); virtual int s127_004748F0(int,int,int,int,int); };
#define VC0(o,n) ((V0_004748F0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_004748F0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004748F0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004748F0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004748F0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004748F0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TC_004744e0_2_004748F0 { int FUN_004744e0(int,int); };
//@@block 004748F0
struct G973_Svc_004748F0 { void FUN_0091de0f(int, int); };
struct G973_Unk_004748F0 { int FUN_0090da1e(); };
struct G973_RS_004748F0
{
    void *vt;
    int p;
    int x;
    int y;
    int z;
    G973_RS_004748F0(const char *);
    ~G973_RS_004748F0()
    {
        vt = &PTR_FUN_00a80810_004748F0;
        if (p)
        {
            FUN_0090cf63_004748F0(p);
        }
    }
};
struct G973_Ent_004748F0 { int FUN_004744e0(int, const G973_RS_004748F0 &, int, int); };
struct G973_Map_004748F0 { int *FUN_00497a00(int *); };
#pragma code_seg(".text$004748F0")
undefined4 * __fastcall FUN_004748f0_004748F0(undefined4 *arg1)
{
    int *pi1;
    undefined1 *pu2;
    int i3;
    arg1[0] = (undefined4)(&PTR_PTR_00a8cb38_004748F0);
    ((G973_Svc_004748F0 *)(arg1 + 1))->FUN_0091de0f(0xebe0e860,0xfff0bdc0);
    arg1[1] = (undefined4)(&PTR_FUN_00a8cbc4_004748F0);
    arg1[0] = (undefined4)(&PTR_FUN_00a8cbf8_004748F0);
    arg1[2] = (undefined4)(&PTR_FUN_00a8cbac_004748F0);
    pi1 = (int *)(arg1 + 9);
    *pi1 = 0;
    pu2 = (undefined1 *)FUN_0090cf54_004748F0(0x18);
    *pi1 = (int)pu2;
    pi1[1] = 0;
    *pu2 = 0;
    *(undefined4 *)(*pi1 + 4) = 0;
    *(int *)(*pi1 + 8) = *pi1;
    *(int *)(*pi1 + 0xc) = *pi1;
    arg1[0xc] = 0;
    pu2 = (undefined1 *)FUN_0090cf54_004748F0(0x18);
    arg1[0xc] = (undefined4)(pu2);
    arg1[0xd] = 0;
    *pu2 = 0;
    *(undefined4 *)(arg1[0xc] + 4) = 0;
    *(undefined4 *)(arg1[0xc] + 8) = arg1[0xc];
    *(undefined4 *)(arg1[0xc] + 0xc) = arg1[0xc];
    int *pl3c = (int *)(arg1 + 0xf); *pl3c = 0;
    i3 = FUN_0090cf54_004748F0(0xc);
    *(int *)i3 = i3;
    *(int *)(i3 + 4) = i3;
    *pl3c = i3;
    arg1[0x10] = 0;
    int i4 = FUN_0090cf54_004748F0(0xc);
    *(int *)i4 = i4;
    *(int *)(i4 + 4) = i4;
    arg1[0x10] = i4;
    int key;
    void *m = (void *)FUN_005e55e0_004748F0(8);
    if (m)
    {
        key = ((G973_Unk_004748F0 *)m)->FUN_0090da1e();
    }
    else
    {
        key = 0;
    }
    void *m2 = (void *)FUN_005e55e0_004748F0(0x30);
    arg1[8] = m2 ? ((G973_Ent_004748F0 *)m2)->FUN_004744e0(key, G973_RS_004748F0("__root__"), 0, 0) : 0;
    *((G973_Map_004748F0 *)(arg1 + 9))->FUN_00497a00(&key) = arg1[8];
    return arg1;
}
#pragma code_seg()


