//@@block 00440A30
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00440A30; typedef unsigned int undefined4; typedef unsigned long long undefined5_00440A30;
typedef unsigned long long undefined6_00440A30; typedef unsigned long long undefined7_00440A30; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00440A30; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00440A30; typedef unsigned int uint3_00440A30;
typedef int code(...); typedef long double float10_00440A30; typedef unsigned short wchar16_00440A30; typedef int bool32_00440A30;
typedef unsigned int dword_00440A30; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00440A30;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00440A30)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00440A30)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00440A30)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00440A30)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00440A30)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00440A30)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00440A30)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00440A30)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00440A30)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00440A30)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00440A30)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00440A30)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00440A30)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00440A30)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00440A30)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00440A30)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00440A30)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00440A30)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00440A30)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00440A30)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00440A30)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00440A30)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00440A30)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00440A30)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00440A30)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00440A30)((a)+(b))<(ulonglong_00440A30)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00440A30)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00440A30)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00440A30)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00440A30)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00440A30)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00440A30)((a)+(b))<(ulonglong_00440A30)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00440A30)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00440A30)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00440A30)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00440A30)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00440A30)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00440A30)((a)+(b))<(ulonglong_00440A30)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00440A30)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00440A30)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00440A30)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00440A30)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00440A30)((ulonglong_00440A30)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00440A30)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00440A30)((a)+(b))<(ulonglong_00440A30)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall FUN_004405f0_00440A30(int *arg1);
undefined4 __fastcall FUN_00440760_00440A30(int arg1);
undefined4  FUN_00440a30_00440A30(undefined4 arg1);
undefined4  FUN_00440b50_00440A30(...);
/* WARNING: Removing unreachable block (ram,0x00440cba) */ /* WARNING: Removing unreachable block (ram,0x00440cc4) */ /* WARNING: Removing unreachable block (ram,0x00440cf3) */ /* WARNING: Removing unreachable block (ram,0x00440ce7) */ /* WARNING: Removing unreachable block (ram,0x00440ceb) */ /* WARNING: Removing unreachable block (ram,0x00440ced) */ /* WARNING: Removing unreachable block (ram,0x00440d09) */ /* WARNING: Removing unreachable block (ram,0x00440d34) */ undefined4 __fastcall FUN_00440be0_00440A30(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00440dd0_00440A30(int arg1);
undefined4 * __fastcall FUN_00440f30_00440A30(undefined4 *arg1);
void __fastcall FUN_004410d0_00440A30(undefined4 *arg1);
undefined4 __fastcall FUN_00441170_00440A30(int arg1, int _edx, undefined4 arg2, int *arg3);
undefined4 __fastcall FUN_00441360_00440A30(uint arg1, int _edx, int *arg2, undefined4 arg3);
void __fastcall FUN_00441bd0_00440A30(int arg1);
undefined1 __fastcall FUN_00441c50_00440A30(int *arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
void __fastcall FUN_00441e50_00440A30(int *arg1);
/* WARNING: Removing unreachable block (ram,0x004420de) */ void __fastcall exit_to_region_00441EE0_00440A30(int *arg1);
undefined4 __fastcall FUN_00442120_00440A30(int *arg1, int _edx, undefined4 arg2, int arg3);
void __fastcall FUN_00442200_00440A30(int arg1);
undefined4 * __fastcall FUN_004422a0_00440A30(undefined4 *arg1, int _edx, int arg2, uint arg3, undefined4 arg4);
void __fastcall HandleCatalogView_00442340_00440A30(int arg1, int _edx, int *arg2);
void __fastcall FUN_00442430_00440A30(int *arg1, int _edx, int arg2, int arg3);
int * __fastcall FUN_004425c0_00440A30(int *arg1, int _edx, uint arg2, uint arg3);
int * __fastcall FUN_00442640_00440A30(int *arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_00442690_00440A30(undefined4 *arg1, int _edx, byte arg2);
void  FUN_00442760_00440A30(int *arg1);
void  FUN_00442850_00440A30(char *arg1, undefined4 arg2);
undefined4 * __fastcall FUN_00442920_00440A30(undefined4 *arg1);
void __fastcall FUN_004429c0_00440A30(undefined4 *arg1);
int * __fastcall FUN_00442a80_00440A30(int *arg1, int _edx, int *arg2, undefined1 arg3);
undefined4  FUN_00442b30_00440A30(undefined4 arg1, undefined4 arg2, int *arg3, int *arg4);
void __fastcall FUN_00442c80_00440A30(int *arg1);
void __fastcall FUN_00442e90_00440A30(int *arg1, int _edx, uint arg2, undefined4 arg3);
/* WARNING: Removing unreachable block (ram,0x0044304a) */ undefined4  FUN_00442ef0_00440A30(int *arg1, char arg2, int *arg3, int *arg4);
undefined4 __fastcall FUN_00443090_00440A30(int arg1);
void __fastcall FUN_00443410_00440A30(int arg1, int _edx, int arg2);
undefined4 __fastcall FUN_00443970_00440A30(int *arg1, int _edx, int arg2);
undefined4 __fastcall FUN_004439f0_00440A30(int *arg1);
int __fastcall ResetTutorialNumAndIndex_00443B40_00440A30(int *arg1, int _edx, undefined4 arg2, int arg3);
uint FUN_00407fa0_00440A30(...);
uint FUN_00408420_00440A30(...);
uint FUN_00408a70_00440A30(...);
uint FUN_00408ae0_00440A30(...);
uint FUN_0040ae00_00440A30(...);
uint FUN_0040f1b0_00440A30(...);
uint FUN_00418a40_00440A30(...);
uint FUN_00426a60_00440A30(...);
uint FUN_0043fb60_00440A30(...);
uint FUN_0043fbd0_00440A30(...);
uint FUN_0043fc70_00440A30(...);
uint FUN_0043fde0_00440A30(...);
uint FUN_0043fe10_00440A30(...);
uint FUN_004402b0_00440A30(...);
uint FUN_00440850_00440A30(...);
uint FUN_00441230_00440A30(...);
uint FUN_00441a60_00440A30(...);
uint FUN_00441aa0_00440A30(...);
uint FUN_004426c0_00440A30(...);
uint FUN_004427f0_00440A30(...);
uint FUN_00442880_00440A30(...);
uint FUN_00442e40_00440A30(...);
uint FUN_00443930_00440A30(...);
uint FUN_004638b0_00440A30(...);
uint FUN_00497520_00440A30(...);
uint FUN_00497a00_00440A30(...);
uint FUN_004b5d10_00440A30(...);
uint FUN_004f20c0_00440A30(...);
uint FUN_0054db10_00440A30(...);
uint FUN_005e55e0_00440A30(...);
uint FUN_005e5620_00440A30(...);
uint FUN_005f9390_00440A30(...);
uint FUN_005fce90_00440A30(...);
uint FUN_00603000_00440A30(...);
uint FUN_00603300_00440A30(...);
uint FUN_00624d60_00440A30(...);
uint FUN_00645ca0_00440A30(...);
uint FUN_006c6e90_00440A30(...);
uint FUN_0090cf54_00440A30(...);
uint FUN_0090cf63_00440A30(...);
uint FUN_0090d990_00440A30(...);
uint FUN_0090da1e_00440A30(...);
uint FUN_0090e8a6_00440A30(...);
uint FUN_0090eac5_00440A30(...);
uint FUN_0090f39d_00440A30(...);
uint FUN_0090fcef_00440A30(...);
uint FUN_00911466_00440A30(...);
uint FUN_009133da_00440A30(...);
uint FUN_009134d6_00440A30(...);
uint FUN_00915cde_00440A30(...);
uint FUN_009d7e63_00440A30(...);
uint FUN_009dd0a0_00440A30(...);
uint FUN_009dd1d0_00440A30(...);
extern undefined DAT_00000032_00440A30;
extern undefined DAT_00a863bc_00440A30;
extern undefined DAT_00a863f0_00440A30;
extern undefined DAT_00a863f3_00440A30;
extern undefined DAT_00a863f4_00440A30;
extern undefined DAT_00a863f8_00440A30;
extern undefined DAT_00b2105c_00440A30;
extern undefined DAT_00b21070_00440A30;
extern undefined DAT_00b21084_00440A30;
extern undefined DAT_00b210ac_00440A30;
extern undefined DAT_00b210c0_00440A30;
extern undefined DAT_00b210d4_00440A30;
extern undefined DAT_00b210e8_00440A30;
extern undefined DAT_00b210fc_00440A30;
extern undefined DAT_00b21124_00440A30;
extern undefined DAT_00b21138_00440A30;
extern undefined DAT_00b21188_00440A30;
extern undefined DAT_00b2119c_00440A30;
extern undefined DAT_00b21200_00440A30;
extern undefined DAT_00b213e4_00440A30;
extern undefined DAT_00b2140c_00440A30;
extern undefined DAT_00b21410_00440A30;
extern undefined DAT_00b43c94_00440A30;
extern undefined DAT_00b43ccc_00440A30;
extern undefined DAT_00b43cec_00440A30;
extern undefined DAT_00b43d08_00440A30;
extern undefined DAT_00b43d5c_00440A30;
extern undefined DAT_00b43dbc_00440A30;
extern undefined DAT_00b43dc4_00440A30;
extern undefined PTR_FUN_00a80810_00440A30;
extern undefined PTR_FUN_00a86258_00440A30;
extern undefined PTR_FUN_00a862d8_00440A30;
extern undefined PTR_FUN_00a86344_00440A30;
extern undefined PTR_FUN_00a86364_00440A30;
extern undefined PTR_FUN_00a86368_00440A30;
extern undefined PTR_FUN_00a86378_00440A30;
extern undefined PTR_FUN_00a8638c_00440A30;
extern undefined PTR_LAB_00a863d4_00440A30;
extern undefined PTR_PTR_00a81174_00440A30;
extern undefined PTR_PTR_00a83524_00440A30;
extern undefined PTR_PTR_00a8623c_00440A30;
extern uint iRam00000000_00440A30;

/* mac: cSC4TutorialTask::ExecuteTask (mac 000d3a36, fp) */

struct V0_00440A30 { virtual int s0_00440A30(); virtual int s1(); virtual int s2(); virtual int s3_00440A30(); virtual int s4_00440A30(); virtual int s5_00440A30(); virtual int s6_00440A30(); virtual int s7_00440A30(); virtual int s8_00440A30(); virtual int s9_00440A30(); virtual int s10_00440A30(); virtual int s11_00440A30(); virtual int s12_00440A30(); virtual int s13_00440A30(); virtual int s14_00440A30(); virtual int s15_00440A30(); virtual int s16_00440A30(); virtual int s17_00440A30(); virtual int s18_00440A30(); virtual int s19_00440A30(); virtual int s20_00440A30(); virtual int s21_00440A30(); virtual int s22_00440A30(); virtual int s23_00440A30(); virtual int s24_00440A30(); virtual int s25_00440A30(); virtual int s26_00440A30(); virtual int s27_00440A30(); virtual int s28_00440A30(); virtual int s29_00440A30(); virtual int s30_00440A30(); virtual int s31_00440A30(); virtual int s32_00440A30(); virtual int s33_00440A30(); virtual int s34_00440A30(); virtual int s35_00440A30(); virtual int s36_00440A30(); virtual int s37_00440A30(); virtual int s38_00440A30(); virtual int s39_00440A30(); virtual int s40_00440A30(); virtual int s41_00440A30(); virtual int s42_00440A30(); virtual int s43_00440A30(); virtual int s44_00440A30(); virtual int s45_00440A30(); virtual int s46_00440A30(); virtual int s47_00440A30(); virtual int s48_00440A30(); virtual int s49_00440A30(); virtual int s50_00440A30(); virtual int s51_00440A30(); virtual int s52_00440A30(); virtual int s53_00440A30(); virtual int s54_00440A30(); virtual int s55_00440A30(); virtual int s56_00440A30(); virtual int s57_00440A30(); virtual int s58_00440A30(); virtual int s59_00440A30(); virtual int s60_00440A30(); virtual int s61_00440A30(); virtual int s62_00440A30(); virtual int s63_00440A30(); virtual int s64_00440A30(); virtual int s65_00440A30(); virtual int s66_00440A30(); virtual int s67_00440A30(); virtual int s68_00440A30(); virtual int s69_00440A30(); virtual int s70_00440A30(); virtual int s71_00440A30(); virtual int s72(); virtual int s73_00440A30(); virtual int s74_00440A30(); virtual int s75_00440A30(); virtual int s76_00440A30(); virtual int s77_00440A30(); virtual int s78_00440A30(); virtual int s79_00440A30(); virtual int s80_00440A30(); virtual int s81_00440A30(); virtual int s82_00440A30(); virtual int s83_00440A30(); virtual int s84_00440A30(); virtual int s85_00440A30(); virtual int s86_00440A30(); virtual int s87_00440A30(); virtual int s88_00440A30(); virtual int s89_00440A30(); virtual int s90_00440A30(); virtual int s91_00440A30(); virtual int s92_00440A30(); virtual int s93_00440A30(); virtual int s94_00440A30(); virtual int s95_00440A30(); virtual int s96_00440A30(); virtual int s97_00440A30(); virtual int s98_00440A30(); virtual int s99_00440A30(); virtual int s100_00440A30(); virtual int s101_00440A30(); virtual int s102_00440A30(); virtual int s103_00440A30(); virtual int s104_00440A30(); virtual int s105_00440A30(); virtual int s106_00440A30(); virtual int s107_00440A30(); virtual int s108_00440A30(); virtual int s109_00440A30(); virtual int s110_00440A30(); virtual int s111_00440A30(); virtual int s112_00440A30(); virtual int s113_00440A30(); virtual int s114_00440A30(); virtual int s115_00440A30(); virtual int s116_00440A30(); virtual int s117_00440A30(); virtual int s118_00440A30(); virtual int s119_00440A30(); virtual int s120_00440A30(); virtual int s121_00440A30(); virtual int s122_00440A30(); virtual int s123_00440A30(); virtual int s124_00440A30(); virtual int s125_00440A30(); virtual int s126_00440A30(); virtual int s127_00440A30(); };
struct V1_00440A30 { virtual int s0_00440A30(int); virtual int s1(int); virtual int s2(int); virtual int s3_00440A30(int); virtual int s4_00440A30(int); virtual int s5_00440A30(int); virtual int s6_00440A30(int); virtual int s7_00440A30(int); virtual int s8_00440A30(int); virtual int s9_00440A30(int); virtual int s10_00440A30(int); virtual int s11_00440A30(int); virtual int s12_00440A30(int); virtual int s13_00440A30(int); virtual int s14_00440A30(int); virtual int s15_00440A30(int); virtual int s16_00440A30(int); virtual int s17_00440A30(int); virtual int s18_00440A30(int); virtual int s19_00440A30(int); virtual int s20_00440A30(int); virtual int s21_00440A30(int); virtual int s22_00440A30(int); virtual int s23_00440A30(int); virtual int s24_00440A30(int); virtual int s25_00440A30(int); virtual int s26_00440A30(int); virtual int s27_00440A30(int); virtual int s28_00440A30(int); virtual int s29_00440A30(int); virtual int s30_00440A30(int); virtual int s31_00440A30(int); virtual int s32_00440A30(int); virtual int s33_00440A30(int); virtual int s34_00440A30(int); virtual int s35_00440A30(int); virtual int s36_00440A30(int); virtual int s37_00440A30(int); virtual int s38_00440A30(int); virtual int s39_00440A30(int); virtual int s40_00440A30(int); virtual int s41_00440A30(int); virtual int s42_00440A30(int); virtual int s43_00440A30(int); virtual int s44_00440A30(int); virtual int s45_00440A30(int); virtual int s46_00440A30(int); virtual int s47_00440A30(int); virtual int s48_00440A30(int); virtual int s49_00440A30(int); virtual int s50_00440A30(int); virtual int s51_00440A30(int); virtual int s52_00440A30(int); virtual int s53_00440A30(int); virtual int s54_00440A30(int); virtual int s55_00440A30(int); virtual int s56_00440A30(int); virtual int s57_00440A30(int); virtual int s58_00440A30(int); virtual int s59_00440A30(int); virtual int s60_00440A30(int); virtual int s61_00440A30(int); virtual int s62_00440A30(int); virtual int s63_00440A30(int); virtual int s64_00440A30(int); virtual int s65_00440A30(int); virtual int s66_00440A30(int); virtual int s67_00440A30(int); virtual int s68_00440A30(int); virtual int s69_00440A30(int); virtual int s70_00440A30(int); virtual int s71_00440A30(int); virtual int s72(int); virtual int s73_00440A30(int); virtual int s74_00440A30(int); virtual int s75_00440A30(int); virtual int s76_00440A30(int); virtual int s77_00440A30(int); virtual int s78_00440A30(int); virtual int s79_00440A30(int); virtual int s80_00440A30(int); virtual int s81_00440A30(int); virtual int s82_00440A30(int); virtual int s83_00440A30(int); virtual int s84_00440A30(int); virtual int s85_00440A30(int); virtual int s86_00440A30(int); virtual int s87_00440A30(int); virtual int s88_00440A30(int); virtual int s89_00440A30(int); virtual int s90_00440A30(int); virtual int s91_00440A30(int); virtual int s92_00440A30(int); virtual int s93_00440A30(int); virtual int s94_00440A30(int); virtual int s95_00440A30(int); virtual int s96_00440A30(int); virtual int s97_00440A30(int); virtual int s98_00440A30(int); virtual int s99_00440A30(int); virtual int s100_00440A30(int); virtual int s101_00440A30(int); virtual int s102_00440A30(int); virtual int s103_00440A30(int); virtual int s104_00440A30(int); virtual int s105_00440A30(int); virtual int s106_00440A30(int); virtual int s107_00440A30(int); virtual int s108_00440A30(int); virtual int s109_00440A30(int); virtual int s110_00440A30(int); virtual int s111_00440A30(int); virtual int s112_00440A30(int); virtual int s113_00440A30(int); virtual int s114_00440A30(int); virtual int s115_00440A30(int); virtual int s116_00440A30(int); virtual int s117_00440A30(int); virtual int s118_00440A30(int); virtual int s119_00440A30(int); virtual int s120_00440A30(int); virtual int s121_00440A30(int); virtual int s122_00440A30(int); virtual int s123_00440A30(int); virtual int s124_00440A30(int); virtual int s125_00440A30(int); virtual int s126_00440A30(int); virtual int s127_00440A30(int); };
struct V2_00440A30 { virtual int s0_00440A30(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00440A30(int,int); virtual int s4_00440A30(int,int); virtual int s5_00440A30(int,int); virtual int s6_00440A30(int,int); virtual int s7_00440A30(int,int); virtual int s8_00440A30(int,int); virtual int s9_00440A30(int,int); virtual int s10_00440A30(int,int); virtual int s11_00440A30(int,int); virtual int s12_00440A30(int,int); virtual int s13_00440A30(int,int); virtual int s14_00440A30(int,int); virtual int s15_00440A30(int,int); virtual int s16_00440A30(int,int); virtual int s17_00440A30(int,int); virtual int s18_00440A30(int,int); virtual int s19_00440A30(int,int); virtual int s20_00440A30(int,int); virtual int s21_00440A30(int,int); virtual int s22_00440A30(int,int); virtual int s23_00440A30(int,int); virtual int s24_00440A30(int,int); virtual int s25_00440A30(int,int); virtual int s26_00440A30(int,int); virtual int s27_00440A30(int,int); virtual int s28_00440A30(int,int); virtual int s29_00440A30(int,int); virtual int s30_00440A30(int,int); virtual int s31_00440A30(int,int); virtual int s32_00440A30(int,int); virtual int s33_00440A30(int,int); virtual int s34_00440A30(int,int); virtual int s35_00440A30(int,int); virtual int s36_00440A30(int,int); virtual int s37_00440A30(int,int); virtual int s38_00440A30(int,int); virtual int s39_00440A30(int,int); virtual int s40_00440A30(int,int); virtual int s41_00440A30(int,int); virtual int s42_00440A30(int,int); virtual int s43_00440A30(int,int); virtual int s44_00440A30(int,int); virtual int s45_00440A30(int,int); virtual int s46_00440A30(int,int); virtual int s47_00440A30(int,int); virtual int s48_00440A30(int,int); virtual int s49_00440A30(int,int); virtual int s50_00440A30(int,int); virtual int s51_00440A30(int,int); virtual int s52_00440A30(int,int); virtual int s53_00440A30(int,int); virtual int s54_00440A30(int,int); virtual int s55_00440A30(int,int); virtual int s56_00440A30(int,int); virtual int s57_00440A30(int,int); virtual int s58_00440A30(int,int); virtual int s59_00440A30(int,int); virtual int s60_00440A30(int,int); virtual int s61_00440A30(int,int); virtual int s62_00440A30(int,int); virtual int s63_00440A30(int,int); virtual int s64_00440A30(int,int); virtual int s65_00440A30(int,int); virtual int s66_00440A30(int,int); virtual int s67_00440A30(int,int); virtual int s68_00440A30(int,int); virtual int s69_00440A30(int,int); virtual int s70_00440A30(int,int); virtual int s71_00440A30(int,int); virtual int s72(int,int); virtual int s73_00440A30(int,int); virtual int s74_00440A30(int,int); virtual int s75_00440A30(int,int); virtual int s76_00440A30(int,int); virtual int s77_00440A30(int,int); virtual int s78_00440A30(int,int); virtual int s79_00440A30(int,int); virtual int s80_00440A30(int,int); virtual int s81_00440A30(int,int); virtual int s82_00440A30(int,int); virtual int s83_00440A30(int,int); virtual int s84_00440A30(int,int); virtual int s85_00440A30(int,int); virtual int s86_00440A30(int,int); virtual int s87_00440A30(int,int); virtual int s88_00440A30(int,int); virtual int s89_00440A30(int,int); virtual int s90_00440A30(int,int); virtual int s91_00440A30(int,int); virtual int s92_00440A30(int,int); virtual int s93_00440A30(int,int); virtual int s94_00440A30(int,int); virtual int s95_00440A30(int,int); virtual int s96_00440A30(int,int); virtual int s97_00440A30(int,int); virtual int s98_00440A30(int,int); virtual int s99_00440A30(int,int); virtual int s100_00440A30(int,int); virtual int s101_00440A30(int,int); virtual int s102_00440A30(int,int); virtual int s103_00440A30(int,int); virtual int s104_00440A30(int,int); virtual int s105_00440A30(int,int); virtual int s106_00440A30(int,int); virtual int s107_00440A30(int,int); virtual int s108_00440A30(int,int); virtual int s109_00440A30(int,int); virtual int s110_00440A30(int,int); virtual int s111_00440A30(int,int); virtual int s112_00440A30(int,int); virtual int s113_00440A30(int,int); virtual int s114_00440A30(int,int); virtual int s115_00440A30(int,int); virtual int s116_00440A30(int,int); virtual int s117_00440A30(int,int); virtual int s118_00440A30(int,int); virtual int s119_00440A30(int,int); virtual int s120_00440A30(int,int); virtual int s121_00440A30(int,int); virtual int s122_00440A30(int,int); virtual int s123_00440A30(int,int); virtual int s124_00440A30(int,int); virtual int s125_00440A30(int,int); virtual int s126_00440A30(int,int); virtual int s127_00440A30(int,int); };
struct V3_00440A30 { virtual int s0_00440A30(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00440A30(int,int,int); virtual int s4_00440A30(int,int,int); virtual int s5_00440A30(int,int,int); virtual int s6_00440A30(int,int,int); virtual int s7_00440A30(int,int,int); virtual int s8_00440A30(int,int,int); virtual int s9_00440A30(int,int,int); virtual int s10_00440A30(int,int,int); virtual int s11_00440A30(int,int,int); virtual int s12_00440A30(int,int,int); virtual int s13_00440A30(int,int,int); virtual int s14_00440A30(int,int,int); virtual int s15_00440A30(int,int,int); virtual int s16_00440A30(int,int,int); virtual int s17_00440A30(int,int,int); virtual int s18_00440A30(int,int,int); virtual int s19_00440A30(int,int,int); virtual int s20_00440A30(int,int,int); virtual int s21_00440A30(int,int,int); virtual int s22_00440A30(int,int,int); virtual int s23_00440A30(int,int,int); virtual int s24_00440A30(int,int,int); virtual int s25_00440A30(int,int,int); virtual int s26_00440A30(int,int,int); virtual int s27_00440A30(int,int,int); virtual int s28_00440A30(int,int,int); virtual int s29_00440A30(int,int,int); virtual int s30_00440A30(int,int,int); virtual int s31_00440A30(int,int,int); virtual int s32_00440A30(int,int,int); virtual int s33_00440A30(int,int,int); virtual int s34_00440A30(int,int,int); virtual int s35_00440A30(int,int,int); virtual int s36_00440A30(int,int,int); virtual int s37_00440A30(int,int,int); virtual int s38_00440A30(int,int,int); virtual int s39_00440A30(int,int,int); virtual int s40_00440A30(int,int,int); virtual int s41_00440A30(int,int,int); virtual int s42_00440A30(int,int,int); virtual int s43_00440A30(int,int,int); virtual int s44_00440A30(int,int,int); virtual int s45_00440A30(int,int,int); virtual int s46_00440A30(int,int,int); virtual int s47_00440A30(int,int,int); virtual int s48_00440A30(int,int,int); virtual int s49_00440A30(int,int,int); virtual int s50_00440A30(int,int,int); virtual int s51_00440A30(int,int,int); virtual int s52_00440A30(int,int,int); virtual int s53_00440A30(int,int,int); virtual int s54_00440A30(int,int,int); virtual int s55_00440A30(int,int,int); virtual int s56_00440A30(int,int,int); virtual int s57_00440A30(int,int,int); virtual int s58_00440A30(int,int,int); virtual int s59_00440A30(int,int,int); virtual int s60_00440A30(int,int,int); virtual int s61_00440A30(int,int,int); virtual int s62_00440A30(int,int,int); virtual int s63_00440A30(int,int,int); virtual int s64_00440A30(int,int,int); virtual int s65_00440A30(int,int,int); virtual int s66_00440A30(int,int,int); virtual int s67_00440A30(int,int,int); virtual int s68_00440A30(int,int,int); virtual int s69_00440A30(int,int,int); virtual int s70_00440A30(int,int,int); virtual int s71_00440A30(int,int,int); virtual int s72(int,int,int); virtual int s73_00440A30(int,int,int); virtual int s74_00440A30(int,int,int); virtual int s75_00440A30(int,int,int); virtual int s76_00440A30(int,int,int); virtual int s77_00440A30(int,int,int); virtual int s78_00440A30(int,int,int); virtual int s79_00440A30(int,int,int); virtual int s80_00440A30(int,int,int); virtual int s81_00440A30(int,int,int); virtual int s82_00440A30(int,int,int); virtual int s83_00440A30(int,int,int); virtual int s84_00440A30(int,int,int); virtual int s85_00440A30(int,int,int); virtual int s86_00440A30(int,int,int); virtual int s87_00440A30(int,int,int); virtual int s88_00440A30(int,int,int); virtual int s89_00440A30(int,int,int); virtual int s90_00440A30(int,int,int); virtual int s91_00440A30(int,int,int); virtual int s92_00440A30(int,int,int); virtual int s93_00440A30(int,int,int); virtual int s94_00440A30(int,int,int); virtual int s95_00440A30(int,int,int); virtual int s96_00440A30(int,int,int); virtual int s97_00440A30(int,int,int); virtual int s98_00440A30(int,int,int); virtual int s99_00440A30(int,int,int); virtual int s100_00440A30(int,int,int); virtual int s101_00440A30(int,int,int); virtual int s102_00440A30(int,int,int); virtual int s103_00440A30(int,int,int); virtual int s104_00440A30(int,int,int); virtual int s105_00440A30(int,int,int); virtual int s106_00440A30(int,int,int); virtual int s107_00440A30(int,int,int); virtual int s108_00440A30(int,int,int); virtual int s109_00440A30(int,int,int); virtual int s110_00440A30(int,int,int); virtual int s111_00440A30(int,int,int); virtual int s112_00440A30(int,int,int); virtual int s113_00440A30(int,int,int); virtual int s114_00440A30(int,int,int); virtual int s115_00440A30(int,int,int); virtual int s116_00440A30(int,int,int); virtual int s117_00440A30(int,int,int); virtual int s118_00440A30(int,int,int); virtual int s119_00440A30(int,int,int); virtual int s120_00440A30(int,int,int); virtual int s121_00440A30(int,int,int); virtual int s122_00440A30(int,int,int); virtual int s123_00440A30(int,int,int); virtual int s124_00440A30(int,int,int); virtual int s125_00440A30(int,int,int); virtual int s126_00440A30(int,int,int); virtual int s127_00440A30(int,int,int); };
struct V4_00440A30 { virtual int s0_00440A30(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00440A30(int,int,int,int); virtual int s4_00440A30(int,int,int,int); virtual int s5_00440A30(int,int,int,int); virtual int s6_00440A30(int,int,int,int); virtual int s7_00440A30(int,int,int,int); virtual int s8_00440A30(int,int,int,int); virtual int s9_00440A30(int,int,int,int); virtual int s10_00440A30(int,int,int,int); virtual int s11_00440A30(int,int,int,int); virtual int s12_00440A30(int,int,int,int); virtual int s13_00440A30(int,int,int,int); virtual int s14_00440A30(int,int,int,int); virtual int s15_00440A30(int,int,int,int); virtual int s16_00440A30(int,int,int,int); virtual int s17_00440A30(int,int,int,int); virtual int s18_00440A30(int,int,int,int); virtual int s19_00440A30(int,int,int,int); virtual int s20_00440A30(int,int,int,int); virtual int s21_00440A30(int,int,int,int); virtual int s22_00440A30(int,int,int,int); virtual int s23_00440A30(int,int,int,int); virtual int s24_00440A30(int,int,int,int); virtual int s25_00440A30(int,int,int,int); virtual int s26_00440A30(int,int,int,int); virtual int s27_00440A30(int,int,int,int); virtual int s28_00440A30(int,int,int,int); virtual int s29_00440A30(int,int,int,int); virtual int s30_00440A30(int,int,int,int); virtual int s31_00440A30(int,int,int,int); virtual int s32_00440A30(int,int,int,int); virtual int s33_00440A30(int,int,int,int); virtual int s34_00440A30(int,int,int,int); virtual int s35_00440A30(int,int,int,int); virtual int s36_00440A30(int,int,int,int); virtual int s37_00440A30(int,int,int,int); virtual int s38_00440A30(int,int,int,int); virtual int s39_00440A30(int,int,int,int); virtual int s40_00440A30(int,int,int,int); virtual int s41_00440A30(int,int,int,int); virtual int s42_00440A30(int,int,int,int); virtual int s43_00440A30(int,int,int,int); virtual int s44_00440A30(int,int,int,int); virtual int s45_00440A30(int,int,int,int); virtual int s46_00440A30(int,int,int,int); virtual int s47_00440A30(int,int,int,int); virtual int s48_00440A30(int,int,int,int); virtual int s49_00440A30(int,int,int,int); virtual int s50_00440A30(int,int,int,int); virtual int s51_00440A30(int,int,int,int); virtual int s52_00440A30(int,int,int,int); virtual int s53_00440A30(int,int,int,int); virtual int s54_00440A30(int,int,int,int); virtual int s55_00440A30(int,int,int,int); virtual int s56_00440A30(int,int,int,int); virtual int s57_00440A30(int,int,int,int); virtual int s58_00440A30(int,int,int,int); virtual int s59_00440A30(int,int,int,int); virtual int s60_00440A30(int,int,int,int); virtual int s61_00440A30(int,int,int,int); virtual int s62_00440A30(int,int,int,int); virtual int s63_00440A30(int,int,int,int); virtual int s64_00440A30(int,int,int,int); virtual int s65_00440A30(int,int,int,int); virtual int s66_00440A30(int,int,int,int); virtual int s67_00440A30(int,int,int,int); virtual int s68_00440A30(int,int,int,int); virtual int s69_00440A30(int,int,int,int); virtual int s70_00440A30(int,int,int,int); virtual int s71_00440A30(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73_00440A30(int,int,int,int); virtual int s74_00440A30(int,int,int,int); virtual int s75_00440A30(int,int,int,int); virtual int s76_00440A30(int,int,int,int); virtual int s77_00440A30(int,int,int,int); virtual int s78_00440A30(int,int,int,int); virtual int s79_00440A30(int,int,int,int); virtual int s80_00440A30(int,int,int,int); virtual int s81_00440A30(int,int,int,int); virtual int s82_00440A30(int,int,int,int); virtual int s83_00440A30(int,int,int,int); virtual int s84_00440A30(int,int,int,int); virtual int s85_00440A30(int,int,int,int); virtual int s86_00440A30(int,int,int,int); virtual int s87_00440A30(int,int,int,int); virtual int s88_00440A30(int,int,int,int); virtual int s89_00440A30(int,int,int,int); virtual int s90_00440A30(int,int,int,int); virtual int s91_00440A30(int,int,int,int); virtual int s92_00440A30(int,int,int,int); virtual int s93_00440A30(int,int,int,int); virtual int s94_00440A30(int,int,int,int); virtual int s95_00440A30(int,int,int,int); virtual int s96_00440A30(int,int,int,int); virtual int s97_00440A30(int,int,int,int); virtual int s98_00440A30(int,int,int,int); virtual int s99_00440A30(int,int,int,int); virtual int s100_00440A30(int,int,int,int); virtual int s101_00440A30(int,int,int,int); virtual int s102_00440A30(int,int,int,int); virtual int s103_00440A30(int,int,int,int); virtual int s104_00440A30(int,int,int,int); virtual int s105_00440A30(int,int,int,int); virtual int s106_00440A30(int,int,int,int); virtual int s107_00440A30(int,int,int,int); virtual int s108_00440A30(int,int,int,int); virtual int s109_00440A30(int,int,int,int); virtual int s110_00440A30(int,int,int,int); virtual int s111_00440A30(int,int,int,int); virtual int s112_00440A30(int,int,int,int); virtual int s113_00440A30(int,int,int,int); virtual int s114_00440A30(int,int,int,int); virtual int s115_00440A30(int,int,int,int); virtual int s116_00440A30(int,int,int,int); virtual int s117_00440A30(int,int,int,int); virtual int s118_00440A30(int,int,int,int); virtual int s119_00440A30(int,int,int,int); virtual int s120_00440A30(int,int,int,int); virtual int s121_00440A30(int,int,int,int); virtual int s122_00440A30(int,int,int,int); virtual int s123_00440A30(int,int,int,int); virtual int s124_00440A30(int,int,int,int); virtual int s125_00440A30(int,int,int,int); virtual int s126_00440A30(int,int,int,int); virtual int s127_00440A30(int,int,int,int); };
struct V5_00440A30 { virtual int s0_00440A30(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00440A30(int,int,int,int,int); virtual int s4_00440A30(int,int,int,int,int); virtual int s5_00440A30(int,int,int,int,int); virtual int s6_00440A30(int,int,int,int,int); virtual int s7_00440A30(int,int,int,int,int); virtual int s8_00440A30(int,int,int,int,int); virtual int s9_00440A30(int,int,int,int,int); virtual int s10_00440A30(int,int,int,int,int); virtual int s11_00440A30(int,int,int,int,int); virtual int s12_00440A30(int,int,int,int,int); virtual int s13_00440A30(int,int,int,int,int); virtual int s14_00440A30(int,int,int,int,int); virtual int s15_00440A30(int,int,int,int,int); virtual int s16_00440A30(int,int,int,int,int); virtual int s17_00440A30(int,int,int,int,int); virtual int s18_00440A30(int,int,int,int,int); virtual int s19_00440A30(int,int,int,int,int); virtual int s20_00440A30(int,int,int,int,int); virtual int s21_00440A30(int,int,int,int,int); virtual int s22_00440A30(int,int,int,int,int); virtual int s23_00440A30(int,int,int,int,int); virtual int s24_00440A30(int,int,int,int,int); virtual int s25_00440A30(int,int,int,int,int); virtual int s26_00440A30(int,int,int,int,int); virtual int s27_00440A30(int,int,int,int,int); virtual int s28_00440A30(int,int,int,int,int); virtual int s29_00440A30(int,int,int,int,int); virtual int s30_00440A30(int,int,int,int,int); virtual int s31_00440A30(int,int,int,int,int); virtual int s32_00440A30(int,int,int,int,int); virtual int s33_00440A30(int,int,int,int,int); virtual int s34_00440A30(int,int,int,int,int); virtual int s35_00440A30(int,int,int,int,int); virtual int s36_00440A30(int,int,int,int,int); virtual int s37_00440A30(int,int,int,int,int); virtual int s38_00440A30(int,int,int,int,int); virtual int s39_00440A30(int,int,int,int,int); virtual int s40_00440A30(int,int,int,int,int); virtual int s41_00440A30(int,int,int,int,int); virtual int s42_00440A30(int,int,int,int,int); virtual int s43_00440A30(int,int,int,int,int); virtual int s44_00440A30(int,int,int,int,int); virtual int s45_00440A30(int,int,int,int,int); virtual int s46_00440A30(int,int,int,int,int); virtual int s47_00440A30(int,int,int,int,int); virtual int s48_00440A30(int,int,int,int,int); virtual int s49_00440A30(int,int,int,int,int); virtual int s50_00440A30(int,int,int,int,int); virtual int s51_00440A30(int,int,int,int,int); virtual int s52_00440A30(int,int,int,int,int); virtual int s53_00440A30(int,int,int,int,int); virtual int s54_00440A30(int,int,int,int,int); virtual int s55_00440A30(int,int,int,int,int); virtual int s56_00440A30(int,int,int,int,int); virtual int s57_00440A30(int,int,int,int,int); virtual int s58_00440A30(int,int,int,int,int); virtual int s59_00440A30(int,int,int,int,int); virtual int s60_00440A30(int,int,int,int,int); virtual int s61_00440A30(int,int,int,int,int); virtual int s62_00440A30(int,int,int,int,int); virtual int s63_00440A30(int,int,int,int,int); virtual int s64_00440A30(int,int,int,int,int); virtual int s65_00440A30(int,int,int,int,int); virtual int s66_00440A30(int,int,int,int,int); virtual int s67_00440A30(int,int,int,int,int); virtual int s68_00440A30(int,int,int,int,int); virtual int s69_00440A30(int,int,int,int,int); virtual int s70_00440A30(int,int,int,int,int); virtual int s71_00440A30(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73_00440A30(int,int,int,int,int); virtual int s74_00440A30(int,int,int,int,int); virtual int s75_00440A30(int,int,int,int,int); virtual int s76_00440A30(int,int,int,int,int); virtual int s77_00440A30(int,int,int,int,int); virtual int s78_00440A30(int,int,int,int,int); virtual int s79_00440A30(int,int,int,int,int); virtual int s80_00440A30(int,int,int,int,int); virtual int s81_00440A30(int,int,int,int,int); virtual int s82_00440A30(int,int,int,int,int); virtual int s83_00440A30(int,int,int,int,int); virtual int s84_00440A30(int,int,int,int,int); virtual int s85_00440A30(int,int,int,int,int); virtual int s86_00440A30(int,int,int,int,int); virtual int s87_00440A30(int,int,int,int,int); virtual int s88_00440A30(int,int,int,int,int); virtual int s89_00440A30(int,int,int,int,int); virtual int s90_00440A30(int,int,int,int,int); virtual int s91_00440A30(int,int,int,int,int); virtual int s92_00440A30(int,int,int,int,int); virtual int s93_00440A30(int,int,int,int,int); virtual int s94_00440A30(int,int,int,int,int); virtual int s95_00440A30(int,int,int,int,int); virtual int s96_00440A30(int,int,int,int,int); virtual int s97_00440A30(int,int,int,int,int); virtual int s98_00440A30(int,int,int,int,int); virtual int s99_00440A30(int,int,int,int,int); virtual int s100_00440A30(int,int,int,int,int); virtual int s101_00440A30(int,int,int,int,int); virtual int s102_00440A30(int,int,int,int,int); virtual int s103_00440A30(int,int,int,int,int); virtual int s104_00440A30(int,int,int,int,int); virtual int s105_00440A30(int,int,int,int,int); virtual int s106_00440A30(int,int,int,int,int); virtual int s107_00440A30(int,int,int,int,int); virtual int s108_00440A30(int,int,int,int,int); virtual int s109_00440A30(int,int,int,int,int); virtual int s110_00440A30(int,int,int,int,int); virtual int s111_00440A30(int,int,int,int,int); virtual int s112_00440A30(int,int,int,int,int); virtual int s113_00440A30(int,int,int,int,int); virtual int s114_00440A30(int,int,int,int,int); virtual int s115_00440A30(int,int,int,int,int); virtual int s116_00440A30(int,int,int,int,int); virtual int s117_00440A30(int,int,int,int,int); virtual int s118_00440A30(int,int,int,int,int); virtual int s119_00440A30(int,int,int,int,int); virtual int s120_00440A30(int,int,int,int,int); virtual int s121_00440A30(int,int,int,int,int); virtual int s122_00440A30(int,int,int,int,int); virtual int s123_00440A30(int,int,int,int,int); virtual int s124_00440A30(int,int,int,int,int); virtual int s125_00440A30(int,int,int,int,int); virtual int s126_00440A30(int,int,int,int,int); virtual int s127_00440A30(int,int,int,int,int); };
#define VC0(o,n) ((V0_00440A30*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00440A30*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00440A30*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00440A30*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00440A30*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00440A30*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))
struct Bld44_00440A30 { virtual void s0_00440A30(); virtual void AddRef(); virtual void Release(); virtual int GetID(); };
struct Fire44_00440A30 { virtual void s0_00440A30(); virtual void AddRef(); virtual void Release(); virtual void s3_00440A30(); virtual void Start(int id);
    virtual void s5_00440A30(); virtual void s6_00440A30(); virtual void s7_00440A30(); virtual void s8_00440A30(); virtual void SetType(int t); };
struct Sim44_00440A30 { virtual bool QueryInterface(unsigned int iid, void **out); virtual void AddRef(); virtual void Release(); };
struct City44_00440A30 { virtual void s0_00440A30(); virtual void AddRef(); virtual void Release(); virtual void s3_00440A30(); virtual void s4_00440A30(); virtual void s5_00440A30(); virtual void s6_00440A30();
    virtual Sim44_00440A30 *GetSim(unsigned int id); };
Bld44_00440A30 *__stdcall FUN_00440920_00440A30(int id);
#define g44_app (*(V0_00440A30 **)&DAT_00b43cec_00440A30)
#pragma code_seg(".text$00440A30")
bool __stdcall FUN_00440a30_00440A30(Fire44_00440A30 *f)
{
    City44_00440A30 *c;
    Bld44_00440A30 *b = FUN_00440920_00440A30((int)f);
    if (b)
    {
        b->AddRef();
        c = (City44_00440A30 *)g44_app->s72();
        if (c)
        {
            c->AddRef();
            Sim44_00440A30 *s = c->GetSim(0x621cda33);
            if (s)
            {
                s->AddRef();
            }
            f = 0;
            void ** a_2 = (void **)&f;
            if (s->QueryInterface(0x49b43f57, a_2))
            {
                Fire44_00440A30 * c_372 = f;
                c_372->Start(b->GetID());
                f->SetType(6);
                if (f)
                {
                    f->Release();
                }
                s->Release();
                c->Release();
                b->Release();
                return true;
            }
            if (f)
            {
                f->Release();
            }
            s->Release();
            c->Release();
        }
        b->Release();
    }
    return false;
}
#pragma code_seg()
