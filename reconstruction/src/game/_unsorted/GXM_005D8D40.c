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
void  FUN_005d8080(int *param_1);
undefined4 * __fastcall FUN_005d80e0(undefined4 *param_1);
undefined4 __fastcall FUN_005d8150(int *param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_005d8240(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_005d8290(undefined4 *param_1, int _edx, byte param_2);
void  FUN_005d82e0(int param_1);
undefined4 __fastcall FUN_005d8330(int param_1, int _edx, int *param_2);
void __fastcall FUN_005d8570(int *param_1, int _edx, int *param_2, int *param_3, int *param_4);
int  FUN_005d88a0(int param_1);
void __fastcall FUN_005d8900(undefined4 *param_1);
undefined4 __fastcall FUN_005d8a00(int param_1);
void __fastcall FUN_005d8af0(int *param_1, int _edx, int *param_2, int param_3, int param_4, undefined4 param_5, int param_6);
void __fastcall FUN_005d8ba0(int *param_1, int _edx, undefined4 *param_2, int *param_3);
undefined4 * __fastcall FUN_005d8ca0(undefined4 *param_1);
undefined4 __fastcall FUN_005d8d40(undefined4 param_1, int _edx, byte param_2);
int * __fastcall FUN_005d8d60(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
int * __fastcall FUN_005d9050(int *param_1, int _edx, int *param_2);
undefined4 __fastcall GetGlyphTexture_005D9120(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
float * __fastcall FUN_005d9320(float *param_1);
void __fastcall FUN_005d9370(float *param_1);
void __fastcall FUN_005d9490(undefined4 *param_1);
char __fastcall FUN_005d94c0(int param_1, int _edx, int *param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5);
void __fastcall FUN_005d9580(undefined4 *param_1);
char __fastcall FUN_005d95b0(int param_1, int _edx, int *param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5, undefined2 param_6);
undefined4  FUN_005d96c0(int *param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4);
undefined1  FUN_005d9730(int *param_1, undefined4 param_2, undefined4 *param_3);
uint  FUN_005d97a0(int *param_1);
undefined1  FUN_005d9820(int *param_1, undefined4 param_2, undefined4 *param_3);
char  FUN_005d9890(int *param_1, undefined4 *param_2);
undefined1  FUN_005d9940(undefined4 *param_1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1  FUN_005d99a0(undefined4 *param_1);
undefined4 * __fastcall FUN_005d9a20(undefined4 *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
undefined4 * __fastcall FUN_005d9a60(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_005d9aa0(undefined4 *param_1, int _edx, undefined4 *param_2, undefined4 param_3);
undefined4 * __fastcall FUN_005d9b20(undefined4 *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6);
undefined4 * __fastcall FUN_005d9b60(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_005d9ba0(undefined4 *param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_005d9c30(undefined4 *param_1);
void __fastcall FUN_005d9d50(undefined4 *param_1);
uint FUN_00408420();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040d5e0();
uint FUN_00424380();
uint FUN_00527180();
uint FUN_005650a0();
uint FUN_005d17c0();
uint FUN_005d7b90();
uint FUN_005d7c00();
uint FUN_005d7c40();
uint FUN_005d7cc0();
uint FUN_005d7dd0();
uint FUN_005d8030();
uint FUN_005d9430();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_006809e0();
uint FUN_008090e0();
uint FUN_0080ab90();
uint FUN_0088ff19();
uint FUN_0088ff39();
uint FUN_0088ff47();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009106a9();
uint FUN_00913bc3();
uint FUN_00913c72();
uint FUN_0091dd53();
uint FUN_0091de0f();
uint FUN_00940da8();
uint FUN_009d7e63();
uint FUN_009dd1d0();
uint FUN_009eef04();
extern undefined DAT_00000004;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cd4;
extern undefined DAT_80000002;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa2a3c;
extern undefined PTR_FUN_00aa2a60;
extern undefined PTR_FUN_00aa2a78;
extern undefined PTR_FUN_00aa2a88;
extern undefined PTR_FUN_00aa2aa0;
extern undefined PTR_FUN_00aa2ad4;
extern undefined PTR_FUN_00aa2af4;
extern undefined PTR_FUN_00aa2b00;
extern undefined PTR_FUN_00aa2b0c;
extern undefined PTR_FUN_00aa2b10;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aa2a24;
extern uint iRam6999a8fb;



















/* mac: cSC4GlyphTextureManager::DoMessage (mac 004c4ba0, fp) */



/* mac: cSC4GlyphTextureManager::StringToGlyphTextureArray (mac 004c4a60, fp) */


















/* mac: cSC4GlyphTextureManager::cSC4GlyphTextureManager (mac 004c49c0, const) */



#pragma code_seg(".text$005D8D40")
undefined4 __fastcall FUN_005d8d40(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_005d8900)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}












/* mac: cSC4LimitTimerCalibrator::cSC4LimitTimerCalibrator (mac 004c52a6, calls) */



/* mac: cSC4LimitTimerCalibrator::Tick (mac 004c5318, calls) */



/* mac: cSC4AutoLoadRecord::~cSC4AutoLoadRecord (mac 0002b064, fp) */



/* mac: cSC4AutoLoadRecord::openRecord (mac 0002b2fa, fp) */



/* mac: cSC4AutoSaveRecord::~cSC4AutoSaveRecord (mac 0002b154, fp) */



/* mac: cSC4AutoSaveRecord::openRecord (mac 0002b42e, fp) */



/* mac: SC4ReadGZSerializable (mac 0002b7ea, fp) */



/* mac: SC4ReadGZSerializable (mac 0002bc1e, fp) */



/* mac: SC4ReadGZPersistRef (mac 0002b576, fp) */



/* mac: SC4ReadGZPersistRef (mac 0002b60c, fp) */



/* mac: SC4WriteGZPersistRef (mac 0002b6a2, fp) */



/* mac: SC4WriteGZPersistRef (mac 0002bb52, fp) */



/* mac: SC4WriteGZSerializable (mac 0002b266, fp) */



/* mac: cSC4AutoLoadRecord::cSC4AutoLoadRecord (mac 0002b3e2, calls) */









/* mac: cSC4AutoSaveRecord::cSC4AutoSaveRecord (mac 0002b522, fp) */









/* mac: cSC4AutoLoadStream::~cSC4AutoLoadStream (mac 0002bd96, fp) */



/* mac: cSC4AutoSaveStream::~cSC4AutoSaveStream (mac 0002bfd2, fp) */


