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
undefined4 * __fastcall FUN_0079ca50(undefined4 *param_1, int _edx, short *param_2);
void __fastcall FUN_0079ca90(int param_1);
undefined4 * __fastcall FUN_0079ced0(undefined4 *param_1);
undefined4 __fastcall QueryInterface_0079CF20(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0079d2f0(int param_1, int _edx, uint *param_2);
undefined1  FUN_0079d470(int param_1);
undefined4 __fastcall GZPaint_0079D490(int *param_1);
undefined4 * __fastcall FUN_0079d610(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0079d650(int param_1);
undefined4 * __fastcall FUN_0079d880(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0079d8d0(int *param_1);
undefined4 __fastcall QueryInterface_0079DCE0(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_0079dd40();
void  FUN_0079dd50();
undefined4 __fastcall FUN_0079e400(int param_1);
void __fastcall FUN_0079e540(int param_1, int _edx, int param_2);
void  FUN_0079e5a0(int *param_1, undefined4 param_2);
void  FUN_0079e600(int *param_1, int *param_2, int param_3, int param_4, uint param_5);
void  FUN_0079ed90(int param_1, int param_2, int *param_3, int *param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8);
void  FUN_0079f230(int param_1, int param_2, int *param_3, int *param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8);
void  FUN_0079f4d0(int *param_1);
void __fastcall FUN_0079f620(int param_1);
char __fastcall FUN_0079f7f0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0079fc90(int *param_1);
undefined4 * __fastcall FUN_0079fe60(undefined4 *param_1);
undefined4 __fastcall FUN_0079feb0(int *param_1, int _edx, undefined4 param_2, int *param_3);
void  FUN_0079fef0(int *param_1, int *param_2, char param_3, uint param_4);
void  FUN_007a00b0(int *param_1, int *param_2, char param_3, uint param_4);
void __fastcall FUN_007a0280(undefined4 *param_1);
void  FUN_007a03e0();
undefined4 *  FUN_007a0420();
undefined4 __fastcall FUN_007a0480(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x007a0a38) */ void __fastcall FUN_007a04f0(int *param_1);
void __fastcall FUN_007a0ae0(int *param_1, int _edx, undefined4 *param_2, int *param_3);
int * __fastcall FUN_007a0b30(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
undefined4 * __fastcall FUN_007a0d50(undefined4 *param_1);
undefined4 __fastcall FUN_007a0f10(undefined4 param_1, int _edx, byte param_2);
uint FUN_00408480();
uint FUN_0040d5e0();
uint FUN_004696c0();
uint FUN_004e0cb0();
uint FUN_004e0d40();
uint FUN_004e0e70();
uint FUN_005650a0();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005ea080();
uint FUN_005fd480();
uint FUN_005ff510();
uint FUN_00603580();
uint FUN_006809e0();
uint FUN_0079c9d0();
uint FUN_0079cf50();
uint SetupMaxisLogoScreen_0079D110();
uint FUN_0079d200();
uint FUN_0079d400();
uint FUN_0079f480();
uint FUN_0079fad0();
uint FUN_0079fb20();
uint FUN_0079fbd0();
uint FUN_007a04a0();
uint FUN_007dc1a0();
uint FUN_007dc1b0();
uint FUN_007dc200();
uint FUN_007dc2c0();
uint FUN_007dcc10();
uint FUN_0080eef0();
uint FUN_008105a0();
uint FUN_0088fedf();
uint FUN_0088ff0a();
uint FUN_00890198();
uint FUN_008905c4();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090e8a6();
uint FUN_0090f574();
uint FUN_00910003();
uint FUN_00911358();
uint FUN_00913b97();
uint FUN_00913c1a();
uint FUN_00913c72();
uint FUN_00998f83();
uint Shutdown_0099A804();
uint FUN_0099af6e();
uint FUN_0099afa8();
uint FUN_0099b6a5();
uint QueryInterface_0099B774();
uint FUN_0099bc31();
uint FUN_0099c2c3();
uint FUN_0099ccf0();
uint FUN_0099d938();
uint FUN_0099db6b();
uint FUN_0099e1a2();
uint FUN_009afcfe();
uint FUN_009d7e63();
uint FUN_009dd1d0();
uint FUN_009eef04();
uint FUN_00a6d837();
extern undefined DAT_00000008;
extern undefined DAT_00a8281c;
extern undefined DAT_00ab7dd4;
extern undefined DAT_00b0db48;
extern undefined DAT_00b0db80;
extern undefined DAT_00b0db84;
extern undefined DAT_00b0db88;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4dfe8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab78f0;
extern undefined PTR_FUN_00ab7b58;
extern undefined PTR_FUN_00ab7e2c;
extern undefined PTR_FUN_00ab7e44;
extern undefined PTR_FUN_00ab7e60;
extern undefined PTR_FUN_00ab7ee0;
extern undefined PTR_FUN_00ab8140;
extern undefined PTR_FUN_00ab8150;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab7e14;
extern uint iRam00000000;
typedef uint clock_t;







/* mac: cSC4WinIntroVideoScreen::cSC4WinIntroVideoScreen (mac 001ce900, fp) */



/* mac: cSC4WinIntroVideoScreen::QueryInterface (mac 001ce9ac, vtable) */



/* mac: cSC4WinIntroVideoScreen::DoMessage (mac 001cef7c, const) */



/* mac: cSC4WinIntroVideoScreen::GZOnKeyDown (mac 001cf154, vtable) */



/* mac: cSC4WinIntroVideoScreen::GZPaint (mac 001cf186, vtable) */



/* mac: cSC4WinIntroVideoScreen::~cSC4WinIntroVideoScreen (mac 001cecc8, vtable) */



/* mac: cSC4WinLoadHeightField::GetSelection (mac 002e824e, calls) */



/* mac: cSC4WinLoadHeightField::~cSC4WinLoadHeightField (mac 002e80de, vtable) */



/* mac: cSC4WinLoadHeightField::Init (mac 002e827a, const) */



/* mac: cSC4WinMapView::QueryInterface (mac 0027984a, fp) */









/* mac: cSC4WinMapView::Init (mac 0027a904, fp) */



/* mac: SC4DoButtonExclusion (mac 00280cc8, calls) */



/* mac: EnableChildWinSequence (mac 002798bc, fp) */





















/* mac: cSC4WinMapView::Shutdown (mac 0027c26e, fp) */



/* mac: cSC4ComplexViewOccupantFilter::cSC4ComplexViewOccupantFilter (mac 0027fbf8, fp) */





















#pragma code_seg(".text$007A0480")
undefined4 __fastcall FUN_007a0480(undefined4 param_1, int _edx, byte param_2)
{
  FUN_007a04a0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinMapView::DisplayLegend (mac 0027aabe, const) */



/* mac: cSC4WinMapView::AddNewHighlight (mac 0027ba5c, fp) */









#pragma code_seg(".text$007A0F10")
undefined4 __fastcall FUN_007a0f10(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007a0280)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}


