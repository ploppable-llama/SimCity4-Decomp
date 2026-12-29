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
int __fastcall GetPathInfo_0061B510(int *param_1);
void __fastcall FUN_0061b750(int param_1, int _edx, byte param_2);
void __fastcall FUN_0061b7f0(int param_1, int _edx, char param_2);
void __fastcall FUN_0061b880(int param_1, int _edx, int param_2);
void __fastcall FUN_0061b9f0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0061bb60(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0061bdd0(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_0061c170(undefined4 *param_1);
void __fastcall FUN_0061c220(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
void __fastcall FUN_0061c340(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
undefined4 * __fastcall FUN_0061c4c0(undefined4 *param_1, int _edx, byte param_2);
undefined4  FUN_0061c520();
undefined4  FUN_0061c690();
void __fastcall FUN_0061c800(int *param_1, int _edx, int param_2, int param_3, int *param_4, undefined4 param_5);
void __fastcall FUN_0061caf0(int *param_1, int _edx, uint param_2, undefined4 param_3);
uint __fastcall FUN_0061cc00(uint param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0061d060(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_0061d120(int *param_1, int _edx, int *param_2, undefined4 param_3);
void __fastcall FUN_0061d230(int *param_1);
int __fastcall GetPathInfo_0061D380(int *param_1);
void __fastcall FUN_0061d540(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
float10 __fastcall FUN_0061d790(int *param_1);
void __fastcall FUN_0061d840(int *param_1, int _edx, float param_2);
uint __fastcall FUN_0061d9b0(int param_1, int _edx, int *param_2);
char __fastcall FUN_0061db00(int *param_1);
void __fastcall FUN_0061db50(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_0061e1a0(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_0061e1a9(undefined4 *param_1);
int  FUN_0061e820();
undefined4 * __fastcall FUN_0061f510(undefined4 *param_1);
undefined4 * __fastcall FUN_0061f530(undefined4 *param_1, int _edx, undefined4 param_2);
uint  FUN_0061f560(int *param_1);
undefined1  FUN_0061f7c0(int *param_1, int *param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5);
void  FUN_0061fbf0(int param_1, int *param_2, int param_3, char param_4);
undefined4 __fastcall FUN_0061fd10(int param_1);
uint FUN_004422a0();
uint FUN_004495c0();
uint FUN_00466590();
uint FUN_0046f820();
uint FUN_0049a050();
uint FUN_004b0390();
uint FUN_005d6ea0();
uint FUN_005d9820();
uint FUN_005da710();
uint FUN_005da930();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e8c40();
uint FUN_005e8d60();
uint FUN_005e9220();
uint FUN_005ea080();
uint FUN_005fd840();
uint FUN_005fde50();
uint FUN_00602680();
uint FUN_006191a0();
uint FUN_006192c0();
uint FUN_00619c90();
uint FUN_00619d90();
uint FUN_00619dc0();
uint FUN_00619df0();
uint FUN_00619e40();
uint FUN_0061a430();
uint FUN_0061bb30();
uint FUN_0061cb50();
uint FUN_00637e20();
uint FUN_007d2b50();
uint FUN_007f66a0();
uint FUN_00801810();
uint FUN_00801cf0();
uint FUN_008090e0();
uint FUN_008793ec();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00915d1d();
uint FUN_00915e8e();
uint FUN_00915eb5();
extern undefined DAT_00aa7d40;
extern undefined DAT_00aa81c4;
extern undefined DAT_00aa81fc;
extern undefined DAT_00aa82ac;
extern undefined DAT_00aa82bc;
extern undefined DAT_00b0b3ac;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43ddc;
extern undefined DAT_00b45250;
extern undefined DAT_00b45254;
extern undefined DAT_00b45258;
extern undefined DAT_00b4525c;
extern undefined DAT_00b4528c;
extern undefined DAT_00b45290;
extern undefined DAT_00b45298;
extern undefined PTR_FUN_00aa42e4;
extern undefined PTR_FUN_00aa42fc;
extern undefined PTR_FUN_00aa6ec8;
extern undefined PTR_FUN_00aa6f14;
extern undefined PTR_FUN_00aa6f18;
extern undefined PTR_FUN_00aa6f30;
extern undefined PTR_FUN_00aa6f94;
extern undefined PTR_FUN_00aa6fb0;
extern undefined PTR_FUN_00aa7038;
extern undefined PTR_FUN_00aa7f10;
extern undefined PTR_FUN_00aa7f5c;
extern undefined PTR_FUN_00aa7f60;
extern undefined PTR_FUN_00aa7f78;
extern undefined PTR_FUN_00aa7fdc;
extern undefined PTR_FUN_00aa7ff8;
extern undefined PTR_FUN_00aa8080;
extern undefined PTR_FUN_00aa8244;
extern undefined PTR_FUN_00aa825c;
extern undefined PTR_FUN_00aa8278;
extern undefined PTR_FUN_00aa8290;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa7db8;
extern undefined _DAT_00b0b378;

/* mac: cSC4NetworkOccupant::GetPathInfo (mac 00132da0, const) */



/* mac: cSC4NetworkOccupant::SetTranslucency (mac 001331b0, fp) */









/* mac: cSC4NetworkOccupant::SetOneWayDirections (mac 00135f4c, fp) */



/* mac: cSC4NetworkOccupant::UpdateLighting (mac 001344b2, fp) */



/* mac: cSC4NetworkOccupant::cSC4NetworkOccupant (mac 001361dc, fp) */


















/* mac: cSC4NetworkOccupant::StaticInit (mac 0013486e, fp) */






/* mac: std::vector<cSC4NetworkOccupant::tAddOnPart,std::allocator<cSC4NetworkOccupant::tAddOnPart>>::resize (mac 00677ac8, fp) */



/* mac: cSC4NetworkOccupant::Read (mac 0013550a, fp) */






/* mac: cSC4NetworkOccupantWithPreBuiltModel::AddModel (mac 00148b96, fp) */



/* mac: cSC4NetworkOccupantWithPreBuiltModel::RecomputeShearTransform (mac 00148358, calls) */



/* mac: cSC4NetworkOccupantWithPreBuiltModel::GetPathInfo (mac 00147d48, fp) */



/* mac: cSC4NetworkOccupantWithPreBuiltModel::SetTranslucency (mac 00148202, fp) */









/* mac: cSC4NetworkOccupantWithPreBuiltModel::Read (mac 00149dce, calls) */



/* mac: cSC4NetworkOccupantWithPreBuiltModel::Init (mac 00148db8, fp) */















/* mac: cSC4NetworkORFilter::cSC4NetworkORFilter (mac 0022eb7c, fp) */
#pragma code_seg(".text$0061F510")
undefined4 * __fastcall FUN_0061f510(undefined4 *param_1)
{
  FUN_005ea080();
  *param_1 = &PTR_FUN_00aa8290;
  param_1[1] = &PTR_FUN_00aa8278;
  return param_1;
}



/* mac: cSC4NetworkORFilter::cSC4NetworkORFilter (mac 0022eba2, fp) */
#pragma code_seg(".text$0061F530")
undefined4 * __fastcall FUN_0061f530(undefined4 *param_1, int _edx, undefined4 param_2)
{
  FUN_005ea080();
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_00aa8290;
  param_1[1] = &PTR_FUN_00aa8278;
  return param_1;
}






/* mac: cSC4NetworkRoutines::ComputeDemolitionRegionForPlacementCells (mac 0022ec68, fp) */



/* mac: cSC4NetworkPreview::SetVertexHeights (mac 004ca79a, fp) */





