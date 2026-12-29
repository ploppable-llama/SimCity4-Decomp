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
undefined4 __fastcall DoWinProcMessage_00420870(int *param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_004209d0(int *param_1);
undefined4 * __fastcall FUN_00420b70(undefined4 *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00420c20(int param_1, int _edx, undefined4 param_2, float param_3, uint param_4);
void __fastcall FUN_00420fd0(int *param_1, int _edx, int param_2);
void  FUN_004216e0(undefined4 param_1, int *param_2);
undefined1 __fastcall FUN_004217c0(int param_1, int _edx, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x00421a40) */ /* WARNING: Removing unreachable block (ram,0x0042195b) */ /* WARNING: Removing unreachable block (ram,0x00421a12) */ undefined1  FUN_00421880(int *param_1, int *param_2);
int * __fastcall FUN_00421a90(int *param_1);
undefined4 __fastcall FUN_00422770(int param_1, int _edx, int *param_2);
void __fastcall FUN_00422b40(int param_1);
void __fastcall FUN_00423320(int param_1, int _edx, void *param_2, uint param_3, undefined4 *param_4);
undefined4 __fastcall Init_004239D0(int *param_1, int _edx, undefined4 param_2);
void  FUN_00423db0(undefined4 param_1);
/* WARNING: Removing unreachable block (ram,0x00424581) */ /* WARNING: Removing unreachable block (ram,0x004245b7) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00424450(int param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00424600(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00424760(int *param_1);
undefined4 __fastcall FUN_00424a40(int param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_00424ab0(undefined4 *param_1, int _edx, undefined1 param_2);
undefined4 __fastcall QueryInterface_00424B00(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_00424b80(int *param_1);
undefined4  FUN_00424cd0(int *param_1);
undefined1 __fastcall FUN_00424d90(int param_1);
undefined4 __fastcall FUN_00424da0(int param_1, int _edx, undefined4 param_2);
undefined4  FUN_00424e30(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
void __fastcall FUN_00424e70(int *param_1);
undefined4 __fastcall FUN_00424f00(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_00424f30(int param_1, int _edx, int *param_2);
void  FUN_00424fe0();
void __fastcall FUN_00425030(int *param_1);
undefined4 *  FUN_004250c0();
void __fastcall FUN_00425100(int *param_1);
void  FUN_00425150();
void __fastcall FUN_00425490(int param_1, int _edx, int *param_2);
undefined1  FUN_00425a30();
void  FUN_00425a80();
uint FUN_00407ed0();
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004084e0();
uint FUN_004085d0();
uint FUN_00408a70();
uint FUN_00408ae0();
uint Init_00408C70();
uint FUN_0040d430();
uint FUN_0040d8a0();
uint FUN_0040d910();
uint FUN_0040df20();
uint FUN_0040eff0();
uint FUN_0040f080();
uint FUN_00410070();
uint FUN_00410af0();
uint FUN_00411570();
uint FUN_00411870();
uint FUN_00414250();
uint FUN_00419140();
uint FUN_004202f0();
uint FUN_00420540();
uint update_occupant_variables_00421030();
uint FUN_00421ab0();
uint FUN_00424380();
uint FUN_004311e0();
uint FUN_00431320();
uint FUN_00434670();
uint FUN_004350d0();
uint FUN_00462d10();
uint FUN_0046fe60();
uint FUN_0051ca60();
uint FUN_0054db10();
uint FUN_00578390();
uint FUN_005d9730();
uint FUN_005d9fa0();
uint FUN_005da070();
uint FUN_005da1c0();
uint FUN_005e55e0();
uint FUN_005ea080();
uint FUN_005f9ab0();
uint FUN_005fb630();
uint FUN_005fb6a0();
uint FUN_005fbe40();
uint FUN_005fc9b0();
uint FUN_005fce90();
uint FUN_00602fb0();
uint FUN_00603000();
uint FUN_00603300();
uint FUN_00603580();
uint FUN_006bdf10();
uint FUN_007d3d80();
uint FUN_007d4480();
uint FUN_007d5230();
uint FUN_007ebd30();
uint FUN_007f78e0();
uint FUN_007ff150();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090e4b6();
uint FUN_0090eac5();
uint FUN_0090ec57();
uint FUN_0090f574();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a5c();
uint FUN_00913d7a();
uint FUN_009d7e63();
uint FUN_009eef04();
uint FUN_00a6ee70();
uint FUN_00a7a2e0();
uint FUN_00a7a300();
uint FUN_00a7a320();
extern undefined DAT_00000004;
extern undefined DAT_00a8281c;
extern undefined DAT_00b207c0;
extern undefined DAT_00b20d58;
extern undefined DAT_00b20d5c;
extern undefined DAT_00b20d70;
extern undefined DAT_00b20d84;
extern undefined DAT_00b20d98;
extern undefined DAT_00b20db8;
extern undefined DAT_00b20dbc;
extern undefined DAT_00b20ddc;
extern undefined DAT_00b20de0;
extern undefined DAT_00b20e00;
extern undefined DAT_00b20e0c;
extern undefined DAT_00b43ca4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d34;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined PTR_DAT_00a83ab0;
extern undefined PTR_DAT_00a83ac0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a812f8;
extern undefined PTR_FUN_00a84b2c;
extern undefined PTR_FUN_00a84b44;
extern undefined PTR_FUN_00a84b60;
extern undefined PTR_FUN_00a84b78;
extern undefined PTR_FUN_00a84b90;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_s_advices_00b07d38;
extern undefined PTR_s_advices_00b07d48;
extern undefined _DAT_00b07d80;
extern undefined _DAT_00b20d98;
extern undefined _DAT_00b20dbc;
extern undefined _DAT_00b20de0;
extern uint iRam00000000;

/* mac: cSC4AdvisorUIImageWinProc::DoWinProcMessage (mac 0021eec0, fp) */



/* mac: cSC4AdvisorUIImageWinProc::DoPaint (mac 0021effc, fp) */



/* mac: cSC4AdvisorUIImageWinProc::cSC4AdvisorUIImageWinProc (mac 0021f7ec, fp) */






/* mac: std::list<cRZAutoRefCount<cISC4NeighborDeal>,cGZAllocatorServiceSTLAllocator<cRZAutoRefCount<cISC4NeighborDeal>>>::push_back (mac 00607c54, calls) */






/* mac: cSC4AdviceNeghborDeal::Init (mac 0032d420, string) */



/* mac: gNeighborDealAdviceDetokenizerFunction (mac 0032d6b8, fp) */



/* mac: ilist<cRZAutoRefCount<cISC4NeighborDeal>>::ilist (mac 0060847c, calls) */



/* mac: cSC4AdvisorUtility::DoMessage (mac 0032ee52, const) */



/* mac: cSC4AdvisorUtility::simulate_day_events (mac 0032e074, fp) */






/* mac: cSC4CitySituationAdvice::Init (mac 00479f2a, string) */



/* mac: std::vector<unsigned_long,std::allocator<unsigned_long>>::resize (mac 005fdc88, calls) */



/* mac: cSC4CitySituationAdvice::GetProgressText (mac 0047afc6, string) */



/* mac: cSC4CitySituationAdvice::ReadStringFromTable (mac 0047b1f4, fp) */



/* mac: cSC4CitySituationAdvice::GetTextMessage (mac 0047b420, string) */



/* mac: cTablePropertyReader::HasField (mac 007f0194, fp) */



#pragma code_seg(".text$00424AB0")
undefined4 * __fastcall FUN_00424ab0(undefined4 *param_1, int _edx, undefined1 param_2)
{
  FUN_005ea080();
  *(undefined1 *)(param_1 + 3) = param_2;
  *param_1 = &PTR_FUN_00a84b44;
  param_1[1] = &PTR_FUN_00a84b2c;
  return param_1;
}



/* mac: cSC4MySim::QueryInterface (mac 00541412, fp) */



/* mac: cSC4MySim::DistanceToOccupant (mac 0054147a, calls) */



/* mac: cSC4City::GetPropDeveloper (mac 0002ffb0, vtable) */



#pragma code_seg(".text$00424D90")
undefined1 __fastcall FUN_00424d90(int param_1)
{
  return *(undefined1 *)(param_1 + 0x5b);
}


















/* mac: SendMySimsChangedMessage (mac 0054133c, fp) */



/* mac: cSC4MySim::UpdateResidence (mac 00541988, fp) */






/* mac: cSC4MySimAdvice::DoLink (mac 00541c28, fp) */



/* mac: cSC4MySim::CancelViewInput (mac 0054294a, fp) */



/* mac: cSC4MySim::Read (mac 0054482c, fp) */



/* mac: cSC4MySim::FindNewJob (mac 00545340, fp) */



/* mac: SetTableOccupantSubject (mac 0054633a, fp) */


