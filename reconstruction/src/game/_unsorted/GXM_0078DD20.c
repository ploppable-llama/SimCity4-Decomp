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
undefined1  FUN_0078d140(int *param_1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ bool __fastcall FUN_0078d2b0(int param_1, int _edx, undefined4 param_2);
undefined1  LoadDocument_0078D330(undefined1 param_1, undefined4 param_2);
undefined4  FUN_0078d670(undefined4 param_1, undefined4 param_2, int *param_3, undefined4 *param_4);
int *  FUN_0078d720(int *param_1, undefined4 param_2, undefined4 param_3);
undefined4  FUN_0078d7a0(undefined4 param_1, undefined4 param_2, int *param_3);
undefined4 __fastcall FUN_0078d810(int *param_1, undefined4 param_2);
undefined4  FUN_0078d980(int *param_1, undefined4 param_2);
undefined4 __fastcall FUN_0078d9e0(int *param_1, undefined4 param_2);
undefined4 * __fastcall FUN_0078dd20(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x0078dfc9) */ void  FUN_0078dd80();
/* WARNING: Removing unreachable block (ram,0x0078e278) */ /* WARNING: Removing unreachable block (ram,0x0078e270) */ /* WARNING: Removing unreachable block (ram,0x0078e2c1) */ /* WARNING: Removing unreachable block (ram,0x0078e1c8) */ /* WARNING: Removing unreachable block (ram,0x0078e1e5) */ bool  GenericConfirmationDialog_0078DFF0();
undefined4  FUN_0078e2f0(undefined4 param_1, undefined4 param_2);
undefined1 *  FUN_0078e560(undefined1 *param_1, undefined4 param_2);
int * __fastcall FUN_0078e690(int *param_1, int _edx, int *param_2);
int __fastcall FUN_0078e9e0(int param_1, int _edx, undefined4 param_2);
undefined4  FUN_0078eac0(int *param_1, float param_2);
int *  FUN_0078ec90(int *param_1, undefined4 param_2, undefined4 param_3, int *param_4);
void  CreateCatalogItemList_0078EF30(undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6);
int *  FUN_0078f100(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4  FUN_0078f250(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_0078f3c0(int *param_1);
void __fastcall SetPreferenceOptions_0078F550(int param_1);
void __fastcall FUN_0078ff40(int *param_1);
void __fastcall FUN_00791360(undefined4 *param_1);
undefined4 __fastcall FUN_007913a0(int param_1);
undefined4 __fastcall ShowDialog_00791490(int param_1, int _edx, int param_2);
undefined4 __fastcall QueryInterface_00793080(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00793150(int param_1);
undefined4 * __fastcall FUN_007932b0(undefined4 *param_1);
void __fastcall FUN_00793380(undefined4 *param_1);
char __fastcall FUN_00793400(int param_1, int _edx, int *param_2);
void __fastcall FUN_007936d0(int *param_1);
undefined4 * __fastcall FUN_00793710(undefined4 *param_1, int _edx, int param_2);
void  FUN_00793800();
void __fastcall FUN_00793810(int param_1, int _edx, char param_2);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408be0();
uint FUN_0040ebc0();
uint FUN_0040f080();
uint FUN_00414250();
uint FUN_004177f0();
uint FUN_00418a40();
uint FUN_0041d7f0();
uint FUN_00430310();
uint FUN_004425c0();
uint FUN_004426c0();
uint FUN_00442e90();
uint FUN_0044aa00();
uint FUN_0044b990();
uint FUN_004f2020();
uint FUN_005447b0();
uint FUN_00578390();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9090();
uint FUN_005f9320();
uint FUN_005f9360();
uint FUN_005f9390();
uint FUN_005f9480();
uint FUN_005f9ab0();
uint FUN_005f9b50();
uint FUN_005fd480();
uint FUN_005fd570();
uint FUN_00602b00();
uint FUN_00602be0();
uint FUN_00603220();
uint FUN_0078dd40();
uint FUN_0078e750();
uint FUN_0078e960();
uint FUN_0078ea50();
uint FUN_0078ffc0();
uint FUN_00793280();
uint FUN_0079b500();
uint FUN_0079b6b0();
uint FUN_008216c0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090e443();
uint FUN_0090eac5();
uint FUN_0090f06c();
uint FUN_0090f39d();
uint FUN_0090f574();
uint FUN_0090fcef();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913c46();
uint FUN_00913d7a();
uint FUN_0099ccf0();
uint FUN_009afebc();
uint FUN_009eef04();
extern undefined DAT_00a91ba4;
extern undefined DAT_00a97ff0;
extern undefined DAT_00a97ff4;
extern undefined DAT_00ab5548;
extern undefined DAT_00ab55e8;
extern undefined DAT_00ab5754;
extern undefined DAT_00ab5758;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b4dfd4;
extern undefined DAT_00b4dfd5;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8d440;
extern undefined PTR_FUN_00ab55c0;
extern undefined PTR_FUN_00ab55f8;
extern uint iRam00000000;
extern uint iRam212cdc1f;
extern uint UNK_00ab55ec;
extern uint UNK_00ab55f0;

/* mac: cSC4HTMLLinkHandler::DoURL (mac 0016982c, fp) */



/* mac: cSC4UIHTMLHook::LoadDocument (mac 00169762, fp) */



/* mac: cSC4UIHTMLHook::LoadDocument (mac 00169974, const) */






/* mac: nSC4UI::GetChildWindowForCursorPosRecursive (mac 0024511a, fp) */



/* mac: nSC4UI::AlignWindowToWindow (mac 00243704, fp) */












#pragma code_seg(".text$0078DD20")
undefined4 * __fastcall FUN_0078dd20(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ab55c0;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: nSC4UI::GenericNotificationDialog (mac 00244680, const) */



/* mac: nSC4UI::GenericConfirmationDialog (mac 002449d6, const) */



/* mac: nSC4UI::DoScriptedModalDialog (mac 00244dd2, fp) */












/* mac: nSC4UI::PropertyTokenReplacementFunction (mac 00243cf6, fp) */



/* mac: nSC4UI::CreateCatalogItemFromExemplar (mac 00243eb2, fp) */



/* mac: nSC4UI::CreateCatalogItemList (mac 00244284, const) */



/* mac: nSC4UI::CreateCatalogView (mac 002444a4, calls) */






/* mac: nSC4UI::GetWindowChildrenNotInSet (mac 002441cc, calls) */



/* mac: cSC4VideoPreferencesWinProc::SetPreferenceOptions (mac 002bfd7c, vtable) */



/* mac: cSC4VideoPreferencesWinProc::EndDialog (mac 002bfa8e, calls) */



/* mac: cSC4VideoPreferencesWinProc::cSC4VideoPreferencesWinProc (mac 002bfcc2, fp) */



/* mac: cSC4VideoPreferencesWinProc::DoModalWin (mac 002bfb5e, fp) */



/* mac: cSC4VideoPreferencesWinProc::ShowDialog (mac 002c42f8, fp) */



/* mac: cSC4WinAdviceList::QueryInterface (mac 00400aca, vtable) */












/* mac: cSC4WinAdviceList::DoMessage (mac 00401166, string) */



/* mac: std::_List_base<cSC4WinAdviceList::cAdviceEntry,std::allocator<cSC4WinAdviceList::cAdviceEntry>>::~_List_base (mac 0077cadc, calls) */









/* mac: cSC4WinAdviceList::RebuildHTML (mac 00400d7c, string) */


