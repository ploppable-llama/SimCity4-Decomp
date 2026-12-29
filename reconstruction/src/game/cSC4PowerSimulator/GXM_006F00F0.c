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
void  FUN_006e9d20();
void __fastcall FUN_006e9d30(undefined4 *param_1);
void __fastcall FUN_006e9d70(int *param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_006e9f00(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x006ea06c) */ undefined4 __fastcall Shutdown_006E9F60(int param_1);
void __fastcall FUN_006ea0e0(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006ea1c0(int param_1, int _edx, int *param_2);
void __fastcall GetAllPortLots_006EA2F0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006ea3b0(undefined4 *param_1, int _edx, byte param_2);
uint __fastcall FUN_006ea3f0(int param_1, int _edx, undefined4 param_2, int *param_3);
undefined4 __fastcall FUN_006ea950(int param_1);
undefined4 __fastcall FUN_006eaa60(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006eb350(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
undefined4  SetPowerPlantFundingPercentage_006EB580(int *param_1);
void __fastcall FUN_006eba30(int param_1, int _edx, undefined4 *param_2, float *param_3, undefined4 *param_4, undefined4 *param_5);
void __fastcall FUN_006ebc10(int param_1);
void __fastcall FUN_006ebd00(int param_1);
void __fastcall FUN_006ebf60(int param_1, int _edx, int *param_2);
void __fastcall FUN_006ec530(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006ec570(int *param_1);
void  FUN_006ec820(float *param_1, int *param_2);
/* WARNING: Removing unreachable block (ram,0x006ecfc2) */ /* WARNING: Removing unreachable block (ram,0x006ecfca) */ /* WARNING: Removing unreachable block (ram,0x006ed052) */ /* WARNING: Removing unreachable block (ram,0x006ed06a) */ /* WARNING: Removing unreachable block (ram,0x006ed080) */ /* WARNING: Removing unreachable block (ram,0x006ed0a6) */ /* WARNING: Removing unreachable block (ram,0x006ed0b4) */ /* WARNING: Removing unreachable block (ram,0x006ed0cf) */ /* WARNING: Removing unreachable block (ram,0x006ed108) */ void __fastcall FUN_006ecc50(int *param_1, int _edx, int *param_2);
void __fastcall GetPowerPlants_006ED120(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006ed1c0(int param_1);
undefined4 __fastcall FUN_006edb40(int param_1);
undefined4 * __fastcall FUN_006ef7b0(undefined4 *param_1);
void __fastcall FUN_006efab0(undefined4 *param_1);
undefined4 __fastcall FUN_006efb70(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006f00f0(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x006f02d6) */ undefined4 __fastcall FUN_006f0110(int param_1);
/* WARNING: Removing unreachable block (ram,0x006f06b0) */ undefined4 __fastcall FUN_006f03b0(int param_1);
/* WARNING: Removing unreachable block (ram,0x006f0a0d) */ /* WARNING: Removing unreachable block (ram,0x006f0ba6) */ undefined4 __fastcall FUN_006f0880(int param_1, int _edx, int *param_2);
undefined4 __fastcall QueryInterface_006F0E30(int *param_1, int _edx, int param_2, int *param_3);
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00411d70();
uint FUN_00427640();
uint FUN_00427670();
uint FUN_00441a60();
uint FUN_004422a0();
uint FUN_00462170();
uint FUN_004623f0();
uint FUN_004638b0();
uint FUN_00464130();
uint FUN_00464300();
uint FUN_00465990();
uint FUN_004f20a0();
uint FUN_004f20c0();
uint FUN_004f5a00();
uint FUN_004fba20();
uint FUN_0051ca60();
uint FUN_005650a0();
uint FUN_005d9730();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_005f4480();
uint FUN_005f4620();
uint FUN_005f4700();
uint FUN_005fd450();
uint FUN_005fd480();
uint FUN_005fd4b0();
uint FUN_005fd4f0();
uint FUN_005fe330();
uint FUN_00602680();
uint FUN_00603da0();
uint FUN_00603dd0();
uint FUN_00603e20();
uint FUN_00604350();
uint FUN_00645a60();
uint FUN_00692110();
uint FUN_006e8f10();
uint FUN_006e8f50();
uint Release_006E8F90();
uint FUN_006e90e0();
uint FUN_006e91c0();
uint FUN_006e9250();
uint FUN_006e9980();
uint FUN_006e9ea0();
uint FUN_006ea840();
uint FUN_006eae20();
uint FUN_006eaed0();
uint FUN_006eafd0();
uint FUN_006eb1c0();
uint FUN_006eb230();
uint FUN_006eb490();
uint FUN_006ec3f0();
uint FUN_006edda0();
uint FUN_006ee960();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_007e98c0();
uint FUN_007ebd30();
uint FUN_00809580();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a5c();
uint FUN_009eef04();
extern undefined DAT_00000004;
extern undefined DAT_00b0d418;
extern undefined DAT_00b207dc;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d74;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b4a5a8;
extern undefined DAT_00b4a5ac;
extern undefined DAT_00b4a5b0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00ab2760;
extern undefined PTR_FUN_00ab2768;
extern undefined PTR_FUN_00ab2780;
extern undefined PTR_FUN_00ab2790;
extern undefined PTR_FUN_00ab27dc;
extern undefined PTR_FUN_00ab288c;
extern undefined PTR_FUN_00ab28a4;
extern undefined PTR_FUN_00ab28b8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern uint iRam00000000;







/* mac: cSC4PortDeveloper::removeLot (mac 00095c3e, fp) */






/* mac: cSC4PortDeveloper::Shutdown (mac 00096344, fp) */



/* mac: cSC4PortDeveloper::DoLotInserted (mac 000964f4, fp) */



/* mac: cSC4PortDeveloper::DoMessage (mac 0009663e, fp) */



/* mac: cSC4PortDeveloper::GetAllPortLots (mac 0009615e, fp) */






/* mac: cPortTypeConfig::LoadConfiguration (mac 0009689c, const) */



/* mac: cSC4PortDeveloper::Init (mac 00096fba, string) */



/* mac: cSC4PortDeveloper::Read (mac 00096e54, fp) */



/* mac: cSC4PowerSimulator::CellChanged (mac 001862bc, fp) */



/* mac: cSC4PowerSimulator::SetPowerPlantFundingPercentage (mac 00180986, vtable) */



/* mac: cSC4PowerSimulator::FindPowerPlants (mac 00181fc2, vtable) */



/* mac: cSC4PowerSimulator::MarkPowerPlantsAsVisited (mac 00180be2, fp) */



/* mac: cSC4PowerSimulator::UpdatePoweredLots (mac 00181012, fp) */



/* mac: cSC4PowerSimulator::DoOccupantRemoved (mac 00185bba, fp) */



/* mac: std::list<cSC4PowerSimulator::PowerPlantNode,std::allocator<cSC4PowerSimulator::PowerPlantNode>>::push_back (mac 0069adfe, calls) */



/* mac: cSC4PowerSimulator::DoMonthlySimulation (mac 001842b0, fp) */



/* mac: cSC4PowerSimulator::GetCurrentPlantConditionPercent (mac 00180f62, vtable) */



/* mac: cSC4PowerSimulator::DoOccupantInserted (mac 00183b7a, fp) */



/* mac: cSC4PowerSimulator::GetPowerPlants (mac 001813ee, vtable) */



/* mac: cSC4PowerSimulator::ReadSimulatorTunableValues (mac 00181b3c, const) */



/* mac: cSC4PowerSimulator::IsNeighborConnectedToCurrentGrid (mac 001812e0, calls) */



/* mac: cSC4PowerSimulator::cSC4PowerSimulator (mac 0018457e, fp) */



/* mac: cSC4PowerSimulator::~cSC4PowerSimulator (mac 001843c0, fp) */



/* mac: cSC4PowerSimulator::DoMessage (mac 001863f4, fp) */



/* mac: cSC4PowerSimulator::~cSC4PowerSimulator (mac 001844a2, vtable) */
#pragma code_seg(".text$006F00F0")
undefined4 __fastcall FUN_006f00f0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_006efab0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4PowerSimulator::Shutdown (mac 0018493a, vtable) */



/* mac: cSC4PowerSimulator::Init (mac 00184be4, string) */



/* mac: cSC4PowerSimulator::Read (mac 00185636, fp) */



/* mac: cSC4WealthRequester::QueryInterface (mac 000d630a, fp) */


