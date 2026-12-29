typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();
#define true 1
#define false 0
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 * __fastcall FUN_006bddf0(undefined4 *param_1);
undefined4 __fastcall FUN_006bded0(undefined4 param_1, int _edx, byte param_2);
undefined4  FUN_006bdef0();
void __fastcall FUN_006be110(int param_1);
undefined4 __fastcall Init_006BE3B0(int param_1);
undefined4 __fastcall QueryInterface_006BF190(int *param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_006bf390(int *param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall Init_006BF490(int *param_1);
void __fastcall SetAltitude_006BF5C0(int param_1, int _edx, float param_2);
void __fastcall FUN_006bf6a0(int *param_1);
void __fastcall FUN_006bf800(int *param_1, int _edx, int param_2);
undefined4 __fastcall GetCapacity_006BF9B0(int *param_1);
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff4 : 0x006bfaa8 */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 * __fastcall GetBuilding_006BFA30(int param_1);
void __fastcall FUN_006bfac0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006bfb20(undefined4 *param_1);
undefined4 __fastcall FUN_006bfb80(int param_1, int _edx, int *param_2);
undefined8 __fastcall FUN_006bfc60(int param_1);
undefined4 __fastcall HasJobAccess_006BFCE0(undefined4 param_1);
void __fastcall FUN_006bfd20(int *param_1);
int __fastcall FUN_006bfea0(int param_1, int _edx, int *param_2);
void __fastcall GetLotOccupants_006BFF70(int param_1, int _edx, undefined4 param_2);
char __fastcall Write_006C0080(int param_1, int _edx, int *param_2);
undefined2 __fastcall FUN_006c05a0(int *param_1, int _edx, undefined4 param_2, char param_3);
uint __fastcall FUN_006c0640(int *param_1, int _edx, undefined4 param_2, char param_3);
undefined4 * __fastcall FUN_006c0800(undefined4 *param_1);
void  FUN_006c08b0(int *param_1);
void __fastcall FUN_006c0940(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x006c0a58) */ /* WARNING: Removing unreachable block (ram,0x006c0a7d) */ /* WARNING: Removing unreachable block (ram,0x006c0a95) */ char  FUN_006c09e0(int *param_1);
void __fastcall FUN_006c0cf0(int *param_1);
undefined4  FUN_006c0eb0();
undefined4 * __fastcall FUN_006c0ed0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_006c10f0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006c1430(int *param_1);
uint __fastcall FUN_006c15d0(int param_1);
char __fastcall FUN_006c17e0(int *param_1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ char  FUN_006c1808(int ****param_1);
undefined4 __fastcall SetPopulation_006C1940(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_006c1a30(int *param_1);
undefined1 __fastcall HasOrganicRoadAccess_006C1D10(int param_1, int _edx, int param_2);
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00473ec0();
uint FUN_00497520();
uint FUN_004c56f0();
uint FUN_0051ca60();
uint FUN_005d9730();
uint FUN_005d99a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005ea080();
uint FUN_005f4620();
uint FUN_005fd3c0();
uint Write_005FD990();
uint FUN_005ff100();
uint FUN_005ff150();
uint FUN_0060ce90();
uint FUN_00699030();
uint FUN_006a3170();
uint FUN_006b58c0();
uint FUN_006bdd10();
uint FUN_006bdf10();
uint FUN_006c0030();
uint FUN_006c0900();
uint FUN_006c0f30();
uint FUN_0070e0b0();
uint FUN_007d0410();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00913a06();
uint FUN_009eef04();
extern undefined DAT_0000000c;
extern undefined DAT_00ab18f4;
extern undefined DAT_00ab1904;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d20;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d74;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b490e0;
extern undefined DAT_00b49110;
extern undefined DAT_00b49114;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00a87c04;
extern undefined PTR_FUN_00a87c20;
extern undefined PTR_FUN_00a87fa8;
extern undefined PTR_FUN_00a87fc0;
extern undefined PTR_FUN_00a8806c;
extern undefined PTR_FUN_00a88084;
extern undefined PTR_FUN_00ab1648;
extern undefined PTR_FUN_00ab1660;
extern undefined PTR_FUN_00ab1670;
extern undefined PTR_FUN_00ab1818;
extern undefined PTR_FUN_00ab1830;
extern undefined PTR_FUN_00ab1860;
extern undefined PTR_FUN_00ab18c4;
extern undefined PTR_FUN_00ab18dc;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab16bc;
extern uint iRam00000000;
extern uint iRam87dda3a9;




#pragma code_seg(".text$006BDED0")
undefined4 __fastcall FUN_006bded0(undefined4 param_1, int _edx, byte param_2)
{
  FUN_006bdd10();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: cSC4LandValueSimulator::ReadSimulatorTunableValues (mac 0008fc98, const) */



/* mac: cSC4LandValueSimulator::Init (mac 000902f2, string) */



/* mac: cSC4Lot::QueryInterface (mac 0011da6a, vtable) */






/* mac: cSC4Lot::Init (mac 0011f2ba, fp) */



/* mac: cSC4Lot::SetAltitude (mac 0011dd90, vtable) */



/* mac: cSC4Lot::UpdateJobs (mac 0011e22a, fp) */



/* mac: cSC4Lot::GetJobs (mac 0011dec4, vtable) */



/* mac: cSC4Lot::GetCapacity (mac 0011fbec, vtable) */



/* mac: cSC4Lot::GetBuilding (mac 0011e16c, vtable) */



/* mac: cSC4InsideLotOccupantFilter::SetLot (mac 0066a490, fp) */



/* mac: cSC4InsideLotOccupantFilter::cSC4InsideLotOccupantFilter (mac 0066a252, fp) */






/* mac: cSC4Lot::GetLandValue (mac 0011dcba, vtable) */



/* mac: cSC4Lot::HasJobAccess (mac 0011e126, vtable) */



/* mac: cSC4Lot::UpdateNeedsPower (mac 0011e68e, fp) */



/* mac: cSC4Lot::GetLotConfigurationObject (mac 0011e53e, vtable) */



/* mac: cSC4Lot::GetLotOccupants (mac 0011e47a, vtable) */



/* mac: cSC4Lot::Write (mac 0012035c, fp) */



/* mac: cSC4Lot::GetCapacity (mac 0011de2e, vtable) */



/* mac: cSC4Lot::GetAvailableCapacity (mac 0011fc8c, vtable) */















/* mac: cSC4Lot::GetOccupancy (mac 0011f7e8, vtable) */









/* mac: cSC4Lot::GetOccupancyByType (mac 0011f94c, vtable) */



/* mac: cSC4Lot::UpdatePrimaryOccupantWealth (mac 0011f450, fp) */












/* mac: cSC4Lot::SetPopulation (mac 0011f5c0, vtable) */






/* mac: cSC4Lot::HasOrganicRoadAccess (mac 00120924, vtable) */


