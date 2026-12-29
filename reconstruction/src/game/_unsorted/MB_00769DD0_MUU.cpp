typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00769DD0_00769DD0; typedef unsigned int undefined4; typedef unsigned long long undefined5_00769DD0_00769DD0;
typedef unsigned long long undefined6_00769DD0_00769DD0; typedef unsigned long long undefined7_00769DD0_00769DD0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00769DD0_00769DD0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00769DD0_00769DD0; typedef unsigned int uint3_00769DD0_00769DD0;
typedef int code(...); typedef long double float10_00769DD0_00769DD0; typedef unsigned short wchar16_00769DD0_00769DD0; typedef int bool32_00769DD0_00769DD0;
typedef unsigned int dword_00769DD0_00769DD0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00769DD0_00769DD0;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00769DD0_00769DD0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00769DD0_00769DD0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00769DD0_00769DD0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00769DD0_00769DD0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00769DD0_00769DD0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00769DD0_00769DD0)((a)+(b))<(ulonglong_00769DD0_00769DD0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00769DD0_00769DD0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00769DD0_00769DD0)((a)+(b))<(ulonglong_00769DD0_00769DD0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00769DD0_00769DD0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00769DD0_00769DD0)((a)+(b))<(ulonglong_00769DD0_00769DD0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00769DD0_00769DD0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00769DD0_00769DD0)((ulonglong_00769DD0_00769DD0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00769DD0_00769DD0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00769DD0_00769DD0)((a)+(b))<(ulonglong_00769DD0_00769DD0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall FUN_0047a830_00769DD0_00769DD0(int *arg1, int _edx, int arg2, int *arg3);
void __fastcall FUN_0047a8c0_00769DD0_00769DD0(int *arg1);
undefined4 __fastcall FUN_0047aa50_00769DD0_00769DD0(int arg1, int _edx, undefined4 arg2, int *arg3);
void __fastcall FUN_0047aba0_00769DD0_00769DD0(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_0047ad40_00769DD0_00769DD0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ bool  FUN_0047b1f0_00769DD0_00769DD0(int *arg1);
void __fastcall FUN_0047b700_00769DD0_00769DD0(int arg1);
undefined4 * __fastcall FUN_0047b870_00769DD0_00769DD0(undefined4 *arg1, int _edx, byte arg2);
/* WARNING: Removing unreachable block (ram,0x0047b8b3) */ /* WARNING: Removing unreachable block (ram,0x0047b9ea) */ void __fastcall FUN_0047b890_00769DD0_00769DD0(int *arg1);
uint  FUN_0047bad0_00769DD0_00769DD0(uint arg1);
void  FUN_0047bba0_00769DD0_00769DD0(...);
void __fastcall FUN_0047be20_00769DD0_00769DD0(int arg1);
void __fastcall FUN_0047c1f0_00769DD0_00769DD0(undefined4 *arg1);
void __fastcall FUN_0047c510_00769DD0_00769DD0(int arg1);
undefined4 * __fastcall FUN_0047c990_00769DD0_00769DD0(undefined4 *arg1);
void  FUN_0047ca60_00769DD0_00769DD0(int *arg1);
undefined4 __fastcall FUN_0047cb70_00769DD0_00769DD0(int arg1);
undefined1 __fastcall FUN_0047cc30_00769DD0_00769DD0(int arg1);
undefined4 __fastcall FUN_0047d610_00769DD0_00769DD0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_0047d6b0_00769DD0_00769DD0(int arg1, int _edx, undefined4 arg2, char arg3);
int __fastcall FUN_0047d840_00769DD0_00769DD0(int arg1, int _edx, byte arg2);
undefined4 * __fastcall FUN_0047d8f0_00769DD0_00769DD0(undefined4 *arg1);
uint __fastcall FUN_0047d9c0_00769DD0_00769DD0(int arg1, int _edx, undefined4 arg2);
undefined4 * __fastcall FUN_0047da80_00769DD0_00769DD0(undefined4 *arg1);
void __fastcall FUN_0047dc20_00769DD0_00769DD0(undefined4 *arg1);
void __fastcall FUN_0047ddf0_00769DD0_00769DD0(int *arg1);
void __fastcall FUN_0047e060_00769DD0_00769DD0(int *arg1);
void  FUN_0047e530_00769DD0_00769DD0(int arg1, int arg2, undefined4 arg3);
undefined4  FUN_0047e580_00769DD0_00769DD0(...);
undefined4 * __fastcall FUN_0047e5f0_00769DD0_00769DD0(undefined4 *arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_0047e650_00769DD0_00769DD0(int arg1);
void __fastcall FUN_0047e870_00769DD0_00769DD0(int *arg1);
void  FUN_0047ea10_00769DD0_00769DD0(int arg1);
void  FUN_0047ea40_00769DD0_00769DD0(uint *arg1, int arg2, undefined4 arg3, int arg4, undefined4 arg5);
void __fastcall FUN_0047eaf0_00769DD0_00769DD0(int arg1);
void  FUN_0047eb60_00769DD0_00769DD0(int arg1, int arg2);
uint FUN_00407fa0_00769DD0_00769DD0(...);
uint FUN_00408480_00769DD0_00769DD0(...);
uint FUN_004089b0_00769DD0_00769DD0(...);
uint FUN_00414250_00769DD0_00769DD0(...);
uint FUN_00441a60_00769DD0_00769DD0(...);
uint FUN_004422a0_00769DD0_00769DD0(...);
uint FUN_004696c0_00769DD0_00769DD0(...);
uint FUN_0047a890_00769DD0_00769DD0(...);
uint FUN_0047b390_00769DD0_00769DD0(...);
uint FUN_0047b640_00769DD0_00769DD0(...);
uint FUN_0047b790_00769DD0_00769DD0(...);
uint FUN_0047b7d0_00769DD0_00769DD0(...);
uint FUN_0047b810_00769DD0_00769DD0(...);
uint FUN_0047c4b0_00769DD0_00769DD0(...);
uint FUN_0047cf90_00769DD0_00769DD0(...);
uint FUN_0047d870_00769DD0_00769DD0(...);
uint FUN_0048a4b0_00769DD0_00769DD0(...);
uint FUN_0049a7f0_00769DD0_00769DD0(...);
uint FUN_0051ca60_00769DD0_00769DD0(...);
uint FUN_00578390_00769DD0_00769DD0(...);
uint FUN_005e55e0_00769DD0_00769DD0(...);
uint FUN_005e5620_00769DD0_00769DD0(...);
uint FUN_005ea080_00769DD0_00769DD0(...);
uint FUN_005f9390_00769DD0_00769DD0(...);
uint FUN_00602680_00769DD0_00769DD0(...);
uint FUN_00611840_00769DD0_00769DD0(...);
uint FUN_006bdf10_00769DD0_00769DD0(...);
uint FUN_007cd810_00769DD0_00769DD0(...);
uint FUN_0090cf54_00769DD0_00769DD0(...);
uint FUN_0090cf63_00769DD0_00769DD0(...);
uint FUN_0090f574_00769DD0_00769DD0(...);
uint FUN_0090fcef_00769DD0_00769DD0(...);
uint FUN_0090fe93_00769DD0_00769DD0(...);
uint FUN_00985d40_00769DD0_00769DD0(...);
uint FUN_00998f83_00769DD0_00769DD0(...);
uint FUN_00999039_00769DD0_00769DD0(...);
uint Shutdown_0099A804_00769DD0_00769DD0(...);
uint FUN_0099af6e_00769DD0_00769DD0(...);
uint FUN_0099b6a5_00769DD0_00769DD0(...);
uint FUN_0099bc31_00769DD0_00769DD0(...);
uint FUN_0099bfec_00769DD0_00769DD0(...);
uint FUN_009d7e63_00769DD0_00769DD0(...);
uint FUN_009eef04_00769DD0_00769DD0(...);
extern undefined DAT_00000010_00769DD0_00769DD0;
extern undefined DAT_00000051_00769DD0_00769DD0;
extern undefined DAT_00a8281c_00769DD0_00769DD0;
extern undefined DAT_00a8db8c_00769DD0_00769DD0;
extern undefined DAT_00b43c9c_00769DD0_00769DD0;
extern undefined DAT_00b43ca8_00769DD0_00769DD0;
extern undefined DAT_00b43ce0_00769DD0_00769DD0;
extern undefined DAT_00b43cf4_00769DD0_00769DD0;
extern undefined DAT_00b43d00_00769DD0_00769DD0;
extern undefined DAT_00b43d08_00769DD0_00769DD0;
extern undefined DAT_00b43d14_00769DD0_00769DD0;
extern undefined DAT_00b43d18_00769DD0_00769DD0;
extern undefined DAT_00b43d68_00769DD0_00769DD0;
extern undefined DAT_00b43dc8_00769DD0_00769DD0;
extern undefined DAT_00b43dd0_00769DD0_00769DD0;
extern undefined PTR_FUN_00a80810_00769DD0_00769DD0;
extern undefined PTR_FUN_00a86364_00769DD0_00769DD0;
extern undefined PTR_FUN_00a8738c_00769DD0_00769DD0;
extern undefined PTR_FUN_00a8d40c_00769DD0_00769DD0;
extern undefined PTR_FUN_00a8d424_00769DD0_00769DD0;
extern undefined PTR_FUN_00a8d460_00769DD0_00769DD0;
extern undefined PTR_FUN_00a8d7f4_00769DD0_00769DD0;
extern undefined PTR_FUN_00a8d808_00769DD0_00769DD0;
extern undefined PTR_FUN_00a8d888_00769DD0_00769DD0;
extern undefined PTR_PTR_00a86864_00769DD0_00769DD0;
extern undefined PTR_thunk_FUN_00998f83_00a8d4e0_00769DD0_00769DD0;
extern uint iRam00000000_00769DD0_00769DD0;
extern uint iRam00000001_00769DD0_00769DD0;
extern uint iRam000000c0_00769DD0_00769DD0;
extern uint iRam856c8cf7_00769DD0_00769DD0;

/* mac: cGZWin::ChildMoveRelative (mac 0010cde6, vtable) */

struct V0_00769DD0_00769DD0 { virtual int s0_00769DD0_00769DD0(); virtual int s1(); virtual int s2(); virtual int s3_00769DD0_00769DD0(); virtual int s4_00769DD0_00769DD0(); virtual int s5_00769DD0_00769DD0(); virtual int s6(); virtual int s7_00769DD0_00769DD0(); virtual int s8_00769DD0_00769DD0(); virtual int s9_00769DD0_00769DD0(); virtual int s10_00769DD0_00769DD0(); virtual int s11_00769DD0_00769DD0(); virtual int s12_00769DD0_00769DD0(); virtual int s13_00769DD0_00769DD0(); virtual int s14_00769DD0_00769DD0(); virtual int s15_00769DD0_00769DD0(); virtual int s16_00769DD0_00769DD0(); virtual int s17_00769DD0_00769DD0(); virtual int s18_00769DD0_00769DD0(); virtual int s19_00769DD0_00769DD0(); virtual int s20_00769DD0_00769DD0(); virtual int s21_00769DD0_00769DD0(); virtual int s22_00769DD0_00769DD0(); virtual int s23_00769DD0_00769DD0(); virtual int s24_00769DD0_00769DD0(); virtual int s25_00769DD0_00769DD0(); virtual int s26_00769DD0_00769DD0(); virtual int s27_00769DD0_00769DD0(); virtual int s28_00769DD0_00769DD0(); virtual int s29_00769DD0_00769DD0(); virtual int s30_00769DD0_00769DD0(); virtual int s31_00769DD0_00769DD0(); virtual int s32_00769DD0_00769DD0(); virtual int s33_00769DD0_00769DD0(); virtual int s34_00769DD0_00769DD0(); virtual int s35_00769DD0_00769DD0(); virtual int s36_00769DD0_00769DD0(); virtual int s37_00769DD0_00769DD0(); virtual int s38_00769DD0_00769DD0(); virtual int s39_00769DD0_00769DD0(); virtual int s40_00769DD0_00769DD0(); virtual int s41_00769DD0_00769DD0(); virtual int s42_00769DD0_00769DD0(); virtual int s43_00769DD0_00769DD0(); virtual int s44_00769DD0_00769DD0(); virtual int s45_00769DD0_00769DD0(); virtual int s46_00769DD0_00769DD0(); virtual int s47_00769DD0_00769DD0(); virtual int s48_00769DD0_00769DD0(); virtual int s49_00769DD0_00769DD0(); virtual int s50_00769DD0_00769DD0(); virtual int s51_00769DD0_00769DD0(); virtual int s52_00769DD0_00769DD0(); virtual int s53_00769DD0_00769DD0(); virtual int s54_00769DD0_00769DD0(); virtual int s55_00769DD0_00769DD0(); virtual int s56_00769DD0_00769DD0(); virtual int s57_00769DD0_00769DD0(); virtual int s58_00769DD0_00769DD0(); virtual int s59_00769DD0_00769DD0(); virtual int s60_00769DD0_00769DD0(); virtual int s61_00769DD0_00769DD0(); virtual int s62_00769DD0_00769DD0(); virtual int s63_00769DD0_00769DD0(); virtual int s64_00769DD0_00769DD0(); virtual int s65_00769DD0_00769DD0(); virtual int s66_00769DD0_00769DD0(); virtual int s67_00769DD0_00769DD0(); virtual int s68_00769DD0_00769DD0(); virtual int s69_00769DD0_00769DD0(); virtual int s70_00769DD0_00769DD0(); virtual int s71_00769DD0_00769DD0(); virtual int s72_00769DD0_00769DD0(); virtual int s73_00769DD0_00769DD0(); virtual int s74_00769DD0_00769DD0(); virtual int s75_00769DD0_00769DD0(); virtual int s76_00769DD0_00769DD0(); virtual int s77_00769DD0_00769DD0(); virtual int s78_00769DD0_00769DD0(); virtual int s79_00769DD0_00769DD0(); virtual int s80_00769DD0_00769DD0(); virtual int s81_00769DD0_00769DD0(); virtual int s82_00769DD0_00769DD0(); virtual int s83_00769DD0_00769DD0(); virtual int s84_00769DD0_00769DD0(); virtual int s85_00769DD0_00769DD0(); virtual int s86_00769DD0_00769DD0(); virtual int s87_00769DD0_00769DD0(); virtual int s88_00769DD0_00769DD0(); virtual int s89_00769DD0_00769DD0(); virtual int s90_00769DD0_00769DD0(); virtual int s91_00769DD0_00769DD0(); virtual int s92_00769DD0_00769DD0(); virtual int s93_00769DD0_00769DD0(); virtual int s94_00769DD0_00769DD0(); virtual int s95_00769DD0_00769DD0(); virtual int s96_00769DD0_00769DD0(); virtual int s97_00769DD0_00769DD0(); virtual int s98_00769DD0_00769DD0(); virtual int s99_00769DD0_00769DD0(); virtual int s100_00769DD0_00769DD0(); virtual int s101_00769DD0_00769DD0(); virtual int s102_00769DD0_00769DD0(); virtual int s103_00769DD0_00769DD0(); virtual int s104_00769DD0_00769DD0(); virtual int s105_00769DD0_00769DD0(); virtual int s106_00769DD0_00769DD0(); virtual int s107_00769DD0_00769DD0(); virtual int s108_00769DD0_00769DD0(); virtual int s109_00769DD0_00769DD0(); virtual int s110_00769DD0_00769DD0(); virtual int s111_00769DD0_00769DD0(); virtual int s112_00769DD0_00769DD0(); virtual int s113_00769DD0_00769DD0(); virtual int s114_00769DD0_00769DD0(); virtual int s115_00769DD0_00769DD0(); virtual int s116_00769DD0_00769DD0(); virtual int s117_00769DD0_00769DD0(); virtual int s118_00769DD0_00769DD0(); virtual int s119_00769DD0_00769DD0(); virtual int s120_00769DD0_00769DD0(); virtual int s121_00769DD0_00769DD0(); virtual int s122_00769DD0_00769DD0(); virtual int s123_00769DD0_00769DD0(); virtual int s124_00769DD0_00769DD0(); virtual int s125_00769DD0_00769DD0(); virtual int s126_00769DD0_00769DD0(); virtual int s127_00769DD0_00769DD0(); };
struct V1_00769DD0_00769DD0 { virtual int s0_00769DD0_00769DD0(int); virtual int s1(int); virtual int s2(int); virtual int s3_00769DD0_00769DD0(int); virtual int s4_00769DD0_00769DD0(int); virtual int s5_00769DD0_00769DD0(int); virtual int s6(int); virtual int s7_00769DD0_00769DD0(int); virtual int s8_00769DD0_00769DD0(int); virtual int s9_00769DD0_00769DD0(int); virtual int s10_00769DD0_00769DD0(int); virtual int s11_00769DD0_00769DD0(int); virtual int s12_00769DD0_00769DD0(int); virtual int s13_00769DD0_00769DD0(int); virtual int s14_00769DD0_00769DD0(int); virtual int s15_00769DD0_00769DD0(int); virtual int s16_00769DD0_00769DD0(int); virtual int s17_00769DD0_00769DD0(int); virtual int s18_00769DD0_00769DD0(int); virtual int s19_00769DD0_00769DD0(int); virtual int s20_00769DD0_00769DD0(int); virtual int s21_00769DD0_00769DD0(int); virtual int s22_00769DD0_00769DD0(int); virtual int s23_00769DD0_00769DD0(int); virtual int s24_00769DD0_00769DD0(int); virtual int s25_00769DD0_00769DD0(int); virtual int s26_00769DD0_00769DD0(int); virtual int s27_00769DD0_00769DD0(int); virtual int s28_00769DD0_00769DD0(int); virtual int s29_00769DD0_00769DD0(int); virtual int s30_00769DD0_00769DD0(int); virtual int s31_00769DD0_00769DD0(int); virtual int s32_00769DD0_00769DD0(int); virtual int s33_00769DD0_00769DD0(int); virtual int s34_00769DD0_00769DD0(int); virtual int s35_00769DD0_00769DD0(int); virtual int s36_00769DD0_00769DD0(int); virtual int s37_00769DD0_00769DD0(int); virtual int s38_00769DD0_00769DD0(int); virtual int s39_00769DD0_00769DD0(int); virtual int s40_00769DD0_00769DD0(int); virtual int s41_00769DD0_00769DD0(int); virtual int s42_00769DD0_00769DD0(int); virtual int s43_00769DD0_00769DD0(int); virtual int s44_00769DD0_00769DD0(int); virtual int s45_00769DD0_00769DD0(int); virtual int s46_00769DD0_00769DD0(int); virtual int s47_00769DD0_00769DD0(int); virtual int s48_00769DD0_00769DD0(int); virtual int s49_00769DD0_00769DD0(int); virtual int s50_00769DD0_00769DD0(int); virtual int s51_00769DD0_00769DD0(int); virtual int s52_00769DD0_00769DD0(int); virtual int s53_00769DD0_00769DD0(int); virtual int s54_00769DD0_00769DD0(int); virtual int s55_00769DD0_00769DD0(int); virtual int s56_00769DD0_00769DD0(int); virtual int s57_00769DD0_00769DD0(int); virtual int s58_00769DD0_00769DD0(int); virtual int s59_00769DD0_00769DD0(int); virtual int s60_00769DD0_00769DD0(int); virtual int s61_00769DD0_00769DD0(int); virtual int s62_00769DD0_00769DD0(int); virtual int s63_00769DD0_00769DD0(int); virtual int s64_00769DD0_00769DD0(int); virtual int s65_00769DD0_00769DD0(int); virtual int s66_00769DD0_00769DD0(int); virtual int s67_00769DD0_00769DD0(int); virtual int s68_00769DD0_00769DD0(int); virtual int s69_00769DD0_00769DD0(int); virtual int s70_00769DD0_00769DD0(int); virtual int s71_00769DD0_00769DD0(int); virtual int s72_00769DD0_00769DD0(int); virtual int s73_00769DD0_00769DD0(int); virtual int s74_00769DD0_00769DD0(int); virtual int s75_00769DD0_00769DD0(int); virtual int s76_00769DD0_00769DD0(int); virtual int s77_00769DD0_00769DD0(int); virtual int s78_00769DD0_00769DD0(int); virtual int s79_00769DD0_00769DD0(int); virtual int s80_00769DD0_00769DD0(int); virtual int s81_00769DD0_00769DD0(int); virtual int s82_00769DD0_00769DD0(int); virtual int s83_00769DD0_00769DD0(int); virtual int s84_00769DD0_00769DD0(int); virtual int s85_00769DD0_00769DD0(int); virtual int s86_00769DD0_00769DD0(int); virtual int s87_00769DD0_00769DD0(int); virtual int s88_00769DD0_00769DD0(int); virtual int s89_00769DD0_00769DD0(int); virtual int s90_00769DD0_00769DD0(int); virtual int s91_00769DD0_00769DD0(int); virtual int s92_00769DD0_00769DD0(int); virtual int s93_00769DD0_00769DD0(int); virtual int s94_00769DD0_00769DD0(int); virtual int s95_00769DD0_00769DD0(int); virtual int s96_00769DD0_00769DD0(int); virtual int s97_00769DD0_00769DD0(int); virtual int s98_00769DD0_00769DD0(int); virtual int s99_00769DD0_00769DD0(int); virtual int s100_00769DD0_00769DD0(int); virtual int s101_00769DD0_00769DD0(int); virtual int s102_00769DD0_00769DD0(int); virtual int s103_00769DD0_00769DD0(int); virtual int s104_00769DD0_00769DD0(int); virtual int s105_00769DD0_00769DD0(int); virtual int s106_00769DD0_00769DD0(int); virtual int s107_00769DD0_00769DD0(int); virtual int s108_00769DD0_00769DD0(int); virtual int s109_00769DD0_00769DD0(int); virtual int s110_00769DD0_00769DD0(int); virtual int s111_00769DD0_00769DD0(int); virtual int s112_00769DD0_00769DD0(int); virtual int s113_00769DD0_00769DD0(int); virtual int s114_00769DD0_00769DD0(int); virtual int s115_00769DD0_00769DD0(int); virtual int s116_00769DD0_00769DD0(int); virtual int s117_00769DD0_00769DD0(int); virtual int s118_00769DD0_00769DD0(int); virtual int s119_00769DD0_00769DD0(int); virtual int s120_00769DD0_00769DD0(int); virtual int s121_00769DD0_00769DD0(int); virtual int s122_00769DD0_00769DD0(int); virtual int s123_00769DD0_00769DD0(int); virtual int s124_00769DD0_00769DD0(int); virtual int s125_00769DD0_00769DD0(int); virtual int s126_00769DD0_00769DD0(int); virtual int s127_00769DD0_00769DD0(int); };
struct V2_00769DD0_00769DD0 { virtual int s0_00769DD0_00769DD0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00769DD0_00769DD0(int,int); virtual int s4_00769DD0_00769DD0(int,int); virtual int s5_00769DD0_00769DD0(int,int); virtual int s6(int,int); virtual int s7_00769DD0_00769DD0(int,int); virtual int s8_00769DD0_00769DD0(int,int); virtual int s9_00769DD0_00769DD0(int,int); virtual int s10_00769DD0_00769DD0(int,int); virtual int s11_00769DD0_00769DD0(int,int); virtual int s12_00769DD0_00769DD0(int,int); virtual int s13_00769DD0_00769DD0(int,int); virtual int s14_00769DD0_00769DD0(int,int); virtual int s15_00769DD0_00769DD0(int,int); virtual int s16_00769DD0_00769DD0(int,int); virtual int s17_00769DD0_00769DD0(int,int); virtual int s18_00769DD0_00769DD0(int,int); virtual int s19_00769DD0_00769DD0(int,int); virtual int s20_00769DD0_00769DD0(int,int); virtual int s21_00769DD0_00769DD0(int,int); virtual int s22_00769DD0_00769DD0(int,int); virtual int s23_00769DD0_00769DD0(int,int); virtual int s24_00769DD0_00769DD0(int,int); virtual int s25_00769DD0_00769DD0(int,int); virtual int s26_00769DD0_00769DD0(int,int); virtual int s27_00769DD0_00769DD0(int,int); virtual int s28_00769DD0_00769DD0(int,int); virtual int s29_00769DD0_00769DD0(int,int); virtual int s30_00769DD0_00769DD0(int,int); virtual int s31_00769DD0_00769DD0(int,int); virtual int s32_00769DD0_00769DD0(int,int); virtual int s33_00769DD0_00769DD0(int,int); virtual int s34_00769DD0_00769DD0(int,int); virtual int s35_00769DD0_00769DD0(int,int); virtual int s36_00769DD0_00769DD0(int,int); virtual int s37_00769DD0_00769DD0(int,int); virtual int s38_00769DD0_00769DD0(int,int); virtual int s39_00769DD0_00769DD0(int,int); virtual int s40_00769DD0_00769DD0(int,int); virtual int s41_00769DD0_00769DD0(int,int); virtual int s42_00769DD0_00769DD0(int,int); virtual int s43_00769DD0_00769DD0(int,int); virtual int s44_00769DD0_00769DD0(int,int); virtual int s45_00769DD0_00769DD0(int,int); virtual int s46_00769DD0_00769DD0(int,int); virtual int s47_00769DD0_00769DD0(int,int); virtual int s48_00769DD0_00769DD0(int,int); virtual int s49_00769DD0_00769DD0(int,int); virtual int s50_00769DD0_00769DD0(int,int); virtual int s51_00769DD0_00769DD0(int,int); virtual int s52_00769DD0_00769DD0(int,int); virtual int s53_00769DD0_00769DD0(int,int); virtual int s54_00769DD0_00769DD0(int,int); virtual int s55_00769DD0_00769DD0(int,int); virtual int s56_00769DD0_00769DD0(int,int); virtual int s57_00769DD0_00769DD0(int,int); virtual int s58_00769DD0_00769DD0(int,int); virtual int s59_00769DD0_00769DD0(int,int); virtual int s60_00769DD0_00769DD0(int,int); virtual int s61_00769DD0_00769DD0(int,int); virtual int s62_00769DD0_00769DD0(int,int); virtual int s63_00769DD0_00769DD0(int,int); virtual int s64_00769DD0_00769DD0(int,int); virtual int s65_00769DD0_00769DD0(int,int); virtual int s66_00769DD0_00769DD0(int,int); virtual int s67_00769DD0_00769DD0(int,int); virtual int s68_00769DD0_00769DD0(int,int); virtual int s69_00769DD0_00769DD0(int,int); virtual int s70_00769DD0_00769DD0(int,int); virtual int s71_00769DD0_00769DD0(int,int); virtual int s72_00769DD0_00769DD0(int,int); virtual int s73_00769DD0_00769DD0(int,int); virtual int s74_00769DD0_00769DD0(int,int); virtual int s75_00769DD0_00769DD0(int,int); virtual int s76_00769DD0_00769DD0(int,int); virtual int s77_00769DD0_00769DD0(int,int); virtual int s78_00769DD0_00769DD0(int,int); virtual int s79_00769DD0_00769DD0(int,int); virtual int s80_00769DD0_00769DD0(int,int); virtual int s81_00769DD0_00769DD0(int,int); virtual int s82_00769DD0_00769DD0(int,int); virtual int s83_00769DD0_00769DD0(int,int); virtual int s84_00769DD0_00769DD0(int,int); virtual int s85_00769DD0_00769DD0(int,int); virtual int s86_00769DD0_00769DD0(int,int); virtual int s87_00769DD0_00769DD0(int,int); virtual int s88_00769DD0_00769DD0(int,int); virtual int s89_00769DD0_00769DD0(int,int); virtual int s90_00769DD0_00769DD0(int,int); virtual int s91_00769DD0_00769DD0(int,int); virtual int s92_00769DD0_00769DD0(int,int); virtual int s93_00769DD0_00769DD0(int,int); virtual int s94_00769DD0_00769DD0(int,int); virtual int s95_00769DD0_00769DD0(int,int); virtual int s96_00769DD0_00769DD0(int,int); virtual int s97_00769DD0_00769DD0(int,int); virtual int s98_00769DD0_00769DD0(int,int); virtual int s99_00769DD0_00769DD0(int,int); virtual int s100_00769DD0_00769DD0(int,int); virtual int s101_00769DD0_00769DD0(int,int); virtual int s102_00769DD0_00769DD0(int,int); virtual int s103_00769DD0_00769DD0(int,int); virtual int s104_00769DD0_00769DD0(int,int); virtual int s105_00769DD0_00769DD0(int,int); virtual int s106_00769DD0_00769DD0(int,int); virtual int s107_00769DD0_00769DD0(int,int); virtual int s108_00769DD0_00769DD0(int,int); virtual int s109_00769DD0_00769DD0(int,int); virtual int s110_00769DD0_00769DD0(int,int); virtual int s111_00769DD0_00769DD0(int,int); virtual int s112_00769DD0_00769DD0(int,int); virtual int s113_00769DD0_00769DD0(int,int); virtual int s114_00769DD0_00769DD0(int,int); virtual int s115_00769DD0_00769DD0(int,int); virtual int s116_00769DD0_00769DD0(int,int); virtual int s117_00769DD0_00769DD0(int,int); virtual int s118_00769DD0_00769DD0(int,int); virtual int s119_00769DD0_00769DD0(int,int); virtual int s120_00769DD0_00769DD0(int,int); virtual int s121_00769DD0_00769DD0(int,int); virtual int s122_00769DD0_00769DD0(int,int); virtual int s123_00769DD0_00769DD0(int,int); virtual int s124_00769DD0_00769DD0(int,int); virtual int s125_00769DD0_00769DD0(int,int); virtual int s126_00769DD0_00769DD0(int,int); virtual int s127_00769DD0_00769DD0(int,int); };
struct V3_00769DD0_00769DD0 { virtual int s0_00769DD0_00769DD0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00769DD0_00769DD0(int,int,int); virtual int s4_00769DD0_00769DD0(int,int,int); virtual int s5_00769DD0_00769DD0(int,int,int); virtual int s6(int,int,int); virtual int s7_00769DD0_00769DD0(int,int,int); virtual int s8_00769DD0_00769DD0(int,int,int); virtual int s9_00769DD0_00769DD0(int,int,int); virtual int s10_00769DD0_00769DD0(int,int,int); virtual int s11_00769DD0_00769DD0(int,int,int); virtual int s12_00769DD0_00769DD0(int,int,int); virtual int s13_00769DD0_00769DD0(int,int,int); virtual int s14_00769DD0_00769DD0(int,int,int); virtual int s15_00769DD0_00769DD0(int,int,int); virtual int s16_00769DD0_00769DD0(int,int,int); virtual int s17_00769DD0_00769DD0(int,int,int); virtual int s18_00769DD0_00769DD0(int,int,int); virtual int s19_00769DD0_00769DD0(int,int,int); virtual int s20_00769DD0_00769DD0(int,int,int); virtual int s21_00769DD0_00769DD0(int,int,int); virtual int s22_00769DD0_00769DD0(int,int,int); virtual int s23_00769DD0_00769DD0(int,int,int); virtual int s24_00769DD0_00769DD0(int,int,int); virtual int s25_00769DD0_00769DD0(int,int,int); virtual int s26_00769DD0_00769DD0(int,int,int); virtual int s27_00769DD0_00769DD0(int,int,int); virtual int s28_00769DD0_00769DD0(int,int,int); virtual int s29_00769DD0_00769DD0(int,int,int); virtual int s30_00769DD0_00769DD0(int,int,int); virtual int s31_00769DD0_00769DD0(int,int,int); virtual int s32_00769DD0_00769DD0(int,int,int); virtual int s33_00769DD0_00769DD0(int,int,int); virtual int s34_00769DD0_00769DD0(int,int,int); virtual int s35_00769DD0_00769DD0(int,int,int); virtual int s36_00769DD0_00769DD0(int,int,int); virtual int s37_00769DD0_00769DD0(int,int,int); virtual int s38_00769DD0_00769DD0(int,int,int); virtual int s39_00769DD0_00769DD0(int,int,int); virtual int s40_00769DD0_00769DD0(int,int,int); virtual int s41_00769DD0_00769DD0(int,int,int); virtual int s42_00769DD0_00769DD0(int,int,int); virtual int s43_00769DD0_00769DD0(int,int,int); virtual int s44_00769DD0_00769DD0(int,int,int); virtual int s45_00769DD0_00769DD0(int,int,int); virtual int s46_00769DD0_00769DD0(int,int,int); virtual int s47_00769DD0_00769DD0(int,int,int); virtual int s48_00769DD0_00769DD0(int,int,int); virtual int s49_00769DD0_00769DD0(int,int,int); virtual int s50_00769DD0_00769DD0(int,int,int); virtual int s51_00769DD0_00769DD0(int,int,int); virtual int s52_00769DD0_00769DD0(int,int,int); virtual int s53_00769DD0_00769DD0(int,int,int); virtual int s54_00769DD0_00769DD0(int,int,int); virtual int s55_00769DD0_00769DD0(int,int,int); virtual int s56_00769DD0_00769DD0(int,int,int); virtual int s57_00769DD0_00769DD0(int,int,int); virtual int s58_00769DD0_00769DD0(int,int,int); virtual int s59_00769DD0_00769DD0(int,int,int); virtual int s60_00769DD0_00769DD0(int,int,int); virtual int s61_00769DD0_00769DD0(int,int,int); virtual int s62_00769DD0_00769DD0(int,int,int); virtual int s63_00769DD0_00769DD0(int,int,int); virtual int s64_00769DD0_00769DD0(int,int,int); virtual int s65_00769DD0_00769DD0(int,int,int); virtual int s66_00769DD0_00769DD0(int,int,int); virtual int s67_00769DD0_00769DD0(int,int,int); virtual int s68_00769DD0_00769DD0(int,int,int); virtual int s69_00769DD0_00769DD0(int,int,int); virtual int s70_00769DD0_00769DD0(int,int,int); virtual int s71_00769DD0_00769DD0(int,int,int); virtual int s72_00769DD0_00769DD0(int,int,int); virtual int s73_00769DD0_00769DD0(int,int,int); virtual int s74_00769DD0_00769DD0(int,int,int); virtual int s75_00769DD0_00769DD0(int,int,int); virtual int s76_00769DD0_00769DD0(int,int,int); virtual int s77_00769DD0_00769DD0(int,int,int); virtual int s78_00769DD0_00769DD0(int,int,int); virtual int s79_00769DD0_00769DD0(int,int,int); virtual int s80_00769DD0_00769DD0(int,int,int); virtual int s81_00769DD0_00769DD0(int,int,int); virtual int s82_00769DD0_00769DD0(int,int,int); virtual int s83_00769DD0_00769DD0(int,int,int); virtual int s84_00769DD0_00769DD0(int,int,int); virtual int s85_00769DD0_00769DD0(int,int,int); virtual int s86_00769DD0_00769DD0(int,int,int); virtual int s87_00769DD0_00769DD0(int,int,int); virtual int s88_00769DD0_00769DD0(int,int,int); virtual int s89_00769DD0_00769DD0(int,int,int); virtual int s90_00769DD0_00769DD0(int,int,int); virtual int s91_00769DD0_00769DD0(int,int,int); virtual int s92_00769DD0_00769DD0(int,int,int); virtual int s93_00769DD0_00769DD0(int,int,int); virtual int s94_00769DD0_00769DD0(int,int,int); virtual int s95_00769DD0_00769DD0(int,int,int); virtual int s96_00769DD0_00769DD0(int,int,int); virtual int s97_00769DD0_00769DD0(int,int,int); virtual int s98_00769DD0_00769DD0(int,int,int); virtual int s99_00769DD0_00769DD0(int,int,int); virtual int s100_00769DD0_00769DD0(int,int,int); virtual int s101_00769DD0_00769DD0(int,int,int); virtual int s102_00769DD0_00769DD0(int,int,int); virtual int s103_00769DD0_00769DD0(int,int,int); virtual int s104_00769DD0_00769DD0(int,int,int); virtual int s105_00769DD0_00769DD0(int,int,int); virtual int s106_00769DD0_00769DD0(int,int,int); virtual int s107_00769DD0_00769DD0(int,int,int); virtual int s108_00769DD0_00769DD0(int,int,int); virtual int s109_00769DD0_00769DD0(int,int,int); virtual int s110_00769DD0_00769DD0(int,int,int); virtual int s111_00769DD0_00769DD0(int,int,int); virtual int s112_00769DD0_00769DD0(int,int,int); virtual int s113_00769DD0_00769DD0(int,int,int); virtual int s114_00769DD0_00769DD0(int,int,int); virtual int s115_00769DD0_00769DD0(int,int,int); virtual int s116_00769DD0_00769DD0(int,int,int); virtual int s117_00769DD0_00769DD0(int,int,int); virtual int s118_00769DD0_00769DD0(int,int,int); virtual int s119_00769DD0_00769DD0(int,int,int); virtual int s120_00769DD0_00769DD0(int,int,int); virtual int s121_00769DD0_00769DD0(int,int,int); virtual int s122_00769DD0_00769DD0(int,int,int); virtual int s123_00769DD0_00769DD0(int,int,int); virtual int s124_00769DD0_00769DD0(int,int,int); virtual int s125_00769DD0_00769DD0(int,int,int); virtual int s126_00769DD0_00769DD0(int,int,int); virtual int s127_00769DD0_00769DD0(int,int,int); };
struct V4_00769DD0_00769DD0 { virtual int s0_00769DD0_00769DD0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00769DD0_00769DD0(int,int,int,int); virtual int s4_00769DD0_00769DD0(int,int,int,int); virtual int s5_00769DD0_00769DD0(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7_00769DD0_00769DD0(int,int,int,int); virtual int s8_00769DD0_00769DD0(int,int,int,int); virtual int s9_00769DD0_00769DD0(int,int,int,int); virtual int s10_00769DD0_00769DD0(int,int,int,int); virtual int s11_00769DD0_00769DD0(int,int,int,int); virtual int s12_00769DD0_00769DD0(int,int,int,int); virtual int s13_00769DD0_00769DD0(int,int,int,int); virtual int s14_00769DD0_00769DD0(int,int,int,int); virtual int s15_00769DD0_00769DD0(int,int,int,int); virtual int s16_00769DD0_00769DD0(int,int,int,int); virtual int s17_00769DD0_00769DD0(int,int,int,int); virtual int s18_00769DD0_00769DD0(int,int,int,int); virtual int s19_00769DD0_00769DD0(int,int,int,int); virtual int s20_00769DD0_00769DD0(int,int,int,int); virtual int s21_00769DD0_00769DD0(int,int,int,int); virtual int s22_00769DD0_00769DD0(int,int,int,int); virtual int s23_00769DD0_00769DD0(int,int,int,int); virtual int s24_00769DD0_00769DD0(int,int,int,int); virtual int s25_00769DD0_00769DD0(int,int,int,int); virtual int s26_00769DD0_00769DD0(int,int,int,int); virtual int s27_00769DD0_00769DD0(int,int,int,int); virtual int s28_00769DD0_00769DD0(int,int,int,int); virtual int s29_00769DD0_00769DD0(int,int,int,int); virtual int s30_00769DD0_00769DD0(int,int,int,int); virtual int s31_00769DD0_00769DD0(int,int,int,int); virtual int s32_00769DD0_00769DD0(int,int,int,int); virtual int s33_00769DD0_00769DD0(int,int,int,int); virtual int s34_00769DD0_00769DD0(int,int,int,int); virtual int s35_00769DD0_00769DD0(int,int,int,int); virtual int s36_00769DD0_00769DD0(int,int,int,int); virtual int s37_00769DD0_00769DD0(int,int,int,int); virtual int s38_00769DD0_00769DD0(int,int,int,int); virtual int s39_00769DD0_00769DD0(int,int,int,int); virtual int s40_00769DD0_00769DD0(int,int,int,int); virtual int s41_00769DD0_00769DD0(int,int,int,int); virtual int s42_00769DD0_00769DD0(int,int,int,int); virtual int s43_00769DD0_00769DD0(int,int,int,int); virtual int s44_00769DD0_00769DD0(int,int,int,int); virtual int s45_00769DD0_00769DD0(int,int,int,int); virtual int s46_00769DD0_00769DD0(int,int,int,int); virtual int s47_00769DD0_00769DD0(int,int,int,int); virtual int s48_00769DD0_00769DD0(int,int,int,int); virtual int s49_00769DD0_00769DD0(int,int,int,int); virtual int s50_00769DD0_00769DD0(int,int,int,int); virtual int s51_00769DD0_00769DD0(int,int,int,int); virtual int s52_00769DD0_00769DD0(int,int,int,int); virtual int s53_00769DD0_00769DD0(int,int,int,int); virtual int s54_00769DD0_00769DD0(int,int,int,int); virtual int s55_00769DD0_00769DD0(int,int,int,int); virtual int s56_00769DD0_00769DD0(int,int,int,int); virtual int s57_00769DD0_00769DD0(int,int,int,int); virtual int s58_00769DD0_00769DD0(int,int,int,int); virtual int s59_00769DD0_00769DD0(int,int,int,int); virtual int s60_00769DD0_00769DD0(int,int,int,int); virtual int s61_00769DD0_00769DD0(int,int,int,int); virtual int s62_00769DD0_00769DD0(int,int,int,int); virtual int s63_00769DD0_00769DD0(int,int,int,int); virtual int s64_00769DD0_00769DD0(int,int,int,int); virtual int s65_00769DD0_00769DD0(int,int,int,int); virtual int s66_00769DD0_00769DD0(int,int,int,int); virtual int s67_00769DD0_00769DD0(int,int,int,int); virtual int s68_00769DD0_00769DD0(int,int,int,int); virtual int s69_00769DD0_00769DD0(int,int,int,int); virtual int s70_00769DD0_00769DD0(int,int,int,int); virtual int s71_00769DD0_00769DD0(int,int,int,int); virtual int s72_00769DD0_00769DD0(int,int,int,int); virtual int s73_00769DD0_00769DD0(int,int,int,int); virtual int s74_00769DD0_00769DD0(int,int,int,int); virtual int s75_00769DD0_00769DD0(int,int,int,int); virtual int s76_00769DD0_00769DD0(int,int,int,int); virtual int s77_00769DD0_00769DD0(int,int,int,int); virtual int s78_00769DD0_00769DD0(int,int,int,int); virtual int s79_00769DD0_00769DD0(int,int,int,int); virtual int s80_00769DD0_00769DD0(int,int,int,int); virtual int s81_00769DD0_00769DD0(int,int,int,int); virtual int s82_00769DD0_00769DD0(int,int,int,int); virtual int s83_00769DD0_00769DD0(int,int,int,int); virtual int s84_00769DD0_00769DD0(int,int,int,int); virtual int s85_00769DD0_00769DD0(int,int,int,int); virtual int s86_00769DD0_00769DD0(int,int,int,int); virtual int s87_00769DD0_00769DD0(int,int,int,int); virtual int s88_00769DD0_00769DD0(int,int,int,int); virtual int s89_00769DD0_00769DD0(int,int,int,int); virtual int s90_00769DD0_00769DD0(int,int,int,int); virtual int s91_00769DD0_00769DD0(int,int,int,int); virtual int s92_00769DD0_00769DD0(int,int,int,int); virtual int s93_00769DD0_00769DD0(int,int,int,int); virtual int s94_00769DD0_00769DD0(int,int,int,int); virtual int s95_00769DD0_00769DD0(int,int,int,int); virtual int s96_00769DD0_00769DD0(int,int,int,int); virtual int s97_00769DD0_00769DD0(int,int,int,int); virtual int s98_00769DD0_00769DD0(int,int,int,int); virtual int s99_00769DD0_00769DD0(int,int,int,int); virtual int s100_00769DD0_00769DD0(int,int,int,int); virtual int s101_00769DD0_00769DD0(int,int,int,int); virtual int s102_00769DD0_00769DD0(int,int,int,int); virtual int s103_00769DD0_00769DD0(int,int,int,int); virtual int s104_00769DD0_00769DD0(int,int,int,int); virtual int s105_00769DD0_00769DD0(int,int,int,int); virtual int s106_00769DD0_00769DD0(int,int,int,int); virtual int s107_00769DD0_00769DD0(int,int,int,int); virtual int s108_00769DD0_00769DD0(int,int,int,int); virtual int s109_00769DD0_00769DD0(int,int,int,int); virtual int s110_00769DD0_00769DD0(int,int,int,int); virtual int s111_00769DD0_00769DD0(int,int,int,int); virtual int s112_00769DD0_00769DD0(int,int,int,int); virtual int s113_00769DD0_00769DD0(int,int,int,int); virtual int s114_00769DD0_00769DD0(int,int,int,int); virtual int s115_00769DD0_00769DD0(int,int,int,int); virtual int s116_00769DD0_00769DD0(int,int,int,int); virtual int s117_00769DD0_00769DD0(int,int,int,int); virtual int s118_00769DD0_00769DD0(int,int,int,int); virtual int s119_00769DD0_00769DD0(int,int,int,int); virtual int s120_00769DD0_00769DD0(int,int,int,int); virtual int s121_00769DD0_00769DD0(int,int,int,int); virtual int s122_00769DD0_00769DD0(int,int,int,int); virtual int s123_00769DD0_00769DD0(int,int,int,int); virtual int s124_00769DD0_00769DD0(int,int,int,int); virtual int s125_00769DD0_00769DD0(int,int,int,int); virtual int s126_00769DD0_00769DD0(int,int,int,int); virtual int s127_00769DD0_00769DD0(int,int,int,int); };
struct V5_00769DD0_00769DD0 { virtual int s0_00769DD0_00769DD0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00769DD0_00769DD0(int,int,int,int,int); virtual int s4_00769DD0_00769DD0(int,int,int,int,int); virtual int s5_00769DD0_00769DD0(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7_00769DD0_00769DD0(int,int,int,int,int); virtual int s8_00769DD0_00769DD0(int,int,int,int,int); virtual int s9_00769DD0_00769DD0(int,int,int,int,int); virtual int s10_00769DD0_00769DD0(int,int,int,int,int); virtual int s11_00769DD0_00769DD0(int,int,int,int,int); virtual int s12_00769DD0_00769DD0(int,int,int,int,int); virtual int s13_00769DD0_00769DD0(int,int,int,int,int); virtual int s14_00769DD0_00769DD0(int,int,int,int,int); virtual int s15_00769DD0_00769DD0(int,int,int,int,int); virtual int s16_00769DD0_00769DD0(int,int,int,int,int); virtual int s17_00769DD0_00769DD0(int,int,int,int,int); virtual int s18_00769DD0_00769DD0(int,int,int,int,int); virtual int s19_00769DD0_00769DD0(int,int,int,int,int); virtual int s20_00769DD0_00769DD0(int,int,int,int,int); virtual int s21_00769DD0_00769DD0(int,int,int,int,int); virtual int s22_00769DD0_00769DD0(int,int,int,int,int); virtual int s23_00769DD0_00769DD0(int,int,int,int,int); virtual int s24_00769DD0_00769DD0(int,int,int,int,int); virtual int s25_00769DD0_00769DD0(int,int,int,int,int); virtual int s26_00769DD0_00769DD0(int,int,int,int,int); virtual int s27_00769DD0_00769DD0(int,int,int,int,int); virtual int s28_00769DD0_00769DD0(int,int,int,int,int); virtual int s29_00769DD0_00769DD0(int,int,int,int,int); virtual int s30_00769DD0_00769DD0(int,int,int,int,int); virtual int s31_00769DD0_00769DD0(int,int,int,int,int); virtual int s32_00769DD0_00769DD0(int,int,int,int,int); virtual int s33_00769DD0_00769DD0(int,int,int,int,int); virtual int s34_00769DD0_00769DD0(int,int,int,int,int); virtual int s35_00769DD0_00769DD0(int,int,int,int,int); virtual int s36_00769DD0_00769DD0(int,int,int,int,int); virtual int s37_00769DD0_00769DD0(int,int,int,int,int); virtual int s38_00769DD0_00769DD0(int,int,int,int,int); virtual int s39_00769DD0_00769DD0(int,int,int,int,int); virtual int s40_00769DD0_00769DD0(int,int,int,int,int); virtual int s41_00769DD0_00769DD0(int,int,int,int,int); virtual int s42_00769DD0_00769DD0(int,int,int,int,int); virtual int s43_00769DD0_00769DD0(int,int,int,int,int); virtual int s44_00769DD0_00769DD0(int,int,int,int,int); virtual int s45_00769DD0_00769DD0(int,int,int,int,int); virtual int s46_00769DD0_00769DD0(int,int,int,int,int); virtual int s47_00769DD0_00769DD0(int,int,int,int,int); virtual int s48_00769DD0_00769DD0(int,int,int,int,int); virtual int s49_00769DD0_00769DD0(int,int,int,int,int); virtual int s50_00769DD0_00769DD0(int,int,int,int,int); virtual int s51_00769DD0_00769DD0(int,int,int,int,int); virtual int s52_00769DD0_00769DD0(int,int,int,int,int); virtual int s53_00769DD0_00769DD0(int,int,int,int,int); virtual int s54_00769DD0_00769DD0(int,int,int,int,int); virtual int s55_00769DD0_00769DD0(int,int,int,int,int); virtual int s56_00769DD0_00769DD0(int,int,int,int,int); virtual int s57_00769DD0_00769DD0(int,int,int,int,int); virtual int s58_00769DD0_00769DD0(int,int,int,int,int); virtual int s59_00769DD0_00769DD0(int,int,int,int,int); virtual int s60_00769DD0_00769DD0(int,int,int,int,int); virtual int s61_00769DD0_00769DD0(int,int,int,int,int); virtual int s62_00769DD0_00769DD0(int,int,int,int,int); virtual int s63_00769DD0_00769DD0(int,int,int,int,int); virtual int s64_00769DD0_00769DD0(int,int,int,int,int); virtual int s65_00769DD0_00769DD0(int,int,int,int,int); virtual int s66_00769DD0_00769DD0(int,int,int,int,int); virtual int s67_00769DD0_00769DD0(int,int,int,int,int); virtual int s68_00769DD0_00769DD0(int,int,int,int,int); virtual int s69_00769DD0_00769DD0(int,int,int,int,int); virtual int s70_00769DD0_00769DD0(int,int,int,int,int); virtual int s71_00769DD0_00769DD0(int,int,int,int,int); virtual int s72_00769DD0_00769DD0(int,int,int,int,int); virtual int s73_00769DD0_00769DD0(int,int,int,int,int); virtual int s74_00769DD0_00769DD0(int,int,int,int,int); virtual int s75_00769DD0_00769DD0(int,int,int,int,int); virtual int s76_00769DD0_00769DD0(int,int,int,int,int); virtual int s77_00769DD0_00769DD0(int,int,int,int,int); virtual int s78_00769DD0_00769DD0(int,int,int,int,int); virtual int s79_00769DD0_00769DD0(int,int,int,int,int); virtual int s80_00769DD0_00769DD0(int,int,int,int,int); virtual int s81_00769DD0_00769DD0(int,int,int,int,int); virtual int s82_00769DD0_00769DD0(int,int,int,int,int); virtual int s83_00769DD0_00769DD0(int,int,int,int,int); virtual int s84_00769DD0_00769DD0(int,int,int,int,int); virtual int s85_00769DD0_00769DD0(int,int,int,int,int); virtual int s86_00769DD0_00769DD0(int,int,int,int,int); virtual int s87_00769DD0_00769DD0(int,int,int,int,int); virtual int s88_00769DD0_00769DD0(int,int,int,int,int); virtual int s89_00769DD0_00769DD0(int,int,int,int,int); virtual int s90_00769DD0_00769DD0(int,int,int,int,int); virtual int s91_00769DD0_00769DD0(int,int,int,int,int); virtual int s92_00769DD0_00769DD0(int,int,int,int,int); virtual int s93_00769DD0_00769DD0(int,int,int,int,int); virtual int s94_00769DD0_00769DD0(int,int,int,int,int); virtual int s95_00769DD0_00769DD0(int,int,int,int,int); virtual int s96_00769DD0_00769DD0(int,int,int,int,int); virtual int s97_00769DD0_00769DD0(int,int,int,int,int); virtual int s98_00769DD0_00769DD0(int,int,int,int,int); virtual int s99_00769DD0_00769DD0(int,int,int,int,int); virtual int s100_00769DD0_00769DD0(int,int,int,int,int); virtual int s101_00769DD0_00769DD0(int,int,int,int,int); virtual int s102_00769DD0_00769DD0(int,int,int,int,int); virtual int s103_00769DD0_00769DD0(int,int,int,int,int); virtual int s104_00769DD0_00769DD0(int,int,int,int,int); virtual int s105_00769DD0_00769DD0(int,int,int,int,int); virtual int s106_00769DD0_00769DD0(int,int,int,int,int); virtual int s107_00769DD0_00769DD0(int,int,int,int,int); virtual int s108_00769DD0_00769DD0(int,int,int,int,int); virtual int s109_00769DD0_00769DD0(int,int,int,int,int); virtual int s110_00769DD0_00769DD0(int,int,int,int,int); virtual int s111_00769DD0_00769DD0(int,int,int,int,int); virtual int s112_00769DD0_00769DD0(int,int,int,int,int); virtual int s113_00769DD0_00769DD0(int,int,int,int,int); virtual int s114_00769DD0_00769DD0(int,int,int,int,int); virtual int s115_00769DD0_00769DD0(int,int,int,int,int); virtual int s116_00769DD0_00769DD0(int,int,int,int,int); virtual int s117_00769DD0_00769DD0(int,int,int,int,int); virtual int s118_00769DD0_00769DD0(int,int,int,int,int); virtual int s119_00769DD0_00769DD0(int,int,int,int,int); virtual int s120_00769DD0_00769DD0(int,int,int,int,int); virtual int s121_00769DD0_00769DD0(int,int,int,int,int); virtual int s122_00769DD0_00769DD0(int,int,int,int,int); virtual int s123_00769DD0_00769DD0(int,int,int,int,int); virtual int s124_00769DD0_00769DD0(int,int,int,int,int); virtual int s125_00769DD0_00769DD0(int,int,int,int,int); virtual int s126_00769DD0_00769DD0(int,int,int,int,int); virtual int s127_00769DD0_00769DD0(int,int,int,int,int); };
#define VC0(o,n) ((V0_00769DD0_00769DD0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00769DD0_00769DD0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00769DD0_00769DD0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00769DD0_00769DD0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00769DD0_00769DD0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00769DD0_00769DD0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct Sub13_00769DD0_00769DD0 { int q; };
struct A13_00769DD0_00769DD0 { int a, b, c; };
struct X13_00769DD0_00769DD0 : A13_00769DD0_00769DD0, Sub13_00769DD0_00769DD0 { };
struct Svc13_00769DD0_00769DD0 { virtual void s0_00769DD0_00769DD0(); virtual void s1(); virtual void s2(); virtual void s3_00769DD0_00769DD0(); virtual void s4_00769DD0_00769DD0(); virtual void s5_00769DD0_00769DD0(Sub13_00769DD0_00769DD0 *, unsigned); virtual void s6(Sub13_00769DD0_00769DD0 *, unsigned); };
extern Svc13_00769DD0_00769DD0 *DAT_00b43ccc_00769DD0_00769DD0;
#pragma code_seg(".text$00769DD0")
void __fastcall FUN_00769dd0_00769DD0_00769DD0(X13_00769DD0_00769DD0 *p)
{
  Svc13_00769DD0_00769DD0 *s = DAT_00b43ccc_00769DD0_00769DD0;
  s->s6(p, 0xa6b79602);
  s->s6(p, 0x26d31ec1);
}
#pragma code_seg()
