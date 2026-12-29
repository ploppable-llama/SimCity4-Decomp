//@@block 004B2D10
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004B2D10; typedef unsigned int undefined4; typedef unsigned long long undefined5_004B2D10;
typedef unsigned long long undefined6_004B2D10; typedef unsigned long long undefined7_004B2D10; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004B2D10; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004B2D10; typedef unsigned int uint3_004B2D10;
typedef int code(...); typedef long double float10_004B2D10; typedef unsigned short wchar16_004B2D10; typedef int bool32_004B2D10;
typedef unsigned int dword_004B2D10; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004B2D10;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_004B2D10)(x))
#define SUB12(x,o) ((ushort)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_004B2D10)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_004B2D10)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_004B2D10)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_004B2D10)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_004B2D10)(x))
#define SUB22(x,o) ((ushort)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_004B2D10)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_004B2D10)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_004B2D10)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_004B2D10)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_004B2D10)(x))
#define SUB32(x,o) ((ushort)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_004B2D10)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_004B2D10)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_004B2D10)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_004B2D10)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_004B2D10)(x))
#define SUB42(x,o) ((ushort)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_004B2D10)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_004B2D10)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_004B2D10)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_004B2D10)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_004B2D10)(x))
#define SUB52(x,o) ((ushort)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_004B2D10)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_004B2D10)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_004B2D10)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_004B2D10)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_004B2D10)((a)+(b))<(ulonglong_004B2D10)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_004B2D10)(x))
#define SUB62(x,o) ((ushort)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_004B2D10)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_004B2D10)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_004B2D10)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_004B2D10)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_004B2D10)((a)+(b))<(ulonglong_004B2D10)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_004B2D10)(x))
#define SUB72(x,o) ((ushort)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_004B2D10)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_004B2D10)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_004B2D10)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_004B2D10)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_004B2D10)((a)+(b))<(ulonglong_004B2D10)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_004B2D10)(x))
#define SUB82(x,o) ((ushort)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_004B2D10)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_004B2D10)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_004B2D10)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_004B2D10)((ulonglong_004B2D10)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_004B2D10)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_004B2D10)((a)+(b))<(ulonglong_004B2D10)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004afe50_004B2D10(int *arg1, int _edx, undefined4 arg2, int arg3);
undefined4 *  FUN_004b0110_004B2D10(undefined4 *arg1, int arg2, int *arg3);
void __fastcall FUN_004b01c0_004B2D10(int *arg1, int _edx, undefined4 arg2, float arg3);
uint __fastcall FUN_004b02a0_004B2D10(int *arg1, int _edx, int arg2, uint arg3);
undefined4 *  FUN_004b0440_004B2D10(int *arg1, int *arg2, undefined4 *arg3);
/* WARNING: Removing unreachable block (ram,0x004b07ac) */ uint __fastcall CheckIntersection_004B06F0_004B2D10(int *arg1, int _edx, int *arg2, undefined4 arg3, undefined4 arg4, undefined4 *arg5);
void __fastcall UnmarkTrainInCell_004B0840_004B2D10(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
undefined4 __fastcall GetTrainJunctionPath_004B0930_004B2D10(int arg1, int _edx, uint arg2, byte arg3);
void __fastcall SwitchStoplightStates_004B0A00_004B2D10(int *arg1, int _edx, int *arg2);
int * __fastcall FindNetworkTile_004B0B20_004B2D10(int *arg1, int _edx, int arg2, uint arg3);
void __fastcall FUN_004b0be0_004B2D10(undefined4 *arg1, int _edx, int *arg2);
undefined4  FUN_004b1090_004B2D10(...);
void __fastcall FUN_004b19f0_004B2D10(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
/* WARNING: Removing unreachable block (ram,0x004b1b76) */ int __fastcall FUN_004b1b60_004B2D10(int arg1, int _edx, uint arg2, byte arg3, int *arg4, undefined2 *arg5);
undefined4 __fastcall FUN_004b1c00_004B2D10(int *arg1, int _edx, int *arg2, int arg3);
undefined4 * __fastcall FUN_004b2450_004B2D10(undefined4 *arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_004b2510_004B2D10(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_004b2640_004B2D10(int arg1);
void  FUN_004b2830_004B2D10(...);
int * __fastcall FUN_004b28c0_004B2D10(int *arg1, int _edx, int arg2);
int * __fastcall FUN_004b2970_004B2D10(int *arg1, int _edx, int arg2);
undefined1 __fastcall FUN_004b2d10_004B2D10(int *arg1, int _edx, int *arg2, undefined4 arg3);
void __fastcall FUN_004b2de0_004B2D10(int arg1, int _edx, int *arg2);
void __fastcall FUN_004b2f70_004B2D10(int *arg1, int _edx, float arg2);
void __fastcall FUN_004b3180_004B2D10(int arg1, int _edx, int *arg2);
int __fastcall FUN_004b3200_004B2D10(int arg1, int _edx, uint *arg2);
void __fastcall FUN_004b32e0_004B2D10(int arg1);
/* WARNING: Removing unreachable block (ram,0x004b3445) */ undefined4 __fastcall FUN_004b3380_004B2D10(int arg1, int _edx, int *arg2);
void __fastcall FUN_004b34a0_004B2D10(int arg1, int _edx, int *arg2, int *arg3);
void  FUN_004b3580_004B2D10(...);
void __fastcall FUN_004b3810_004B2D10(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_004b38b0_004B2D10(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_004b3a30_004B2D10(undefined4 *arg1);
void __fastcall FUN_004b3d60_004B2D10(int arg1, int _edx, int arg2, uint arg3, undefined4 arg4);
uint FUN_00411870_004B2D10(...);
uint FUN_00413e60_004B2D10(...);
uint FUN_00413fe0_004B2D10(...);
uint FUN_00462c10_004B2D10(...);
uint FUN_004696c0_004B2D10(...);
uint FUN_004ae6d0_004B2D10(...);
uint FUN_004ae850_004B2D10(...);
uint FUN_004aee70_004B2D10(...);
uint FUN_004afb80_004B2D10(...);
uint FUN_004afc20_004B2D10(...);
uint FUN_004afce0_004B2D10(...);
uint FUN_004b00b0_004B2D10(...);
uint FUN_004b0390_004B2D10(...);
uint FUN_004b03e0_004B2D10(...);
uint FUN_004b1110_004B2D10(...);
uint FUN_004b19a0_004B2D10(...);
uint FUN_004b2330_004B2D10(...);
uint FUN_004b23b0_004B2D10(...);
uint FUN_004b24c0_004B2D10(...);
uint FUN_004b2610_004B2D10(...);
uint FUN_004b2e70_004B2D10(...);
uint FUN_004b2f30_004B2D10(...);
uint FUN_004b3150_004B2D10(...);
uint FUN_004b3950_004B2D10(...);
uint FUN_004dc710_004B2D10(...);
uint FUN_004f0940_004B2D10(...);
uint FUN_0051ca60_004B2D10(...);
uint FUN_005650a0_004B2D10(...);
uint FUN_00584660_004B2D10(...);
uint FUN_00626240_004B2D10(...);
uint FUN_00645a60_004B2D10(...);
uint FUN_006f1530_004B2D10(...);
uint FUN_006f1570_004B2D10(...);
uint FUN_007ebd30_004B2D10(...);
uint FUN_008793ec_004B2D10(...);
uint FUN_0090cf54_004B2D10(...);
uint FUN_0090cf63_004B2D10(...);
uint FUN_00913a46_004B2D10(...);
uint FUN_009eef04_004B2D10(...);
extern undefined DAT_00b207e4_004B2D10;
extern undefined DAT_00b217f0_004B2D10;
extern undefined DAT_00b21c7c_004B2D10;
extern undefined DAT_00b21c80_004B2D10;
extern undefined DAT_00b21c98_004B2D10;
extern undefined DAT_00b43cec_004B2D10;
extern undefined PTR_FUN_00a8fea0_004B2D10;
extern undefined PTR_FUN_00a8feb8_004B2D10;
extern undefined PTR_FUN_00a8fec8_004B2D10;
extern undefined PTR_FUN_00a8fed8_004B2D10;
extern undefined _DAT_00b21c90_004B2D10;
extern undefined _DAT_00b21c94_004B2D10;

/* mac: cSC4TrafficNetworkMap::UpdateNetworkOccupancyInfo (mac 001e882c, fp) */

struct V0_004B2D10 { virtual int s0_004B2D10(); virtual int s1(); virtual int s2(); virtual int s3_004B2D10(); virtual int s4_004B2D10(); virtual int s5_004B2D10(); virtual int s6_004B2D10(); virtual int s7_004B2D10(); virtual int s8_004B2D10(); virtual int s9_004B2D10(); virtual int s10_004B2D10(); virtual int s11_004B2D10(); virtual int s12_004B2D10(); virtual int s13_004B2D10(); virtual int s14_004B2D10(); virtual int s15_004B2D10(); virtual int s16_004B2D10(); virtual int s17_004B2D10(); virtual int s18_004B2D10(); virtual int s19_004B2D10(); virtual int s20_004B2D10(); virtual int s21_004B2D10(); virtual int s22_004B2D10(); virtual int s23_004B2D10(); virtual int s24_004B2D10(); virtual int s25_004B2D10(); virtual int s26_004B2D10(); virtual int s27_004B2D10(); virtual int s28_004B2D10(); virtual int s29_004B2D10(); virtual int s30_004B2D10(); virtual int s31_004B2D10(); virtual int s32_004B2D10(); virtual int s33_004B2D10(); virtual int s34_004B2D10(); virtual int s35_004B2D10(); virtual int s36_004B2D10(); virtual int s37_004B2D10(); virtual int s38_004B2D10(); virtual int s39_004B2D10(); virtual int s40_004B2D10(); virtual int s41_004B2D10(); virtual int s42_004B2D10(); virtual int s43_004B2D10(); virtual int s44_004B2D10(); virtual int s45_004B2D10(); virtual int s46_004B2D10(); virtual int s47_004B2D10(); virtual int s48_004B2D10(); virtual int s49_004B2D10(); virtual int s50_004B2D10(); virtual int s51_004B2D10(); virtual int s52_004B2D10(); virtual int s53_004B2D10(); virtual int s54_004B2D10(); virtual int s55_004B2D10(); virtual int s56_004B2D10(); virtual int s57_004B2D10(); virtual int s58_004B2D10(); virtual int s59_004B2D10(); virtual int s60_004B2D10(); virtual int s61_004B2D10(); virtual int s62_004B2D10(); virtual int s63_004B2D10(); virtual int s64_004B2D10(); virtual int s65_004B2D10(); virtual int s66_004B2D10(); virtual int s67_004B2D10(); virtual int s68_004B2D10(); virtual int s69_004B2D10(); virtual int s70_004B2D10(); virtual int s71_004B2D10(); virtual int s72_004B2D10(); virtual int s73_004B2D10(); virtual int s74_004B2D10(); virtual int s75_004B2D10(); virtual int s76_004B2D10(); virtual int s77_004B2D10(); virtual int s78_004B2D10(); virtual int s79_004B2D10(); virtual int s80_004B2D10(); virtual int s81_004B2D10(); virtual int s82_004B2D10(); virtual int s83_004B2D10(); virtual int s84_004B2D10(); virtual int s85_004B2D10(); virtual int s86_004B2D10(); virtual int s87_004B2D10(); virtual int s88_004B2D10(); virtual int s89_004B2D10(); virtual int s90_004B2D10(); virtual int s91_004B2D10(); virtual int s92_004B2D10(); virtual int s93_004B2D10(); virtual int s94_004B2D10(); virtual int s95_004B2D10(); virtual int s96_004B2D10(); virtual int s97_004B2D10(); virtual int s98_004B2D10(); virtual int s99_004B2D10(); virtual int s100_004B2D10(); virtual int s101_004B2D10(); virtual int s102_004B2D10(); virtual int s103_004B2D10(); virtual int s104_004B2D10(); virtual int s105_004B2D10(); virtual int s106_004B2D10(); virtual int s107_004B2D10(); virtual int s108_004B2D10(); virtual int s109_004B2D10(); virtual int s110_004B2D10(); virtual int s111_004B2D10(); virtual int s112_004B2D10(); virtual int s113_004B2D10(); virtual int s114_004B2D10(); virtual int s115_004B2D10(); virtual int s116_004B2D10(); virtual int s117_004B2D10(); virtual int s118_004B2D10(); virtual int s119_004B2D10(); virtual int s120_004B2D10(); virtual int s121_004B2D10(); virtual int s122_004B2D10(); virtual int s123_004B2D10(); virtual int s124_004B2D10(); virtual int s125_004B2D10(); virtual int s126_004B2D10(); virtual int s127_004B2D10(); };
struct { virtual int s0_004B2D10(int); virtual int s1(int); virtual int s2(int); virtual int s3_004B2D10(int); virtual int s4_004B2D10(int); virtual int s5_004B2D10(int); virtual int s6_004B2D10(int); virtual int s7_004B2D10(int); virtual int s8_004B2D10(int); virtual int s9_004B2D10(int); virtual int s10_004B2D10(int); virtual int s11_004B2D10(int); virtual int s12_004B2D10(int); virtual int s13_004B2D10(int); virtual int s14_004B2D10(int); virtual int s15_004B2D10(int); virtual int s16_004B2D10(int); virtual int s17_004B2D10(int); virtual int s18_004B2D10(int); virtual int s19_004B2D10(int); virtual int s20_004B2D10(int); virtual int s21_004B2D10(int); virtual int s22_004B2D10(int); virtual int s23_004B2D10(int); virtual int s24_004B2D10(int); virtual int s25_004B2D10(int); virtual int s26_004B2D10(int); virtual int s27_004B2D10(int); virtual int s28_004B2D10(int); virtual int s29_004B2D10(int); virtual int s30_004B2D10(int); virtual int s31_004B2D10(int); virtual int s32_004B2D10(int); virtual int s33_004B2D10(int); virtual int s34_004B2D10(int); virtual int s35_004B2D10(int); virtual int s36_004B2D10(int); virtual int s37_004B2D10(int); virtual int s38_004B2D10(int); virtual int s39_004B2D10(int); virtual int s40_004B2D10(int); virtual int s41_004B2D10(int); virtual int s42_004B2D10(int); virtual int s43_004B2D10(int); virtual int s44_004B2D10(int); virtual int s45_004B2D10(int); virtual int s46_004B2D10(int); virtual int s47_004B2D10(int); virtual int s48_004B2D10(int); virtual int s49_004B2D10(int); virtual int s50_004B2D10(int); virtual int s51_004B2D10(int); virtual int s52_004B2D10(int); virtual int s53_004B2D10(int); virtual int s54_004B2D10(int); virtual int s55_004B2D10(int); virtual int s56_004B2D10(int); virtual int s57_004B2D10(int); virtual int s58_004B2D10(int); virtual int s59_004B2D10(int); virtual int s60_004B2D10(int); virtual int s61_004B2D10(int); virtual int s62_004B2D10(int); virtual int s63_004B2D10(int); virtual int s64_004B2D10(int); virtual int s65_004B2D10(int); virtual int s66_004B2D10(int); virtual int s67_004B2D10(int); virtual int s68_004B2D10(int); virtual int s69_004B2D10(int); virtual int s70_004B2D10(int); virtual int s71_004B2D10(int); virtual int s72_004B2D10(int); virtual int s73_004B2D10(int); virtual int s74_004B2D10(int); virtual int s75_004B2D10(int); virtual int s76_004B2D10(int); virtual int s77_004B2D10(int); virtual int s78_004B2D10(int); virtual int s79_004B2D10(int); virtual int s80_004B2D10(int); virtual int s81_004B2D10(int); virtual int s82_004B2D10(int); virtual int s83_004B2D10(int); virtual int s84_004B2D10(int); virtual int s85_004B2D10(int); virtual int s86_004B2D10(int); virtual int s87_004B2D10(int); virtual int s88_004B2D10(int); virtual int s89_004B2D10(int); virtual int s90_004B2D10(int); virtual int s91_004B2D10(int); virtual int s92_004B2D10(int); virtual int s93_004B2D10(int); virtual int s94_004B2D10(int); virtual int s95_004B2D10(int); virtual int s96_004B2D10(int); virtual int s97_004B2D10(int); virtual int s98_004B2D10(int); virtual int s99_004B2D10(int); virtual int s100_004B2D10(int); virtual int s101_004B2D10(int); virtual int s102_004B2D10(int); virtual int s103_004B2D10(int); virtual int s104_004B2D10(int); virtual int s105_004B2D10(int); virtual int s106_004B2D10(int); virtual int s107_004B2D10(int); virtual int s108_004B2D10(int); virtual int s109_004B2D10(int); virtual int s110_004B2D10(int); virtual int s111_004B2D10(int); virtual int s112_004B2D10(int); virtual int s113_004B2D10(int); virtual int s114_004B2D10(int); virtual int s115_004B2D10(int); virtual int s116_004B2D10(int); virtual int s117_004B2D10(int); virtual int s118_004B2D10(int); virtual int s119_004B2D10(int); virtual int s120_004B2D10(int); virtual int s121_004B2D10(int); virtual int s122_004B2D10(int); virtual int s123_004B2D10(int); virtual int s124_004B2D10(int); virtual int s125_004B2D10(int); virtual int s126_004B2D10(int); virtual int s127_004B2D10(int); };
struct V2_004B2D10 { virtual int s0_004B2D10(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004B2D10(int,int); virtual int s4_004B2D10(int,int); virtual int s5_004B2D10(int,int); virtual int s6_004B2D10(int,int); virtual int s7_004B2D10(int,int); virtual int s8_004B2D10(int,int); virtual int s9_004B2D10(int,int); virtual int s10_004B2D10(int,int); virtual int s11_004B2D10(int,int); virtual int s12_004B2D10(int,int); virtual int s13_004B2D10(int,int); virtual int s14_004B2D10(int,int); virtual int s15_004B2D10(int,int); virtual int s16_004B2D10(int,int); virtual int s17_004B2D10(int,int); virtual int s18_004B2D10(int,int); virtual int s19_004B2D10(int,int); virtual int s20_004B2D10(int,int); virtual int s21_004B2D10(int,int); virtual int s22_004B2D10(int,int); virtual int s23_004B2D10(int,int); virtual int s24_004B2D10(int,int); virtual int s25_004B2D10(int,int); virtual int s26_004B2D10(int,int); virtual int s27_004B2D10(int,int); virtual int s28_004B2D10(int,int); virtual int s29_004B2D10(int,int); virtual int s30_004B2D10(int,int); virtual int s31_004B2D10(int,int); virtual int s32_004B2D10(int,int); virtual int s33_004B2D10(int,int); virtual int s34_004B2D10(int,int); virtual int s35_004B2D10(int,int); virtual int s36_004B2D10(int,int); virtual int s37_004B2D10(int,int); virtual int s38_004B2D10(int,int); virtual int s39_004B2D10(int,int); virtual int s40_004B2D10(int,int); virtual int s41_004B2D10(int,int); virtual int s42_004B2D10(int,int); virtual int s43_004B2D10(int,int); virtual int s44_004B2D10(int,int); virtual int s45_004B2D10(int,int); virtual int s46_004B2D10(int,int); virtual int s47_004B2D10(int,int); virtual int s48_004B2D10(int,int); virtual int s49_004B2D10(int,int); virtual int s50_004B2D10(int,int); virtual int s51_004B2D10(int,int); virtual int s52_004B2D10(int,int); virtual int s53_004B2D10(int,int); virtual int s54_004B2D10(int,int); virtual int s55_004B2D10(int,int); virtual int s56_004B2D10(int,int); virtual int s57_004B2D10(int,int); virtual int s58_004B2D10(int,int); virtual int s59_004B2D10(int,int); virtual int s60_004B2D10(int,int); virtual int s61_004B2D10(int,int); virtual int s62_004B2D10(int,int); virtual int s63_004B2D10(int,int); virtual int s64_004B2D10(int,int); virtual int s65_004B2D10(int,int); virtual int s66_004B2D10(int,int); virtual int s67_004B2D10(int,int); virtual int s68_004B2D10(int,int); virtual int s69_004B2D10(int,int); virtual int s70_004B2D10(int,int); virtual int s71_004B2D10(int,int); virtual int s72_004B2D10(int,int); virtual int s73_004B2D10(int,int); virtual int s74_004B2D10(int,int); virtual int s75_004B2D10(int,int); virtual int s76_004B2D10(int,int); virtual int s77_004B2D10(int,int); virtual int s78_004B2D10(int,int); virtual int s79_004B2D10(int,int); virtual int s80_004B2D10(int,int); virtual int s81_004B2D10(int,int); virtual int s82_004B2D10(int,int); virtual int s83_004B2D10(int,int); virtual int s84_004B2D10(int,int); virtual int s85_004B2D10(int,int); virtual int s86_004B2D10(int,int); virtual int s87_004B2D10(int,int); virtual int s88_004B2D10(int,int); virtual int s89_004B2D10(int,int); virtual int s90_004B2D10(int,int); virtual int s91_004B2D10(int,int); virtual int s92_004B2D10(int,int); virtual int s93_004B2D10(int,int); virtual int s94_004B2D10(int,int); virtual int s95_004B2D10(int,int); virtual int s96_004B2D10(int,int); virtual int s97_004B2D10(int,int); virtual int s98_004B2D10(int,int); virtual int s99_004B2D10(int,int); virtual int s100_004B2D10(int,int); virtual int s101_004B2D10(int,int); virtual int s102_004B2D10(int,int); virtual int s103_004B2D10(int,int); virtual int s104_004B2D10(int,int); virtual int s105_004B2D10(int,int); virtual int s106_004B2D10(int,int); virtual int s107_004B2D10(int,int); virtual int s108_004B2D10(int,int); virtual int s109_004B2D10(int,int); virtual int s110_004B2D10(int,int); virtual int s111_004B2D10(int,int); virtual int s112_004B2D10(int,int); virtual int s113_004B2D10(int,int); virtual int s114_004B2D10(int,int); virtual int s115_004B2D10(int,int); virtual int s116_004B2D10(int,int); virtual int s117_004B2D10(int,int); virtual int s118_004B2D10(int,int); virtual int s119_004B2D10(int,int); virtual int s120_004B2D10(int,int); virtual int s121_004B2D10(int,int); virtual int s122_004B2D10(int,int); virtual int s123_004B2D10(int,int); virtual int s124_004B2D10(int,int); virtual int s125_004B2D10(int,int); virtual int s126_004B2D10(int,int); virtual int s127_004B2D10(int,int); };
struct V3_004B2D10 { virtual int s0_004B2D10(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004B2D10(int,int,int); virtual int s4_004B2D10(int,int,int); virtual int s5_004B2D10(int,int,int); virtual int s6_004B2D10(int,int,int); virtual int s7_004B2D10(int,int,int); virtual int s8_004B2D10(int,int,int); virtual int s9_004B2D10(int,int,int); virtual int s10_004B2D10(int,int,int); virtual int s11_004B2D10(int,int,int); virtual int s12_004B2D10(int,int,int); virtual int s13_004B2D10(int,int,int); virtual int s14_004B2D10(int,int,int); virtual int s15_004B2D10(int,int,int); virtual int s16_004B2D10(int,int,int); virtual int s17_004B2D10(int,int,int); virtual int s18_004B2D10(int,int,int); virtual int s19_004B2D10(int,int,int); virtual int s20_004B2D10(int,int,int); virtual int s21_004B2D10(int,int,int); virtual int s22_004B2D10(int,int,int); virtual int s23_004B2D10(int,int,int); virtual int s24_004B2D10(int,int,int); virtual int s25_004B2D10(int,int,int); virtual int s26_004B2D10(int,int,int); virtual int s27_004B2D10(int,int,int); virtual int s28_004B2D10(int,int,int); virtual int s29_004B2D10(int,int,int); virtual int s30_004B2D10(int,int,int); virtual int s31_004B2D10(int,int,int); virtual int s32_004B2D10(int,int,int); virtual int s33_004B2D10(int,int,int); virtual int s34_004B2D10(int,int,int); virtual int s35_004B2D10(int,int,int); virtual int s36_004B2D10(int,int,int); virtual int s37_004B2D10(int,int,int); virtual int s38_004B2D10(int,int,int); virtual int s39_004B2D10(int,int,int); virtual int s40_004B2D10(int,int,int); virtual int s41_004B2D10(int,int,int); virtual int s42_004B2D10(int,int,int); virtual int s43_004B2D10(int,int,int); virtual int s44_004B2D10(int,int,int); virtual int s45_004B2D10(int,int,int); virtual int s46_004B2D10(int,int,int); virtual int s47_004B2D10(int,int,int); virtual int s48_004B2D10(int,int,int); virtual int s49_004B2D10(int,int,int); virtual int s50_004B2D10(int,int,int); virtual int s51_004B2D10(int,int,int); virtual int s52_004B2D10(int,int,int); virtual int s53_004B2D10(int,int,int); virtual int s54_004B2D10(int,int,int); virtual int s55_004B2D10(int,int,int); virtual int s56_004B2D10(int,int,int); virtual int s57_004B2D10(int,int,int); virtual int s58_004B2D10(int,int,int); virtual int s59_004B2D10(int,int,int); virtual int s60_004B2D10(int,int,int); virtual int s61_004B2D10(int,int,int); virtual int s62_004B2D10(int,int,int); virtual int s63_004B2D10(int,int,int); virtual int s64_004B2D10(int,int,int); virtual int s65_004B2D10(int,int,int); virtual int s66_004B2D10(int,int,int); virtual int s67_004B2D10(int,int,int); virtual int s68_004B2D10(int,int,int); virtual int s69_004B2D10(int,int,int); virtual int s70_004B2D10(int,int,int); virtual int s71_004B2D10(int,int,int); virtual int s72_004B2D10(int,int,int); virtual int s73_004B2D10(int,int,int); virtual int s74_004B2D10(int,int,int); virtual int s75_004B2D10(int,int,int); virtual int s76_004B2D10(int,int,int); virtual int s77_004B2D10(int,int,int); virtual int s78_004B2D10(int,int,int); virtual int s79_004B2D10(int,int,int); virtual int s80_004B2D10(int,int,int); virtual int s81_004B2D10(int,int,int); virtual int s82_004B2D10(int,int,int); virtual int s83_004B2D10(int,int,int); virtual int s84_004B2D10(int,int,int); virtual int s85_004B2D10(int,int,int); virtual int s86_004B2D10(int,int,int); virtual int s87_004B2D10(int,int,int); virtual int s88_004B2D10(int,int,int); virtual int s89_004B2D10(int,int,int); virtual int s90_004B2D10(int,int,int); virtual int s91_004B2D10(int,int,int); virtual int s92_004B2D10(int,int,int); virtual int s93_004B2D10(int,int,int); virtual int s94_004B2D10(int,int,int); virtual int s95_004B2D10(int,int,int); virtual int s96_004B2D10(int,int,int); virtual int s97_004B2D10(int,int,int); virtual int s98_004B2D10(int,int,int); virtual int s99_004B2D10(int,int,int); virtual int s100_004B2D10(int,int,int); virtual int s101_004B2D10(int,int,int); virtual int s102_004B2D10(int,int,int); virtual int s103_004B2D10(int,int,int); virtual int s104_004B2D10(int,int,int); virtual int s105_004B2D10(int,int,int); virtual int s106_004B2D10(int,int,int); virtual int s107_004B2D10(int,int,int); virtual int s108_004B2D10(int,int,int); virtual int s109_004B2D10(int,int,int); virtual int s110_004B2D10(int,int,int); virtual int s111_004B2D10(int,int,int); virtual int s112_004B2D10(int,int,int); virtual int s113_004B2D10(int,int,int); virtual int s114_004B2D10(int,int,int); virtual int s115_004B2D10(int,int,int); virtual int s116_004B2D10(int,int,int); virtual int s117_004B2D10(int,int,int); virtual int s118_004B2D10(int,int,int); virtual int s119_004B2D10(int,int,int); virtual int s120_004B2D10(int,int,int); virtual int s121_004B2D10(int,int,int); virtual int s122_004B2D10(int,int,int); virtual int s123_004B2D10(int,int,int); virtual int s124_004B2D10(int,int,int); virtual int s125_004B2D10(int,int,int); virtual int s126_004B2D10(int,int,int); virtual int s127_004B2D10(int,int,int); };
struct V4_004B2D10 { virtual int s0_004B2D10(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004B2D10(int,int,int,int); virtual int s4_004B2D10(int,int,int,int); virtual int s5_004B2D10(int,int,int,int); virtual int s6_004B2D10(int,int,int,int); virtual int s7_004B2D10(int,int,int,int); virtual int s8_004B2D10(int,int,int,int); virtual int s9_004B2D10(int,int,int,int); virtual int s10_004B2D10(int,int,int,int); virtual int s11_004B2D10(int,int,int,int); virtual int s12_004B2D10(int,int,int,int); virtual int s13_004B2D10(int,int,int,int); virtual int s14_004B2D10(int,int,int,int); virtual int s15_004B2D10(int,int,int,int); virtual int s16_004B2D10(int,int,int,int); virtual int s17_004B2D10(int,int,int,int); virtual int s18_004B2D10(int,int,int,int); virtual int s19_004B2D10(int,int,int,int); virtual int s20_004B2D10(int,int,int,int); virtual int s21_004B2D10(int,int,int,int); virtual int s22_004B2D10(int,int,int,int); virtual int s23_004B2D10(int,int,int,int); virtual int s24_004B2D10(int,int,int,int); virtual int s25_004B2D10(int,int,int,int); virtual int s26_004B2D10(int,int,int,int); virtual int s27_004B2D10(int,int,int,int); virtual int s28_004B2D10(int,int,int,int); virtual int s29_004B2D10(int,int,int,int); virtual int s30_004B2D10(int,int,int,int); virtual int s31_004B2D10(int,int,int,int); virtual int s32_004B2D10(int,int,int,int); virtual int s33_004B2D10(int,int,int,int); virtual int s34_004B2D10(int,int,int,int); virtual int s35_004B2D10(int,int,int,int); virtual int s36_004B2D10(int,int,int,int); virtual int s37_004B2D10(int,int,int,int); virtual int s38_004B2D10(int,int,int,int); virtual int s39_004B2D10(int,int,int,int); virtual int s40_004B2D10(int,int,int,int); virtual int s41_004B2D10(int,int,int,int); virtual int s42_004B2D10(int,int,int,int); virtual int s43_004B2D10(int,int,int,int); virtual int s44_004B2D10(int,int,int,int); virtual int s45_004B2D10(int,int,int,int); virtual int s46_004B2D10(int,int,int,int); virtual int s47_004B2D10(int,int,int,int); virtual int s48_004B2D10(int,int,int,int); virtual int s49_004B2D10(int,int,int,int); virtual int s50_004B2D10(int,int,int,int); virtual int s51_004B2D10(int,int,int,int); virtual int s52_004B2D10(int,int,int,int); virtual int s53_004B2D10(int,int,int,int); virtual int s54_004B2D10(int,int,int,int); virtual int s55_004B2D10(int,int,int,int); virtual int s56_004B2D10(int,int,int,int); virtual int s57_004B2D10(int,int,int,int); virtual int s58_004B2D10(int,int,int,int); virtual int s59_004B2D10(int,int,int,int); virtual int s60_004B2D10(int,int,int,int); virtual int s61_004B2D10(int,int,int,int); virtual int s62_004B2D10(int,int,int,int); virtual int s63_004B2D10(int,int,int,int); virtual int s64_004B2D10(int,int,int,int); virtual int s65_004B2D10(int,int,int,int); virtual int s66_004B2D10(int,int,int,int); virtual int s67_004B2D10(int,int,int,int); virtual int s68_004B2D10(int,int,int,int); virtual int s69_004B2D10(int,int,int,int); virtual int s70_004B2D10(int,int,int,int); virtual int s71_004B2D10(int,int,int,int); virtual int s72_004B2D10(int,int,int,int); virtual int s73_004B2D10(int,int,int,int); virtual int s74_004B2D10(int,int,int,int); virtual int s75_004B2D10(int,int,int,int); virtual int s76_004B2D10(int,int,int,int); virtual int s77_004B2D10(int,int,int,int); virtual int s78_004B2D10(int,int,int,int); virtual int s79_004B2D10(int,int,int,int); virtual int s80_004B2D10(int,int,int,int); virtual int s81_004B2D10(int,int,int,int); virtual int s82_004B2D10(int,int,int,int); virtual int s83_004B2D10(int,int,int,int); virtual int s84_004B2D10(int,int,int,int); virtual int s85_004B2D10(int,int,int,int); virtual int s86_004B2D10(int,int,int,int); virtual int s87_004B2D10(int,int,int,int); virtual int s88_004B2D10(int,int,int,int); virtual int s89_004B2D10(int,int,int,int); virtual int s90_004B2D10(int,int,int,int); virtual int s91_004B2D10(int,int,int,int); virtual int s92_004B2D10(int,int,int,int); virtual int s93_004B2D10(int,int,int,int); virtual int s94_004B2D10(int,int,int,int); virtual int s95_004B2D10(int,int,int,int); virtual int s96_004B2D10(int,int,int,int); virtual int s97_004B2D10(int,int,int,int); virtual int s98_004B2D10(int,int,int,int); virtual int s99_004B2D10(int,int,int,int); virtual int s100_004B2D10(int,int,int,int); virtual int s101_004B2D10(int,int,int,int); virtual int s102_004B2D10(int,int,int,int); virtual int s103_004B2D10(int,int,int,int); virtual int s104_004B2D10(int,int,int,int); virtual int s105_004B2D10(int,int,int,int); virtual int s106_004B2D10(int,int,int,int); virtual int s107_004B2D10(int,int,int,int); virtual int s108_004B2D10(int,int,int,int); virtual int s109_004B2D10(int,int,int,int); virtual int s110_004B2D10(int,int,int,int); virtual int s111_004B2D10(int,int,int,int); virtual int s112_004B2D10(int,int,int,int); virtual int s113_004B2D10(int,int,int,int); virtual int s114_004B2D10(int,int,int,int); virtual int s115_004B2D10(int,int,int,int); virtual int s116_004B2D10(int,int,int,int); virtual int s117_004B2D10(int,int,int,int); virtual int s118_004B2D10(int,int,int,int); virtual int s119_004B2D10(int,int,int,int); virtual int s120_004B2D10(int,int,int,int); virtual int s121_004B2D10(int,int,int,int); virtual int s122_004B2D10(int,int,int,int); virtual int s123_004B2D10(int,int,int,int); virtual int s124_004B2D10(int,int,int,int); virtual int s125_004B2D10(int,int,int,int); virtual int s126_004B2D10(int,int,int,int); virtual int s127_004B2D10(int,int,int,int); };
struct V5_004B2D10 { virtual int s0_004B2D10(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004B2D10(int,int,int,int,int); virtual int s4_004B2D10(int,int,int,int,int); virtual int s5_004B2D10(int,int,int,int,int); virtual int s6_004B2D10(int,int,int,int,int); virtual int s7_004B2D10(int,int,int,int,int); virtual int s8_004B2D10(int,int,int,int,int); virtual int s9_004B2D10(int,int,int,int,int); virtual int s10_004B2D10(int,int,int,int,int); virtual int s11_004B2D10(int,int,int,int,int); virtual int s12_004B2D10(int,int,int,int,int); virtual int s13_004B2D10(int,int,int,int,int); virtual int s14_004B2D10(int,int,int,int,int); virtual int s15_004B2D10(int,int,int,int,int); virtual int s16_004B2D10(int,int,int,int,int); virtual int s17_004B2D10(int,int,int,int,int); virtual int s18_004B2D10(int,int,int,int,int); virtual int s19_004B2D10(int,int,int,int,int); virtual int s20_004B2D10(int,int,int,int,int); virtual int s21_004B2D10(int,int,int,int,int); virtual int s22_004B2D10(int,int,int,int,int); virtual int s23_004B2D10(int,int,int,int,int); virtual int s24_004B2D10(int,int,int,int,int); virtual int s25_004B2D10(int,int,int,int,int); virtual int s26_004B2D10(int,int,int,int,int); virtual int s27_004B2D10(int,int,int,int,int); virtual int s28_004B2D10(int,int,int,int,int); virtual int s29_004B2D10(int,int,int,int,int); virtual int s30_004B2D10(int,int,int,int,int); virtual int s31_004B2D10(int,int,int,int,int); virtual int s32_004B2D10(int,int,int,int,int); virtual int s33_004B2D10(int,int,int,int,int); virtual int s34_004B2D10(int,int,int,int,int); virtual int s35_004B2D10(int,int,int,int,int); virtual int s36_004B2D10(int,int,int,int,int); virtual int s37_004B2D10(int,int,int,int,int); virtual int s38_004B2D10(int,int,int,int,int); virtual int s39_004B2D10(int,int,int,int,int); virtual int s40_004B2D10(int,int,int,int,int); virtual int s41_004B2D10(int,int,int,int,int); virtual int s42_004B2D10(int,int,int,int,int); virtual int s43_004B2D10(int,int,int,int,int); virtual int s44_004B2D10(int,int,int,int,int); virtual int s45_004B2D10(int,int,int,int,int); virtual int s46_004B2D10(int,int,int,int,int); virtual int s47_004B2D10(int,int,int,int,int); virtual int s48_004B2D10(int,int,int,int,int); virtual int s49_004B2D10(int,int,int,int,int); virtual int s50_004B2D10(int,int,int,int,int); virtual int s51_004B2D10(int,int,int,int,int); virtual int s52_004B2D10(int,int,int,int,int); virtual int s53_004B2D10(int,int,int,int,int); virtual int s54_004B2D10(int,int,int,int,int); virtual int s55_004B2D10(int,int,int,int,int); virtual int s56_004B2D10(int,int,int,int,int); virtual int s57_004B2D10(int,int,int,int,int); virtual int s58_004B2D10(int,int,int,int,int); virtual int s59_004B2D10(int,int,int,int,int); virtual int s60_004B2D10(int,int,int,int,int); virtual int s61_004B2D10(int,int,int,int,int); virtual int s62_004B2D10(int,int,int,int,int); virtual int s63_004B2D10(int,int,int,int,int); virtual int s64_004B2D10(int,int,int,int,int); virtual int s65_004B2D10(int,int,int,int,int); virtual int s66_004B2D10(int,int,int,int,int); virtual int s67_004B2D10(int,int,int,int,int); virtual int s68_004B2D10(int,int,int,int,int); virtual int s69_004B2D10(int,int,int,int,int); virtual int s70_004B2D10(int,int,int,int,int); virtual int s71_004B2D10(int,int,int,int,int); virtual int s72_004B2D10(int,int,int,int,int); virtual int s73_004B2D10(int,int,int,int,int); virtual int s74_004B2D10(int,int,int,int,int); virtual int s75_004B2D10(int,int,int,int,int); virtual int s76_004B2D10(int,int,int,int,int); virtual int s77_004B2D10(int,int,int,int,int); virtual int s78_004B2D10(int,int,int,int,int); virtual int s79_004B2D10(int,int,int,int,int); virtual int s80_004B2D10(int,int,int,int,int); virtual int s81_004B2D10(int,int,int,int,int); virtual int s82_004B2D10(int,int,int,int,int); virtual int s83_004B2D10(int,int,int,int,int); virtual int s84_004B2D10(int,int,int,int,int); virtual int s85_004B2D10(int,int,int,int,int); virtual int s86_004B2D10(int,int,int,int,int); virtual int s87_004B2D10(int,int,int,int,int); virtual int s88_004B2D10(int,int,int,int,int); virtual int s89_004B2D10(int,int,int,int,int); virtual int s90_004B2D10(int,int,int,int,int); virtual int s91_004B2D10(int,int,int,int,int); virtual int s92_004B2D10(int,int,int,int,int); virtual int s93_004B2D10(int,int,int,int,int); virtual int s94_004B2D10(int,int,int,int,int); virtual int s95_004B2D10(int,int,int,int,int); virtual int s96_004B2D10(int,int,int,int,int); virtual int s97_004B2D10(int,int,int,int,int); virtual int s98_004B2D10(int,int,int,int,int); virtual int s99_004B2D10(int,int,int,int,int); virtual int s100_004B2D10(int,int,int,int,int); virtual int s101_004B2D10(int,int,int,int,int); virtual int s102_004B2D10(int,int,int,int,int); virtual int s103_004B2D10(int,int,int,int,int); virtual int s104_004B2D10(int,int,int,int,int); virtual int s105_004B2D10(int,int,int,int,int); virtual int s106_004B2D10(int,int,int,int,int); virtual int s107_004B2D10(int,int,int,int,int); virtual int s108_004B2D10(int,int,int,int,int); virtual int s109_004B2D10(int,int,int,int,int); virtual int s110_004B2D10(int,int,int,int,int); virtual int s111_004B2D10(int,int,int,int,int); virtual int s112_004B2D10(int,int,int,int,int); virtual int s113_004B2D10(int,int,int,int,int); virtual int s114_004B2D10(int,int,int,int,int); virtual int s115_004B2D10(int,int,int,int,int); virtual int s116_004B2D10(int,int,int,int,int); virtual int s117_004B2D10(int,int,int,int,int); virtual int s118_004B2D10(int,int,int,int,int); virtual int s119_004B2D10(int,int,int,int,int); virtual int s120_004B2D10(int,int,int,int,int); virtual int s121_004B2D10(int,int,int,int,int); virtual int s122_004B2D10(int,int,int,int,int); virtual int s123_004B2D10(int,int,int,int,int); virtual int s124_004B2D10(int,int,int,int,int); virtual int s125_004B2D10(int,int,int,int,int); virtual int s126_004B2D10(int,int,int,int,int); virtual int s127_004B2D10(int,int,int,int,int); };
#define VC0(o,n) ((V0_004B2D10*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004B2D10*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004B2D10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004B2D10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004B2D10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))



struct Sa_004B2D10_004B2D10 { virtual void s0_004B2D10(); virtual void s1(); virtual void s2(); virtual void s3_004B2D10(); virtual void s4_004B2D10();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct W_004B2D10_004B2D10 { virtual void v0_004B2D10(); virtual void v1_004B2D10(); virtual void v2_004B2D10(); virtual void *Alloc(int n); };
struct Hold_004B2D10_004B2D10 { W_004B2D10_004B2D10 *p; void F00411870(); };
Sa_004B2D10_004B2D10 *__cdecl GetSrv_004B2D10_8793EC_004B2D10();
extern W_004B2D10_004B2D10 *g_004B2D10_B207E4_004B2D10;
struct N_004B2D10_004B2D10 { N_004B2D10_004B2D10 *next, *prev; void *val; };
struct L_004B2D10_004B2D10 { N_004B2D10_004B2D10 *h; ~L_004B2D10_004B2D10();  };
struct B16_004B2D10_004B2D10 { int a[4]; };
struct R_004B2D10_004B2D10 { virtual void v0_004B2D10(); virtual void v1_004B2D10(); virtual void v2_004B2D10(); virtual void v3(); virtual void v4(); virtual void v5_004B2D10();
    virtual void v6_004B2D10(); virtual void v7_004B2D10(); virtual void v8_004B2D10(); virtual void v9_004B2D10(); virtual void v10_004B2D10(); virtual void v11_004B2D10();
    virtual void v12_004B2D10(); virtual void v13_004B2D10(); virtual void Get(B16_004B2D10_004B2D10 *out); };
struct O_004B2D10_004B2D10 { virtual void v0_004B2D10(); virtual void v1_004B2D10(); virtual void v2_004B2D10(); virtual void v3(); virtual void v4(); virtual void v5_004B2D10();
    virtual void v6_004B2D10(); virtual void v7_004B2D10(); virtual void v8_004B2D10(); virtual void v9_004B2D10(); virtual void v10_004B2D10(); virtual void Get(B16_004B2D10_004B2D10 *out); };
struct Q_004B2D10_004B2D10 { virtual void v0_004B2D10(); virtual void v1_004B2D10(); virtual void v2_004B2D10(); virtual void v3(); virtual void v4(); virtual void v5_004B2D10();
    virtual void v6_004B2D10(); virtual void v7_004B2D10(); virtual void v8_004B2D10(); virtual void v9_004B2D10(); virtual void v10_004B2D10(); virtual void v11_004B2D10();
    virtual void v12_004B2D10(); virtual void v13_004B2D10(); virtual R_004B2D10_004B2D10 *Find(O_004B2D10_004B2D10 *o); };
struct M_004B2D10_004B2D10 { virtual void v0_004B2D10(); virtual void v1_004B2D10(); virtual void v2_004B2D10(); virtual void v3(); virtual void v4(); virtual void v5_004B2D10();
    virtual void v6_004B2D10(); virtual void v7_004B2D10(); virtual void v8_004B2D10(); virtual void v9_004B2D10(); virtual void v10_004B2D10(); virtual void v11_004B2D10();
    virtual void v12_004B2D10(); virtual void v13_004B2D10(); virtual void v14_004B2D10(); virtual void v15_004B2D10(); virtual void v16_004B2D10(); virtual void v17_004B2D10();
    virtual void v18_004B2D10(); virtual void v19_004B2D10(); virtual void v20_004B2D10(); virtual void v21_004B2D10(); virtual void v22_004B2D10(); virtual void v23_004B2D10();
    virtual void v24_004B2D10(); virtual void v25_004B2D10(); virtual void v26_004B2D10(); virtual void v27_004B2D10(); virtual void v28_004B2D10(); virtual void v29_004B2D10();
    virtual void v30_004B2D10(); virtual void v31_004B2D10(); virtual void v32_004B2D10(); virtual Q_004B2D10_004B2D10 *GetQ(); };
extern M_004B2D10_004B2D10 *g_004B2D10_B43CEC_004B2D10;
struct TS_004B2D10_004B2D10 {
    virtual void v0_004B2D10(); virtual void v1_004B2D10(); virtual void v2_004B2D10(); virtual void v3(); virtual void v4(); virtual void v5_004B2D10();
    virtual void v6_004B2D10(); virtual void v7_004B2D10(); virtual void v8_004B2D10(); virtual void v9_004B2D10(); virtual void v10_004B2D10(); virtual void v11_004B2D10();
    virtual void v12_004B2D10(); virtual void v13_004B2D10(); virtual void v14_004B2D10(); virtual void v15_004B2D10(); virtual void v16_004B2D10(); virtual void v17_004B2D10();
    virtual void v18_004B2D10(); virtual void v19_004B2D10(); virtual void v20_004B2D10(); virtual void v21_004B2D10(); virtual void v22_004B2D10(); virtual void v23_004B2D10();
    virtual void v24_004B2D10();
    virtual bool S64_004B2D10(int a1, B16_004B2D10_004B2D10 *b, int a3, int a4, int a5);
    bool F(int a1, O_004B2D10_004B2D10 *o, int a3, int a4, int a5);
};
inline W_004B2D10_004B2D10 *GetAlloc_004B2D10_004B2D10()
{
    if (g_004B2D10_B207E4_004B2D10 == 0) {
        Hold_004B2D10_004B2D10 loc;
        loc.p = 0;
        Sa_004B2D10_004B2D10 *s = GetSrv_004B2D10_8793EC_004B2D10();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_004B2D10_B207E4_004B2D10 = loc.p;
        loc.F00411870();
    }
    return g_004B2D10_B207E4_004B2D10;
}
#pragma code_seg(".text$004B2D10")
bool TS_004B2D10_004B2D10::F(int a1, O_004B2D10_004B2D10 *o, int a3, int a4, int a5)
{
    N_004B2D10_004B2D10 *hd = (N_004B2D10_004B2D10 *)GetAlloc_004B2D10_004B2D10()->Alloc(12);
    hd->next = hd;
    hd->prev = hd;
    M_004B2D10_004B2D10 *m = g_004B2D10_B43CEC_004B2D10;
    {
    L_004B2D10_004B2D10 l;
    l.h = hd;
    B16_004B2D10_004B2D10 b;
    R_004B2D10_004B2D10 *r = m->GetQ()->Find(o);
    if (r != 0)
    {
        r->Get(&b);
    }
    else
    {
        o->Get(&b);
    }
    return S64_004B2D10(a1, &b, a3, a4, a5);
    }
}
#pragma code_seg()

