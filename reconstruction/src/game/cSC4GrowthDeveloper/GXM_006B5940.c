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
void __fastcall FUN_006b51c0(int param_1, int _edx, undefined4 param_2, int param_3);
undefined4 *  FUN_006b5480(undefined4 *param_1, undefined4 *param_2);
int  FUN_006b5530(int param_1, int param_2, undefined4 param_3);
void  FUN_006b55d0(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, code *param_6);
void  FUN_006b5650(undefined4 *param_1, int param_2, undefined4 param_3);
void  FUN_006b5730(undefined4 *param_1, undefined4 *param_2, undefined4 param_3);
void  FUN_006b5780(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, code *param_5);
void  FUN_006b5940(int param_1, int param_2, undefined4 param_3);
void  FUN_006b5da0(undefined4 *param_1, int param_2, undefined4 param_3, int param_4, code *param_5);
void  FUN_006b5ec0(int param_1, int param_2, undefined4 param_3);
void __fastcall FUN_006b7220(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 * __fastcall FUN_006b7310(undefined4 *param_1);
float10  FUN_006b7620();
void __fastcall FUN_006b7640(undefined4 *param_1);
void __fastcall FUN_006b7760(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
undefined4  FUN_006b7870();
undefined4 __fastcall FUN_006b7890(undefined4 param_1, int _edx, byte param_2);
uint __fastcall Init_006B8510(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006b8a40(undefined4 *param_1, int _edx, byte param_2);
uint  FUN_006b8a70(int *param_1);
undefined4 *  FUN_006b8ad0();
void __fastcall FUN_006b8ba0(int param_1);
void __fastcall FUN_006b8bc0(int param_1);
void  FUN_006b8c30(undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4, int *param_5);
/* WARNING: Removing unreachable block (ram,0x006b8fd5) */ void __fastcall FUN_006b8fb0(int param_1);
void __fastcall FUN_006b91d0(int *param_1);
void  FUN_006b9360(int param_1, int *param_2, int *param_3, undefined4 param_4, undefined4 param_5);
int *  FUN_006b9450(int *param_1, int *param_2, int *param_3, int *param_4);
undefined4 __fastcall FUN_006b94b0(int param_1);
void __fastcall FUN_006b9600(int *param_1, int _edx, int *param_2, char param_3);
void __fastcall FUN_006b96e0(int param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
undefined4 * __fastcall FUN_006b9780(undefined4 *param_1);
undefined4  FUN_006b98e0();
undefined4 __fastcall FUN_006b9900(int param_1, int _edx, int *param_2);
void __fastcall FUN_006b99f0(int param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_006b9ac0(int param_1, int _edx, int *param_2, int param_3);
uint FUN_00408480();
uint FUN_00414250();
uint FUN_0045ddb0();
uint FUN_0045e410();
uint FUN_0045f9b0();
uint FUN_00473ec0();
uint FUN_0048ed90();
uint FUN_0049fc70();
uint FUN_004c56f0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4430();
uint FUN_005fd480();
uint FUN_0060ce90();
uint FUN_00614430();
uint FUN_006b3b60();
uint FUN_006b3bd0();
uint FUN_006b3c10();
uint FUN_006b3e00();
uint FUN_006b49f0();
uint FUN_006b4a20();
uint FUN_006b4a50();
uint FUN_006b4a90();
uint FUN_006b5840();
uint FUN_006b7180();
uint FUN_006b78b0();
uint FUN_006b8db0();
uint FUN_006b8f20();
uint FUN_006ba190();
uint FUN_006ba3a0();
uint FUN_006ba6b0();
uint FUN_006ba810();
uint FUN_006baa70();
uint FUN_006bae30();
uint FUN_006bb1d0();
uint FUN_006bb620();
uint FUN_006bb750();
uint FUN_006bb830();
uint FUN_006bbb60();
uint FUN_006bbd60();
uint FUN_006bbef0();
uint FUN_006bc150();
uint FUN_006bcaa0();
uint FUN_006bcd70();
uint FUN_006bcf20();
uint FUN_006bd390();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_009eef04();
extern undefined DAT_00b0d2ac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43da8;
extern undefined DAT_00b49070;
extern undefined PTR_FUN_00ab145c;
extern undefined PTR_FUN_00ab1474;
extern undefined PTR_FUN_00ab1488;
extern undefined PTR_FUN_00ab1508;
extern undefined PTR_FUN_00ab1520;
extern undefined PTR_FUN_00ab1530;
extern undefined PTR_FUN_00ab1554;
extern undefined PTR_FUN_00ab156c;
extern undefined PTR_FUN_00ab157c;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00b0d2a8;






















#pragma code_seg(".text$006B5940")
void  FUN_006b5940(int param_1, int param_2, undefined4 param_3)
{
  if (0x10 < (param_2 - param_1) / 0xc) {
    ((uint (*)())FUN_006b5730)(param_1,param_1 + 0xc0,param_3);
    FUN_006b4a50(param_1 + 0xc0,param_2,0,param_3);
    return;
  }
  ((uint (*)())FUN_006b5730)(param_1,param_2,param_3);
  return;
}















/* mac: cSC4GrowthDeveloper::GetAbandonmentThreshold (mac 0065cfb4, vtable) */












/* mac: cSC4GrowthDeveloper::~cSC4GrowthDeveloper (mac 000fe1ec, vtable) */
#pragma code_seg(".text$006B7890")
undefined4 __fastcall FUN_006b7890(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_006b7640)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4GrowthDeveloper::Init (mac 000ff4ba, string) */



#pragma code_seg(".text$006B8A40")
undefined4 * __fastcall FUN_006b8a40(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ab1530;
  param_1[1] = &PTR_FUN_00ab1520;
  param_1[2] = &PTR_FUN_00ab1508;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4GrowthDeveloper::GetGZCLSID (mac 0065ae70, vtable) */









/* mac: cSC4LandfillDeveloper::RecordHistoryData (mac 000405b6, fp) */






/* mac: cSC4LandfillDeveloper::UpdateBudgetRequirements (mac 000406a8, fp) */



/* mac: cSC4LandfillDeveloper::DoMonthlySimulation (mac 000414b6, const) */



/* mac: cSC4LandfillDeveloper::DezoneArea (mac 00040324, fp) */



/* mac: std::remove<std::_List_iterator<cSC4LandfillZone*>,cSC4LandfillZone*> (mac 006057a2, fp) */



/* mac: cSC4LandfillDeveloper::Shutdown (mac 000411de, fp) */



/* mac: cSC4LandfillDeveloper::RemoveZone (mac 00040bd8, fp) */



/* mac: cSC4LandfillDeveloper::HandleZoneOverlap (mac 00040c96, fp) */












/* mac: cSC4LandfillDeveloper::DoTerrainChanged (mac 0004105c, fp) */



/* mac: cSC4LandfillDeveloper::DoZoneChange (mac 00040dc4, fp) */


