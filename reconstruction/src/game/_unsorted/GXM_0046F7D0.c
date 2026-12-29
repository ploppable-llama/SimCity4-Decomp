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
/* WARNING: Removing unreachable block (ram,0x0046aff4) */ /* WARNING: Removing unreachable block (ram,0x0046b000) */ /* WARNING: Removing unreachable block (ram,0x0046b00b) */ /* WARNING: Removing unreachable block (ram,0x0046b00f) */ /* WARNING: Removing unreachable block (ram,0x0046b018) */ undefined4 __fastcall FUN_0046af10(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_0046b500(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0046b550(int param_1);
void __fastcall FUN_0046c0e0(int *param_1, int _edx, int *param_2, int *param_3);
uint  FUN_0046c1f0(int param_1);
void __fastcall FUN_0046c250(int *param_1, int _edx, int *param_2);
int __fastcall FUN_0046c5a0(int param_1);
undefined4  FUN_0046d170(undefined4 param_1);
void __fastcall FUN_0046d1d0(int param_1);
void __fastcall FUN_0046d310(int param_1, int _edx, int param_2, undefined4 param_3);
void __fastcall FUN_0046d3a0(int param_1, int _edx, undefined4 param_2, char param_3);
undefined4 * __fastcall FUN_0046d420(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0046d570(int *param_1, int _edx, undefined4 param_2);
void  FUN_0046d5e0(int param_1);
void __fastcall FUN_0046d650(int param_1, int _edx, undefined4 param_2, int param_3);
void __fastcall FUN_0046d730(undefined4 *param_1);
void __fastcall FUN_0046d810(int param_1);
undefined4 __fastcall FUN_0046efb0(int param_1, int _edx, int param_2, char param_3);
void __fastcall FUN_0046f050(int *param_1, int _edx, int *param_2, int param_3, int param_4, byte *param_5, int param_6);
undefined4 * __fastcall FUN_0046f120(undefined4 *param_1);
int __fastcall FUN_0046f240(int param_1, int _edx, int *param_2, int param_3, undefined4 param_4, int param_5);
undefined4 * __fastcall FUN_0046f7d0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0046f8b0(undefined4 *param_1);
bool  FUN_0046fa80();
void  FUN_0046fb10(int param_1, int param_2);
/* WARNING: Removing unreachable block (ram,0x0046fd2e) */ undefined4  FUN_0046fbf0();
bool  FUN_0046fd70(int *param_1);
uint __fastcall FUN_004700a0(int param_1, int _edx, int *param_2);
void __fastcall GetPosition_00470210(int param_1);
void __fastcall FUN_00470230(int param_1);
void __fastcall FUN_00470ca0(int param_1);
undefined4 __fastcall Shutdown_00470DC0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int __fastcall FUN_00470ec0(int param_1, int _edx, float param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6);
uint FUN_00407fa0();
uint FUN_004089b0();
uint FUN_0040d5e0();
uint FUN_0040daf0();
uint FUN_00411870();
uint FUN_00413fe0();
uint FUN_004201d0();
uint FUN_004495c0();
uint FUN_00466e10();
uint FUN_0046b770();
uint FUN_0046bd80();
uint FUN_0046be40();
uint FUN_0046bff0();
uint FUN_0046c020();
uint FUN_0046c2a0();
uint FUN_0046c3c0();
uint FUN_0046c600();
uint FUN_0046c8b0();
uint FUN_0046f820();
uint FUN_0046f860();
uint FUN_0046f910();
uint FUN_0046fa20();
uint FUN_00474150();
uint FUN_00497520();
uint FUN_0049a050();
uint FUN_005650a0();
uint FUN_005d75d0();
uint FUN_005d9fa0();
uint FUN_005da550();
uint FUN_005da710();
uint FUN_005da930();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e8980();
uint FUN_005e8a20();
uint FUN_005e8a40();
uint FUN_005f9670();
uint FUN_005fe210();
uint FUN_00604690();
uint FUN_006809e0();
uint FUN_006c0030();
uint PackRenderState_007D2B50();
uint FUN_007f66a0();
uint FUN_007fede0();
uint FUN_00803060();
uint FUN_008030a0();
uint FUN_008038d0();
uint FUN_008090e0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090e20a();
uint FUN_0090eac5();
uint FUN_0090fe93();
uint FUN_0091cde3();
uint FUN_0091cf46();
uint FUN_0091d91c();
uint FUN_009457c6();
extern undefined DAT_00b207e4;
extern undefined DAT_00b215fc;
extern undefined DAT_00b21600;
extern undefined DAT_00b21624;
extern undefined DAT_00b21628;
extern undefined DAT_00b2162c;
extern undefined DAT_00b21630;
extern undefined DAT_00b21640;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a88220;
extern undefined PTR_FUN_00a88230;
extern undefined PTR_FUN_00a88248;
extern undefined PTR_FUN_00a88274;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a881c0;
extern undefined _DAT_00b07fb8;
extern undefined _DAT_00b07fbc;
extern undefined _DAT_00b07fc0;
extern undefined _DAT_00b07fc4;
extern undefined _DAT_00b21660;







/* mac: cSC4DispatchVehicleView::Init (mac 0019af2a, const) */






/* mac: cSC4DispatchVehicleView::IsSelectableIndicator (mac 0019ae1a, fp) */






/* mac: cSC4DispatchVehicleView::TrackInfo::TrackInfo (mac 006a6234, fp) */






/* mac: cSC4DispatchVehicleView::BuildWindowClipList (mac 0019b4ba, fp) */



/* mac: cSC4DispatchVehicleView::SetActiveIndicator (mac 0019c848, fp) */



/* mac: cSC4DispatchVehicleView::ShowAllIndicators (mac 0019ca5e, fp) */












/* mac: cSC4DispatchVehicleView::RemoveTrackInfo (mac 0019cace, fp) */






/* mac: cSC4DispatchVehicleView::Shutdown (mac 0019c486, fp) */



/* mac: cSC4DispatchVehicleView::UntrackOccupant (mac 0019cbd8, fp) */






/* mac: cSC4DispatchVehicleView::cSC4DispatchVehicleView (mac 0019b53e, calls) */



/* mac: cSC4DispatchVehicleView::TrackOccupant (mac 0019e1ea, const) */



#pragma code_seg(".text$0046F7D0")
undefined4 * __fastcall FUN_0046f7d0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a88274;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}












/* mac: cSC4FeatureManager::StaticInit (mac 0048d066, string) */






/* mac: cSC4Flame::Read (mac 00348fb8, fp) */












/* mac: cSC4FireOccupant::Shutdown (mac 00349f44, fp) */





