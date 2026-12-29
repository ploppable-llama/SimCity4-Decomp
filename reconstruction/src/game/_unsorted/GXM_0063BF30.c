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
void __fastcall FUN_00636ab0(int param_1, int _edx, uint param_2);
void __fastcall FUN_006371e0(int param_1);
undefined1 __fastcall FUN_00637a80(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00637b90(int param_1, int _edx, int *param_2);
void __fastcall FUN_00638160(int param_1, int _edx, int param_2);
void __fastcall FUN_006383a0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_006385d0(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_00638710(int *param_1);
uint __fastcall FUN_00638770(int param_1, int _edx, float *param_2);
void __fastcall FUN_00638b40(int param_1);
void __fastcall FUN_00638e80(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
void __fastcall FUN_00638fa0(int param_1, int _edx, int *param_2, int param_3, int param_4);
void __fastcall FUN_00639170(int *param_1, int _edx, undefined4 param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x00639408) */ undefined1 __fastcall FUN_006392f0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00639490(int *param_1, int _edx, int *param_2);
void __fastcall FUN_0063a640(int param_1, int _edx, int param_2);
void __fastcall FUN_0063b1a0(int param_1, int _edx, int param_2);
int __fastcall FUN_0063b340(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0063b7f0(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_0063b830(int *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, undefined4 param_5, uint param_6);
bool  FUN_0063bf30(byte param_1);
undefined4  FUN_0063bf50(byte param_1);
bool  FUN_0063bf70(byte param_1);
void __fastcall FUN_0063c290(int param_1, int _edx, undefined *param_2);
void __fastcall FUN_0063c380(int param_1, int _edx, undefined *param_2);
int * __fastcall FUN_0063c6a0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0063c720(undefined4 *param_1, int _edx, int *param_2);
int  FUN_0063c7a0(int *param_1);
undefined4 * __fastcall FUN_0063c890(int param_1, int _edx, byte *param_2);
undefined4 __fastcall FUN_0063c920(int *param_1, int _edx, undefined4 param_2, uint *param_3);
int  FUN_0063c960(undefined4 *param_1);
void __fastcall FUN_0063c9b0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
/* WARNING: Removing unreachable block (ram,0x0063cabc) */ void __fastcall FUN_0063caa0(int param_1, int _edx, int param_2);
void  FUN_0063d080(undefined4 param_1, int param_2);
void  FUN_0063d1e0(int param_1, int param_2);
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00414250();
uint FUN_0045d460();
uint FUN_0045d4f0();
uint FUN_00467b80();
uint FUN_004b2400();
uint FUN_004f0940();
uint FUN_004f20c0();
uint FUN_004f5a00();
uint FUN_004fba20();
uint FUN_0050a2a0();
uint FUN_0050da70();
uint FUN_0051c880();
uint FUN_0051c950();
uint FUN_005650a0();
uint FUN_00605b30();
uint FUN_00606b50();
uint FUN_00608cd0();
uint FUN_00609a00();
uint FUN_00620f00();
uint FUN_00620fc0();
uint FUN_00620ff0();
uint FUN_00621440();
uint FUN_006240d0();
uint FUN_00624610();
uint FUN_00624bf0();
uint FUN_00624dd0();
uint FUN_00624e60();
uint FUN_006251f0();
uint FUN_00626000();
uint FUN_00626130();
uint FUN_00626240();
uint FUN_00626eb0();
uint FUN_006274b0();
uint FUN_006287d0();
uint FUN_00628bd0();
uint FUN_00629cf0();
uint FUN_00629eb0();
uint FUN_0062be80();
uint FUN_0062bfe0();
uint FUN_0062c0f0();
uint FUN_0062c2f0();
uint FUN_0062c4b0();
uint FUN_0062c510();
uint FUN_0062c590();
uint FUN_0062f610();
uint FUN_0062fb90();
uint FUN_00632830();
uint FUN_00632ad0();
uint FUN_00632ef0();
uint FUN_00633220();
uint FUN_00633970();
uint FUN_006355c0();
uint FUN_00635cb0();
uint FUN_00636910();
uint FUN_00637720();
uint FUN_00637780();
uint FUN_006384e0();
uint FUN_00638600();
uint FUN_00638ae0();
uint FUN_00639040();
uint FUN_0063b130();
uint FUN_0063bff0();
uint FUN_0063c0b0();
uint FUN_0063c1c0();
uint FUN_0063c600();
uint FUN_00644710();
uint GetVehicleManager_00647570();
uint FUN_00647830();
uint FUN_00647a20();
uint FUN_00647b40();
uint FUN_00647e20();
uint FUN_00647e40();
uint FUN_00648f10();
uint FUN_0065e710();
uint FUN_006601a0();
uint FUN_00660b10();
uint FUN_0066b340();
uint FUN_007257c0();
uint FUN_00735320();
uint FUN_0079fa90();
uint FUN_007c61a0();
uint FUN_008793ec();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090fe93();
uint FUN_00910bd3();
uint FUN_009dd1d0();
extern undefined DAT_00a829b0;
extern undefined DAT_00aa8b20;
extern undefined DAT_00aa8b30;
extern undefined DAT_00aa8b74;
extern undefined DAT_00aa8b84;
extern undefined DAT_00aa8bd8;
extern undefined DAT_00b207e4;
extern undefined DAT_00b452b0;
extern undefined DAT_00b452b4;
extern undefined DAT_00b452b8;
extern undefined DAT_00b452c8;
extern undefined DAT_00b452e4;
extern undefined DAT_00b460e6;
extern undefined DAT_00b460e8;
extern undefined DAT_00b460ea;
extern undefined PTR_DAT_00aa845c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a82a20;
extern undefined PTR_FUN_00aa8c5c;
extern undefined PTR_PTR_00aa8c58;
extern uint iRam00000000;
uint NAN;
extern uint _auStack_44;

/* mac: cSC4NetworkTool::ComputeInitialSmoothingSet (mac 00142c92, fp) */






/* mac: cSC4NetworkTool::SmoothenNetwork (mac 001444ae, fp) */



/* mac: cSC4NetworkTool::ApplyPlaneConstraintToRegularCells (mac 00143c30, fp) */



/* mac: cSC4NetworkTool::AssignEdgeMajorTypes (mac 004cb4de, fp) */



/* mac: cSC4NetworkTool::AddGroupingInfo (mac 004cc34e, fp) */















/* mac: std::vector<cSC4NetworkModelInfo,std::allocator<cSC4NetworkModelInfo>>::operator[] (mac 0067ed66, calls) */












/* mac: cSC4NetworkTool::IdentifyTunnelCells (mac 004cc4ee, fp) */



/* mac: cSC4NetworkTool::ResolveOneWayConflicts (mac 004cde90, fp) */



/* mac: cSC4NetworkTool::RemoveHighwayIntersectionPiecesFromSetOfCellsToBeSolved (mac 004ce63c, fp) */



/* mac: cSC4NetworkTool::IdentifyHighwayIntersections (mac 004ce810, fp) */



/* mac: cSC4NetworkTool::MarkHighwayIntersectionPieces (mac 004ce7ae, fp) */



/* mac: cSC4NetworkTool::PlaceNetwork (mac 004ceb36, string) */



#pragma code_seg(".text$0063BF30")
bool  FUN_0063bf30(byte param_1)
{
  int iVar1;
  
  iVar1 = _isdigit((uint)param_1);
  return iVar1 != 0;
}



#pragma code_seg(".text$0063BF50")
undefined4  FUN_0063bf50(byte param_1)
{
  int iVar1;
  
  if (param_1 != 0x5f) {
    iVar1 = _isalnum((uint)param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



#pragma code_seg(".text$0063BF70")
bool  FUN_0063bf70(byte param_1)
{
  int iVar1;
  
  iVar1 = _isalpha((uint)param_1);
  return iVar1 != 0;
}















/* mac: (anonymous_namespace)::NetworkNameToID (mac 00151a0c, calls) */









/* mac: __gnu_cxx::hash_map<SC4Point<unsigned_int>,cSC4NetworkTool::tMixedTypeIntxSolution,cSC4NetworkTool::MixedTypeIntxSolutionHash,std::equal_to<SC4Point<unsigned_int>>,std::allocator<cSC4NetworkTool::tMixedTypeIntxSolution>>::operator[] (mac 00687c98, calls) */









/* mac: cSC4NetworkTool::AddMultiTypeIntersectionSolution (mac 001567e2, fp) */



/* mac: (anonymous_namespace)::AddRuleOverrides (mac 00152142, string) */


