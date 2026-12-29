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
/* WARNING: Removing unreachable block (ram,0x0066a541) */ void __fastcall PromptToSave_0066A4E0(int param_1);
void __fastcall FUN_0066a590(int *param_1);
void __fastcall FUN_0066a7c0(int param_1);
undefined4 __fastcall FUN_0066a940(int *param_1, int _edx, undefined4 param_2);
void  FUN_0066aa00(int *param_1, int *param_2, char param_3, char param_4);
void __fastcall FUN_0066ab50(int *param_1);
undefined4 __fastcall QueryInterface_0066B110(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall QueryInterface_0066B190(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0066b570(int *param_1, int _edx, int *param_2, short *param_3);
undefined4 * __fastcall FUN_0066b630(undefined4 *param_1);
void  FUN_0066b6a0();
void __fastcall FUN_0066b6b0(undefined4 *param_1);
undefined4  FUN_0066b710(undefined4 param_1);
int * __fastcall FUN_0066b770(int *param_1, int _edx, int *param_2, int param_3, short *param_4);
undefined4 __fastcall FUN_0066b990(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0066b9b0(int *param_1, int _edx, int param_2);
void __fastcall FUN_0066bb50(int *param_1);
void __fastcall FUN_0066bd30(int *param_1, int _edx, short param_2);
/* WARNING: Removing unreachable block (ram,0x0066bee6) */ undefined4  FUN_0066be40(undefined4 param_1, int *param_2, int *param_3);
undefined4  FUN_0066bf90(undefined4 param_1, int *param_2, int *param_3);
short * __fastcall FUN_0066c570(int *param_1, int _edx, short *param_2);
undefined1 __fastcall FUN_0066c5f0(int *param_1);
void  FUN_0066dd00();
void  FUN_0066ddb0(undefined4 *param_1);
void __fastcall FUN_0066de90(int *param_1);
void  FUN_0066dee0(int *param_1, undefined4 param_2, undefined4 param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0066df60();
void  getStringResource_0066E180(int *param_1, int *param_2);
void  getDebugNameResource_0066E210(int *param_1, int *param_2);
void __fastcall FUN_0066e5a0(int *param_1, int _edx, int *param_2, uint *param_3);
int * __fastcall FUN_0066e660(int *param_1, int _edx, int *param_2, int param_3, uint *param_4);
int __fastcall FUN_0066e900(int param_1);
void __fastcall FUN_0066e990(int param_1);
void  FUN_0066e9f0(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5);
undefined4 * __fastcall FUN_0066eb30(undefined4 *param_1, int _edx, int param_2);
uint FUN_00408480();
uint FUN_0040ebc0();
uint FUN_00414250();
uint FUN_004495c0();
uint FUN_0046f860();
uint FUN_00497520();
uint FUN_00497a00();
uint FUN_00578390();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd570();
uint FUN_005fde50();
uint FUN_006026f0();
uint FUN_006027c0();
uint FUN_00602aa0();
uint FUN_00602be0();
uint FUN_006692e0();
uint FUN_006695a0();
uint FUN_00669640();
uint FUN_006697d0();
uint FUN_00669b90();
uint FUN_00669cb0();
uint FUN_0066b380();
uint FUN_0066b440();
uint FUN_0066b4a0();
uint FUN_0066e3e0();
uint FUN_0066e4b0();
uint FUN_00674140();
uint FUN_006809e0();
uint FUN_00687910();
uint FUN_00687c20();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090ea42();
uint FUN_0090f574();
uint FUN_00910991();
uint FUN_00913c46();
uint FUN_00913c72();
uint FUN_00915eb5();
uint FUN_009166d4();
uint FUN_0099bc31();
uint FUN_0099c2c3();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009ba988();
uint FUN_009d7e63();
extern undefined DAT_00000004;
extern undefined DAT_00aad944;
extern undefined DAT_00aade94;
extern undefined DAT_00aade98;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b46924;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aab530;
extern undefined PTR_FUN_00aab558;
extern undefined PTR_FUN_00aadeb0;
extern undefined PTR_FUN_00aadec0;
extern undefined PTR_FUN_00aadee8;
extern undefined PTR_PTR_00aab098;
extern undefined PTR_thunk_FUN_0099b774_00aae270;
extern undefined _DAT_00000200;
extern uint iRam00000000;
extern uint iRam00000001;
extern uint iRam00000005;
extern uint iRam231a1c58;
extern uint iRam26c10a3a;
extern uint iRamc8963c5c;
extern uint iRamdaa6b9be;
uint NAN;

/* mac: cSCExemplarResourceView::PromptToSave (mac 002884e2, string) */



/* mac: cSCExemplarResourceView::editProperty (mac 00289dac, string) */



/* mac: cSCExemplarResourceView::showFileName (mac 00289532, fp) */



/* mac: cSCExemplarResourceView::doButtonPress (mac 0028a0b6, fp) */



/* mac: cSCExemplarResourceView::addPropertyToListBox (mac 002896d2, fp) */



/* mac: cSCExemplarResourceView::updateView (mac 002898b8, string) */



/* mac: cSCHappinessCurveEntryView::QueryInterface (mac 003ace78, fp) */



/* mac: cSCGeneralResponseCurveEntryView::QueryInterface (mac 003ad096, vtable) */












/* mac: cSCStandardTypeEntryView::~cSCStandardTypeEntryView (mac 00750cb4, fp) */



/* mac: std::_Rb_tree<short,std::pair<short_const,float>,std::_Select1st<std::pair<short_const,float>>,std::less<short>,std::allocator<std::pair<short_const,float>>>::erase (mac 00753a96, fp) */






/* mac: cSCGeneralResponseCurveEntryView::~cSCGeneralResponseCurveEntryView (mac 003ae5d4, vtable) */
#pragma code_seg(".text$0066B990")
undefined4 __fastcall FUN_0066b990(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0066b6b0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSCHappinessCurveEntryView::doButtonPress (mac 003ad86e, fp) */



/* mac: cSCHappinessCurveEntryView::updateCurveDisplay (mac 003adb04, fp) */



/* mac: cSCHappinessCurveEntryView::deletePoint (mac 003ae54e, fp) */



/* mac: cSCHappinessCurveEntryView::GetPropertyValueString (mac 003acf6c, string) */



/* mac: cSCGeneralResponseCurveEntryView::GetPropertyValueString (mac 003ad158, string) */



/* mac: std::map<short,float,std::less<short>,std::allocator<std::pair<short_const,float>>>::operator[] (mac 007539f2, calls) */



/* mac: cSCHappinessCurveEntryView::Init (mac 003add5a, fp) */



/* mac: cSCPropertyView::createSpinner (mac 001c9986, calls) */



/* mac: cSCPropertyView::createLabel (mac 001c9830, fp) */



/* mac: cSCPropertyView::KillSelf (mac 001c9c96, calls) */



/* mac: cSCPropertyView::getResource (mac 001c9d24, fp) */



/* mac: cSCPropertyView::createLineInput (mac 001c9fb6, calls) */



/* mac: cSCPropertyView::getStringResource (mac 001c9ece, string) */



/* mac: cSCPropertyView::getDebugNameResource (mac 001c9db4, string) */









/* mac: cSCPropertyView::tPropertyInfo::tPropertyInfo (mac 006b2bd2, fp) */



/* mac: cSCPropertyView::tPropertyInfo::~tPropertyInfo (mac 006b2c44, fp) */



/* mac: cSCPropertyView::createButton (mac 001c9a8c, fp) */



/* mac: cSCPropertyView::cSCPropertyView (mac 001cada2, fp) */


