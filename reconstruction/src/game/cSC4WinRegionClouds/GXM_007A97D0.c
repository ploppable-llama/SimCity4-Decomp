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
void __fastcall SetArea_007A8E30(int param_1, int _edx, uint param_2, int param_3, int param_4, uint param_5);
undefined4 __fastcall FUN_007a8ea0(int param_1, int _edx, int *param_2);
void  FUN_007a92d0();
void  FUN_007a92e0();
void  FUN_007a92f0();
undefined4 * __fastcall FUN_007a9300(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_007a9340(int param_1);
undefined4 __fastcall FUN_007a9390(int param_1);
uint __fastcall FUN_007a93e0(int param_1);
undefined4 __fastcall FUN_007a9500(int param_1);
undefined4 * __fastcall FUN_007a9770(undefined4 *param_1);
void __fastcall FUN_007a97d0(int param_1, int _edx, int param_2, int param_3);
uint __fastcall FUN_007a9810(uint *param_1, int _edx, int *param_2);
void __fastcall FUN_007a9980(int param_1, int _edx, float param_2, float param_3);
/* WARNING: Removing unreachable block (ram,0x007a9a17) */ /* WARNING: Removing unreachable block (ram,0x007a9a20) */ /* WARNING: Removing unreachable block (ram,0x007a9a2a) */ /* WARNING: Removing unreachable block (ram,0x007a9a35) */ /* WARNING: Removing unreachable block (ram,0x007a9a4d) */ undefined4 __fastcall FUN_007a99c0(int *param_1);
undefined4 * __fastcall FUN_007a9ae0(undefined4 *param_1);
void __fastcall FUN_007a9b90(undefined4 *param_1);
undefined4 __fastcall FUN_007a9c00(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_007a9c20(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
undefined4 __fastcall GZPaint_007A9D60(int param_1);
float10  FUN_007aa0e0(double param_1);
undefined4 __fastcall FUN_007aa2a0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall QueryInterface_007AA640(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_007aa6a0(int *param_1);
void  FUN_007aaaf0();
void  FUN_007aab00();
/* WARNING: Removing unreachable block (ram,0x007aab99) */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4  FUN_007aab10(undefined4 param_1, undefined4 param_2, int *param_3);
undefined4 * __fastcall FUN_007aace0(undefined4 *param_1, int _edx, int param_2, undefined4 param_3);
undefined4 * __fastcall FUN_007aad30(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_007aae10(undefined4 *param_1);
uint __fastcall FUN_007aaf20(int param_1, int _edx, float param_2, float param_3);
undefined4 __fastcall GZPaint_007AB130(int *param_1);
void __fastcall FUN_007ab520(int param_1);
undefined4 __fastcall FUN_007ab5c0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_007ab5e0(undefined4 *param_1);
undefined4 * __fastcall FUN_007ab600(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_007ab630(int param_1);
undefined4 __fastcall GZOnMouseMove_007AB760(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void  FUN_007abb00(undefined4 param_1);
uint FUN_004495c0();
uint FUN_004f20a0();
uint FUN_005650a0();
uint FUN_005e5620();
uint FUN_00747ff0();
uint FUN_007a6590();
uint FUN_007a66c0();
uint FUN_007a71f0();
uint FUN_007a7450();
uint FUN_007a77e0();
uint FUN_007a8b40();
uint FUN_007a9240();
uint FUN_007a98e0();
uint FUN_007b5dd0();
uint FUN_007d2970();
uint FUN_007d4530();
uint FUN_007fc2d0();
uint FUN_008090e0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_0088fefb();
uint FUN_00890181();
uint FUN_00890198();
uint FUN_0089058f();
uint FUN_008905c4();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090d990();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_0091372e();
uint FUN_00913a5c();
uint FUN_00913c46();
uint FUN_00913c72();
uint FUN_0099b993();
uint FUN_0099bc31();
uint FUN_0099bc3f();
uint FUN_0099c2c3();
uint FUN_0099c837();
uint FUN_0099d2fe();
uint FUN_0099d938();
uint FUN_0099db6b();
uint FUN_0099e1a2();
uint FUN_009eef04();
uint FUN_00a6d837();
extern undefined DAT_00b43ca0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43d74;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00ab8614;
extern undefined PTR_FUN_00ab8628;
extern undefined PTR_FUN_00ab8884;
extern undefined PTR_FUN_00ab88c0;
extern undefined PTR_FUN_00ab8be8;
extern undefined PTR_FUN_00ab8c00;
extern undefined PTR_FUN_00ab8ca0;
extern undefined PTR_FUN_00ab8cb8;
extern undefined PTR_FUN_00ab8cd0;
extern undefined PTR_FUN_00ab8f50;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab3be8;
extern undefined PTR_PTR_00ab889c;
extern uint iRam00000000;
extern uint UNK_00ab8f2c;

/* mac: cSC4WinMiniMap::SetArea (mac 004006a6, fp) */












/* mac: cGZWin::create_private_buffer (mac 0010b3fe, vtable) */





















#pragma code_seg(".text$007A97D0")
void __fastcall FUN_007a97d0(int param_1, int _edx, int param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < param_3) {
    puVar2 = (undefined4 *)(param_1 + 0xe0);
    do {
      *puVar2 = *(undefined4 *)(param_2 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < param_3);
  }
  *(int *)(param_1 + 0x120) = param_3;
  ((uint (__fastcall*)())FUN_007a93e0)();
  return;
}



/* mac: cSC4WinMiniMap::SetFlags (mac 003fe324, vtable) */



/* mac: cSC4WinRegionClouds::SetDriftVector (mac 002cd70e, fp) */



/* mac: cSC4WinRegionClouds::Init (mac 002cd878, const) */



/* mac: cSC4WinRegionClouds::cSC4WinRegionClouds (mac 002cdfaa, fp) */






/* mac: cSC4WinRegionClouds::~cSC4WinRegionClouds (mac 002ce0f0, vtable) */
#pragma code_seg(".text$007A9C00")
undefined4 __fastcall FUN_007a9c00(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007a9b90)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinRegionClouds::SetCloudArea (mac 002cddb4, fp) */



/* mac: cSC4WinRegionClouds::GZPaint (mac 002cd9e0, vtable) */









/* mac: cSC4WinRegionScreen::QueryInterface (mac 0019ef02, vtable) */















/* mac: cSC4RegionalTerrainMap::cSC4RegionalTerrainMap (mac 001a0f94, const) */






/* mac: cSC4WinRegionScroll::cSC4WinRegionScroll (mac 0019f560, fp) */



/* mac: cSC4WinRegionScroll::GZOnMouseMove (mac 0019f91c, vtable) */



/* mac: cSC4WinRegionScroll::GZPaint (mac 0019ffc6, fp) */






#pragma code_seg(".text$007AB5C0")
undefined4 __fastcall FUN_007ab5c0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007ab5e0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}









/* mac: cSC4RegionalTerrainView::Update (mac 001a0756, fp) */



/* mac: cSC4WinRegionScreen::GZOnMouseMove (mac 0019f0c4, vtable) */



/* mac: cSC4WinRegionScreen::PostRegionScreenMessage (mac 001a10b8, fp) */


