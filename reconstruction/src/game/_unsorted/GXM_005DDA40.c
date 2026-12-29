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
undefined1  FUN_005dc220(undefined4 param_1);
undefined1  FUN_005dc2e0(undefined4 param_1);
undefined4  FUN_005dc3a0(int *param_1, undefined4 *param_2, uint param_3);
void  FUN_005dc790(undefined4 param_1, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_005dc8a0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4  FUN_005dcad0(int *param_1);
int *  FUN_005dcc00();
int *  FUN_005dd180(undefined4 *param_1);
char  FUN_005dd480(int *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4);
undefined1  FUN_005dda40(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
char  FUN_005dda90(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5);
undefined4 __fastcall FUN_005dea80(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_005deab0(undefined4 *param_1);
undefined4 __fastcall FUN_005deb00(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall UnloadModels_005DEE00(int param_1);
/* WARNING: Type propagation algorithm not settling */ bool __fastcall FUN_005df020(int param_1, int _edx, int param_2);
void  FUN_005df100();
bool __fastcall FUN_005df1e0(int param_1, int _edx, int *param_2);
void __fastcall FUN_005df370(int param_1);
/* WARNING: Removing unreachable block (ram,0x005df7bf) */ void __fastcall FUN_005df640(int param_1);
void __fastcall FUN_005df820(uint param_1, int _edx, char param_2, char param_3, char *param_4);
undefined4 * __fastcall FUN_005df880(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_005df9a0(int param_1, int _edx, undefined4 param_2, undefined4 *param_3);
void __fastcall FUN_005dffe0(int param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_005e04a0(int param_1, int _edx, undefined4 *param_2, uint *param_3);
undefined4 * __fastcall FUN_005e05b0(undefined4 *param_1);
undefined4 __fastcall FUN_005e06d0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_005e0700(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
void  FUN_005e0820();
undefined4 * __fastcall FUN_005e0860(undefined4 *param_1, int _edx, byte param_2);
int  FUN_005e08f0(int *param_1);
void __fastcall FUN_005e0b20(int *param_1, int _edx, int *param_2, int *param_3, undefined4 param_4);
uint __fastcall FUN_005e10b0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_005e1200(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_005e1400(float *param_1, int _edx, float *param_2);
void __fastcall FUN_005e1710(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408480();
uint FUN_00449500();
uint FUN_004495c0();
uint FUN_004610a0();
uint FUN_004618e0();
uint FUN_00478aa0();
uint FUN_004a46f0();
uint FUN_004ae420();
uint FUN_004f0940();
uint FUN_004f20a0();
uint FUN_005be8a0();
uint FUN_005d3740();
uint FUN_005da550();
uint FUN_005da580();
uint FUN_005dbc10();
uint FUN_005dbe20();
uint FUN_005dbea0();
uint FUN_005dbf30();
uint FUN_005dbfe0();
uint FUN_005dc070();
uint FUN_005dc1a0();
uint FUN_005dc400();
uint FUN_005dc910();
uint FUN_005dca10();
uint FUN_005debb0();
uint FUN_005deea0();
uint FUN_005dfdd0();
uint FUN_005e0550();
uint FUN_005e1020();
uint FUN_005e1620();
uint FUN_005e55e0();
uint FUN_005e5620();
uint QueryInterface_005E89C0();
uint FUN_005e8c40();
uint FUN_005e8cd0();
uint FUN_005e8d60();
uint FUN_005e9220();
uint FUN_00637e20();
uint FUN_00638c60();
uint FUN_007257c0();
uint FUN_00725810();
uint PackRenderState_007D2B50();
uint FUN_00801810();
uint FUN_00801940();
uint FUN_00801cf0();
uint FUN_008090e0();
uint FUN_008793ec();
uint FUN_0090b1a1();
uint FUN_0090bc54();
uint FUN_0090bcb3();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_009136b1();
uint FUN_009183ad();
uint FUN_00918417();
uint FUN_009188a5();
uint FUN_00918c00();
uint FUN_00918c70();
uint FUN_00919738();
uint FUN_00919b00();
uint FUN_0091a1a6();
uint FUN_0091a497();
extern undefined DAT_00a869c0;
extern undefined DAT_00aa2cd4;
extern undefined DAT_00b0a870;
extern undefined DAT_00b0a878;
extern undefined DAT_00b0a879;
extern undefined DAT_00b0a87a;
extern undefined DAT_00b0a87b;
extern undefined DAT_00b0a87c;
extern undefined DAT_00b0a87d;
extern undefined DAT_00b0a87e;
extern undefined DAT_00b2305c;
extern undefined DAT_00b23070;
extern undefined DAT_00b230ac;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43cd4;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined PTR_DAT_00b0a858;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa2c30;
extern undefined PTR_FUN_00aa2c7c;
extern undefined PTR_FUN_00aa2c80;
extern undefined PTR_FUN_00aa2cfc;
extern undefined PTR_FUN_00aa2d10;
extern undefined PTR_FUN_00aa2d74;
extern undefined PTR_FUN_00aa2d90;
extern undefined PTR_FUN_00aa2e18;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa2c18;
extern undefined PTR_PTR_00aa2ca4;
uint NAN;

/* mac: SC4ReadRegionalCity (mac 001638d4, calls) */



/* mac: SC4WriteRegionalCity (mac 001636e4, calls) */






/* mac: SC4CreateSavePathForCity (mac 00163c8a, fp) */















/* mac: SC4ReadCityRegionViewThumbnails (mac 001579ae, fp) */



/* mac: SC4ReadCityRegionViewThumbnails (mac 00158190, fp) */
#pragma code_seg(".text$005DDA40")
undefined1  FUN_005dda40(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = FUN_005dbfe0(param_1,0,1);
  if (iVar2 != 0) {
    uVar1 = ((uint (*)())FUN_005dd480)(iVar2,param_2,param_3,param_4,param_5);
    FUN_005dbc10(iVar2);
  }
  return uVar1;
}



/* mac: SC4WriteCityRegionViewThumbnails (mac 0015754e, calls) */



/* mac: cSC4LotBaseTextureOccupant::QueryInterface (mac 00082d54, fp) */






/* mac: cSC4CellTextureModel::QueryInterface (mac 00082e24, fp) */






/* mac: cSC4CellTextureModel::LoadTextures (mac 0008315c, fp) */



/* mac: cSC4CellTextureModel::SetupPackedRenderState (mac 00082e90, fp) */


















/* mac: cSC4CellTextureModel::UpdateTextures (mac 00083760, fp) */



/* mac: std::vector<bool,std::allocator<bool>>::push_back (mac 006228f6, calls) */






/* mac: cSC4LotBaseTextureOccupant::cSC4LotBaseTextureOccupant (mac 000842f2, fp) */















/* mac: (anonymous_namespace)::GetFrameCountInLotBaseTexture (mac 000841f6, fp) */









/* mac: cSC4LotRetainingWallModel::QueryInterface (mac 00109180, fp) */






/* mac: cSC4LotRetainingWallModel::DoZoomChange (mac 00109510, fp) */


