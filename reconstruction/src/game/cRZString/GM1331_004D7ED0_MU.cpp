//@@block 004D7ED0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004D7ED0; typedef unsigned int undefined4; typedef unsigned long long undefined5_004D7ED0;
typedef unsigned long long undefined6_004D7ED0; typedef unsigned long long undefined7_004D7ED0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004D7ED0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004D7ED0; typedef unsigned int uint3_004D7ED0;
typedef int code(...); typedef long double float10_004D7ED0; typedef unsigned short wchar16_004D7ED0; typedef int bool32_004D7ED0;
typedef unsigned int dword_004D7ED0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004D7ED0;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_004D7ED0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_004D7ED0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_004D7ED0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_004D7ED0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_004D7ED0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_004D7ED0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_004D7ED0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_004D7ED0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_004D7ED0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_004D7ED0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_004D7ED0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_004D7ED0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_004D7ED0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_004D7ED0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_004D7ED0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_004D7ED0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_004D7ED0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_004D7ED0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_004D7ED0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_004D7ED0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_004D7ED0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_004D7ED0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_004D7ED0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_004D7ED0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_004D7ED0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_004D7ED0)((a)+(b))<(ulonglong_004D7ED0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_004D7ED0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_004D7ED0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_004D7ED0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_004D7ED0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_004D7ED0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_004D7ED0)((a)+(b))<(ulonglong_004D7ED0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_004D7ED0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_004D7ED0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_004D7ED0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_004D7ED0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_004D7ED0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_004D7ED0)((a)+(b))<(ulonglong_004D7ED0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_004D7ED0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_004D7ED0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_004D7ED0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_004D7ED0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_004D7ED0)((ulonglong_004D7ED0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_004D7ED0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_004D7ED0)((a)+(b))<(ulonglong_004D7ED0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4  FUN_004d3a20_004D7ED0(undefined4 arg1, undefined4 arg2, char arg3, int arg4);
uint  FUN_004d3a90_004D7ED0(int arg1, uint arg2, undefined4 arg3, int arg4);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4  FUN_004d3b40_004D7ED0(int *arg1, undefined4 arg2, int *arg3, undefined4 arg4, code *arg5);
undefined1  FUN_004d3c30_004D7ED0(int *arg1);
undefined4 __fastcall FUN_004d3f40_004D7ED0(int arg1, int _edx, int *arg2, int *arg3);
undefined4 __fastcall FUN_004d4d70_004D7ED0(int *arg1, int _edx, undefined4 arg2, uint arg3);
void  FUN_004d5c90_004D7ED0(int *arg1);
/* WARNING: Removing unreachable block (ram,0x004d70d9) */ void __fastcall FUN_004d6c70_004D7ED0(int arg1);
uint __fastcall FUN_004d7160_004D7ED0(int arg1, int _edx, int *arg2);
undefined4  FUN_004d7680_004D7ED0(int *arg1);
undefined4 * __fastcall FUN_004d76f0_004D7ED0(undefined4 *arg1);
undefined4 __fastcall Init_004D7710_004D7ED0(int arg1);
undefined4 __fastcall Shutdown_004D7790_004D7ED0(int arg1);
undefined4 __fastcall OnMouseUpL_004D77C0_004D7ED0(int arg1);
undefined4  OnMouseMove_004D7AC0_004D7ED0(undefined4 arg1, undefined4 arg2);
undefined4 __fastcall QueryInterface_004D7AF0_004D7ED0(int *arg1, int _edx, int arg2, int *arg3);
void __fastcall FUN_004d7b60_004D7ED0(int *arg1);
undefined4  FUN_004d7baa_004D7ED0(...);
undefined4 __fastcall Init_004D7BE0_004D7ED0(int arg1);
undefined4  FUN_004d7cc0_004D7ED0(int *arg1);
int * __fastcall FUN_004d7e50(int *arg1, int _edx, uint arg2, undefined1 arg3);
undefined4 * __fastcall FUN_004d7ed0_004D7ED0(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 * __fastcall FUN_004d7f00_004D7ED0(undefined4 *arg1);
void __fastcall FUN_004d7fc0_004D7ED0(int arg1, int _edx, int *arg2);
void __fastcall FUN_004d80c0_004D7ED0(int arg1);
undefined4 __fastcall FUN_004d8130_004D7ED0(int *arg1);
undefined4 __fastcall FUN_004d81d0_004D7ED0(int arg1, int _edx, int arg2, float arg3);
undefined4 __fastcall FUN_004d84b0_004D7ED0(int arg1, int _edx, int arg2, int arg3);
undefined4 __fastcall FUN_004d8730_004D7ED0(int arg1);
undefined4 __fastcall OnCharacter_004D8830_004D7ED0(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_004d89d0_004D7ED0(int arg1, int _edx, int arg2, uint arg3);
void __fastcall FUN_004d8b20_004D7ED0(int arg1);
undefined1 __fastcall FUN_004d8cb0_004D7ED0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
uint FUN_004081d0_004D7ED0(...);
uint FUN_00408480_004D7ED0(...);
uint FUN_00408a70_004D7ED0(...);
uint FUN_00408c20_004D7ED0(...);
uint FUN_0040ebc0_004D7ED0(...);
uint FUN_00410f00_004D7ED0(...);
uint FUN_00414250_004D7ED0(...);
uint FUN_00417ad0_004D7ED0(...);
uint FUN_00424380_004D7ED0(...);
uint FUN_004c3810_004D7ED0(...);
uint FUN_004c3c00_004D7ED0(...);
uint FUN_004c4340_004D7ED0(...);
uint FUN_004c4370_004D7ED0(...);
uint FUN_004c4700_004D7ED0(...);
uint FUN_004c47f0_004D7ED0(...);
uint FUN_004c4d10_004D7ED0(...);
uint FUN_004c4dc0_004D7ED0(...);
uint FUN_004c4ee0_004D7ED0(...);
uint FUN_004c5620_004D7ED0(...);
uint FUN_004c5690_004D7ED0(...);
uint FUN_004c5ba0_004D7ED0(...);
uint FUN_004c6e00_004D7ED0(...);
uint FUN_004ca460_004D7ED0(...);
uint FUN_004cac50_004D7ED0(...);
uint FUN_004cb8b0_004D7ED0(...);
uint FUN_004cf8a0_004D7ED0(...);
uint FUN_004d0190_004D7ED0(...);
uint FUN_004d07c0_004D7ED0(...);
uint FUN_004d3470_004D7ED0(...);
uint FUN_004d3ae0_004D7ED0(...);
uint FUN_004d3bd0_004D7ED0(...);
uint FUN_004d4140_004D7ED0(...);
uint FUN_004d4fd0_004D7ED0(...);
uint FUN_004d5e30_004D7ED0(...);
uint FUN_004d7820_004D7ED0(...);
uint FUN_004d7950_004D7ED0(...);
uint FUN_004d7d20_004D7ED0(...);
uint FUN_004d8670_004D7ED0(...);
uint FUN_004f20a0_004D7ED0(...);
uint FUN_005447b0_004D7ED0(...);
uint FUN_00578390_004D7ED0(...);
uint FUN_005e55e0_004D7ED0(...);
uint FUN_005ea080_004D7ED0(...);
uint FUN_005f5050_004D7ED0(...);
uint FUN_005f5510_004D7ED0(...);
uint FUN_005f9390_004D7ED0(...);
uint FUN_005fafc0_004D7ED0(...);
uint FUN_005fafd0_004D7ED0(...);
uint QueryInterface_005FB100_004D7ED0(...);
uint Init_005FB1D0_004D7ED0(...);
uint FUN_005fb320_004D7ED0(...);
uint FUN_005fd480_004D7ED0(...);
uint FUN_00602b00_004D7ED0(...);
uint FUN_00602be0_004D7ED0(...);
uint FUN_00603000_004D7ED0(...);
uint FUN_00603580_004D7ED0(...);
uint FUN_006809e0_004D7ED0(...);
uint FUN_007d1ab0_004D7ED0(...);
uint FUN_007d1d10_004D7ED0(...);
uint FUN_007d20e0_004D7ED0(...);
uint FUN_007ddc30_004D7ED0(...);
uint FUN_007f78e0_004D7ED0(...);
uint FUN_008793ec_004D7ED0(...);
uint FUN_0090cf54_004D7ED0(...);
uint FUN_0090cf63_004D7ED0(...);
uint FUN_0090e4b6_004D7ED0(...);
uint FUN_0090f574_004D7ED0(...);
uint FUN_0091073c_004D7ED0(...);
uint FUN_009108b4_004D7ED0(...);
uint FUN_009108ed_004D7ED0(...);
uint FUN_009133da_004D7ED0(...);
uint FUN_009134d6_004D7ED0(...);
uint FUN_00913c46_004D7ED0(...);
uint FUN_00932a12_004D7ED0(...);
uint FUN_00932a4a_004D7ED0(...);
uint FUN_00932afe_004D7ED0(...);
uint FUN_00932c23_004D7ED0(...);
uint FUN_00932cb8_004D7ED0(...);
uint FUN_00940da8_004D7ED0(...);
uint FUN_009dd1d0_004D7ED0(...);
uint FUN_009eef04_004D7ED0(...);
uint FUN_00a6ef10_004D7ED0(...);
extern undefined DAT_00000008_004D7ED0;
extern undefined DAT_00a90960_004D7ED0;
extern undefined DAT_00a916bc_004D7ED0;
extern undefined DAT_00a916bd_004D7ED0;
extern undefined DAT_00b097a8_004D7ED0;
extern undefined DAT_00b21840_004D7ED0;
extern undefined DAT_00b21844_004D7ED0;
extern undefined DAT_00b21848_004D7ED0;
extern undefined DAT_00b2184c_004D7ED0;
extern undefined DAT_00b2185c_004D7ED0;
extern undefined DAT_00b21870_004D7ED0;
extern undefined DAT_00b21884_004D7ED0;
extern undefined DAT_00b21920_004D7ED0;
extern undefined DAT_00b43cb8_004D7ED0;
extern undefined DAT_00b43ccc_004D7ED0;
extern undefined DAT_00b43ce0_004D7ED0;
extern undefined DAT_00b43cec_004D7ED0;
extern undefined DAT_00b43cf4_004D7ED0;
extern undefined DAT_00b43d08_004D7ED0;
extern undefined DAT_00b43d10_004D7ED0;
extern undefined DAT_00b43d14_004D7ED0;
extern undefined DAT_00b43d5c_004D7ED0;
extern undefined DAT_00b43da4_004D7ED0;
extern undefined DAT_00b43db8_004D7ED0;
extern undefined DAT_00b43dc4_004D7ED0;
extern undefined DAT_00b43dd0_004D7ED0;
extern undefined PTR_FUN_00a80810_004D7ED0;
extern undefined PTR_FUN_00a90b38_004D7ED0;
extern undefined PTR_FUN_00a92488_004D7ED0;
extern undefined PTR_FUN_00a92868_004D7ED0;
extern undefined PTR_FUN_00a92880_004D7ED0;
extern undefined PTR_FUN_00a928a0_004D7ED0;
extern undefined PTR_FUN_00a92924_004D7ED0;
extern undefined PTR_FUN_00a9293c_004D7ED0;
extern undefined PTR_FUN_00a92958_004D7ED0;
extern undefined PTR_FUN_00a92968_004D7ED0;
extern undefined PTR_PTR_00a8298c_004D7ED0;
extern uint iRam00000000_004D7ED0;
extern uint iRam00000001_004D7ED0;


struct V0_004D7ED0 { virtual int s0_004D7ED0(); virtual int s1(); virtual int s2(); virtual int s3_004D7ED0(); virtual int s4_004D7ED0(); virtual int s5_004D7ED0(); virtual int s6_004D7ED0(); virtual int s7_004D7ED0(); virtual int s8_004D7ED0(); virtual int s9_004D7ED0(); virtual int s10_004D7ED0(); virtual int s11_004D7ED0(); virtual int s12_004D7ED0(); virtual int s13_004D7ED0(); virtual int s14_004D7ED0(); virtual int s15_004D7ED0(); virtual int s16_004D7ED0(); virtual int s17_004D7ED0(); virtual int s18_004D7ED0(); virtual int s19_004D7ED0(); virtual int s20_004D7ED0(); virtual int s21_004D7ED0(); virtual int s22_004D7ED0(); virtual int s23_004D7ED0(); virtual int s24_004D7ED0(); virtual int s25_004D7ED0(); virtual int s26_004D7ED0(); virtual int s27_004D7ED0(); virtual int s28_004D7ED0(); virtual int s29_004D7ED0(); virtual int s30_004D7ED0(); virtual int s31_004D7ED0(); virtual int s32_004D7ED0(); virtual int s33_004D7ED0(); virtual int s34_004D7ED0(); virtual int s35_004D7ED0(); virtual int s36_004D7ED0(); virtual int s37_004D7ED0(); virtual int s38_004D7ED0(); virtual int s39_004D7ED0(); virtual int s40_004D7ED0(); virtual int s41_004D7ED0(); virtual int s42_004D7ED0(); virtual int s43_004D7ED0(); virtual int s44_004D7ED0(); virtual int s45_004D7ED0(); virtual int s46_004D7ED0(); virtual int s47_004D7ED0(); virtual int s48_004D7ED0(); virtual int s49_004D7ED0(); virtual int s50_004D7ED0(); virtual int s51_004D7ED0(); virtual int s52_004D7ED0(); virtual int s53_004D7ED0(); virtual int s54_004D7ED0(); virtual int s55_004D7ED0(); virtual int s56_004D7ED0(); virtual int s57_004D7ED0(); virtual int s58_004D7ED0(); virtual int s59_004D7ED0(); virtual int s60_004D7ED0(); virtual int s61_004D7ED0(); virtual int s62_004D7ED0(); virtual int s63_004D7ED0(); virtual int s64_004D7ED0(); virtual int s65_004D7ED0(); virtual int s66_004D7ED0(); virtual int s67_004D7ED0(); virtual int s68_004D7ED0(); virtual int s69_004D7ED0(); virtual int s70_004D7ED0(); virtual int s71_004D7ED0(); virtual int s72_004D7ED0(); virtual int s73_004D7ED0(); virtual int s74_004D7ED0(); virtual int s75_004D7ED0(); virtual int s76_004D7ED0(); virtual int s77_004D7ED0(); virtual int s78_004D7ED0(); virtual int s79_004D7ED0(); virtual int s80_004D7ED0(); virtual int s81_004D7ED0(); virtual int s82_004D7ED0(); virtual int s83_004D7ED0(); virtual int s84_004D7ED0(); virtual int s85_004D7ED0(); virtual int s86_004D7ED0(); virtual int s87_004D7ED0(); virtual int s88_004D7ED0(); virtual int s89_004D7ED0(); virtual int s90_004D7ED0(); virtual int s91_004D7ED0(); virtual int s92_004D7ED0(); virtual int s93_004D7ED0(); virtual int s94_004D7ED0(); virtual int s95_004D7ED0(); virtual int s96_004D7ED0(); virtual int s97_004D7ED0(); virtual int s98_004D7ED0(); virtual int s99_004D7ED0(); virtual int s100_004D7ED0(); virtual int s101_004D7ED0(); virtual int s102_004D7ED0(); virtual int s103_004D7ED0(); virtual int s104_004D7ED0(); virtual int s105_004D7ED0(); virtual int s106_004D7ED0(); virtual int s107_004D7ED0(); virtual int s108_004D7ED0(); virtual int s109_004D7ED0(); virtual int s110_004D7ED0(); virtual int s111_004D7ED0(); virtual int s112_004D7ED0(); virtual int s113_004D7ED0(); virtual int s114_004D7ED0(); virtual int s115_004D7ED0(); virtual int s116_004D7ED0(); virtual int s117_004D7ED0(); virtual int s118_004D7ED0(); virtual int s119_004D7ED0(); virtual int s120_004D7ED0(); virtual int s121_004D7ED0(); virtual int s122_004D7ED0(); virtual int s123_004D7ED0(); virtual int s124_004D7ED0(); virtual int s125_004D7ED0(); virtual int s126_004D7ED0(); virtual int s127_004D7ED0(); };
struct V1_004D7ED0 { virtual int s0_004D7ED0(int); virtual int s1(int); virtual int s2(int); virtual int s3_004D7ED0(int); virtual int s4_004D7ED0(int); virtual int s5_004D7ED0(int); virtual int s6_004D7ED0(int); virtual int s7_004D7ED0(int); virtual int s8_004D7ED0(int); virtual int s9_004D7ED0(int); virtual int s10_004D7ED0(int); virtual int s11_004D7ED0(int); virtual int s12_004D7ED0(int); virtual int s13_004D7ED0(int); virtual int s14_004D7ED0(int); virtual int s15_004D7ED0(int); virtual int s16_004D7ED0(int); virtual int s17_004D7ED0(int); virtual int s18_004D7ED0(int); virtual int s19_004D7ED0(int); virtual int s20_004D7ED0(int); virtual int s21_004D7ED0(int); virtual int s22_004D7ED0(int); virtual int s23_004D7ED0(int); virtual int s24_004D7ED0(int); virtual int s25_004D7ED0(int); virtual int s26_004D7ED0(int); virtual int s27_004D7ED0(int); virtual int s28_004D7ED0(int); virtual int s29_004D7ED0(int); virtual int s30_004D7ED0(int); virtual int s31_004D7ED0(int); virtual int s32_004D7ED0(int); virtual int s33_004D7ED0(int); virtual int s34_004D7ED0(int); virtual int s35_004D7ED0(int); virtual int s36_004D7ED0(int); virtual int s37_004D7ED0(int); virtual int s38_004D7ED0(int); virtual int s39_004D7ED0(int); virtual int s40_004D7ED0(int); virtual int s41_004D7ED0(int); virtual int s42_004D7ED0(int); virtual int s43_004D7ED0(int); virtual int s44_004D7ED0(int); virtual int s45_004D7ED0(int); virtual int s46_004D7ED0(int); virtual int s47_004D7ED0(int); virtual int s48_004D7ED0(int); virtual int s49_004D7ED0(int); virtual int s50_004D7ED0(int); virtual int s51_004D7ED0(int); virtual int s52_004D7ED0(int); virtual int s53_004D7ED0(int); virtual int s54_004D7ED0(int); virtual int s55_004D7ED0(int); virtual int s56_004D7ED0(int); virtual int s57_004D7ED0(int); virtual int s58_004D7ED0(int); virtual int s59_004D7ED0(int); virtual int s60_004D7ED0(int); virtual int s61_004D7ED0(int); virtual int s62_004D7ED0(int); virtual int s63_004D7ED0(int); virtual int s64_004D7ED0(int); virtual int s65_004D7ED0(int); virtual int s66_004D7ED0(int); virtual int s67_004D7ED0(int); virtual int s68_004D7ED0(int); virtual int s69_004D7ED0(int); virtual int s70_004D7ED0(int); virtual int s71_004D7ED0(int); virtual int s72_004D7ED0(int); virtual int s73_004D7ED0(int); virtual int s74_004D7ED0(int); virtual int s75_004D7ED0(int); virtual int s76_004D7ED0(int); virtual int s77_004D7ED0(int); virtual int s78_004D7ED0(int); virtual int s79_004D7ED0(int); virtual int s80_004D7ED0(int); virtual int s81_004D7ED0(int); virtual int s82_004D7ED0(int); virtual int s83_004D7ED0(int); virtual int s84_004D7ED0(int); virtual int s85_004D7ED0(int); virtual int s86_004D7ED0(int); virtual int s87_004D7ED0(int); virtual int s88_004D7ED0(int); virtual int s89_004D7ED0(int); virtual int s90_004D7ED0(int); virtual int s91_004D7ED0(int); virtual int s92_004D7ED0(int); virtual int s93_004D7ED0(int); virtual int s94_004D7ED0(int); virtual int s95_004D7ED0(int); virtual int s96_004D7ED0(int); virtual int s97_004D7ED0(int); virtual int s98_004D7ED0(int); virtual int s99_004D7ED0(int); virtual int s100_004D7ED0(int); virtual int s101_004D7ED0(int); virtual int s102_004D7ED0(int); virtual int s103_004D7ED0(int); virtual int s104_004D7ED0(int); virtual int s105_004D7ED0(int); virtual int s106_004D7ED0(int); virtual int s107_004D7ED0(int); virtual int s108_004D7ED0(int); virtual int s109_004D7ED0(int); virtual int s110_004D7ED0(int); virtual int s111_004D7ED0(int); virtual int s112_004D7ED0(int); virtual int s113_004D7ED0(int); virtual int s114_004D7ED0(int); virtual int s115_004D7ED0(int); virtual int s116_004D7ED0(int); virtual int s117_004D7ED0(int); virtual int s118_004D7ED0(int); virtual int s119_004D7ED0(int); virtual int s120_004D7ED0(int); virtual int s121_004D7ED0(int); virtual int s122_004D7ED0(int); virtual int s123_004D7ED0(int); virtual int s124_004D7ED0(int); virtual int s125_004D7ED0(int); virtual int s126_004D7ED0(int); virtual int s127_004D7ED0(int); };
struct V2_004D7ED0 { virtual int s0_004D7ED0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004D7ED0(int,int); virtual int s4_004D7ED0(int,int); virtual int s5_004D7ED0(int,int); virtual int s6_004D7ED0(int,int); virtual int s7_004D7ED0(int,int); virtual int s8_004D7ED0(int,int); virtual int s9_004D7ED0(int,int); virtual int s10_004D7ED0(int,int); virtual int s11_004D7ED0(int,int); virtual int s12_004D7ED0(int,int); virtual int s13_004D7ED0(int,int); virtual int s14_004D7ED0(int,int); virtual int s15_004D7ED0(int,int); virtual int s16_004D7ED0(int,int); virtual int s17_004D7ED0(int,int); virtual int s18_004D7ED0(int,int); virtual int s19_004D7ED0(int,int); virtual int s20_004D7ED0(int,int); virtual int s21_004D7ED0(int,int); virtual int s22_004D7ED0(int,int); virtual int s23_004D7ED0(int,int); virtual int s24_004D7ED0(int,int); virtual int s25_004D7ED0(int,int); virtual int s26_004D7ED0(int,int); virtual int s27_004D7ED0(int,int); virtual int s28_004D7ED0(int,int); virtual int s29_004D7ED0(int,int); virtual int s30_004D7ED0(int,int); virtual int s31_004D7ED0(int,int); virtual int s32_004D7ED0(int,int); virtual int s33_004D7ED0(int,int); virtual int s34_004D7ED0(int,int); virtual int s35_004D7ED0(int,int); virtual int s36_004D7ED0(int,int); virtual int s37_004D7ED0(int,int); virtual int s38_004D7ED0(int,int); virtual int s39_004D7ED0(int,int); virtual int s40_004D7ED0(int,int); virtual int s41_004D7ED0(int,int); virtual int s42_004D7ED0(int,int); virtual int s43_004D7ED0(int,int); virtual int s44_004D7ED0(int,int); virtual int s45_004D7ED0(int,int); virtual int s46_004D7ED0(int,int); virtual int s47_004D7ED0(int,int); virtual int s48_004D7ED0(int,int); virtual int s49_004D7ED0(int,int); virtual int s50_004D7ED0(int,int); virtual int s51_004D7ED0(int,int); virtual int s52_004D7ED0(int,int); virtual int s53_004D7ED0(int,int); virtual int s54_004D7ED0(int,int); virtual int s55_004D7ED0(int,int); virtual int s56_004D7ED0(int,int); virtual int s57_004D7ED0(int,int); virtual int s58_004D7ED0(int,int); virtual int s59_004D7ED0(int,int); virtual int s60_004D7ED0(int,int); virtual int s61_004D7ED0(int,int); virtual int s62_004D7ED0(int,int); virtual int s63_004D7ED0(int,int); virtual int s64_004D7ED0(int,int); virtual int s65_004D7ED0(int,int); virtual int s66_004D7ED0(int,int); virtual int s67_004D7ED0(int,int); virtual int s68_004D7ED0(int,int); virtual int s69_004D7ED0(int,int); virtual int s70_004D7ED0(int,int); virtual int s71_004D7ED0(int,int); virtual int s72_004D7ED0(int,int); virtual int s73_004D7ED0(int,int); virtual int s74_004D7ED0(int,int); virtual int s75_004D7ED0(int,int); virtual int s76_004D7ED0(int,int); virtual int s77_004D7ED0(int,int); virtual int s78_004D7ED0(int,int); virtual int s79_004D7ED0(int,int); virtual int s80_004D7ED0(int,int); virtual int s81_004D7ED0(int,int); virtual int s82_004D7ED0(int,int); virtual int s83_004D7ED0(int,int); virtual int s84_004D7ED0(int,int); virtual int s85_004D7ED0(int,int); virtual int s86_004D7ED0(int,int); virtual int s87_004D7ED0(int,int); virtual int s88_004D7ED0(int,int); virtual int s89_004D7ED0(int,int); virtual int s90_004D7ED0(int,int); virtual int s91_004D7ED0(int,int); virtual int s92_004D7ED0(int,int); virtual int s93_004D7ED0(int,int); virtual int s94_004D7ED0(int,int); virtual int s95_004D7ED0(int,int); virtual int s96_004D7ED0(int,int); virtual int s97_004D7ED0(int,int); virtual int s98_004D7ED0(int,int); virtual int s99_004D7ED0(int,int); virtual int s100_004D7ED0(int,int); virtual int s101_004D7ED0(int,int); virtual int s102_004D7ED0(int,int); virtual int s103_004D7ED0(int,int); virtual int s104_004D7ED0(int,int); virtual int s105_004D7ED0(int,int); virtual int s106_004D7ED0(int,int); virtual int s107_004D7ED0(int,int); virtual int s108_004D7ED0(int,int); virtual int s109_004D7ED0(int,int); virtual int s110_004D7ED0(int,int); virtual int s111_004D7ED0(int,int); virtual int s112_004D7ED0(int,int); virtual int s113_004D7ED0(int,int); virtual int s114_004D7ED0(int,int); virtual int s115_004D7ED0(int,int); virtual int s116_004D7ED0(int,int); virtual int s117_004D7ED0(int,int); virtual int s118_004D7ED0(int,int); virtual int s119_004D7ED0(int,int); virtual int s120_004D7ED0(int,int); virtual int s121_004D7ED0(int,int); virtual int s122_004D7ED0(int,int); virtual int s123_004D7ED0(int,int); virtual int s124_004D7ED0(int,int); virtual int s125_004D7ED0(int,int); virtual int s126_004D7ED0(int,int); virtual int s127_004D7ED0(int,int); };
struct V3_004D7ED0 { virtual int s0_004D7ED0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004D7ED0(int,int,int); virtual int s4_004D7ED0(int,int,int); virtual int s5_004D7ED0(int,int,int); virtual int s6_004D7ED0(int,int,int); virtual int s7_004D7ED0(int,int,int); virtual int s8_004D7ED0(int,int,int); virtual int s9_004D7ED0(int,int,int); virtual int s10_004D7ED0(int,int,int); virtual int s11_004D7ED0(int,int,int); virtual int s12_004D7ED0(int,int,int); virtual int s13_004D7ED0(int,int,int); virtual int s14_004D7ED0(int,int,int); virtual int s15_004D7ED0(int,int,int); virtual int s16_004D7ED0(int,int,int); virtual int s17_004D7ED0(int,int,int); virtual int s18_004D7ED0(int,int,int); virtual int s19_004D7ED0(int,int,int); virtual int s20_004D7ED0(int,int,int); virtual int s21_004D7ED0(int,int,int); virtual int s22_004D7ED0(int,int,int); virtual int s23_004D7ED0(int,int,int); virtual int s24_004D7ED0(int,int,int); virtual int s25_004D7ED0(int,int,int); virtual int s26_004D7ED0(int,int,int); virtual int s27_004D7ED0(int,int,int); virtual int s28_004D7ED0(int,int,int); virtual int s29_004D7ED0(int,int,int); virtual int s30_004D7ED0(int,int,int); virtual int s31_004D7ED0(int,int,int); virtual int s32_004D7ED0(int,int,int); virtual int s33_004D7ED0(int,int,int); virtual int s34_004D7ED0(int,int,int); virtual int s35_004D7ED0(int,int,int); virtual int s36_004D7ED0(int,int,int); virtual int s37_004D7ED0(int,int,int); virtual int s38_004D7ED0(int,int,int); virtual int s39_004D7ED0(int,int,int); virtual int s40_004D7ED0(int,int,int); virtual int s41_004D7ED0(int,int,int); virtual int s42_004D7ED0(int,int,int); virtual int s43_004D7ED0(int,int,int); virtual int s44_004D7ED0(int,int,int); virtual int s45_004D7ED0(int,int,int); virtual int s46_004D7ED0(int,int,int); virtual int s47_004D7ED0(int,int,int); virtual int s48_004D7ED0(int,int,int); virtual int s49_004D7ED0(int,int,int); virtual int s50_004D7ED0(int,int,int); virtual int s51_004D7ED0(int,int,int); virtual int s52_004D7ED0(int,int,int); virtual int s53_004D7ED0(int,int,int); virtual int s54_004D7ED0(int,int,int); virtual int s55_004D7ED0(int,int,int); virtual int s56_004D7ED0(int,int,int); virtual int s57_004D7ED0(int,int,int); virtual int s58_004D7ED0(int,int,int); virtual int s59_004D7ED0(int,int,int); virtual int s60_004D7ED0(int,int,int); virtual int s61_004D7ED0(int,int,int); virtual int s62_004D7ED0(int,int,int); virtual int s63_004D7ED0(int,int,int); virtual int s64_004D7ED0(int,int,int); virtual int s65_004D7ED0(int,int,int); virtual int s66_004D7ED0(int,int,int); virtual int s67_004D7ED0(int,int,int); virtual int s68_004D7ED0(int,int,int); virtual int s69_004D7ED0(int,int,int); virtual int s70_004D7ED0(int,int,int); virtual int s71_004D7ED0(int,int,int); virtual int s72_004D7ED0(int,int,int); virtual int s73_004D7ED0(int,int,int); virtual int s74_004D7ED0(int,int,int); virtual int s75_004D7ED0(int,int,int); virtual int s76_004D7ED0(int,int,int); virtual int s77_004D7ED0(int,int,int); virtual int s78_004D7ED0(int,int,int); virtual int s79_004D7ED0(int,int,int); virtual int s80_004D7ED0(int,int,int); virtual int s81_004D7ED0(int,int,int); virtual int s82_004D7ED0(int,int,int); virtual int s83_004D7ED0(int,int,int); virtual int s84_004D7ED0(int,int,int); virtual int s85_004D7ED0(int,int,int); virtual int s86_004D7ED0(int,int,int); virtual int s87_004D7ED0(int,int,int); virtual int s88_004D7ED0(int,int,int); virtual int s89_004D7ED0(int,int,int); virtual int s90_004D7ED0(int,int,int); virtual int s91_004D7ED0(int,int,int); virtual int s92_004D7ED0(int,int,int); virtual int s93_004D7ED0(int,int,int); virtual int s94_004D7ED0(int,int,int); virtual int s95_004D7ED0(int,int,int); virtual int s96_004D7ED0(int,int,int); virtual int s97_004D7ED0(int,int,int); virtual int s98_004D7ED0(int,int,int); virtual int s99_004D7ED0(int,int,int); virtual int s100_004D7ED0(int,int,int); virtual int s101_004D7ED0(int,int,int); virtual int s102_004D7ED0(int,int,int); virtual int s103_004D7ED0(int,int,int); virtual int s104_004D7ED0(int,int,int); virtual int s105_004D7ED0(int,int,int); virtual int s106_004D7ED0(int,int,int); virtual int s107_004D7ED0(int,int,int); virtual int s108_004D7ED0(int,int,int); virtual int s109_004D7ED0(int,int,int); virtual int s110_004D7ED0(int,int,int); virtual int s111_004D7ED0(int,int,int); virtual int s112_004D7ED0(int,int,int); virtual int s113_004D7ED0(int,int,int); virtual int s114_004D7ED0(int,int,int); virtual int s115_004D7ED0(int,int,int); virtual int s116_004D7ED0(int,int,int); virtual int s117_004D7ED0(int,int,int); virtual int s118_004D7ED0(int,int,int); virtual int s119_004D7ED0(int,int,int); virtual int s120_004D7ED0(int,int,int); virtual int s121_004D7ED0(int,int,int); virtual int s122_004D7ED0(int,int,int); virtual int s123_004D7ED0(int,int,int); virtual int s124_004D7ED0(int,int,int); virtual int s125_004D7ED0(int,int,int); virtual int s126_004D7ED0(int,int,int); virtual int s127_004D7ED0(int,int,int); };
struct V4_004D7ED0 { virtual int s0_004D7ED0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004D7ED0(int,int,int,int); virtual int s4_004D7ED0(int,int,int,int); virtual int s5_004D7ED0(int,int,int,int); virtual int s6_004D7ED0(int,int,int,int); virtual int s7_004D7ED0(int,int,int,int); virtual int s8_004D7ED0(int,int,int,int); virtual int s9_004D7ED0(int,int,int,int); virtual int s10_004D7ED0(int,int,int,int); virtual int s11_004D7ED0(int,int,int,int); virtual int s12_004D7ED0(int,int,int,int); virtual int s13_004D7ED0(int,int,int,int); virtual int s14_004D7ED0(int,int,int,int); virtual int s15_004D7ED0(int,int,int,int); virtual int s16_004D7ED0(int,int,int,int); virtual int s17_004D7ED0(int,int,int,int); virtual int s18_004D7ED0(int,int,int,int); virtual int s19_004D7ED0(int,int,int,int); virtual int s20_004D7ED0(int,int,int,int); virtual int s21_004D7ED0(int,int,int,int); virtual int s22_004D7ED0(int,int,int,int); virtual int s23_004D7ED0(int,int,int,int); virtual int s24_004D7ED0(int,int,int,int); virtual int s25_004D7ED0(int,int,int,int); virtual int s26_004D7ED0(int,int,int,int); virtual int s27_004D7ED0(int,int,int,int); virtual int s28_004D7ED0(int,int,int,int); virtual int s29_004D7ED0(int,int,int,int); virtual int s30_004D7ED0(int,int,int,int); virtual int s31_004D7ED0(int,int,int,int); virtual int s32_004D7ED0(int,int,int,int); virtual int s33_004D7ED0(int,int,int,int); virtual int s34_004D7ED0(int,int,int,int); virtual int s35_004D7ED0(int,int,int,int); virtual int s36_004D7ED0(int,int,int,int); virtual int s37_004D7ED0(int,int,int,int); virtual int s38_004D7ED0(int,int,int,int); virtual int s39_004D7ED0(int,int,int,int); virtual int s40_004D7ED0(int,int,int,int); virtual int s41_004D7ED0(int,int,int,int); virtual int s42_004D7ED0(int,int,int,int); virtual int s43_004D7ED0(int,int,int,int); virtual int s44_004D7ED0(int,int,int,int); virtual int s45_004D7ED0(int,int,int,int); virtual int s46_004D7ED0(int,int,int,int); virtual int s47_004D7ED0(int,int,int,int); virtual int s48_004D7ED0(int,int,int,int); virtual int s49_004D7ED0(int,int,int,int); virtual int s50_004D7ED0(int,int,int,int); virtual int s51_004D7ED0(int,int,int,int); virtual int s52_004D7ED0(int,int,int,int); virtual int s53_004D7ED0(int,int,int,int); virtual int s54_004D7ED0(int,int,int,int); virtual int s55_004D7ED0(int,int,int,int); virtual int s56_004D7ED0(int,int,int,int); virtual int s57_004D7ED0(int,int,int,int); virtual int s58_004D7ED0(int,int,int,int); virtual int s59_004D7ED0(int,int,int,int); virtual int s60_004D7ED0(int,int,int,int); virtual int s61_004D7ED0(int,int,int,int); virtual int s62_004D7ED0(int,int,int,int); virtual int s63_004D7ED0(int,int,int,int); virtual int s64_004D7ED0(int,int,int,int); virtual int s65_004D7ED0(int,int,int,int); virtual int s66_004D7ED0(int,int,int,int); virtual int s67_004D7ED0(int,int,int,int); virtual int s68_004D7ED0(int,int,int,int); virtual int s69_004D7ED0(int,int,int,int); virtual int s70_004D7ED0(int,int,int,int); virtual int s71_004D7ED0(int,int,int,int); virtual int s72_004D7ED0(int,int,int,int); virtual int s73_004D7ED0(int,int,int,int); virtual int s74_004D7ED0(int,int,int,int); virtual int s75_004D7ED0(int,int,int,int); virtual int s76_004D7ED0(int,int,int,int); virtual int s77_004D7ED0(int,int,int,int); virtual int s78_004D7ED0(int,int,int,int); virtual int s79_004D7ED0(int,int,int,int); virtual int s80_004D7ED0(int,int,int,int); virtual int s81_004D7ED0(int,int,int,int); virtual int s82_004D7ED0(int,int,int,int); virtual int s83_004D7ED0(int,int,int,int); virtual int s84_004D7ED0(int,int,int,int); virtual int s85_004D7ED0(int,int,int,int); virtual int s86_004D7ED0(int,int,int,int); virtual int s87_004D7ED0(int,int,int,int); virtual int s88_004D7ED0(int,int,int,int); virtual int s89_004D7ED0(int,int,int,int); virtual int s90_004D7ED0(int,int,int,int); virtual int s91_004D7ED0(int,int,int,int); virtual int s92_004D7ED0(int,int,int,int); virtual int s93_004D7ED0(int,int,int,int); virtual int s94_004D7ED0(int,int,int,int); virtual int s95_004D7ED0(int,int,int,int); virtual int s96_004D7ED0(int,int,int,int); virtual int s97_004D7ED0(int,int,int,int); virtual int s98_004D7ED0(int,int,int,int); virtual int s99_004D7ED0(int,int,int,int); virtual int s100_004D7ED0(int,int,int,int); virtual int s101_004D7ED0(int,int,int,int); virtual int s102_004D7ED0(int,int,int,int); virtual int s103_004D7ED0(int,int,int,int); virtual int s104_004D7ED0(int,int,int,int); virtual int s105_004D7ED0(int,int,int,int); virtual int s106_004D7ED0(int,int,int,int); virtual int s107_004D7ED0(int,int,int,int); virtual int s108_004D7ED0(int,int,int,int); virtual int s109_004D7ED0(int,int,int,int); virtual int s110_004D7ED0(int,int,int,int); virtual int s111_004D7ED0(int,int,int,int); virtual int s112_004D7ED0(int,int,int,int); virtual int s113_004D7ED0(int,int,int,int); virtual int s114_004D7ED0(int,int,int,int); virtual int s115_004D7ED0(int,int,int,int); virtual int s116_004D7ED0(int,int,int,int); virtual int s117_004D7ED0(int,int,int,int); virtual int s118_004D7ED0(int,int,int,int); virtual int s119_004D7ED0(int,int,int,int); virtual int s120_004D7ED0(int,int,int,int); virtual int s121_004D7ED0(int,int,int,int); virtual int s122_004D7ED0(int,int,int,int); virtual int s123_004D7ED0(int,int,int,int); virtual int s124_004D7ED0(int,int,int,int); virtual int s125_004D7ED0(int,int,int,int); virtual int s126_004D7ED0(int,int,int,int); virtual int s127_004D7ED0(int,int,int,int); };
struct V5_004D7ED0 { virtual int s0_004D7ED0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004D7ED0(int,int,int,int,int); virtual int s4_004D7ED0(int,int,int,int,int); virtual int s5_004D7ED0(int,int,int,int,int); virtual int s6_004D7ED0(int,int,int,int,int); virtual int s7_004D7ED0(int,int,int,int,int); virtual int s8_004D7ED0(int,int,int,int,int); virtual int s9_004D7ED0(int,int,int,int,int); virtual int s10_004D7ED0(int,int,int,int,int); virtual int s11_004D7ED0(int,int,int,int,int); virtual int s12_004D7ED0(int,int,int,int,int); virtual int s13_004D7ED0(int,int,int,int,int); virtual int s14_004D7ED0(int,int,int,int,int); virtual int s15_004D7ED0(int,int,int,int,int); virtual int s16_004D7ED0(int,int,int,int,int); virtual int s17_004D7ED0(int,int,int,int,int); virtual int s18_004D7ED0(int,int,int,int,int); virtual int s19_004D7ED0(int,int,int,int,int); virtual int s20_004D7ED0(int,int,int,int,int); virtual int s21_004D7ED0(int,int,int,int,int); virtual int s22_004D7ED0(int,int,int,int,int); virtual int s23_004D7ED0(int,int,int,int,int); virtual int s24_004D7ED0(int,int,int,int,int); virtual int s25_004D7ED0(int,int,int,int,int); virtual int s26_004D7ED0(int,int,int,int,int); virtual int s27_004D7ED0(int,int,int,int,int); virtual int s28_004D7ED0(int,int,int,int,int); virtual int s29_004D7ED0(int,int,int,int,int); virtual int s30_004D7ED0(int,int,int,int,int); virtual int s31_004D7ED0(int,int,int,int,int); virtual int s32_004D7ED0(int,int,int,int,int); virtual int s33_004D7ED0(int,int,int,int,int); virtual int s34_004D7ED0(int,int,int,int,int); virtual int s35_004D7ED0(int,int,int,int,int); virtual int s36_004D7ED0(int,int,int,int,int); virtual int s37_004D7ED0(int,int,int,int,int); virtual int s38_004D7ED0(int,int,int,int,int); virtual int s39_004D7ED0(int,int,int,int,int); virtual int s40_004D7ED0(int,int,int,int,int); virtual int s41_004D7ED0(int,int,int,int,int); virtual int s42_004D7ED0(int,int,int,int,int); virtual int s43_004D7ED0(int,int,int,int,int); virtual int s44_004D7ED0(int,int,int,int,int); virtual int s45_004D7ED0(int,int,int,int,int); virtual int s46_004D7ED0(int,int,int,int,int); virtual int s47_004D7ED0(int,int,int,int,int); virtual int s48_004D7ED0(int,int,int,int,int); virtual int s49_004D7ED0(int,int,int,int,int); virtual int s50_004D7ED0(int,int,int,int,int); virtual int s51_004D7ED0(int,int,int,int,int); virtual int s52_004D7ED0(int,int,int,int,int); virtual int s53_004D7ED0(int,int,int,int,int); virtual int s54_004D7ED0(int,int,int,int,int); virtual int s55_004D7ED0(int,int,int,int,int); virtual int s56_004D7ED0(int,int,int,int,int); virtual int s57_004D7ED0(int,int,int,int,int); virtual int s58_004D7ED0(int,int,int,int,int); virtual int s59_004D7ED0(int,int,int,int,int); virtual int s60_004D7ED0(int,int,int,int,int); virtual int s61_004D7ED0(int,int,int,int,int); virtual int s62_004D7ED0(int,int,int,int,int); virtual int s63_004D7ED0(int,int,int,int,int); virtual int s64_004D7ED0(int,int,int,int,int); virtual int s65_004D7ED0(int,int,int,int,int); virtual int s66_004D7ED0(int,int,int,int,int); virtual int s67_004D7ED0(int,int,int,int,int); virtual int s68_004D7ED0(int,int,int,int,int); virtual int s69_004D7ED0(int,int,int,int,int); virtual int s70_004D7ED0(int,int,int,int,int); virtual int s71_004D7ED0(int,int,int,int,int); virtual int s72_004D7ED0(int,int,int,int,int); virtual int s73_004D7ED0(int,int,int,int,int); virtual int s74_004D7ED0(int,int,int,int,int); virtual int s75_004D7ED0(int,int,int,int,int); virtual int s76_004D7ED0(int,int,int,int,int); virtual int s77_004D7ED0(int,int,int,int,int); virtual int s78_004D7ED0(int,int,int,int,int); virtual int s79_004D7ED0(int,int,int,int,int); virtual int s80_004D7ED0(int,int,int,int,int); virtual int s81_004D7ED0(int,int,int,int,int); virtual int s82_004D7ED0(int,int,int,int,int); virtual int s83_004D7ED0(int,int,int,int,int); virtual int s84_004D7ED0(int,int,int,int,int); virtual int s85_004D7ED0(int,int,int,int,int); virtual int s86_004D7ED0(int,int,int,int,int); virtual int s87_004D7ED0(int,int,int,int,int); virtual int s88_004D7ED0(int,int,int,int,int); virtual int s89_004D7ED0(int,int,int,int,int); virtual int s90_004D7ED0(int,int,int,int,int); virtual int s91_004D7ED0(int,int,int,int,int); virtual int s92_004D7ED0(int,int,int,int,int); virtual int s93_004D7ED0(int,int,int,int,int); virtual int s94_004D7ED0(int,int,int,int,int); virtual int s95_004D7ED0(int,int,int,int,int); virtual int s96_004D7ED0(int,int,int,int,int); virtual int s97_004D7ED0(int,int,int,int,int); virtual int s98_004D7ED0(int,int,int,int,int); virtual int s99_004D7ED0(int,int,int,int,int); virtual int s100_004D7ED0(int,int,int,int,int); virtual int s101_004D7ED0(int,int,int,int,int); virtual int s102_004D7ED0(int,int,int,int,int); virtual int s103_004D7ED0(int,int,int,int,int); virtual int s104_004D7ED0(int,int,int,int,int); virtual int s105_004D7ED0(int,int,int,int,int); virtual int s106_004D7ED0(int,int,int,int,int); virtual int s107_004D7ED0(int,int,int,int,int); virtual int s108_004D7ED0(int,int,int,int,int); virtual int s109_004D7ED0(int,int,int,int,int); virtual int s110_004D7ED0(int,int,int,int,int); virtual int s111_004D7ED0(int,int,int,int,int); virtual int s112_004D7ED0(int,int,int,int,int); virtual int s113_004D7ED0(int,int,int,int,int); virtual int s114_004D7ED0(int,int,int,int,int); virtual int s115_004D7ED0(int,int,int,int,int); virtual int s116_004D7ED0(int,int,int,int,int); virtual int s117_004D7ED0(int,int,int,int,int); virtual int s118_004D7ED0(int,int,int,int,int); virtual int s119_004D7ED0(int,int,int,int,int); virtual int s120_004D7ED0(int,int,int,int,int); virtual int s121_004D7ED0(int,int,int,int,int); virtual int s122_004D7ED0(int,int,int,int,int); virtual int s123_004D7ED0(int,int,int,int,int); virtual int s124_004D7ED0(int,int,int,int,int); virtual int s125_004D7ED0(int,int,int,int,int); virtual int s126_004D7ED0(int,int,int,int,int); virtual int s127_004D7ED0(int,int,int,int,int); };
#define VC0(o,n) ((V0_004D7ED0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_004D7ED0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004D7ED0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004D7ED0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004D7ED0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004D7ED0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TC_004d7e50_2_004D7ED0 { int FUN_004d7e50(int,int,int); };
#pragma code_seg(".text$004D7ED0")
undefined4 * __fastcall FUN_004d7ed0_004D7ED0(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3)
{

  ((TC_004d7e50_2_004D7ED0*)(arg1 + 1))->FUN_004d7e50((int)(arg3),(int)(arg2),(int)(&arg2));
  *arg1 = (undefined4)(&PTR_FUN_00a80810_004D7ED0);
  arg1[4] = 0;
  return arg1;
}
#pragma code_seg()





