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
void __fastcall FUN_004580e0(undefined4 *param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00458100(int param_1, int param_2);
undefined4  FUN_004584a0();
void __fastcall FUN_00458880(int param_1);
uint __fastcall FUN_00458b10(int param_1, int _edx, int *param_2);
void __fastcall FUN_00458d10(int *param_1, int _edx, int param_2, undefined4 param_3);
undefined4 * __fastcall FUN_00458e90(undefined4 *param_1);
void  FUN_00458f40();
undefined4 * __fastcall FUN_00458f80(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00459050(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_004590e0(int param_1);
void __fastcall FUN_00459220(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00459250(int param_1);
void __fastcall FUN_00459b20(int param_1, int _edx, int *param_2, int param_3, int param_4);
undefined4 * __fastcall FUN_00459e80(undefined4 *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0045a850(int param_1, int _edx, int *param_2);
void __fastcall FUN_0045aa10(int param_1);
undefined4 __fastcall FUN_0045b1d0(int param_1);
void __fastcall FUN_0045bb20(int *param_1, int _edx, void *param_2, undefined1 *param_3, undefined4 param_4, undefined1 *param_5, char param_6);
void __fastcall FUN_0045bbf0(int param_1, int _edx, undefined4 *param_2, uint param_3, undefined1 *param_4);
undefined4 __fastcall FUN_0045bd20(int param_1);
undefined4 __fastcall FUN_0045c1a0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0045c590(uint3 param_1, int _edx, undefined4 param_2);
char __fastcall FUN_0045c5b0(int param_1, int _edx, int *param_2);
undefined1 __fastcall FUN_0045cb10(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0045d280(int *param_1, int _edx, int param_2, int *param_3);
undefined4 * __fastcall FUN_0045d350(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0045d3b0(int param_1, int _edx, int *param_2);
undefined4 *  FUN_0045d420();
void __fastcall FUN_0045d4f0(int *param_1, int _edx, uint param_2);
undefined4  FUN_0045d5e0(int *param_1);
void  FUN_0045d690();
void __fastcall FUN_0045ddb0(undefined4 *param_1);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00414250();
uint FUN_00418a40();
uint FUN_00419490();
uint FUN_0041e270();
uint FUN_0044d440();
uint FUN_00456a60();
uint FUN_00456ae0();
uint FUN_00457250();
uint FUN_00459170();
uint FUN_00459e40();
uint FUN_00459ef0();
uint FUN_0045ba70();
uint FUN_0045bac0();
uint FUN_0045c530();
uint FUN_0045d310();
uint FUN_0045d460();
uint FUN_004f0940();
uint FUN_00578390();
uint FUN_005d9490();
uint FUN_005d9580();
uint FUN_005d9730();
uint FUN_005d99a0();
uint FUN_005d9aa0();
uint FUN_005d9ba0();
uint FUN_005da550();
uint FUN_005dbc10();
uint FUN_005dbe20();
uint FUN_005dbfe0();
uint FUN_005dc3a0();
uint FUN_005dddc0();
uint FUN_005ddec0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e8c40();
uint FUN_005e8d60();
uint PostOccupantMessage_005E9010();
uint FUN_005e9220();
uint FUN_005fd990();
uint FUN_005ff280();
uint FUN_00601c20();
uint FUN_00601ff0();
uint FUN_00603040();
uint FUN_00624dd0();
uint FUN_006f1530();
uint FUN_00809580();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0090ddf1();
uint FUN_0090eac5();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913d4e();
uint FUN_00913d7a();
uint FUN_00913e8a();
uint FUN_00914e14();
uint FUN_00915cde();
uint FUN_00915d94();
uint FUN_00915e8e();
uint FUN_00915eb5();
uint FUN_00919e96();
uint FUN_0091cde3();
uint FUN_0091cee3();
uint FUN_0091d91c();
uint FUN_00974e7a();
uint FUN_00a7ad10();
uint FUN_00a7ad30();
uint FUN_00a7ad50();
uint FUN_00a7ada0();
uint FUN_00a7adc0();
uint FUN_00a7ade0();
extern undefined DAT_00000004;
extern undefined DAT_00989680;
extern undefined DAT_00a82b94;
extern undefined DAT_00a82b98;
extern undefined DAT_00b07efc;
extern undefined DAT_00b07efd;
extern undefined DAT_00b07f18;
extern undefined DAT_00b07f20;
extern undefined DAT_00b207e4;
extern undefined DAT_00b21450;
extern undefined DAT_00b21454;
extern undefined DAT_00b21464;
extern undefined DAT_00b21468;
extern undefined DAT_00b21474;
extern undefined DAT_00b21478;
extern undefined DAT_00b2147c;
extern undefined DAT_00b21480;
extern undefined DAT_00b21490;
extern undefined DAT_00b21494;
extern undefined DAT_00b21498;
extern undefined DAT_00b214a8;
extern undefined DAT_00b214b0;
extern undefined DAT_00b214ba;
extern undefined DAT_00b214bc;
extern undefined DAT_00b214c0;
extern undefined DAT_00b214c8;
extern undefined DAT_00b214f0;
extern undefined DAT_00b23194;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d58;
extern undefined DAT_00b43d68;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a871a0;
extern undefined PTR_FUN_00a871b8;
extern undefined PTR_FUN_00a8721c;
extern undefined PTR_FUN_00a87238;
extern undefined PTR_FUN_00a872c0;
extern undefined PTR_FUN_00a87578;
extern undefined PTR_FUN_00a87870;
extern undefined PTR_FUN_00a87888;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_LAB_00a8718c;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a87320;
extern undefined PTR_s_CN_PDBS_00b07f00;
extern undefined PTR_s_HelloMyNameIs_00a877e3_1_00b07f34;
extern undefined PTR_s_PACKED_EXEMPLARS_00b07f08;
extern undefined PTR_s_WhereRUFrom_00b07f30;
extern undefined _DAT_00b21448;
extern undefined _DAT_00b2147c;
extern undefined _DAT_00b21484;
extern undefined _DAT_00b21488;
extern undefined _DAT_00b2148c;
extern undefined _DAT_00b21494;
extern undefined _DAT_00b2149c;
extern undefined _DAT_00b214a0;
extern undefined _DAT_00b214a4;
extern undefined _DAT_00b214b0;
extern undefined _DAT_00b214b4;
extern undefined _DAT_00b214b8;
extern undefined _DAT_00b214c4;
extern undefined _DAT_00b214cc;
extern undefined _DAT_00b214d0;
extern undefined _DAT_00b214d4;
extern undefined _DAT_00b214d8;
extern undefined _DAT_00b214e0;
extern undefined _DAT_00b214e4;
extern undefined _DAT_00b214e8;
extern undefined _DAT_00b214ec;
extern uint iRam00000000;

/* mac: cGZWinLuaScriptView::GetScriptNameList (mac 00455524, fp) */



/* mac: cSC4App::RegisterDBSegmentCallback (mac 00081d18, string) */



/* mac: cSC4App::LoadRegistry (mac 0008199a, string) */



/* mac: cSC4BuildingOccupant::SetName (mac 00131b2e, fp) */



/* mac: cSCPropertyHolder::Write (mac 00032198, fp) */






/* mac: cSC4BuildingOccupant::cSC4BuildingOccupant (mac 0013214a, fp) */





















/* mac: cSC4City::WriteRegionViewThumbnail (mac 0003046e, fp) */



/* mac: std::list<cSC4TripData,std::allocator<cSC4TripData>>::insert (mac 00616e70, calls) */



/* mac: cSC4City::ReadRetainedRecords (mac 00030b74, const) */



/* mac: cSC4City::CreateCityComponents (mac 00489aa8, fp) */



/* mac: cSC4City::Shutdown (mac 0048a4ac, vtable) */









/* mac: cSC4City::Init (mac 0048b018, string) */



/* mac: cSC4City::DoMessage (mac 0048b616, fp) */






/* mac: cSC4City::Write (mac 0048c58e, fp) */



/* mac: cSC4City::Read (mac 0048ba22, fp) */






#pragma code_seg(".text$0045D350")
undefined4 * __fastcall FUN_0045d350(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a87888;
  param_1[1] = &PTR_FUN_00a87870;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}









/* mac: std::vector<cSC4PropOccupantVisualEffect*,std::allocator<cSC4PropOccupantVisualEffect*>>::reserve (mac 00668c7a, calls) */









/* mac: cSC4SimGrid<unsigned_char>::cSC4SimGrid (mac 00613ef8, fp) */


