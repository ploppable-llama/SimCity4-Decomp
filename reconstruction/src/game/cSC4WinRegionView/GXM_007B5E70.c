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
void __fastcall FUN_007b51d0(int param_1, int _edx, int param_2, uint param_3, int *param_4);
undefined4 * __fastcall FUN_007b5300(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_007b53a0(int param_1);
/* WARNING: Type propagation algorithm not settling */ void __fastcall UpdateSignpost_007B59B0(int *param_1, int _edx, int param_2);
void __fastcall FUN_007b5c40(undefined4 *param_1);
void __fastcall FUN_007b5ca0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_007b5e70(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_007b5e90(int *param_1, int _edx, uint param_2);
uint __fastcall FUN_007b5ef0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int *param_6);
uint __fastcall FUN_007b5fd5(int *param_1, undefined1 *param_2);
undefined1 __fastcall FUN_007b6060(int *param_1);
undefined4 __fastcall FUN_007b62f0(int param_1);
undefined4 __fastcall FUN_007b6310(int param_1);
undefined4 __fastcall FUN_007b63d0(int *param_1, int _edx, char param_2);
undefined1  FUN_007b67a0();
undefined4 * __fastcall FUN_007b6870(undefined4 *param_1);
undefined4 * __fastcall FUN_007b68f0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall GZOnMouseMove_007B6AD0(int *param_1);
undefined4 __fastcall FUN_007b6d90(int *param_1);
void __fastcall FUN_007b6ef0(int *param_1, int _edx, int param_2);
void  FUN_007b6f80(undefined4 *param_1, int *param_2, int *param_3);
undefined4 __fastcall GZOnKeyDown_007B6FF0(int *param_1, int _edx, uint param_2, uint param_3);
void __fastcall set_image_count_text_007B7230(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_007b72d0(int param_1, int _edx, char param_2);
undefined4 * __fastcall FUN_007b7480(undefined4 *param_1);
undefined4  FUN_007b7530(int *param_1);
void  FUN_007b75f0(int *param_1, undefined4 param_2);
void __fastcall FUN_007b77b0(undefined4 *param_1);
undefined4 * __fastcall FUN_007b7910(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_007b7970(undefined4 param_1, int _edx, byte param_2);
undefined1 __fastcall FUN_007b7990(int param_1, int _edx, int param_2, int param_3);
undefined1 __fastcall FUN_007b7a80(int *param_1);
undefined4  FUN_007b7f90(int param_1);
undefined4 * __fastcall FUN_007b8c70(undefined4 *param_1);
undefined4 __fastcall FUN_007b8fb0(int param_1, int _edx, int param_2, char param_3);
void  FUN_007b9140(int param_1, int param_2);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040ebc0();
uint FUN_0040f1b0();
uint FUN_004177f0();
uint FUN_00417a70();
uint FUN_0041d490();
uint FUN_0043aba0();
uint FUN_004425c0();
uint FUN_004467a0();
uint FUN_004522f0();
uint FUN_004b5e50();
uint FUN_004b6140();
uint FUN_004c1390();
uint FUN_00527180();
uint FUN_005447b0();
uint FUN_00578390();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f8970();
uint FUN_005f9390();
uint FUN_005f9bf0();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_00603040();
uint FUN_006c6e90();
uint FUN_007b2340();
uint FUN_007b2620();
uint FUN_007b3030();
uint FUN_007b31d0();
uint FUN_007b3290();
uint FUN_007b3560();
uint FUN_007b35f0();
uint FUN_007b3630();
uint FUN_007b3bd0();
uint FUN_007b3c10();
uint FUN_007b3d30();
uint FUN_007b3d80();
uint FUN_007b4b80();
uint FUN_007b5350();
uint FUN_007b6570();
uint FUN_007b65d0();
uint FUN_007b6680();
uint FUN_007b6fd0();
uint FUN_007b7120();
uint FUN_007c0120();
uint FUN_007c01d0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_00891b85();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090f574();
uint FUN_00910928();
uint FUN_009128bf();
uint FUN_00912964();
uint FUN_00913177();
uint FUN_00913c72();
uint FUN_00913d22();
uint FUN_00913d7a();
uint FUN_00917bcb();
uint FUN_0091917d();
uint FUN_00919e96();
uint FUN_0091a686();
uint FUN_0091b312();
uint FUN_0091b6ca();
uint FUN_0099bc31();
uint FUN_0099bde4();
uint FUN_0099bdfe();
uint FUN_0099bf14();
uint FUN_0099bfac();
uint FUN_0099c2c3();
uint FUN_0099d2fe();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_00a6d837();
extern undefined DAT_00a85b38;
extern undefined DAT_00a85b3c;
extern undefined DAT_00a85c04;
extern undefined DAT_00a85c08;
extern undefined DAT_00aa2b54;
extern undefined DAT_00aa2b58;
extern undefined DAT_00ab9594;
extern undefined DAT_00ab9e80;
extern undefined DAT_00ab9e84;
extern undefined DAT_00ab9e88;
extern undefined DAT_00ab9e8c;
extern undefined DAT_00ab9e90;
extern undefined DAT_00ab9e95;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dd0;
extern undefined PTR_DAT_00b0dbd8;
extern undefined PTR_DAT_00b0dbdc;
extern undefined PTR_DAT_00b0dbe4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab9618;
extern undefined PTR_FUN_00ab9630;
extern undefined PTR_FUN_00ab9644;
extern undefined PTR_FUN_00ab9910;
extern undefined PTR_FUN_00ab9950;
extern undefined PTR_FUN_00ab9980;
extern undefined PTR_FUN_00ab9bf8;
extern undefined PTR_FUN_00ab9e54;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_s__s_s___u_00b0dbf4;
extern undefined PTR_s_album_ini_00b0dbd4;
extern undefined PTR_thunk_FUN_0099b774_00ab9658;
extern uint iRam2ba6bb97;
typedef uint BADSPACEBASE;







/* mac: cSC4WinRegionView::Shutdown (mac 00501e98, vtable) */



/* mac: cSC4WinRegionView::UpdateSignpost (mac 004ffdcc, const) */






/* mac: cSC4WinRegionView::InvalidateRegion (mac 00500148, fp) */



/* mac: cSC4WinRegionView::~cSC4WinRegionView (mac 00502574, vtable) */
#pragma code_seg(".text$007B5E70")
undefined4 __fastcall FUN_007b5e70(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007b5c40)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: cSC4TiledScrollingCanvas::Init (mac 00502276, fp) */






/* mac: cSC4WinRegionView::Init (mac 00502730, const) */









/* mac: cWinBMPViewGVExtra::SetSizeInOut (mac 002b78c2, fp) */



/* mac: cSC4WinSnapshotTaker::TakeSnapshot (mac 002be706, const) */



/* mac: cWinBMPViewGVExtra::cWinBMPViewGVExtra (mac 002b86de, fp) */






/* mac: cSC4WinSnapshotTaker::GZOnMouseMove (mac 002b7f76, vtable) */



/* mac: cSC4WinSnapshotTaker::CycleSize (mac 002b8538, calls) */



/* mac: std::list<cRZString,std::allocator<cRZString>>::remove (mac 006f42a2, calls) */






/* mac: cSC4WinSnapshotTaker::GZOnKeyDown (mac 002b857a, vtable) */



/* mac: cSC4WinSnapshotAlbum::set_image_count_text (mac 002b7ca2, string) */



/* mac: cSC4WinSnapshotAlbum::set_to_no_image_file (mac 002b8248, const) */



/* mac: cSC4WinSnapshotTaker::cSC4WinSnapshotTaker (mac 002b8886, fp) */



/* mac: cSC4WinSnapshotTaker::CreateWinSnapshotTaker (mac 002b8948, fp) */



/* mac: std::list<cRZString,std::allocator<cRZString>>::sort (mac 005f563c, calls) */






/* mac: cSC4WinSnapshotTaker::~cSC4WinSnapshotTaker (mac 002b880e, vtable) */



#pragma code_seg(".text$007B7970")
undefined4 __fastcall FUN_007b7970(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007b77b0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinSnapshotTaker::AddNewGraphicForCurrentCity (mac 002bd3cc, fp) */



/* mac: cSC4WinSnapshotTaker::Init (mac 002b8d08, const) */






/* mac: cSC4WinSnapshotAlbum::cSC4WinSnapshotAlbum (mac 002bb01e, fp) */



/* mac: cSC4WinSnapshotAlbum::album_directory_has_album_entries (mac 002baf2e, fp) */



/* mac: cSC4WinSnapshotAlbum::get_path_for_info_file (mac 002ba20c, calls) */


