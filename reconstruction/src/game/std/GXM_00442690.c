typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
undefined4 __fastcall FUN_004405f0(int *param_1);
undefined4 __fastcall FUN_00440760(int param_1);
int  FUN_00440920(int *param_1);
undefined4  FUN_00440a30(undefined4 param_1);
undefined4  FUN_00440b50();
/* WARNING: Removing unreachable block (ram,0x00440cba) */ /* WARNING: Removing unreachable block (ram,0x00440cc4) */ /* WARNING: Removing unreachable block (ram,0x00440cf3) */ /* WARNING: Removing unreachable block (ram,0x00440ce7) */ /* WARNING: Removing unreachable block (ram,0x00440ceb) */ /* WARNING: Removing unreachable block (ram,0x00440ced) */ /* WARNING: Removing unreachable block (ram,0x00440d09) */ /* WARNING: Removing unreachable block (ram,0x00440d34) */ undefined4 __fastcall FUN_00440be0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00440dd0(int param_1);
undefined4 * __fastcall FUN_00440f30(undefined4 *param_1);
void __fastcall FUN_004410d0(undefined4 *param_1);
undefined4 __fastcall FUN_00441170(int param_1, int _edx, undefined4 param_2, int *param_3);
undefined4 __fastcall FUN_00441360(uint param_1, int _edx, int *param_2, undefined4 param_3);
void __fastcall FUN_00441bd0(int param_1);
undefined1 __fastcall FUN_00441c50(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_00441e50(int *param_1);
/* WARNING: Removing unreachable block (ram,0x004420de) */ void __fastcall exit_to_region_00441EE0(int *param_1);
undefined4 __fastcall FUN_00442120(int *param_1, int _edx, undefined4 param_2, int param_3);
void __fastcall FUN_00442200(int param_1);
undefined4 * __fastcall FUN_004422a0(undefined4 *param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
void __fastcall HandleCatalogView_00442340(int param_1, int _edx, int *param_2);
void __fastcall FUN_00442430(int *param_1, int _edx, int param_2, int param_3);
int * __fastcall FUN_004425c0(int *param_1, int _edx, uint param_2, uint param_3);
int * __fastcall FUN_00442640(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00442690(undefined4 *param_1, int _edx, byte param_2);
void  FUN_00442760(int *param_1);
void  FUN_00442850(char *param_1, undefined4 param_2);
undefined4 * __fastcall FUN_00442920(undefined4 *param_1);
void __fastcall FUN_004429c0(undefined4 *param_1);
int * __fastcall FUN_00442a80(int *param_1, int _edx, int *param_2, undefined1 param_3);
undefined4  FUN_00442b30(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4);
void __fastcall FUN_00442c80(int *param_1);
void __fastcall FUN_00442e90(int *param_1, int _edx, uint param_2, undefined4 param_3);
/* WARNING: Removing unreachable block (ram,0x0044304a) */ undefined4  FUN_00442ef0(int *param_1, char param_2, int *param_3, int *param_4);
undefined4 __fastcall FUN_00443090(int param_1);
void __fastcall FUN_00443410(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00443970(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_004439f0(int *param_1);
int __fastcall ResetTutorialNumAndIndex_00443B40(int *param_1, int _edx, undefined4 param_2, int param_3);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408a70();
uint FUN_00408ae0();
uint FUN_0040ae00();
uint FUN_0040f1b0();
uint FUN_00418a40();
uint FUN_00426a60();
uint FUN_0043fb60();
uint FUN_0043fbd0();
uint FUN_0043fc70();
uint FUN_0043fde0();
uint FUN_0043fe10();
uint FUN_004402b0();
uint FUN_00440850();
uint FUN_00441230();
uint FUN_00441a60();
uint FUN_00441aa0();
uint FUN_004426c0();
uint FUN_004427f0();
uint FUN_00442880();
uint FUN_00442e40();
uint FUN_00443930();
uint FUN_004638b0();
uint FUN_00497520();
uint FUN_00497a00();
uint FUN_004b5d10();
uint FUN_004f20c0();
uint FUN_0054db10();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9390();
uint FUN_005fce90();
uint FUN_00603000();
uint FUN_00603300();
uint FUN_00624d60();
uint FUN_00645ca0();
uint FUN_006c6e90();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090e8a6();
uint FUN_0090eac5();
uint FUN_0090f39d();
uint FUN_0090fcef();
uint FUN_00911466();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00915cde();
uint FUN_009d7e63();
uint FUN_009dd0a0();
uint FUN_009dd1d0();
extern undefined DAT_00000032;
extern undefined DAT_00a863bc;
extern undefined DAT_00a863f0;
extern undefined DAT_00a863f3;
extern undefined DAT_00a863f4;
extern undefined DAT_00a863f8;
extern undefined DAT_00b2105c;
extern undefined DAT_00b21070;
extern undefined DAT_00b21084;
extern undefined DAT_00b210ac;
extern undefined DAT_00b210c0;
extern undefined DAT_00b210d4;
extern undefined DAT_00b210e8;
extern undefined DAT_00b210fc;
extern undefined DAT_00b21124;
extern undefined DAT_00b21138;
extern undefined DAT_00b21188;
extern undefined DAT_00b2119c;
extern undefined DAT_00b21200;
extern undefined DAT_00b213e4;
extern undefined DAT_00b2140c;
extern undefined DAT_00b21410;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dbc;
extern undefined DAT_00b43dc4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86258;
extern undefined PTR_FUN_00a862d8;
extern undefined PTR_FUN_00a86344;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a86368;
extern undefined PTR_FUN_00a86378;
extern undefined PTR_FUN_00a8638c;
extern undefined PTR_LAB_00a863d4;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a83524;
extern undefined PTR_PTR_00a8623c;
extern uint iRam00000000;

/* mac: cSC4TutorialTask::ExecuteTask (mac 000d3a36, fp) */






/* mac: cSC4TutorialTask::FindNearestBuilding (mac 000d3f40, fp) */



/* mac: cSC4TutorialTask::TriggerFire (mac 000d4058, fp) */



/* mac: cSC4TutorialTask::GetTargetObjectGuid (mac 000d33ac, fp) */









/* mac: cSC4TutorialTask::cSC4TutorialTask (mac 000d4716, fp) */












/* mac: cSC4TutorialUIWinProc::KillArrow (mac 000851e4, fp) */






/* mac: cSC4TutorialUIWinProc::finish_tutorial (mac 00085cdc, fp) */



/* mac: cSC4TutorialUIWinProc::exit_to_region (mac 000863cc, const) */



/* mac: cSC4TutorialUIWinProc::IsRightBuildingPosition (mac 00084f10, fp) */



/* mac: cSC4TutorialUIWinProc::tick_self (mac 000852b6, fp) */



/* mac: cRZCellMap<bool>::cRZCellMap (mac 0061fda6, fp) */









/* mac: std::string::erase (mac 00c73963, calls) */



/* mac: SC4CellRegion<long>::SC4CellRegion (mac 0061ff36, calls) */



#pragma code_seg(".text$00442690")
undefined4 * __fastcall FUN_00442690(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a86364;
  FUN_00441a60();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: std::string::find (mac 00c7395e, calls) */



/* mac: cSC4TutorialUIWinProc::cSC4TutorialUIWinProc (mac 00085f3a, fp) */






/* mac: cRZTextLineIterator::GetNextLine (mac 00454fa2, calls) */






/* mac: cSC4TutorialUIWinProc::Shutdown (mac 0008585e, fp) */









/* mac: cSC4TutorialUIWinProc::load_task_script (mac 00085dc4, calls) */



/* mac: cSC4TutorialUIWinProc::DoSpecialDocumentProcessing (mac 000866aa, fp) */



/* mac: cSC4TutorialUIWinProc::OnTutorialEvent (mac 00088484, fp) */



/* mac: cSC4TutorialUIWinProc::ReStartCurrentTask (mac 00087294, fp) */



/* mac: cSC4TutorialUIWinProc::ResetTutorialNumAndIndex (mac 000873d2, fp) */


