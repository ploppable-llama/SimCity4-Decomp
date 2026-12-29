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
int * __fastcall FUN_006819e0(int *param_1, int _edx, int *param_2, int param_3, int param_4);
undefined4  FUN_00681ca0();
undefined4 __fastcall FUN_00681cc0(undefined4 param_1, int _edx, byte param_2);
int __fastcall FUN_00681ce0(int *param_1, int _edx, int param_2);
/* WARNING: Removing unreachable block (ram,0x00681e07) */ void __fastcall FUN_00681da0(int param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_00681f60(undefined4 *param_1);
undefined4 __fastcall FUN_00681fa0(int *param_1, int _edx, int param_2, int *param_3);
undefined4 * __fastcall FUN_00681ff0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00682020(undefined4 *param_1, int _edx, undefined4 param_2, undefined4 param_3);
uint __fastcall FUN_00682290(int param_1, int _edx, uint param_2);
undefined4 * __fastcall FUN_00682330(undefined4 *param_1, int _edx, undefined4 *param_2);
void  FUN_006824a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
uint __fastcall FUN_00682590(int *param_1, int _edx, uint param_2, int param_3);
uint __fastcall FUN_00682632(int param_1);
undefined4 * __fastcall FUN_006826e0(undefined4 *param_1, int _edx, byte param_2);
undefined1 __fastcall FUN_00682730(int *param_1);
undefined4 __fastcall FUN_00683130(int *param_1, int _edx, uint *param_2);
undefined4 __fastcall FUN_00683220(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall QueryInterface_00683270(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_00683640(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_00683770(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_006837d0(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00683830(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, int param_4, undefined4 *param_5, char param_6);
void __fastcall FUN_00683950(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
undefined4 * __fastcall FUN_00683a90(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00683af0(int param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_00683b90(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00683bf0(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00683c40(int *param_1, int _edx, uint param_2, undefined4 param_3);
void  FUN_00683ca0(undefined4 param_1);
bool __fastcall FUN_00683cd0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00683d70(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00683de0(int param_1);
void __fastcall FUN_00683e20(undefined4 *param_1);
void  FUN_00683e80();
void  FUN_00683e90();
void __fastcall FUN_00683f50(int param_1, int _edx, undefined4 param_2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_00684030(int *param_1);
undefined4 * __fastcall FUN_006841b0(undefined4 *param_1);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_004b5ca0();
uint FUN_004b5e10();
uint FUN_004fa880();
uint FUN_00506200();
uint FUN_00506230();
uint FUN_0050a2d0();
uint FUN_0054db10();
uint FUN_00578390();
uint FUN_005b9fc0();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_00662840();
uint FUN_00675ad0();
uint FUN_00675af0();
uint FUN_006809e0();
uint FUN_00680be0();
uint FUN_00680d20();
uint FUN_00680e30();
uint FUN_00681500();
uint FUN_006815c0();
uint FUN_00681700();
uint FUN_006817e0();
uint FUN_006818c0();
uint FUN_00682060();
uint FUN_00682140();
uint FUN_006823d0();
uint FUN_006834d0();
uint FUN_006835f0();
uint FUN_0081d050();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090ddf1();
uint FUN_0090f574();
uint FUN_0090fe93();
uint FUN_00913b97();
uint FUN_00913c72();
uint FUN_00915eb5();
uint FUN_009166d4();
uint FUN_009457c6();
uint FUN_0099bc31();
uint FUN_0099c2c3();
uint FUN_0099ccf0();
uint FUN_0099d938();
uint FUN_0099e1a2();
extern undefined DAT_0000003c;
extern undefined DAT_00a80bf0;
extern undefined DAT_00a8281c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b62674;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aaf4e0;
extern undefined PTR_FUN_00aaf4f0;
extern undefined PTR_FUN_00aaf838;
extern undefined PTR_FUN_00aaf850;
extern undefined PTR_FUN_00aaf898;
extern undefined PTR_FUN_00aaf8ac;
extern undefined PTR_FUN_00aaf8e8;
extern undefined PTR_FUN_00aafb44;
extern undefined PTR_FUN_00aafb58;
extern undefined PTR_PTR_00a873b0;
extern undefined PTR_PTR_00aace34;
extern undefined PTR_PTR_00aaf7d4;
extern undefined PTR_PTR_00aaf8d0;
extern undefined PTR_thunk_FUN_0099b774_00aaf510;
extern uint iRam00000000;
extern uint iRam04c93038;







#pragma code_seg(".text$00681CC0")
undefined4 __fastcall FUN_00681cc0(undefined4 param_1, int _edx, byte param_2)
{
  FUN_006817e0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: nSCRes::cFileParser::AddInputFilePath (mac 0041e342, fp) */



#pragma code_seg(".text$00681F60")
void __fastcall FUN_00681f60(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00aaf4f0;
  param_1[2] = &PTR_FUN_00aaf4e0;
  FUN_0090d990();
  return;
}






#pragma code_seg(".text$00681FF0")
undefined4 * __fastcall FUN_00681ff0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aaf4f0;
  param_1[2] = &PTR_FUN_00aaf4e0;
  FUN_0090d990();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSCResFilterFixedGroupAndTypeId::cSCResFilterFixedGroupAndTypeId (mac 0017493e, fp) */



/* mac: cSCResKeyInputView::getNextID (mac 00287320, fp) */



/* mac: cSCResKeyInputView::cSCResKeyInputView (mac 00287776, fp) */



/* mac: cSCResKeyInputView::createButton (mac 00286346, fp) */



/* mac: cSCResKeyInputView::doSpinnerChange (mac 002874c6, fp) */






/* mac: cSCResKeyInputView::~cSCResKeyInputView (mac 00286264, vtable) */



/* mac: cSCResKeyInputView::Init (mac 00286482, const) */



/* mac: cSCResKeyInputView::DoMessage (mac 00287636, vtable) */






/* mac: cSCResKeyEnumerator::QueryInterface (mac 003ac7a0, const) */










































/* mac: cSCResKeyTableEntryView::setSaveStatus (mac 003c8d56, calls) */















/* mac: cSCResKeyTableEntryView::deleteKey (mac 003c915a, fp) */



/* mac: cSCResKeyTableEntryView::cSCResKeyTableEntryView (mac 003ca67c, fp) */


