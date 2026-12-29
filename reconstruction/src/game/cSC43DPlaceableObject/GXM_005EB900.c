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
int  FUN_005e9ca0();
uint __fastcall FUN_005e9e90(uint param_1, int _edx, int *param_2);
uint __fastcall FUN_005e9ee0(uint param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_005ea080(undefined4 *param_1);
undefined4 *  FUN_005ea130();
undefined4 *  FUN_005ea160();
undefined4 *  FUN_005ea190();
undefined4 *  FUN_005ea1c0();
undefined4 *  FUN_005ea200();
undefined4 *  FUN_005ea240();
undefined4 * __fastcall FUN_005ea280(undefined4 *param_1, int _edx, int param_2);
undefined4 *  FUN_005ea330();
bool __fastcall FUN_005ea370(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005ea440(undefined4 *param_1, int _edx, undefined4 param_2);
uint __fastcall FUN_005ea490(int param_1, int _edx, int *param_2);
uint __fastcall FUN_005ea550(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x005ea662) */ /* WARNING: Removing unreachable block (ram,0x005ea640) */ /* WARNING: Removing unreachable block (ram,0x005ea684) */ /* WARNING: Removing unreachable block (ram,0x005ead96) */ void __fastcall FUN_005ea610(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005eb850(undefined4 *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_005eb900(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_005eb920(undefined4 *param_1);
undefined4 *  FUN_005eb970();
int * __fastcall FUN_005eb9c0(int *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_005ebb10(undefined4 *param_1);
undefined4  FUN_005ebbd0();
undefined4 __fastcall QueryInterface_005EBD20(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_005ebe20(int param_1, int _edx, int *param_2);
undefined1 __fastcall FUN_005ebff0(int param_1);
void __fastcall FUN_005ec050(int param_1);
int __fastcall Release_005EC0A0(int param_1);
void __fastcall SetVisibility_005EC0C0(int *param_1, int _edx, char param_2);
void __fastcall SetOverlaysVisible_005EC110(int *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x005ec2fb) */ void __fastcall FUN_005ec240(int *param_1);
void __fastcall FUN_005ec370(undefined4 *param_1);
undefined4 * __fastcall FUN_005ec3b0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005ec690(undefined4 *param_1);
void __fastcall FUN_005ec6e0(undefined4 *param_1);
undefined4 * __fastcall FUN_005ec710(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_005ec750(undefined4 *param_1, int _edx, int param_2);
undefined4 __fastcall QueryInterface_005EC960(int *param_1, int _edx, int param_2, int *param_3);
uint FUN_00408420();
uint FUN_0044d760();
uint FUN_00459e80();
uint FUN_00462620();
uint FUN_00462c10();
uint FUN_004b0390();
uint FUN_004f0940();
uint FUN_0051ca60();
uint FUN_005e55e0();
uint FUN_005e5620();
uint QueryInterface_005E89C0();
uint FUN_005eba70();
uint FUN_005ebc60();
uint FUN_005ebcd0();
uint FUN_005ebf80();
uint FUN_005ec330();
uint FUN_005fd390();
uint FUN_00624dd0();
uint FUN_006bdf10();
uint FUN_007ebd30();
uint FUN_00829bc0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0090e98c();
uint FUN_0090fcef();
uint FUN_009dd0a0();
extern undefined DAT_00aa1c60;
extern undefined DAT_00aa426c;
extern undefined DAT_00aa4274;
extern undefined DAT_00aa4278;
extern undefined DAT_00aa427c;
extern undefined DAT_00aa4280;
extern undefined DAT_00aa4284;
extern undefined DAT_00aa4288;
extern undefined DAT_00aa428c;
extern undefined DAT_00aa4290;
extern undefined DAT_00aa4294;
extern undefined DAT_00aa4298;
extern undefined DAT_00aa429c;
extern undefined DAT_00aa42a0;
extern undefined DAT_00b23198;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a87fa8;
extern undefined PTR_FUN_00a87fc0;
extern undefined PTR_FUN_00a8806c;
extern undefined PTR_FUN_00a88084;
extern undefined PTR_FUN_00a8eda4;
extern undefined PTR_FUN_00a8edbc;
extern undefined PTR_FUN_00a8ee20;
extern undefined PTR_FUN_00a8ee38;
extern undefined PTR_FUN_00a8f784;
extern undefined PTR_FUN_00a8f79c;
extern undefined PTR_FUN_00a8fabc;
extern undefined PTR_FUN_00a8fad4;
extern undefined PTR_FUN_00aa42b0;
extern undefined PTR_FUN_00aa42c8;
extern undefined PTR_FUN_00aa42e4;
extern undefined PTR_FUN_00aa42fc;
extern undefined PTR_FUN_00aa4318;
extern undefined PTR_FUN_00aa4330;
extern undefined PTR_FUN_00aa4414;
extern undefined PTR_FUN_00aa442c;
extern undefined PTR_FUN_00aa4468;
extern undefined PTR_FUN_00aa44ac;
extern undefined PTR_PTR_00a80784;
extern uint iRam00000000;

/* mac: SC4GetOccupantViewLevel (mac 00079a36, fp) */









/* mac: cSC4OccupantFilter::cSC4OccupantFilter (mac 000799fe, calls) */





















/* mac: cSC4OccupantGroupOccupantFilter::cSC4OccupantGroupOccupantFilter (mac 0007b69c, fp) */


















/* mac: cSC4StringSpecificationOccupantFilter::BuildSpecification (mac 0007a3f2, string) */






#pragma code_seg(".text$005EB900")
undefined4 __fastcall FUN_005eb900(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_005eb920)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$005EB920")
void __fastcall FUN_005eb920(undefined4 *param_1)
{
  if (param_1[0xf] != 0) {
    FUN_0090cf63(param_1[0xf]);
  }
  if (param_1[0xc] != 0) {
    FUN_0090cf63(param_1[0xc]);
  }
  if (param_1[9] != 0) {
    FUN_0090cf63(param_1[9]);
  }
  *param_1 = &PTR_FUN_00aa42c8;
  param_1[1] = &PTR_FUN_00aa42b0;
  return;
}






/* mac: std::vector<cRZString,std::allocator<cRZString>>::vector (mac 0061e540, fp) */



/* mac: cSC4StringSpecificationOccupantFilter::cSC4StringSpecificationOccupantFilter (mac 0007b4ae, fp) */






/* mac: cSC43DPlaceableObject::QueryInterface (mac 000d5216, const) */












#pragma code_seg(".text$005EC0A0")
int __fastcall Release_005EC0A0(int param_1)
{
  short sVar1;
  
  if (1 < *(short *)(param_1 + 4)) {
    sVar1 = *(short *)(param_1 + 4) + -1;
    *(short *)(param_1 + 4) = sVar1;
    return (int)sVar1;
  }
  FUN_005ebcd0();
  return 0;
}



/* mac: cSC43DPlaceableObject::SetVisibility (mac 000d5584, fp) */



/* mac: cSC43DPlaceableObject::SetOverlaysVisible (mac 000d553c, fp) */
























/* mac: cSC4PropOccupant::QueryInterface (mac 00102708, fp) */


