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
undefined1  FUN_005faef0(undefined4 *param_1, undefined4 *param_2);
void __fastcall FUN_005fafc0(undefined4 *param_1);
undefined4 __fastcall FUN_005fafd0(int param_1);
undefined4 __fastcall QueryInterface_005FB100(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_005fb1b0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall Init_005FB1D0(int param_1);
void  FUN_005fb260(int param_1);
void __fastcall FUN_005fb2a0(int *param_1);
void __fastcall FUN_005fb2d0(int *param_1, int _edx, char param_2);
void __fastcall FUN_005fb320(undefined4 *param_1);
void __fastcall FUN_005fb360(int *param_1, int _edx, float *param_2);
undefined4  FUN_005fb4e0(int *param_1, undefined4 param_2, undefined4 param_3);
undefined4  FUN_005fb550(int *param_1, undefined4 param_2, undefined4 param_3);
undefined4  FUN_005fb5c0(int *param_1, undefined4 param_2, undefined4 param_3);
undefined4  FUN_005fb630(int *param_1, undefined4 param_2, undefined4 param_3);
undefined4  FUN_005fb7b0(undefined4 param_1, undefined4 param_2);
bool  FUN_005fb900(int *param_1, int *param_2, int param_3);
undefined4 * __fastcall FUN_005fb9c0(undefined4 *param_1, int _edx, int *param_2, int param_3);
int  FUN_005fba20(int *param_1, int param_2);
/* WARNING: Removing unreachable block (ram,0x005fbe68) */ undefined4  FUN_005fbe40(int *param_1, undefined4 param_2, undefined4 param_3);
undefined4  FUN_005fbf50(undefined4 param_1, undefined4 param_2, char *param_3);
/* WARNING: Removing unreachable block (ram,0x005fc12b) */ undefined4  FUN_005fc100(int *param_1, undefined4 param_2, undefined4 param_3);
/* WARNING: Removing unreachable block (ram,0x005fc238) */ undefined4  FUN_005fc210(int *param_1, undefined4 param_2, undefined4 param_3);
/* WARNING: Type propagation algorithm not settling */ int  FUN_005fc510(undefined4 param_1, char *param_2);
undefined4  FUN_005fc9b0(int *param_1, int param_2, undefined4 param_3);
undefined4 * __fastcall FUN_005fca70(undefined4 *param_1, int _edx, undefined4 param_2, char *param_3);
bool  FUN_005fcce0(int *param_1, undefined4 param_2, int param_3);
undefined4  FUN_005fce90(int *param_1, undefined4 param_2, int param_3);
void __fastcall FUN_005fcfd0(undefined4 *param_1);
undefined4 __fastcall FUN_005fd030(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_005fd080(int *param_1, int _edx, int param_2, int *param_3);
undefined1 __fastcall FUN_005fd130(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_005fd190(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_005fd200(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall QueryInterface_005FD310(int *param_1, int _edx, int param_2, int *param_3);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_00408a70();
uint FUN_00408ae0();
uint FUN_0040d9d0();
uint FUN_0040daf0();
uint FUN_00412040();
uint FUN_00419490();
uint FUN_0041a920();
uint FUN_0043aba0();
uint FUN_0043af80();
uint FUN_004495c0();
uint FUN_004522f0();
uint FUN_00462960();
uint FUN_00464130();
uint FUN_004863f0();
uint FUN_0051ca60();
uint FUN_0051fdc0();
uint FUN_00578390();
uint FUN_00587010();
uint FUN_005c87a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f8bb0();
uint FUN_005f8bd0();
uint FUN_005fae50();
uint FUN_00676cc0();
uint FUN_006bdf10();
uint FUN_006c0030();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090fcef();
uint FUN_00913c46();
uint FUN_009143cb();
uint FUN_00914e14();
uint FUN_00914e56();
uint FUN_00915eb5();
uint FUN_00918382();
uint FUN_009186f5();
uint FUN_00918c00();
uint FUN_00918c70();
uint FUN_00919b00();
uint FUN_0091b2f7();
uint FUN_0091b9c7();
uint FUN_0091bcd7();
uint FUN_0091bd31();
uint FUN_0091c264();
uint FUN_0091c2c5();
uint FUN_0091c507();
uint FUN_00975395();
uint FUN_009dd1d0();
uint FUN_009eef04();
uint FUN_009eff60();
extern undefined DAT_00a80bf0;
extern undefined DAT_00aa6774;
extern undefined DAT_00aa6779;
extern undefined DAT_00b43c90;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43dc4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa6658;
extern undefined PTR_FUN_00aa6788;
extern undefined PTR_FUN_00aa6988;
extern uint iRam00000000;
uint BYTE;
extern uint local_404;
uint LPDWORD;




/* mac: cSC4ViewInputControl::~cSC4ViewInputControl (mac 0007b7e4, calls) */
#pragma code_seg(".text$005FAFC0")
void __fastcall FUN_005fafc0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00aa6658;
  return;
}



/* mac: cSC4ViewInputControl::Shutdown (mac 0007b8c2, fp) */



/* mac: cSC4ViewInputControl::QueryInterface (mac 0007bb28, vtable) */



/* mac: cSC4ViewInputControl::~cSC4ViewInputControl (mac 0007b7f2, vtable) */
#pragma code_seg(".text$005FB1B0")
undefined4 * __fastcall FUN_005fb1b0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aa6658;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4ViewInputControl::Init (mac 0007b816, calls) */



/* mac: cSC4ViewInputControl::EndInput (mac 0007ba0c, vtable) */



/* mac: cSC4LocalGridHelper::Shutdown (mac 0007bc56, fp) */



/* mac: cSC4LocalGridHelper::ShowEffect (mac 0007bc9c, fp) */



/* mac: cSC4ViewInputControl::cSC4ViewInputControl (mac 0007b7a4, fp) */



/* mac: cSC4LocalGridHelper::SetPosition (mac 0007bd06, fp) */



/* mac: cSC4AutomataScriptSystem::ImportControllerLifetime (mac 00159a72, calls) */



/* mac: SCLuaHelp::ReadTableField (mac 001615a4, calls) */



/* mac: SCLuaHelp::ReadTableField (mac 00161628, calls) */






/* mac: SCLuaHelp::LoadResourceScript (mac 00161d88, fp) */






/* mac: SCLuaTableRef::SCLuaTableRef (mac 001617e0, fp) */



/* mac: SCLuaHelp::LoadPackageScripts (mac 00161e54, string) */



/* mac: SCLuaHelp::ReadTableAsArray (mac 00162cc2, fp) */



/* mac: SCLuaHelp::LoadResourceScript (mac 00162266, fp) */



/* mac: SCLuaHelp::ReadTableAsArray (mac 00162842, fp) */






/* mac: SCLuaHelp::UpdateResourcesFromDirectory (mac 00162456, fp) */



/* mac: SCLuaHelp::ReadTableField (mac 00162ff4, fp) */



/* mac: SCLuaTableRef::SCLuaTableRef (mac 00161888, fp) */






/* mac: SCLuaHelp::ReadTableAsArray (mac 00162e90, fp) */


















/* mac: cSCPropertyHolder::QueryInterface (mac 000318b0, fp) */



/* mac: cSCExemplarPropertyHolder::QueryInterface (mac 000319f8, fp) */


