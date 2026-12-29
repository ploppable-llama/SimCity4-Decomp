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
/* WARNING: Removing unreachable block (ram,0x006663fd) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_006663a0(int *param_1);
undefined4 __fastcall FUN_00666967(undefined4 param_1, int param_2, undefined4 param_3, uint param_4, int param_5);
undefined4  FUN_00666c25();
undefined1 __fastcall doButtonPress_00666D00(int *param_1, int _edx, uint param_2);
undefined1 __fastcall FUN_006677b0(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_00667860(int *param_1, int _edx, int param_2, undefined4 *param_3);
void  FUN_006678c0();
void  FUN_00667d40(int *param_1, int *param_2);
void __fastcall FUN_00667ed0(int *param_1, int _edx, int *param_2, uint *param_3);
void  FUN_00668060(int *param_1, int *param_2);
undefined4 __fastcall FUN_00668190(int param_1, int _edx, undefined4 param_2, undefined4 *param_3);
void __fastcall FUN_006682f0(int *param_1, int _edx, int *param_2, uint *param_3);
uint __fastcall FUN_006683b0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00668480(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00668530(int param_1);
int * __fastcall FUN_006685d0(int *param_1, int _edx, int *param_2, int param_3, uint *param_4);
void __fastcall FUN_006687e0(undefined4 *param_1);
undefined1 __fastcall Shutdown_006689C0(int param_1);
void __fastcall FUN_00668ab0(undefined4 *param_1);
undefined4 * __fastcall FUN_00668b70(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00668ba0(undefined4 *param_1);
undefined4 __fastcall FUN_00668c70(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00668c90(int *param_1, int _edx, undefined4 param_2);
uint __fastcall FUN_00668d70(int param_1, int _edx, int *param_2);
uint __fastcall FUN_00668e20(int param_1, int _edx, int *param_2);
uint * __fastcall FUN_00668f50(int *param_1, int _edx, uint *param_2);
undefined4 __fastcall FUN_00668ff0(int *param_1, int _edx, int *param_2, undefined4 *param_3);
undefined1 __fastcall FUN_006690d0(int param_1, int _edx, int *param_2);
undefined4 __fastcall QueryInterface_00669270(int param_1, int _edx, int param_2, int *param_3);
bool __fastcall FUN_006692e0(int *param_1, int _edx, int *param_2);
void  FUN_00669450();
void  FUN_00669460();
void  FUN_00669470();
undefined4 * __fastcall FUN_00669520(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00669550(int *param_1, int _edx, int *param_2);
undefined4  FUN_006695a0();
void __fastcall FUN_006697d0(int *param_1);
void __fastcall revertResource_00669990(int param_1);
undefined4 * __fastcall FUN_00669c50(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_00669e20(int *param_1);
uint FUN_00408480();
uint FUN_004495c0();
uint FUN_004731d0();
uint FUN_00473ec0();
uint FUN_00497520();
uint FUN_0054db10();
uint FUN_00578390();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint PickColor_00665E80();
uint FUN_00666140();
uint FUN_006679b0();
uint FUN_006679f0();
uint FUN_00667c50();
uint FUN_00667fc0();
uint FUN_006681d0();
uint FUN_00668220();
uint FUN_00668570();
uint FUN_00672d60();
uint FUN_00675ad0();
uint FUN_00675af0();
uint FUN_00675b00();
uint FUN_00675c90();
uint FUN_00675df0();
uint FUN_006809e0();
uint FUN_00687960();
uint FUN_007e9330();
uint FUN_008793ec();
uint FUN_008ebb10();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090dc0f();
uint FUN_0090ddf1();
uint FUN_00913c72();
uint FUN_00914ee4();
uint FUN_00914f45();
uint FUN_00914fa6();
uint FUN_00915014();
uint FUN_009150f8();
uint FUN_00915159();
uint FUN_009151c7();
uint FUN_009152ab();
uint FUN_00915eb5();
uint FUN_009166d4();
uint FUN_0091dd53();
uint FUN_0091dd67();
uint FUN_0091de0f();
uint FUN_009749cb();
uint FUN_00974e7a();
uint FUN_0099bc31();
uint FUN_0099c2c3();
uint FUN_0099d938();
extern undefined DAT_00000004;
extern undefined DAT_00000008;
extern undefined DAT_00a8fa18;
extern undefined DAT_00aad944;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b62674;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aab0f8;
extern undefined PTR_FUN_00aad9b4;
extern undefined PTR_FUN_00aad9c4;
extern undefined PTR_FUN_00aad9d8;
extern undefined PTR_FUN_00aada08;
extern undefined PTR_FUN_00aada20;
extern undefined PTR_FUN_00aada64;
extern undefined PTR_FUN_00aada9c;
extern undefined PTR_FUN_00aadab8;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aad984;
extern undefined PTR_PTR_00aadd28;
extern undefined _DAT_00000004;
extern undefined _DAT_00000008;
extern uint iRam00000000;
extern uint iRam00000001;
extern uint iRam000000e0;
extern uint iRam000000f0;
extern uint iRam00008810;
extern uint iRam22ecfc47;
extern uint iRam3a0f0f21;
extern uint iRam452160fb;
extern uint iRam46df45e7;
extern uint iRama52160f5;
extern uint iRamdaa6b9be;
uint DAT_00000004_1;

/* mac: cSCColorSequenceEntryView::Init (mac 003b0ea4, fp) */









/* mac: cSCEditValueDlg::doButtonPress (mac 002f2002, fp) */









/* mac: sendMessage (mac 003b1c24, fp) */




































/* mac: cGZPersistResourceKeyList::~cGZPersistResourceKeyList (mac 006dcd6a, calls) */









#pragma code_seg(".text$00668C70")
undefined4 __fastcall FUN_00668c70(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_006687e0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSCExemplarCache::processExemplarAdd (mac 003b2298, fp) */


















/* mac: cSCExemplarResourceView::QueryInterface (mac 00287926, const) */



/* mac: cSCExemplarResourceView::editProperty (mac 002885c4, fp) */









/* mac: sendMessage (mac 002877f8, fp) */












/* mac: cSCExemplarResourceView::deleteProperty (mac 00288956, fp) */



/* mac: cSCExemplarResourceView::revertResource (mac 00288bb6, fp) */



/* mac: cSCExemplarResourceView::cSCExemplarResourceView (mac 0028a172, fp) */



/* mac: cSCExemplarResourceView::Init (mac 0028798c, string) */


