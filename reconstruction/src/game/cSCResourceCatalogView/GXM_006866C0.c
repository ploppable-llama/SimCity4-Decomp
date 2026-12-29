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
void __fastcall FUN_00684280(int param_1);
void __fastcall FUN_00684480(int param_1);
void __fastcall FUN_00684790(int param_1, int _edx, int *param_2);
void __fastcall FUN_00684a00(int *param_1);
void  FUN_00684dc0(undefined4 *param_1, int param_2);
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffdc : 0x00684ea3 */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_00684e70(int param_1);
undefined1 __fastcall FUN_00684f10(int *param_1);
undefined4 __fastcall FUN_006855e0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall GZOnMouseMove_00685660(int *param_1);
void __fastcall FUN_00685780(int param_1);
undefined4 __fastcall DoMessage_006858E0(int param_1, int _edx, uint *param_2);
void  FUN_006859b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_00685ae0(int param_1);
void __fastcall RefreshKeyList_00685CF0(int *param_1);
void  FUN_00685d30(int param_1, int param_2);
undefined4 * __fastcall FUN_00686150(undefined4 *param_1, int _edx, undefined4 *param_2);
int  FUN_00686260(int param_1, int param_2, int param_3);
undefined4 * __fastcall FUN_00686290(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined1 __fastcall GZOnCommand_00686310(int *param_1, int _edx, int param_2, int param_3);
int  FUN_00686410(int param_1, int param_2, int param_3);
undefined4 * __fastcall FUN_00686450(undefined4 *param_1);
void __fastcall FUN_00686510(undefined4 *param_1);
void __fastcall FUN_006865b0(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 __fastcall FUN_006866c0(undefined4 param_1, int _edx, byte param_2);
void  FUN_006866e0(int param_1, int param_2);
void __fastcall FUN_00686b90(undefined4 param_1);
/* WARNING: Removing unreachable block (ram,0x00687111) */ /* WARNING: Removing unreachable block (ram,0x00687193) */ undefined4 __fastcall FUN_00686d30(int *param_1);
void __fastcall FUN_00687890(int *param_1);
undefined4 __fastcall FUN_00687910(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00687960(int *param_1);
bool  FUN_00687a70(int *param_1);
void __fastcall FUN_00687ae0(int param_1);
void __fastcall FUN_00687ca0(int param_1);
undefined4 * __fastcall FUN_00687df0(undefined4 *param_1, int _edx, byte param_2);
undefined1 __fastcall FUN_00688000(int *param_1);
void __fastcall GetValue_00688100(int param_1);
undefined1 __fastcall Init_006881D0(int *param_1);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0041e270();
uint FUN_00426a60();
uint FUN_00431180();
uint FUN_004495c0();
uint FUN_0044d440();
uint FUN_00497a00();
uint FUN_00578390();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd840();
uint FUN_005fde50();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_00663fe0();
uint FUN_006645f0();
uint FUN_006695a0();
uint FUN_00669c50();
uint FUN_0066df60();
uint FUN_00674140();
uint FUN_00675c90();
uint FUN_00675df0();
uint FUN_00683de0();
uint FUN_00684c90();
uint FUN_006856c0();
uint FUN_00685840();
uint FUN_006861f0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090e869();
uint FUN_0090e887();
uint FUN_0090e98c();
uint FUN_0090f574();
uint FUN_0090fe93();
uint FUN_00913b97();
uint FUN_00913c72();
uint FUN_00913dde();
uint FUN_00915014();
uint FUN_00915eb5();
uint FUN_0091668a();
uint FUN_009166d4();
uint FUN_0091c95a();
uint FUN_0091cde3();
uint FUN_0091cee3();
uint FUN_0091d91c();
uint QueryInterface_0099B774();
uint FUN_0099bc31();
uint FUN_0099be0a();
uint FUN_0099c2c3();
uint FUN_0099ccf0();
uint FUN_0099d2fe();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009abc95();
uint FUN_009d7e63();
uint FUN_009dd1d0();
extern undefined DAT_00000100;
extern undefined DAT_00a99f14;
extern undefined DAT_00aae61c;
extern undefined DAT_00b43ca8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aace58;
extern undefined PTR_FUN_00aad0b4;
extern undefined PTR_FUN_00aad0d8;
extern undefined PTR_FUN_00aafc20;
extern undefined PTR_FUN_00aafe7c;
extern undefined PTR_FUN_00aaff00;
extern undefined PTR_FUN_00aaff28;
extern undefined PTR_LAB_00a8718c;
extern undefined PTR_PTR_00aace34;
extern undefined PTR_PTR_00aafbfc;
extern uint iRam00000000;
extern uint iRam00000001;
extern uint iRam000000e0;
extern uint iRam000001db;
extern uint iRam0000023f;
extern uint iRamc2afa76f;
extern uint iRamdaa6b9be;
extern uint * piRam000002df;
extern uint * piRam00000343;
extern uint uRam0000035c;

/* mac: cSCResKeyTableEntryView::addKey (mac 003c8ef8, calls) */



/* mac: cSCResKeyTableEntryView::editKey (mac 003c9392, fp) */









/* mac: cSCResKeyTableEntryView::addKeyToListBox (mac 003c9950, fp) */



/* mac: cSCResKeyTableEntryView::updateView (mac 003c92d0, fp) */



/* mac: cSCResKeyTableEntryView::Init (mac 003c9a58, fp) */









/* mac: cSCResourceCatalogView::KillSelf (mac 0025a31c, calls) */



/* mac: cSCResourceCatalogView::DoMessage (mac 0025a612, fp) */



/* mac: cSCResourceCatalogView::createButton (mac 0025a10a, fp) */



/* mac: cSCResourceCatalogView::updateKeyList (mac 0025a778, calls) */



/* mac: cSCResourceCatalogView::RefreshKeyList (mac 0025ab0a, fp) */















/* mac: cSCResourceCatalogView::GZOnCommand (mac 0025c2b8, fp) */






/* mac: cSCResourceCatalogView::cSCResourceCatalogView (mac 0025bd0c, fp) */









#pragma code_seg(".text$006866C0")
undefined4 __fastcall FUN_006866c0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00686510)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSCResourceCatalogView::registerTypesFromIni (mac 0025c3ea, fp) */



/* mac: cSCResourceCatalogView::registerTypes (mac 0025a39e, string) */



/* mac: cSCResourceCatalogView::Init (mac 0025abc4, const) */






/* mac: cSCStandardTypeEntryView::QueryInterface (mac 003a8e68, fp) */



/* mac: cSCStandardTypeEntryView::AddBackgroundFillControl (mac 003a9ed6, calls) */



/* mac: cSCBoolTextEntryView::convertToBool (mac 003a96da, fp) */












/* mac: cSCStringEntryView::Init (mac 003aa398, fp) */








