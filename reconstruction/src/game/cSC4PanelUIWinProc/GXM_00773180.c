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
undefined4 __fastcall FUN_00772a70(int param_1);
undefined4 __fastcall FUN_00772b60(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00772ee0(int param_1);
void __fastcall FUN_00772f30(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00773050(undefined4 *param_1);
void __fastcall FUN_00773100(undefined4 *param_1);
undefined4 __fastcall FUN_00773180(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_007731a0(int *param_1);
void __fastcall FUN_00773980(int param_1, int _edx, int *param_2);
void __fastcall FUN_00774070(int param_1);
undefined4 * __fastcall FUN_00774450(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00774550(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00774690(int param_1);
undefined4 __fastcall FUN_00774fc0(int param_1);
undefined4  FUN_007750d0(int *param_1);
int __fastcall FUN_00775100(int param_1, int _edx, int param_2, void *param_3, undefined1 *param_4, undefined1 *param_5);
void __fastcall FUN_007751a0(int param_1, int _edx, uint param_2);
void __fastcall FUN_007754b0(int param_1);
void __fastcall FUN_007755a0(int param_1);
void __fastcall FUN_007757f0(int param_1, int _edx, undefined **param_2);
void __fastcall FUN_00775b50(int *param_1, int _edx, uint param_2, uint param_3, int *param_4);
undefined4  FUN_00775be0(undefined4 param_1);
undefined4 * __fastcall FUN_00776560(undefined4 *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00776600(undefined4 *param_1);
undefined4 __fastcall FUN_00776680(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_007766a0(int *param_1);
undefined4 __fastcall FUN_00776760(int param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_00776bf0(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00776c30(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00776f90(undefined4 *param_1, int _edx, undefined4 *param_2, undefined1 param_3);
void  FUN_007770a0();
undefined4 __fastcall DoMessage_007770B0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00777220(int param_1);
void __fastcall FUN_00777800(undefined4 *param_1);
void __fastcall FUN_007778d0(int param_1);
undefined4 __fastcall FUN_00777b90(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_00777bb0(undefined4 *param_1);
void  FUN_00777ce0();
undefined4 * __fastcall FUN_00777d30(undefined4 *param_1, int _edx, byte param_2);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408ae0();
uint FUN_00408b90();
uint FUN_0040ae00();
uint FUN_00414250();
uint FUN_0041e270();
uint FUN_00424380();
uint FUN_0043b180();
uint FUN_0043b360();
uint FUN_0043bb90();
uint FUN_0044a4b0();
uint FUN_0044aa50();
uint FUN_004522f0();
uint FUN_00473ec0();
uint FUN_005447b0();
uint FUN_00578390();
uint FUN_005dda40();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_00602c30();
uint FUN_00603040();
uint FUN_00603580();
uint FUN_00610830();
uint FUN_007745c0();
uint FUN_00774620();
uint FUN_007753a0();
uint FUN_00775410();
uint FUN_00777700();
uint FUN_00777760();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_00890501();
uint FUN_008905c4();
uint FUN_00891ae4();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090e4b6();
uint FUN_00913a5c();
uint FUN_00913c46();
uint FUN_00913c72();
uint FUN_00913d7a();
uint FUN_00932afe();
uint FUN_00932c23();
uint FUN_009d7e63();
uint FUN_009dd0a0();
uint FUN_009dd1d0();
uint FUN_00a6d837();
extern undefined DAT_0000003b;
extern undefined DAT_00a80bf0;
extern undefined DAT_00a85b40;
extern undefined DAT_00ab5208;
extern undefined DAT_00ab52a4;
extern undefined DAT_00ab52a8;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43ca4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b4dd70;
extern undefined DAT_00b4dd74;
extern undefined DAT_00b4dd94;
extern undefined DAT_00b4dd98;
extern undefined DAT_00b4dd9c;
extern undefined DAT_00b4dda8;
extern undefined DAT_00b4ddac;
extern undefined DAT_00b4ddb0;
extern undefined DAT_00b4ddbc;
extern undefined DAT_00b4ddc0;
extern undefined DAT_00b4ddc4;
extern undefined DAT_00b4ddd0;
extern undefined DAT_00b4ddfc;
extern undefined DAT_00b4de00;
extern undefined DAT_00b4de10;
extern undefined DAT_00b4de20;
extern undefined DAT_00b4de38;
extern undefined DAT_00b4de4c;
extern undefined DAT_00b4de60;
extern undefined DAT_00b4de64;
extern undefined DAT_00b4de74;
extern undefined DAT_00b4de78;
extern undefined DAT_00b4de88;
extern undefined DAT_00b4de8c;
extern undefined DAT_00b4de9c;
extern undefined DAT_00b4dea0;
extern undefined DAT_00b4deb0;
extern undefined DAT_00b4deb4;
extern undefined DAT_00b4dec4;
extern undefined DAT_00b4dec8;
extern undefined DAT_00b4ded8;
extern undefined DAT_00b4dedc;
extern undefined DAT_00b4deec;
extern undefined DAT_00b4def0;
extern undefined DAT_00b4df00;
extern undefined DAT_00b4df04;
extern undefined DAT_00b4df14;
extern undefined DAT_00b4df18;
extern undefined DAT_00b4df28;
extern undefined DAT_00b4df2c;
extern undefined DAT_00b4df3c;
extern undefined DAT_00b4df40;
extern undefined DAT_00b4df50;
extern undefined DAT_00b4df54;
extern undefined DAT_00b4df64;
extern undefined DAT_00b4df68;
extern undefined DAT_00b4df78;
extern undefined DAT_00b4df7c;
extern undefined DAT_00b4df8c;
extern undefined DAT_00b4df90;
extern undefined DAT_00b4dfa0;
extern undefined DAT_00b4dfa4;
extern undefined DAT_00b4dfb4;
extern undefined DAT_00b4dfb8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab5150;
extern undefined PTR_FUN_00ab5164;
extern undefined PTR_FUN_00ab51e4;
extern undefined PTR_FUN_00ab5260;
extern undefined PTR_FUN_00ab5270;
extern undefined PTR_FUN_00ab5284;
extern undefined PTR_FUN_00ab52d4;
extern undefined PTR_FUN_00ab52e4;
extern undefined PTR_FUN_00ab5300;
extern undefined PTR_FUN_00ab5314;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a83524;
extern undefined _DAT_00000041;
extern undefined _DAT_00000045;
extern uint iRam231a1c57;
extern uint iRam8a243f1f;




/* mac: cSC4NewsTickerWinProc::DoMessage (mac 00254148, fp) */









/* mac: cSC4NewsTickerWinProc::cSC4NewsTickerWinProc (mac 00253c54, fp) */






#pragma code_seg(".text$00773180")
undefined4 __fastcall FUN_00773180(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00773100)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4NewsTickerWinProc::updateBodyTextCtrl (mac 002534bc, fp) */



/* mac: cSC4NewsTickerWinProc::DisplayNewsFlipperLine (mac 00252c4c, fp) */



/* mac: cSC4NewsTickerWinProc::DoFlipperMessage (mac 002544f8, fp) */



/* mac: cSC4PanelUIWinProc::~cSC4PanelUIWinProc (mac 002849ba, vtable) */
#pragma code_seg(".text$00774450")
undefined4 * __fastcall FUN_00774450(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ab51e4;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: cSC4PickSimWinProc::SetScrollButtons (mac 00281f1c, const) */



/* mac: cSC4PickSimWinProc::ValidateText (mac 00281dfc, fp) */



/* mac: cSC4PickSimWinProc::~cSC4PickSimWinProc (mac 00282ab2, vtable) */






/* mac: cSC4PickSimWinProc::SetupPickSims (mac 00282c3c, const) */



/* mac: cSC4PickSimWinProc::SortByName (mac 00282ed2, fp) */



/* mac: cSC4PickSimWinProc::MoveIn (mac 0028313e, fp) */



/* mac: cSC4PickSimWinProc::PickHead (mac 002833fa, const) */



/* mac: std::string::replace (mac 00c73d41, calls) */



/* mac: SC4InsertNumberIntoString (mac 00281c60, fp) */



/* mac: cSC4PickSimWinProc::cSC4PickSimWinProc (mac 002829d8, fp) */






#pragma code_seg(".text$00776680")
undefined4 __fastcall FUN_00776680(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00776600)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4PickSimWinProc::Shutdown (mac 00282b5e, calls) */



/* mac: cSC4PickSimWinProc::DoWinProcMessage (mac 002838c8, const) */









/* mac: cSC4ProgressScreen::cSC4ProgressScreen (mac 0025e62a, fp) */






/* mac: cSC4ProgressScreen::DoMessage (mac 0025e01a, fp) */



/* mac: cSC4ProgressScreen::RepaintForObliterationProgress (mac 0025d574, const) */






/* mac: cSC4ProgressScreen::Init (mac 0025e2b4, const) */



#pragma code_seg(".text$00777B90")
undefined4 __fastcall FUN_00777b90(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00777800)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}











