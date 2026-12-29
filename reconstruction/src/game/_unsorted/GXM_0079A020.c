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
undefined4 __fastcall FUN_007980d0(int *param_1);
undefined4 * __fastcall FUN_00799dd0(undefined4 *param_1);
void  FUN_00799f40();
void __fastcall FUN_00799f50(undefined4 *param_1);
undefined4 __fastcall FUN_0079a020(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall QueryInterface_0079A040(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0079a080(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0079a110(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall IsPointInWindowScreenCoordinates_0079A180(int *param_1);
void __fastcall FUN_0079a660(int param_1, int _edx, int param_2);
void __fastcall FUN_0079a710(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_0079a820(int param_1);
undefined4 __fastcall FUN_0079a940(int *param_1);
void __fastcall FUN_0079a9f0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5);
undefined4 __fastcall FUN_0079aa70(int param_1);
void __fastcall FUN_0079ad00(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
undefined4 __fastcall FUN_0079b0e0(int param_1);
undefined4 * __fastcall FUN_0079b6b0(undefined4 *param_1);
void __fastcall FUN_0079b750(undefined4 *param_1);
void __fastcall FUN_0079b7b0(int param_1, int _edx, int *param_2);
int __fastcall FUN_0079b820(int param_1);
void __fastcall FUN_0079b850(int param_1, int _edx, int param_2);
undefined4 __fastcall QueryInterface_0079BAB0(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_0079bc30();
void  FUN_0079bc40();
void  FUN_0079bc50();
void  FUN_0079bc60();
void __fastcall FUN_0079bcd0(int param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_0079bd00(undefined4 *param_1);
undefined4 * __fastcall FUN_0079bd80(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall Init_0079BDC0(int *param_1);
undefined4 __fastcall FUN_0079bfc0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0079c1d0(int *param_1);
undefined1 __fastcall IsPointInWindowWindowCoordinates_0079C5C0(int *param_1, int _edx, int param_2, int param_3);
undefined4 * __fastcall FUN_0079c6a0(undefined4 *param_1);
void  FUN_0079c730();
undefined4 * __fastcall FUN_0079c780(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall Init_0079C800(int param_1);
void __fastcall FUN_0079c9d0(int *param_1, int _edx, void *param_2, void *param_3);
uint FUN_00407fa0();
uint FUN_00408c20();
uint FUN_0040ae00();
uint FUN_00410f00();
uint FUN_00414250();
uint FUN_004522f0();
uint FUN_0051ca60();
uint FUN_00578390();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9ab0();
uint FUN_005f9f10();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_00663f80();
uint FUN_00798220();
uint FUN_0079baf0();
uint FUN_0079bb70();
uint FUN_008d8bc0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00913c1a();
uint FUN_00913c72();
uint FUN_00913d7a();
uint FUN_009944f9();
uint FUN_00994554();
uint FUN_00994d12();
uint QueryInterface_0099B774();
uint FUN_0099b94a();
uint FUN_0099ba3e();
uint FUN_0099ba92();
uint FUN_0099bc31();
uint FUN_0099c2c3();
uint FUN_0099ccf0();
uint FUN_0099d3d2();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009c218f();
uint FUN_009c21c5();
uint FUN_009c2b7b();
uint FUN_009c2cec();
uint FUN_009dd1d0();
extern undefined DAT_00a83968;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b4dfdc;
extern undefined DAT_00b4dfe0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab6770;
extern undefined PTR_FUN_00ab69d0;
extern undefined PTR_FUN_00ab6fe4;
extern undefined PTR_FUN_00ab7010;
extern undefined PTR_FUN_00ab7020;
extern undefined PTR_FUN_00ab7078;
extern undefined PTR_FUN_00ab75c0;
extern undefined PTR_FUN_00ab7640;
extern undefined PTR_FUN_00ab78a0;
extern undefined PTR_PTR_00a86864;
extern undefined PTR_PTR_00ab6718;
extern uint iRam00000000;

/* mac: cSC4WinCalloutBox::Init (mac 002dd88a, const) */



/* mac: cSC4WinCalloutBox::cSC4WinCalloutBox (mac 002dfb82, fp) */









#pragma code_seg(".text$0079A020")
undefined4 __fastcall FUN_0079a020(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00799f50)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4CatalogItem::QueryInterface (mac 00238c74, const) */















/* mac: cSC4WinCatalogView::ChangeScrollPos (mac 00239816, fp) */












/* mac: cSC4WinCatalogView::GZPaint (mac 0023a066, fp) */






/* mac: cSC4WinTertiaryMenuFrame::GZPaint (mac 00239b0e, fp) */



/* mac: cSC4CatalogItem::cSC4CatalogItem (mac 0023a7da, fp) */












/* mac: cSC4WinCatalogView::SetHighlightedItem (mac 0023a204, fp) */



/* mac: cSC4CheatCodeEntryDialog::QueryInterface (mac 002c8000, fp) */















/* mac: cSC4CheatCodeEntryDialog::EndDialog (mac 002c840e, calls) */



/* mac: cSC4CheatCodeEntryDialog::cSC4CheatCodeEntryDialog (mac 002c8568, fp) */






/* mac: cSC4CheatCodeEntryDialog::Init (mac 002c8056, fp) */



/* mac: cSC4CheatCodeEntryDialog::DoMessage (mac 002c8600, fp) */



/* mac: cSC4CheatCodeEntryDialog::DoPopupStringListMenu (mac 002c881e, fp) */



/* mac: cSC4WinGenTransparent::IsPointInWindowWindowCoordinates (mac 0034bab0, fp) */












/* mac: cSC4WinIMECandidateList::Init (mac 0034bc36, const) */





