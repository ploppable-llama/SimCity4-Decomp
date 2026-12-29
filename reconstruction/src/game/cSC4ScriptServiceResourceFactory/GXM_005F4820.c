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
void __fastcall FUN_005f3a70(int *param_1, int _edx, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_005f3c30(int param_1, int _edx, int param_2, uint param_3, int param_4);
void __fastcall FUN_005f3db0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_005f3eb0(int param_1);
void __fastcall FUN_005f3ef0(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
void __fastcall FUN_005f4040(int *param_1, int _edx, uint param_2, undefined4 param_3);
void  FUN_005f4230(undefined4 *param_1);
undefined4 * __fastcall FUN_005f4430(undefined4 *param_1, int _edx, int param_2);
undefined1  FUN_005f4700(int param_1);
undefined4 __fastcall QueryInterface_005F47C0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_005f4820(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005f4860(undefined4 *param_1);
void __fastcall SetAllFlags_005F4A90(int param_1, int _edx, uint param_2);
void __fastcall FUN_005f4ba0(int *param_1, int _edx, byte param_2);
bool __fastcall Write_005F5080(int param_1, int _edx, int *param_2);
bool __fastcall FUN_005f50f0(int param_1, int _edx, int *param_2);
void __fastcall FUN_005f53c0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
undefined4 * __fastcall FUN_005f5510(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_005f5519(undefined4 *param_1);
void  GetText_005F5920(int *param_1);
undefined4 * __fastcall FUN_005f5d20(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005f5d80(int param_1);
void __fastcall FUN_005f5ef0(int param_1);
void __fastcall FUN_005f5fb0(int param_1);
undefined4 __fastcall Init_005F73A0(int *param_1);
void __fastcall SetPosition_005F7AA0(int param_1, int _edx, undefined4 *param_2);
void __fastcall SetTextColor_005F7B50(int param_1, int _edx, float param_2, float param_3, float param_4);
bool __fastcall FUN_005f7e50(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x005f7f94) */ /* WARNING: Removing unreachable block (ram,0x005f7fa7) */ /* WARNING: Removing unreachable block (ram,0x005f7fb6) */ /* WARNING: Removing unreachable block (ram,0x005f7fbf) */ undefined4 __fastcall FUN_005f7f40(int *param_1);
void __fastcall FUN_005f8030(int param_1, int _edx, int *param_2);
void __fastcall SetDynamic_005F8170(int param_1, int _edx, char param_2);
void __fastcall UpdateTexture_005F8190(int param_1);
void __fastcall SetAllFlags_005F81F0(int param_1, int _edx, uint param_2);
void __fastcall FUN_005f82e0(int param_1, int _edx, undefined4 param_2);
uint FUN_00527180();
uint FUN_005da4f0();
uint FUN_005da550();
uint FUN_005da580();
uint FUN_005e5620();
uint SetAllFlags_005E8B90();
uint FUN_005e8c40();
uint FUN_005ec940();
uint FUN_005ece90();
uint DoMessage_005ECFB0();
uint FUN_005ede00();
uint FUN_005ee050();
uint Read_005EF360();
uint FUN_005f2dd0();
uint FUN_005f30a0();
uint FUN_005f3100();
uint FUN_005f31d0();
uint FUN_005f3690();
uint FUN_005f36f0();
uint FUN_005f37b0();
uint FUN_005f37e0();
uint FUN_005f3870();
uint FUN_005f38c0();
uint FUN_005f3b60();
uint FUN_005f3b90();
uint FUN_005f3be0();
uint FUN_005f3d70();
uint FUN_005f4300();
uint FUN_005f4620();
uint FUN_005f49e0();
uint FUN_005f4a20();
uint FUN_005f4d10();
uint FUN_005f51b0();
uint FUN_005f77c0();
uint FUN_005f7810();
uint FUN_005f7a50();
uint FUN_005f7c80();
uint FUN_00624070();
uint FUN_00626330();
uint FUN_0063bfa0();
uint FUN_006c6e90();
uint PackRenderState_007D2B50();
uint FUN_007f6690();
uint FUN_00801810();
uint FUN_008018e0();
uint FUN_00801cf0();
uint FUN_008090e0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cff9();
uint FUN_0090d031();
extern undefined DAT_0000000c;
extern undefined DAT_00aa5204;
extern undefined DAT_00aa5205;
extern undefined DAT_00aa5206;
extern undefined DAT_00aa5207;
extern undefined DAT_00aa5214;
extern undefined DAT_00aa523c;
extern undefined DAT_00aa5498;
extern undefined DAT_00b0a934;
extern undefined DAT_00b43c18;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd4;
extern undefined DAT_00b43ce4;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43db8;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b62674;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa51d8;
extern undefined PTR_FUN_00aa5298;
extern undefined PTR_FUN_00aa52e4;
extern undefined PTR_FUN_00aa52e8;
extern undefined PTR_FUN_00aa5300;
extern undefined PTR_FUN_00aa5364;
extern undefined PTR_FUN_00aa5380;
extern undefined PTR_FUN_00aa5408;
extern undefined PTR_FUN_00aa5418;
extern undefined PTR_FUN_00aa5478;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa5268;
typedef uint unkbyte10;

























/* mac: cSC4ResponseCurve::SetResponseCurveData (mac 0007de4a, fp) */



/* mac: cSC4ScriptServiceResourceFactory::QueryInterface (mac 0024077a, const) */



/* mac: cSC4ScriptServiceResourceFactory::~cSC4ScriptServiceResourceFactory (mac 00240756, vtable) */
#pragma code_seg(".text$005F4820")
undefined4 * __fastcall FUN_005f4820(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aa51d8;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4ScriptServiceResourceFactory::cSC4ScriptServiceResourceFactory (mac 002408ee, calls) */



/* mac: cSC4SignpostOccupant::SetAllFlags (mac 004c545a, fp) */



/* mac: cSC4SignpostOccupant::SetDynamic (mac 004c551a, fp) */



























/* mac: cSC4SignpostOccupant::LoadTextures (mac 004c5b20, const) */



/* mac: cSC4SignpostOccupant::RebuildModel (mac 004c5ddc, calls) */



/* mac: cSC4SignpostOccupant::Init (mac 004c6ed8, fp) */



/* mac: cSC4TextDecalOccupant::SetPosition (mac 004c7c56, fp) */









/* mac: cSC4TextDecalOccupant::Init (mac 004c7cea, fp) */



/* mac: cSC4TextDecalOccupant::DoMessage (mac 004c7aec, fp) */



/* mac: cSC4TextDecalOccupant::SetDynamic (mac 004c7778, fp) */
#pragma code_seg(".text$005F8170")
void __fastcall SetDynamic_005F8170(int param_1, int _edx, char param_2)
{
  if (*(char *)(param_1 + 0x8c) != param_2) {
    *(char *)(param_1 + 0x8c) = param_2;
    FUN_005f7c80();
  }
  return;
}



/* mac: cSC4TextDecalOccupant::UpdateTexture (mac 004c779a, const) */



/* mac: cSC4TextDecalOccupant::SetAllFlags (mac 004c7a2a, fp) */



/* mac: cSC4TextDecalOccupant::SetText (mac 004c7822, fp) */


