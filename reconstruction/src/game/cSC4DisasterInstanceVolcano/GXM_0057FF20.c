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
undefined4 __fastcall QueryInterface_0057F310(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_0057f520(int *param_1);
int * __fastcall FUN_0057f600(int *param_1);
undefined4 * __fastcall FUN_0057f680(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0057f7a0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0057f820(int *param_1, int _edx, int param_2);
undefined4 __fastcall Shutdown_0057F920(int *param_1);
void __fastcall FUN_0057faf0(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0057fb90(int param_1, int _edx, int param_2);
undefined4 *  FUN_0057fe00();
undefined4 __fastcall FUN_0057fe50(int param_1);
float10 __fastcall FUN_0057fea0(int param_1);
undefined4  FUN_0057ff00();
undefined4 * __fastcall FUN_0057ff20(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00580070(int param_1);
undefined4 * __fastcall FUN_00580220(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_005803d0(int param_1, int _edx, char param_2);
undefined4 * __fastcall FUN_005804b0(undefined4 *param_1, int _edx, byte param_2);
void  FUN_00580550(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 * __fastcall FUN_005805c0(undefined4 *param_1);
undefined4 __fastcall Init_00580660(int param_1);
void __fastcall FUN_005806d0(int param_1, int _edx, char param_2);
void __fastcall FUN_005807f0(int param_1);
undefined4 __fastcall FUN_00580840(int param_1);
undefined4 __fastcall OnMouseDownL_005808B0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall OnMouseUpL_005809D0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall OnMouseMove_00580A30(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall OnMouseExit_00580B00(int param_1);
undefined4 * __fastcall FUN_00580ba0(undefined4 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00580c20(undefined4 *param_1);
undefined4 __fastcall FUN_00580e90(undefined4 param_1);
undefined4 * __fastcall FUN_00580eb0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00580f10(undefined4 *param_1);
undefined4 * __fastcall FUN_00580f80(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00580fd0(int param_1);
void __fastcall FUN_00581120(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int *  FUN_005811f0(int *param_1);
uint FUN_00408480();
uint FUN_00408a70();
uint FUN_004baf60();
uint FUN_004bb0b0();
uint FUN_005447b0();
uint FUN_00577470();
uint FUN_00578160();
uint FUN_005781e0();
uint FUN_0057f360();
uint FUN_0057f3d0();
uint FUN_0057f740();
uint ReadTuningParameters_0057F9F0();
uint FUN_0057ffe0();
uint FUN_00580760();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e9220();
uint FUN_005f4250();
uint FUN_005fafd0();
uint Init_005FB1D0();
uint FUN_005fb320();
uint FUN_005fd390();
uint FUN_00602600();
uint FUN_0075d5b0();
uint FUN_0075d5c0();
uint FUN_0088fedf();
uint FUN_00890198();
uint FUN_008905c4();
uint FUN_008905f0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_00913a5c();
uint FUN_009eef04();
uint FUN_00a7b690();
extern undefined DAT_00b22bb4[];
extern undefined DAT_00b22bb9;
extern undefined DAT_00b22bc0;
extern undefined DAT_00b22bc4;
extern undefined DAT_00b22bc8;
extern undefined DAT_00b22bcc;
extern undefined DAT_00b22bdc;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d1c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9e96c;
extern undefined PTR_FUN_00a9e984;
extern undefined PTR_FUN_00a9e994;
extern undefined PTR_FUN_00a9e9c4;
extern undefined PTR_FUN_00a9ea2c;
extern undefined PTR_FUN_00a9ea3c;
extern undefined PTR_FUN_00a9ea60;
extern undefined PTR_FUN_00a9eaa0;
extern undefined PTR_FUN_00a9eb30;
extern undefined PTR_FUN_00a9ec08;
extern undefined PTR_FUN_00a9ec1c;
extern undefined PTR_FUN_00a9ec40;
extern undefined PTR_FUN_00a9ec58;
extern undefined PTR_FUN_00a9ecbc;
extern undefined PTR_FUN_00a9ecd8;
extern undefined PTR_FUN_00a9ed60;
extern undefined PTR_FUN_00a9ed74;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a9e9f0;
extern undefined PTR_PTR_00a9ea08;
extern undefined PTR_PTR_00a9ebcc;
extern undefined PTR_PTR_00a9ebe4;
extern undefined PTR_thunk_FUN_005fb100_00a9eb40;
extern undefined _DAT_00b0a1f8;
extern undefined _DAT_00b0a1fc;
extern undefined _DAT_00b22bc4;
extern undefined _DAT_00b22bd0;
extern undefined _DAT_00b22bd4;
extern undefined _DAT_00b22bd8;







/* mac: cSC4DisasterManagerVolcano::GetLavaHeightByCityCell (mac 003429ec, vtable) */






/* mac: cSC4DisasterInstanceVolcano::SetLocation (mac 003426a6, fp) */



/* mac: cSC4DisasterInstanceVolcano::SetState (mac 003434be, fp) */



/* mac: cSC4DisasterInstanceVolcano::Shutdown (mac 00342b7a, fp) */



/* mac: cSC4DisasterInstanceVolcano::cSC4DisasterInstanceVolcano (mac 0034339e, fp) */



/* mac: cSC4DisasterInstanceVolcano::DoAnimationTick (mac 00343140, fp) */















#pragma code_seg(".text$0057FF20")
undefined4 * __fastcall FUN_0057ff20(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a9ea60;
  param_1[1] = &PTR_FUN_00a9ea3c;
  param_1[2] = &PTR_FUN_00a9ea2c;
  if (*(char *)(param_1 + 8) != '\0') {
    ((uint (__fastcall*)())Shutdown_0057F920)();
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4DisasterInstanceVolcano::Init (mac 00342e8e, fp) */



/* mac: cSC4ViewInputControlEffectDisaster::cSC4ViewInputControlEffectDisaster (mac 002d404c, const) */



/* mac: cSC4ViewInputControl::FinalRelease (mac 0007bb06, vtable) */



/* mac: cSC4ViewInputControlEffectDisaster::~cSC4ViewInputControlEffectDisaster (mac 002d410a, vtable) */



/* mac: cSC4ViewInputControlTorch::SendTorchToolAudioMessage (mac 002b71ae, fp) */



/* mac: cSC4ViewInputControlTorch::cSC4ViewInputControlTorch (mac 002b7116, fp) */



/* mac: cSC4ViewInputControlTorch::Init (mac 002b771a, const) */



/* mac: cSC4ViewInputControlTorch::ActivateTorch (mac 002b72f2, fp) */



/* mac: cSC4ViewInputControlTorch::ShutdownTorchEffect (mac 002b7266, fp) */



/* mac: cSC4ViewInputControlTorch::Shutdown (mac 002b7684, fp) */



/* mac: cSC4ViewInputControlTorch::OnMouseDownL (mac 002b7554, const) */



/* mac: cSC4ViewInputControlTorch::OnMouseUpL (mac 002b74d0, fp) */



/* mac: cSC4ViewInputControlTorch::OnMouseMove (mac 002b73ea, fp) */


















/* mac: cSC4AttractorDescription::cSC4AttractorDescription (mac 003e1dfe, calls) */












/* mac: operator>> (mac 00761a94, calls) */


