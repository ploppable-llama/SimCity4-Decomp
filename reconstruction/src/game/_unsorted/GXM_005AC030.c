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
void __fastcall FUN_005a77f0(int param_1);
undefined4 * __fastcall FUN_005a8930(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_005a8c30(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 __fastcall FUN_005a8d40(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_005a8d90(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_005a9150(int param_1, int _edx, float *param_2, int param_3, uint param_4, undefined1 param_5);
void __fastcall FUN_005a9820(int param_1, int _edx, int param_2, int param_3, int *param_4, undefined1 param_5);
uint __fastcall FUN_005a9e10(int param_1);
void __fastcall FUN_005aa290(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
void __fastcall FUN_005aa3a0(int param_1);
void __fastcall FUN_005aa5d0(int *param_1);
/* WARNING: Removing unreachable block (ram,0x005aad92) */ void __fastcall FUN_005aad70(int param_1);
void __fastcall FUN_005aae80(int param_1, int _edx, int *param_2);
void __fastcall FUN_005aafe0(int param_1, int _edx, int *param_2);
void __fastcall FUN_005ab0f0(int param_1, int _edx, int param_2);
void __fastcall FUN_005ab190(int param_1, int _edx, float param_2);
void  FUN_005ab690(int *param_1, int param_2);
undefined4 *  FUN_005ab7e0(int param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_005ab970(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
void __fastcall FUN_005abad0(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
int *  FUN_005abe30(int *param_1);
int *  FUN_005abec0(int *param_1);
void  FUN_005abf50(uint *param_1);
void __fastcall FUN_005abfd0(uint *param_1, int _edx, int *param_2);
undefined1 __fastcall FUN_005ac030(int param_1);
void  FUN_005ac070(float param_1, undefined4 *param_2, float *param_3);
void __fastcall FUN_005ac200(int param_1, int _edx, float param_2);
void __fastcall FUN_005ac610(int param_1, int _edx, int param_2);
void __fastcall FUN_005ac890(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005aca30(int param_1, int _edx, int param_2, float param_3, float param_4, float *param_5, char *param_6);
undefined4 __fastcall FUN_005ad890(int param_1, int _edx, float param_2, float param_3, int param_4, float *param_5, float *param_6);
void __fastcall FUN_005add50(int param_1, int _edx, int param_2);
void __fastcall FUN_005ae6e0(int param_1);
void __fastcall FUN_005aec90(int *param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char * __fastcall FUN_005aef20(int param_1);
void __fastcall FUN_005af060(int param_1, int _edx, undefined1 *param_2);
void  FUN_005af950(int param_1, int param_2, int param_3);
uint FUN_00408a70();
uint FUN_0041e270();
uint FUN_00420220();
uint FUN_004664a0();
uint FUN_0048eef0();
uint FUN_00490b80();
uint FUN_00490c10();
uint FUN_004abad0();
uint FUN_004f20a0();
uint FUN_0051ca60();
uint FUN_0054db10();
uint FUN_005811f0();
uint FUN_005888a0();
uint FUN_00588a00();
uint FUN_00589490();
uint FUN_005894c0();
uint FUN_005997b0();
uint FUN_0059edc0();
uint FUN_005a07b0();
uint FUN_005a61b0();
uint FUN_005a6220();
uint FUN_005a6340();
uint FUN_005a63b0();
uint FUN_005a63f0();
uint FUN_005a6420();
uint FUN_005a6450();
uint FUN_005a6480();
uint FUN_005a88c0();
uint FUN_005a8e90();
uint FUN_005a8ff0();
uint FUN_005a9d00();
uint FUN_005a9ff0();
uint FUN_005aad00();
uint FUN_005ab600();
uint FUN_005ab660();
uint FUN_005ab790();
uint FUN_005ab890();
uint FUN_005ab8c0();
uint FUN_005abce0();
uint FUN_005abdc0();
uint FUN_005ac110();
uint FUN_005adcb0();
uint FUN_005af940();
uint FUN_005b1c80();
uint FUN_005b2260();
uint FUN_005b2390();
uint FUN_005b2730();
uint FUN_005b7580();
uint SetDescription_005B7C90();
uint FUN_005b9df0();
uint FUN_005da930();
uint FUN_005ec430();
uint FUN_005ec4a0();
uint FUN_005ec6e0();
uint FUN_005ec750();
uint FUN_005ec7c0();
uint FUN_005ec850();
uint FUN_007d3290();
uint FUN_00802db0();
uint FUN_00803370();
uint FUN_008038d0();
uint FUN_00803e10();
uint FUN_008090e0();
uint FUN_0080ae60();
uint FUN_0080ae70();
uint FUN_0080b320();
uint FUN_0080b420();
uint FUN_0080b530();
uint FUN_0080b830();
uint FUN_0080b910();
uint FUN_0080bc00();
uint FUN_008d01f0();
uint FUN_008d0520();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_009136b1();
uint FUN_00913761();
uint FUN_00989a60();
uint FUN_009eef04();
extern undefined DAT_00aa0b30;
extern undefined DAT_00b0a57c;
extern undefined DAT_00b0a580;
extern undefined DAT_00b0a584;
extern undefined DAT_00b0a588;
extern undefined DAT_00b0a5a0;
extern undefined DAT_00b0a5ac;
extern undefined DAT_00b0a5b0;
extern undefined DAT_00b0a5b4;
extern undefined DAT_00b0a5cc;
extern undefined DAT_00b22d40;
extern undefined DAT_00b22d4c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43ddc;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b0a5a4;
extern undefined _DAT_00b0a5a8;
uint __except_handler3;





































/* mac: cSC4GeometrySourcedParticlesEffect::SetGeometrySource (mac 0040e1f0, fp) */






/* mac: cSC4GeometrySourcedParticlesEffect::SetGeometrySource (mac 0040e286, calls) */



/* mac: cSC4GeometrySourcedParticlesEffect::SetDescription (mac 0040e372, fp) */



























#pragma code_seg(".text$005AC030")
undefined1 __fastcall FUN_005ac030(int param_1)
{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = FUN_005b2390();
    return uVar1;
  }
  return 1;
}



/* mac: WigglePoint (mac 00795b40, fp) */



/* mac: cSC4EffectsModelProcessor::DeformModel (mac 0040ffde, fp) */









/* mac: cSC4ModelBasedParticlesEffect::ProcessModelParticle (mac 004105fc, fp) */



/* mac: cSC4ModelBasedParticlesEffect::ApplyFakePerspective (mac 00410d72, string) */



/* mac: cSC4ModelBasedParticlesEffect::RenderActiveParticles (mac 00411196, fp) */






/* mac: cSC4ModelBasedParticlesEffect::SetDescription (mac 00411d1a, string) */



/* mac: cSC4ModelBasedParticlesEffect::CreateParticle (mac 0041204a, const) */








