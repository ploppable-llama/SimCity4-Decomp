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
void __fastcall FUN_0069f260(int param_1, int _edx, int *param_2);
void __fastcall FUN_0069f780(int param_1);
undefined4  FUN_0069f850(int *param_1, undefined4 *param_2, int *param_3, undefined4 *param_4, undefined4 *param_5);
void __fastcall FUN_0069fb00(int param_1);
void  FUN_0069fcf0();
void __fastcall FUN_0069fd70(int param_1);
void __fastcall FUN_0069fe90(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0069ff90(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x006a02b1) */ /* WARNING: Removing unreachable block (ram,0x006a0285) */ /* WARNING: Removing unreachable block (ram,0x006a0292) */ /* WARNING: Removing unreachable block (ram,0x006a02c2) */ /* WARNING: Removing unreachable block (ram,0x006a023d) */ /* WARNING: Removing unreachable block (ram,0x006a024e) */ undefined4  FUN_006a00d0(undefined4 param_1, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006a02e0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
undefined4 * __fastcall FUN_006a0440(undefined4 *param_1);
undefined4 __fastcall FUN_006a05a0(undefined4 param_1, int _edx, byte param_2);
undefined4  FUN_006a05c0();
uint __fastcall FUN_006a05e0(int param_1, int _edx, int *param_2);
void __fastcall FUN_006a07a0(int param_1);
void  FUN_006a0ba0(int param_1);
void __fastcall FUN_006a1380(int *param_1, int _edx, uint param_2, undefined4 param_3);
undefined4  FUN_006a13e0();
void  FUN_006a1450();
undefined4 __fastcall FUN_006a15b0(int param_1);
undefined4 __fastcall Shutdown_006A1860(int param_1);
bool __fastcall FUN_006a1960(int param_1, int _edx, int *param_2);
void __fastcall FUN_006a1fd0(int param_1);
undefined4 __fastcall FUN_006a21c0(int param_1, int _edx, int *param_2);
void  FUN_006a2600(undefined4 *param_1, int *param_2, int *param_3);
void __fastcall FUN_006a2840(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
undefined1 *  FUN_006a2bc0(undefined1 *param_1, undefined4 param_2);
void __fastcall FUN_006a2c80(int param_1, int _edx, undefined4 param_2);
int * __fastcall FUN_006a2db0(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_006a2f40(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006a2fd0(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_006a3020(undefined4 *param_1);
uint * __fastcall FUN_006a3170(int *param_1, int _edx, uint *param_2);
void  FUN_006a3470(undefined4 *param_1, undefined4 param_2, int param_3, int param_4);
void  FUN_006a3510(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6);
uint FUN_00408480();
uint FUN_0040d5e0();
uint FUN_00411fe0();
uint FUN_0049c820();
uint FUN_0050c4c0();
uint FUN_0051ca60();
uint FUN_005d9730();
uint FUN_005da070();
uint FUN_005db280();
uint FUN_005e3d80();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_005f4480();
uint FUN_005f4700();
uint FUN_005fd3c0();
uint FUN_005fd450();
uint FUN_005fd4f0();
uint FUN_005fd570();
uint FUN_005fd5b0();
uint FUN_005ffb40();
uint FUN_00603270();
uint FUN_00681f60();
uint FUN_00682020();
uint FUN_0069f360();
uint FUN_0069f500();
uint FUN_0069f550();
uint FUN_0069f9d0();
uint FUN_0069fa30();
uint FUN_0069fa80();
uint FUN_0069fc40();
uint FUN_006a1530();
uint FUN_006a1de0();
uint FUN_006a2500();
uint FUN_006a2540();
uint FUN_006a2580();
uint FUN_006a25c0();
uint FUN_006a2640();
uint FUN_006a2910();
uint FUN_006a29b0();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a06();
uint FUN_009eef04();
extern undefined DAT_00b0d1f8;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d74;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43db8;
extern undefined DAT_00b48618;
extern undefined DAT_00b48620;
extern undefined DAT_00b48624;
extern undefined DAT_00b48628;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00ab0d84;
extern undefined PTR_FUN_00ab0d9c;
extern undefined PTR_FUN_00ab0db8;
extern undefined PTR_FUN_00ab0dc8;
extern undefined PTR_FUN_00ab0e20;
extern undefined PTR_FUN_00ab0e38;
extern undefined PTR_FUN_00ab0e48;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab0d68;

/* mac: cSC4CrimeSimulator::DoOccupantChanged (mac 00170fa2, const) */



/* mac: cSC4CrimeSimulator::CalculateEconomicFactors (mac 00171106, fp) */



/* mac: cSC4CrimeSimulator::GetLotBits (mac 001716d0, fp) */



/* mac: cSC4CrimeSimulator::DoCensus (mac 001717fc, calls) */



/* mac: ParseFilterData (mac 0017144a, fp) */



/* mac: cSC4CrimeSimulator::ComputeAverageCrime (mac 001714b4, calls) */















/* mac: cSC4CrimeSimulator::cSC4CrimeSimulator (mac 001729ee, fp) */



#pragma code_seg(".text$006A05A0")
undefined4 __fastcall FUN_006a05a0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0069ff90)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: cSC4CrimeSimulator::Read (mac 0017369c, fp) */



/* mac: cSC4CrimeSimulator::ReadSimulatorTunableValues (mac 00171c06, const) */



/* mac: cSC4CrimeSimulator::LoadCrimeTypeFromExemplar (mac 00172030, const) */






/* mac: cSC4CrimeSimulator::StaticShutdown (mac 00171fc0, fp) */



/* mac: cSC4CrimeSimulator::StaticInit (mac 001723fc, calls) */



/* mac: cSC4CrimeSimulator::Init (mac 00173b20, string) */



/* mac: cSC4CrimeSimulator::Shutdown (mac 001725f4, fp) */



/* mac: cSC4CrimeSimulator::GetCrimeIncidentArray (mac 00173a04, fp) */



/* mac: cSC4CrimeSimulator::DoIdle (mac 00173278, fp) */



/* mac: cSC4CrimeSimulator::DoMessage (mac 00173e5c, const) */






/* mac: std::_Rb_tree<unsigned_long,std::pair<unsigned_long_const,cSC4DemandSimulator::EconomyLink>,std::_Select1st<std::pair<unsigned_long_const,cSC4DemandSimulator::EconomyLink>>,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,cSC4DemandSimulator::EconomyLink>>>::insert_equal (mac 006a228c, calls) */





















/* mac: std::map<unsigned_long,float,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,float>>>::operator[] (mac 006a217c, calls) */








