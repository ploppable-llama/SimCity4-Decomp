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
uint __fastcall DoMessage_007BF490(int param_1, int _edx, int *param_2);
void __fastcall FUN_007bf530(undefined4 *param_1);
void  FUN_007bf590();
void  FUN_007bf5a0();
void  FUN_007bf5b0();
undefined4 * __fastcall FUN_007bf5e0(undefined4 *param_1);
undefined4 __fastcall FUN_007bf650(undefined4 param_1, int _edx, byte param_2);
void __fastcall SetDataSource_007BF670(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
float10  FUN_007bf7b0(double param_1);
void  FUN_007bf9d0();
undefined4 __fastcall GZOnMouseDownL_007BFB30(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
ushort __fastcall FUN_007bfc50(undefined4 *param_1, int _edx, float param_2);
bool  FUN_007bfd60(int *param_1, undefined4 param_2);
undefined4 __fastcall DoMessage_007BFDE0(int param_1, int _edx, uint *param_2);
undefined4 __fastcall QueryInterface_007BFEE0(int *param_1, int _edx, int param_2, int *param_3);
undefined4 * __fastcall FUN_007c0120(undefined4 *param_1);
void __fastcall FUN_007c01d0(undefined4 *param_1);
undefined4 __fastcall FUN_007c0220(int *param_1);
/* WARNING: Removing unreachable block (ram,0x007c04ce) */ /* WARNING: Removing unreachable block (ram,0x007c05bb) */ void __fastcall FUN_007c0390(int *param_1);
undefined4 * __fastcall FUN_007c0730(undefined4 *param_1, int _edx, byte param_2);
void  FUN_007c07d0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 __fastcall FUN_007c0830(int *param_1, int _edx, float param_2);
void  FUN_007c0b80(int param_1, float param_2, float param_3, int param_4, undefined4 param_5);
uint  FUN_007c0ef0(undefined4 param_1, int param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x007c1394) */ void  FUN_007c10f0(int param_1, int param_2, int param_3, int param_4, float param_5, float param_6, int param_7, int param_8);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ bool  FUN_007c1500(undefined4 param_1, int *param_2);
undefined4 * __fastcall FUN_007c1850(undefined4 *param_1, int _edx, byte param_2);
bool __fastcall FUN_007c2530(int param_1);
bool  FUN_007c27a0();
undefined4  FUN_007c2910();
undefined1 __fastcall FUN_007c2960(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
undefined4  FUN_007c2ac0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6);
void  FUN_007c2b40(int *param_1, int param_2);
undefined4 __fastcall FUN_007c2c10(int *param_1, int _edx, char param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall GetStatsString1_007C2D50(int param_1, int _edx, int *param_2);
void __fastcall FUN_007c2eb0(undefined4 *param_1, int _edx, int param_2, float *param_3);
undefined4  FUN_007c3090();
uint __fastcall Read_007C3180(int param_1, int _edx, int *param_2);
void __fastcall ClearViewportWithSolidColor_007C3350(int param_1, int _edx, undefined4 *param_2);
uint FUN_00407fa0();
uint FUN_0040ebc0();
uint FUN_00410f00();
uint FUN_00423320();
uint FUN_00454bb0();
uint FUN_0048c290();
uint FUN_005d9730();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4230();
uint FUN_005f4480();
uint FUN_007aa860();
uint FUN_007bec90();
uint FUN_007bed10();
uint FUN_007beff0();
uint FUN_007bf3c0();
uint FUN_007bf820();
uint FUN_007bff20();
uint FUN_007bffc0();
uint FUN_007c0cb0();
uint FUN_007c0e70();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_007d2760();
uint FUN_007d2800();
uint FUN_008d9020();
uint FUN_0090bc54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090e478();
uint FUN_009128bf();
uint FUN_00912e7b();
uint FUN_00919e96();
uint FUN_0091a1a6();
uint FUN_009312c0();
uint FUN_009317f0();
uint FUN_00931fd0();
uint FUN_0099be0a();
uint FUN_0099ccf0();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009bc06a();
uint FUN_009bc097();
uint FUN_009bc199();
uint FUN_009bc2fa();
uint FUN_009bc4ba();
uint FUN_009d7e63();
uint FUN_009eef04();
uint FUN_009f0a20();
extern undefined DAT_00a85b38;
extern undefined DAT_00a85c04;
extern undefined DAT_00a85c08;
extern undefined DAT_00aa2b54;
extern undefined DAT_00aa2b58;
extern undefined DAT_00ab9e80;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b4e1dc;
extern undefined DAT_00b4e1e0;
extern undefined DAT_00b4e1e4;
extern undefined DAT_00b4e1e8;
extern undefined DAT_00b4e1ec;
extern undefined DAT_00b4e1f0;
extern undefined DAT_00b4e1f4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aba420;
extern undefined PTR_FUN_00aba430;
extern undefined PTR_FUN_00aba68c;
extern undefined PTR_FUN_00aba700;
extern undefined PTR_FUN_00aba740;
extern undefined PTR_FUN_00aba770;
extern undefined PTR_FUN_00abaa38;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aba3f8;
extern undefined PTR_PTR_00aba6c0;
extern undefined _DAT_00b4e218;
extern uint iRam00000000;

/* mac: cSC4WinTrendBar::DoMessage (mac 0034ceb0, fp) */



/* mac: cSC4WinTrendBar::~cSC4WinTrendBar (mac 0034d7ce, fp) */









/* mac: cSC4WinTrendBar::AddRef (mac 0034cb96, vtable) */



/* mac: cSC4WinTrendBar::cSC4WinTrendBar (mac 0034d66c, fp) */



#pragma code_seg(".text$007BF650")
undefined4 __fastcall FUN_007bf650(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007bf530)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinTrendBar::SetDataSource (mac 0034d536, fp) */









/* mac: cWinBMPView::GZOnMouseDownL (mac 002e04d0, calls) */






/* mac: cWinBMPView::SetBMPFromFile (mac 002e077e, fp) */



/* mac: cWinBMPView::DoMessage (mac 002e0824, fp) */



/* mac: cWinBMPView::QueryInterface (mac 002e094e, const) */



/* mac: cWinBMPView::cWinBMPView (mac 002e1494, calls) */



/* mac: cWinBMPView::Shutdown (mac 002e0278, fp) */



/* mac: cWinBMPView::GZPaint (mac 002e11b4, fp) */



/* mac: cWinBMPView::CalculateAllMetrics (mac 002e0990, calls) */






/* mac: cWinBMPView::SetArea (mac 002e0fd8, fp) */



/* mac: cWinBMPView::SetZoom (mac 002e1370, fp) */



/* mac: (anonymous_namespace)::GenerateKernelArray<long*,double(*)(double)> (mac 006fa3a2, fp) */






/* mac: (anonymous_namespace)::Resample (mac 002e1564, calls) */



/* mac: (anonymous_namespace)::Resample (mac 002e1adc, fp) */



#pragma code_seg(".text$007C1850")
undefined4 * __fastcall FUN_007c1850(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abaa38;
  if ((param_2 & 1) != 0) {
    FUN_005f4230(param_1);
  }
  return param_1;
}






/* mac: cSC43DRender::CreateBackingStore (mac 00503924, fp) */



/* mac: cSC43DRender::DestroyBackingStore (mac 00502a76, fp) */



/* mac: cSC43DRender::SaveBackingStore (mac 00502d86, fp) */












/* mac: cSC43DRender::GetStatsString1 (mac 00503f30, string) */






/* mac: cSC43DRender::StaticShutdown (mac 00502ad6, fp) */



/* mac: cSC43DRender::Read (mac 0050630a, fp) */



/* mac: cSC43DRender::ClearViewportWithSolidColor (mac 00504032, fp) */


