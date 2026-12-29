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
undefined4 * __fastcall FUN_00793cb0(undefined4 *param_1);
void  FUN_00793d10();
int  FUN_00793d20();
undefined4 * __fastcall FUN_00793d50(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00793da0(int param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6);
undefined4 __fastcall QueryInterface_00793ED0(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00793f30(undefined4 *param_1);
void  FUN_00793fc0();
undefined4 * __fastcall FUN_00794060(undefined4 *param_1);
undefined4 __fastcall GZPaint_00794100(int param_1);
undefined4 * __fastcall FUN_00794490(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_007944c0(int *param_1, int _edx, int param_2, int param_3, int *param_4);
undefined4  FUN_00794644();
undefined4 __fastcall GZOnMouseMove_007946A0(int *param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall GZPaint_00794BF0(int param_1);
void __fastcall FUN_00794da0(undefined4 *param_1);
char __fastcall FUN_00794ed0(int param_1);
void __fastcall UpdateStatusText_00795020(int param_1);
undefined4 __fastcall FUN_007950e0(undefined4 param_1, int _edx, byte param_2);
undefined1 __fastcall FUN_00795180(int param_1);
undefined4 __fastcall FUN_007954f0(int param_1);
undefined4 __fastcall FUN_00795a00(int param_1);
char __fastcall WriteOutputBitmaps_00795E50(int param_1);
undefined4 __fastcall FUN_00796040(int param_1);
void  FUN_00796210(undefined1 *param_1);
undefined4 * __fastcall FUN_00796380(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x00797134) */ undefined4 __fastcall FUN_00796630(int *param_1);
/* WARNING: Removing unreachable block (ram,0x00797264) */ char __fastcall FUN_00797200(int param_1);
undefined4 __fastcall Stop_00797290(int param_1);
undefined4 __fastcall FUN_00797430(int param_1);
void __fastcall FUN_00797530(int param_1);
undefined4 __fastcall FUN_007976e0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007977d0(int param_1);
undefined4 __fastcall GZOnCommand_00797B00(int *param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_00797bc0(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_00797ca0();
void  FUN_00797cb0();
undefined4 * __fastcall FUN_00797e60(undefined4 *param_1);
undefined4 * __fastcall FUN_00797ec0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall QueryInterface_00797F50(int *param_1, int _edx, int param_2, undefined4 *param_3);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040f1b0();
uint FUN_0041e270();
uint FUN_00424380();
uint FUN_00442a80();
uint FUN_0044d440();
uint FUN_004522f0();
uint FUN_004863f0();
uint FUN_0051ca60();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f8f20();
uint FUN_00602210();
uint QueryInterface_00793080();
uint FUN_007932b0();
uint FUN_00793380();
uint FUN_007936d0();
uint FUN_00793710();
uint FUN_00794260();
uint FUN_007942f0();
uint FUN_00794430();
uint FUN_00794700();
uint FUN_00794a20();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_0088fefb();
uint FUN_0088ff0a();
uint FUN_00890198();
uint FUN_0089058f();
uint FUN_008d9550();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090f574();
uint FUN_00910991();
uint FUN_00913c1a();
uint FUN_00913c72();
uint FUN_00913d22();
uint FUN_0091958b();
uint FUN_00919e96();
uint FUN_0091a1a6();
uint FUN_0091b6ca();
uint FUN_0091b738();
uint FUN_0091c6b3();
uint FUN_0091c8d2();
uint FUN_0091cbb3();
uint FUN_0091cde3();
uint FUN_0091cee3();
uint FUN_0091d168();
uint QueryInterface_0099B774();
uint FUN_0099bc31();
uint FUN_0099be0a();
uint FUN_0099c2c3();
uint FUN_0099ccf0();
uint FUN_0099d2fe();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009c01af();
uint FUN_009c19c8();
uint FUN_009eef04();
uint FUN_00a6d837();
extern undefined DAT_0000001b;
extern undefined DAT_00794674;
extern undefined DAT_00a8fa18;
extern undefined DAT_00a8fa1c;
extern undefined DAT_00ab62b8;
extern undefined DAT_00ab62bc;
extern undefined DAT_00ab6310;
extern undefined DAT_00ab6313;
extern undefined DAT_00ab6314;
extern undefined DAT_00ab6318;
extern undefined DAT_00ab631c;
extern undefined DAT_00ab6320;
extern undefined DAT_00ab63a4;
extern undefined DAT_00ab63a5;
extern undefined DAT_00ab63a8;
extern undefined DAT_00ab63ab;
extern undefined DAT_00ab63ac;
extern undefined DAT_00ab63b0;
extern undefined DAT_00ab63b4;
extern undefined DAT_00ab63b8;
extern undefined DAT_00ab6468;
extern undefined DAT_00b0db28;
extern undefined DAT_00b0db29;
extern undefined DAT_00b0db2a;
extern undefined DAT_00b0db2b;
extern undefined DAT_00b0db2c;
extern undefined DAT_00b0db2d;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca4;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43dc8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab5880;
extern undefined PTR_FUN_00ab58b0;
extern undefined PTR_FUN_00ab5b20;
extern undefined PTR_FUN_00ab5b34;
extern undefined PTR_FUN_00ab5b48;
extern undefined PTR_FUN_00ab5da8;
extern undefined PTR_FUN_00ab6010;
extern undefined PTR_FUN_00ab6488;
extern undefined PTR_FUN_00ab64a0;
extern undefined PTR_FUN_00ab64b8;
extern undefined PTR_PTR_00ab5620;
extern undefined PTR_PTR_00ab5b0c;
extern undefined PTR_PTR_00ab6470;
extern uint iRam00000000;
extern uint iRam8802d2ff;




/* mac: __ZThn228_N17cSC4WinAdviceList14QueryInterfaceEmPPv (mac 0077c8de, fp) */






/* mac: cSC4WinAdviceList::~cSC4WinAdviceList (mac 00401570, vtable) */












/* mac: cSC4WinAdviceList::SetbgImage (mac 00400be0, vtable) */






/* mac: cSC4WinAlertBorder::GZPaint (mac 003fd09a, fp) */



/* mac: cSC4WinResizableOutline::~cSC4WinResizableOutline (mac 00298402, vtable) */
#pragma code_seg(".text$00794490")
undefined4 * __fastcall FUN_00794490(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ab5da8;
  FUN_0099e1a2();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinResizableOutline::GetResizeTypeAndCursorForPosition (mac 00298be8, calls) */






/* mac: cSC4WinAnimationRecorder::GZOnMouseMove (mac 00298918, vtable) */



/* mac: cSC4WinResizableOutline::GZPaint (mac 00298e32, string) */






/* mac: cSC4WinAnimationRecorder::CreateInternalBitmaps (mac 002995f4, fp) */



/* mac: cSC4WinAnimationRecorder::UpdateStatusText (mac 0029880a, string) */



/* mac: cSC4WinAnimationRecorder::~cSC4WinAnimationRecorder (mac 00299488, vtable) */
#pragma code_seg(".text$007950E0")
undefined4 __fastcall FUN_007950e0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00794da0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinAnimationRecorder::GetGXDirectory (mac 0029a79e, string) */



/* mac: cSC4WinAnimationRecorder::ReadPreferences (mac 0029a042, fp) */



/* mac: cSC4WinAnimationRecorder::WritePreferences (mac 00299b8a, fp) */



/* mac: cSC4WinAnimationRecorder::WriteOutputBitmaps (mac 002998be, string) */



/* mac: cSC4WinAnimationRecorder::WriteAnimatedGraphicFile (mac 00299732, string) */



/* mac: cSC4WinAnimationRecorder::FixAnimationName (mac 00298ab0, fp) */



/* mac: cSC4WinAnimationRecorder::cSC4WinAnimationRecorder (mac 0029a4a6, string) */



/* mac: cSC4WinAnimationRecorder::Init (mac 0029aaee, const) */



/* mac: cSC4WinAnimationRecorder::WriteOutFinalBitmaps (mac 00299abe, string) */



/* mac: cSC4WinAnimationRecorder::Stop (mac 0029c14e, string) */



/* mac: cSC4WinAnimationRecorder::RecordCurrentFrame (mac 0029c36e, fp) */



/* mac: cSC4WinAnimationRecorder::Shutdown (mac 0029c6ba, vtable) */



/* mac: cSC4WinAnimationRecorder::DoMessage (mac 0029c578, vtable) */



/* mac: cSC4WinAnimationRecorder::Start (mac 0029bd8c, fp) */



/* mac: cSC4WinAnimationRecorder::GZOnCommand (mac 0029c490, vtable) */



/* mac: cSC4WinAuraBar::QueryInterface (mac 003fd3dc, vtable) */



/* mac: __ZThn228_N14cSC4WinAuraBarD1Ev (mac 0077c626, fp) */



/* mac: __ZThn236_N14cSC4WinAuraBar14QueryInterfaceEmPPv (mac 0077c5ee, fp) */



/* mac: cSC4WinAuraBar::cSC4WinAuraBar (mac 003fd650, fp) */



/* mac: cSC4WinAuraBar::~cSC4WinAuraBar (mac 003fd71a, vtable) */



/* mac: cSC4WinCalloutBox::QueryInterface (mac 002dd304, const) */


