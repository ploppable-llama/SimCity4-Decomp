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
void __fastcall FUN_006094b0(int param_1, int _edx, byte param_2);
bool __fastcall FUN_00609a00(int param_1, int _edx, int param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0060a35c) */ void __fastcall FUN_00609fc0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0060a7d0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0060a8b0(int param_1);
undefined4 * __fastcall FUN_0060aa50(undefined4 *param_1, int _edx, byte param_2);
undefined4 *  FUN_0060aaa0();
undefined4 __fastcall FUN_0060aaf0(int param_1);
undefined4 * __fastcall FUN_0060ac10(undefined4 *param_1);
undefined4 * __fastcall FUN_0060ac80(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0060c0a0(int param_1);
undefined4 __fastcall QueryInterface_0060C800(int *param_1, int _edx, int param_2, undefined4 *param_3);
/* WARNING: Removing unreachable block (ram,0x0060cb55) */ void  FUN_0060c9b0(float *param_1);
undefined4 * __fastcall FUN_0060d130(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0060d170(int param_1, int _edx, undefined4 *param_2, ushort *param_3);
undefined4 * __fastcall FUN_0060d270(int param_1, int _edx, undefined4 *param_2, ushort *param_3);
void __fastcall FUN_0060d410(int *param_1, int _edx, int *param_2);
void  RedevelopLot_0060D5E0(undefined1 param_1, undefined1 param_2);
bool __fastcall FUN_0060d6b0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0060d8b0(int param_1, int _edx, int *param_2);
uint  FUN_0060dac0(int *param_1);
void __fastcall FUN_0060dce0(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_0060e210(int param_1, int _edx, undefined4 *param_2, undefined4 param_3);
undefined4 * __fastcall FUN_0060e3c0(int param_1, int _edx, uint *param_2);
void __fastcall FUN_0060e480(undefined4 *param_1);
void  FUN_0060e7a0(int *param_1);
uint  FUN_0060e810(int *param_1, int *param_2);
undefined4 * __fastcall FUN_0060ee50(undefined4 *param_1);
undefined4 __fastcall FUN_0060ef20(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x0060f4a5) */ /* WARNING: Removing unreachable block (ram,0x0060f4d9) */ void __fastcall FUN_0060ef40(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4  FUN_0060f4f0();
void __fastcall FUN_0060f510(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, int *param_4);
undefined1  FUN_0060f5f0(int *param_1, int *param_2);
void __fastcall FUN_0060fa10(int param_1);
undefined4 * __fastcall FUN_0060fa90(undefined4 *param_1);
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_0045d4f0();
uint FUN_004618e0();
uint FUN_00461a10();
uint FUN_00462d10();
uint FUN_004676a0();
uint FUN_00477a40();
uint FUN_00477bb0();
uint FUN_004783a0();
uint FUN_00479670();
uint FUN_00479d10();
uint FUN_004b0390();
uint FUN_004b03e0();
uint FUN_00506280();
uint FUN_0050c3b0();
uint FUN_0051ca60();
uint FUN_0051ce70();
uint FUN_0053c940();
uint FUN_00584660();
uint FUN_005d9730();
uint FUN_005d99a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd3c0();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_005fd570();
uint FUN_005fe2a0();
uint FUN_005fe3c0();
uint FUN_005fe4f0();
uint FUN_005fe580();
uint FUN_005fe610();
uint FUN_005ffb40();
uint FUN_00608e00();
uint FUN_00608e60();
uint FUN_00609040();
uint FUN_0060a820();
uint FUN_0060acd0();
uint FUN_0060cd30();
uint FUN_0060d1b0();
uint FUN_0060d1f0();
uint FUN_0060d310();
uint FUN_0060da50();
uint FUN_0060e250();
uint FUN_0060e2d0();
uint FUN_0060f980();
uint FUN_0061f530();
uint FUN_0061f7c0();
uint FUN_00626240();
uint FUN_00633220();
uint FUN_0067cc50();
uint FUN_006d64b0();
uint FUN_006d6510();
uint FUN_006fcbd0();
uint FUN_00710910();
uint FUN_00710dd0();
uint FUN_007c61a0();
uint PackRenderState_007D2B50();
uint FUN_007dcd90();
uint FUN_007dce20();
uint FUN_007ddb30();
uint FUN_007ddc50();
uint FUN_007ddd50();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_008b6de0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_00913a06();
extern undefined DAT_00000004;
extern undefined DAT_0000000e;
extern undefined DAT_00aa74f8;
extern undefined DAT_00aa752c;
extern undefined DAT_00aa7574;
extern undefined DAT_00aa7728;
extern undefined DAT_00aa7758;
extern undefined DAT_00aa7858;
extern undefined DAT_00aa7878;
extern undefined DAT_00aa78a0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d80;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b44868;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00aa75c8;
extern undefined PTR_FUN_00aa75dc;
extern undefined PTR_FUN_00aa75f4;
extern undefined PTR_FUN_00aa760c;
extern undefined PTR_FUN_00aa78e0;
extern undefined PTR_FUN_00aa7930;
extern undefined PTR_FUN_00aa7948;
extern undefined PTR_FUN_00aa7958;
extern undefined PTR_FUN_00aa7998;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00aa75b0;
extern uint iRam00000000;
extern uint * piRam00000000;
extern uint UNK_00aa7540;




/* mac: nSC4Networks::cIntRule::Test (mac 001986f4, calls) */



/* mac: nSC4Networks::cIntRule::ParseCellsFromASCIIArt (mac 001980e6, fp) */















/* mac: cSC4NetworkLayoutView::Init (mac 004c83d0, const) */



/* mac: cSC4NetworkLayoutView::cSC4NetworkLayoutView (mac 004c87a8, fp) */






/* mac: cSC4NetworkLayoutCustomView::InitCustomView (mac 004c953a, const) */



/* mac: cSC4NetworkLot::QueryInterface (mac 0030c75a, const) */






/* mac: cSC4NetworkLot::~cSC4NetworkLot (mac 0030e01e, vtable) */



/* mac: __gnu_cxx::hashtable<std::pair<unsigned_short_const,cISC4PropOccupantVisualEffect*>,unsigned_short,__gnu_cxx::hash<unsigned_short>,std::_Select1st<std::pair<unsigned_short_const,cISC4PropOccupantVisualEffect*>>,std::equal_to<unsigned_short>,std::allocator<cISC4PropOccupantVisualEffect*>>::find (mac 00706dba, calls) */






/* mac: cSC4NetworkLotManager::CreateLotObjects (mac 0030d1e6, fp) */



/* mac: cSC4NetworkLotManager::RedevelopLot (mac 0030d410, fp) */



/* mac: cSC4NetworkLotManager::Write (mac 0030d544, fp) */



/* mac: cSC4NetworkLotManager::DoNetworkOccupantRemoved (mac 0030d0fe, fp) */



/* mac: cSC4NetworkLotManager::Read (mac 0030e0b6, fp) */



/* mac: cSC4NetworkLotManager::DoNetworkOccupantInserted (mac 0030e3f4, calls) */












/* mac: cSC4NetworkLotManager::AddLotConfiguration (mac 0030e070, calls) */









#pragma code_seg(".text$0060EF20")
undefined4 __fastcall FUN_0060ef20(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0060e480)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}









/* mac: cSC4NetworkLotManager::UpdateRoadStyle (mac 0030edbc, const) */



/* mac: cSC4NetworkLotManager::ReadLotConfiguration (mac 0030fa1e, fp) */



/* mac: cSC4NetworkLotManager::ProcessUpdateList (mac 0030efd2, fp) */



/* mac: cSC4NetworkLotConfiguration::cSC4NetworkLotConfiguration (mac 0030fd9c, calls) */


