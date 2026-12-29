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
void  FUN_006f0e90();
int __fastcall FUN_006f1040(undefined4 *param_1);
void  FUN_006f1070();
void __fastcall RemovePropRequester_006F1080(int param_1, int _edx, int *param_2);
void __fastcall FUN_006f10e0(int param_1, int _edx, char param_2);
void __fastcall FUN_006f1360(int param_1, int _edx, int *param_2);
undefined4 *  FUN_006f1500();
/* WARNING: Removing unreachable block (ram,0x006f1df6) */ /* WARNING: Removing unreachable block (ram,0x006f1dd7) */ undefined4  FUN_006f1cb0(undefined4 param_1, undefined4 param_2, undefined4 param_3);
int * __fastcall FUN_006f1e10(int *param_1, int _edx, int *param_2);
int  FUN_006f1ef0(int param_1, int param_2, int param_3);
undefined4 __fastcall FUN_006f1f30(int *param_1);
void __fastcall FUN_006f21c0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006f2220(undefined4 *param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
undefined4 *  FUN_006f22d0(undefined4 *param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_006f2330(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006f2480(int param_1);
void __fastcall FUN_006f2790(int param_1, int _edx, int *param_2);
void  FUN_006f2a60(undefined4 param_1, undefined4 param_2);
void __fastcall FUN_006f2a90(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_006f2b60(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x006f2e0c) */ /* WARNING: Removing unreachable block (ram,0x006f2fb7) */ undefined4 __fastcall FUN_006f2c60(int param_1);
void __fastcall FUN_006f2ff0(int param_1, int _edx, int *param_2);
void __fastcall FUN_006f3330(int *param_1, int _edx, uint param_2, undefined4 param_3);
undefined4 * __fastcall FUN_006f3410(undefined4 *param_1);
undefined4 __fastcall FUN_006f35b0(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_006f35d0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4  FUN_006f3600();
/* WARNING: Removing unreachable block (ram,0x006f378b) */ /* WARNING: Removing unreachable block (ram,0x006f3800) */ /* WARNING: Removing unreachable block (ram,0x006f3845) */ /* WARNING: Removing unreachable block (ram,0x006f3856) */ /* WARNING: Removing unreachable block (ram,0x006f385b) */ /* WARNING: Removing unreachable block (ram,0x006f386f) */ /* WARNING: Removing unreachable block (ram,0x006f38a4) */ /* WARNING: Removing unreachable block (ram,0x006f38b5) */ /* WARNING: Removing unreachable block (ram,0x006f38ca) */ /* WARNING: Removing unreachable block (ram,0x006f38d0) */ /* WARNING: Removing unreachable block (ram,0x006f38e1) */ /* WARNING: Removing unreachable block (ram,0x006f3908) */ /* WARNING: Removing unreachable block (ram,0x006f38f7) */ /* WARNING: Removing unreachable block (ram,0x006f390c) */ /* WARNING: Removing unreachable block (ram,0x006f3926) */ /* WARNING: Removing unreachable block (ram,0x006f3942) */ /* WARNING: Removing unreachable block (ram,0x006f3948) */ /* WARNING: Removing unreachable block (ram,0x006f395b) */ /* WARNING: Removing unreachable block (ram,0x006f3961) */ /* WARNING: Removing unreachable block (ram,0x006f396e) */ /* WARNING: Removing unreachable block (ram,0x006f397f) */ /* WARNING: Removing unreachable block (ram,0x006f3994) */ uint __fastcall FUN_006f3620(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006f5570(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_006f5620(int *param_1, int _edx, undefined4 param_2);
uint __fastcall FUN_006f5920(int param_1, int _edx, int *param_2);
void  FUN_006f5a40(undefined4 param_1);
void __fastcall FUN_006f5c30(int *param_1);
void __fastcall FUN_006f6110(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00413fe0();
uint FUN_00470b50();
uint FUN_0049eaa0();
uint FUN_0049fc70();
uint FUN_004b0390();
uint FUN_004dc710();
uint FUN_004f0940();
uint FUN_004fba20();
uint FUN_0050c4c0();
uint FUN_0051ca60();
uint FUN_005650a0();
uint FUN_005d9730();
uint FUN_005d9fa0();
uint FUN_005da410();
uint FUN_005db280();
uint FUN_005db3c0();
uint FUN_005e4500();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd3c0();
uint FUN_005fd480();
uint FUN_00602600();
uint FUN_006a2600();
uint QueryInterface_006F0E30();
uint FUN_006f1530();
uint FUN_006f1570();
uint FUN_006f15c0();
uint FUN_006f1ea0();
uint FUN_006f2270();
uint FUN_006f22a0();
uint FUN_006f28f0();
uint FUN_006f2970();
uint FUN_006f2a20();
uint FUN_006f5eb0();
uint FUN_00809580();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00913a06();
uint FUN_00913b74();
uint FUN_009eef04();
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b4a5b8;
extern undefined PTR_FUN_00ab2998;
extern undefined PTR_FUN_00ab29b0;
extern undefined PTR_FUN_00ab29d0;
extern undefined PTR_FUN_00ab29e8;
extern undefined PTR_FUN_00ab29f8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

/* mac: __ZThn4_N19cSC4WealthRequester14QueryInterfaceEmPPv (mac 006444b8, fp) */



/* mac: cSC4WealthRequester::cSC4WealthRequester (mac 000d72e6, fp) */
#pragma code_seg(".text$006F1040")
int __fastcall FUN_006f1040(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[2]) {
    iVar1 = param_1[2] - 1;
    param_1[2] = iVar1;
    return iVar1;
  }
  *param_1 = &PTR_FUN_00ab29b0;
  param_1[1] = &PTR_FUN_00ab2998;
  FUN_005e5620(param_1);
  return 0;
}












/* mac: cSC4PropDeveloper::HandleRemoveNetworkOccupant (mac 000d66a8, fp) */















/* mac: cSC4PropDeveloper::Init (mac 000d7344, string) */


















/* mac: cSC4PropDeveloper::UpdateLotStateProps (mac 000d69dc, const) */












/* mac: cSC4PropDeveloper::Shutdown (mac 000d8da6, fp) */



/* mac: cSC4PropDeveloper::HandleRemoveOccupant (mac 000d6f5c, fp) */






/* mac: cSC4PropDeveloper::cSC4PropDeveloper (mac 000d8682, fp) */



#pragma code_seg(".text$006F35B0")
undefined4 __fastcall FUN_006f35b0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_006f2b60)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: std::list<cISC4PropOccupant*,std::allocator<cISC4PropOccupant*>>::push_back (mac 006455d8, fp) */






/* mac: cSC4PropDeveloper::Read (mac 000d885e, fp) */



/* mac: cSC4FireProtectionSimulator::ProtectionGetDispatchType (mac 00236d2c, vtable) */



/* mac: cSC4ProtectionSimulator::ReturnDispatchToStation (mac 0007c8e6, fp) */



/* mac: cSC4ProtectionSimulator::Read (mac 0007ceb0, fp) */



/* mac: cSC4ProtectionSimulator::DoDispatchEnd (mac 0007c9ac, fp) */



/* mac: cSC4ProtectionSimulator::UpdateUnadjustedProtectionGrid (mac 0007c4b2, calls) */



/* mac: cSC4ProtectionSimulator::UpdateBothGridsByPosition (mac 0007c77a, calls) */


