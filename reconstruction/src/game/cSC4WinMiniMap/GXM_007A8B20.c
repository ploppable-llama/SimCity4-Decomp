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
void  FUN_007a1220(int *param_1);
void __fastcall FUN_007a17b0(int param_1);
undefined1 __fastcall FUN_007a1a00(int param_1);
/* WARNING: Removing unreachable block (ram,0x007a220c) */ /* WARNING: Removing unreachable block (ram,0x007a2210) */ uint __fastcall FUN_007a2150(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x007a25a0) */ /* WARNING: Removing unreachable block (ram,0x007a268c) */ /* WARNING: Removing unreachable block (ram,0x007a2690) */ /* WARNING: Removing unreachable block (ram,0x007a2441) */ void __fastcall FUN_007a2380(int *param_1, int _edx, int **param_2, int *param_3, int param_4, uint param_5);
/* WARNING: Removing unreachable block (ram,0x007a2921) */ /* WARNING: Removing unreachable block (ram,0x007a2a5d) */ /* WARNING: Removing unreachable block (ram,0x007a2a60) */ /* WARNING: Removing unreachable block (ram,0x007a2802) */ void __fastcall FUN_007a2740(int param_1, int _edx, int *param_2, int *param_3, uint param_4, uint param_5);
/* WARNING: Removing unreachable block (ram,0x007a2b7e) */ void __fastcall FUN_007a2ae0(int param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
/* WARNING: Removing unreachable block (ram,0x007a2d0c) */ void __fastcall FUN_007a2c70(int param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
/* WARNING: Removing unreachable block (ram,0x007a2e9c) */ void  FUN_007a2e00(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 __fastcall FUN_007a54d0(uint param_1, int _edx, int *param_2);
void __fastcall ResetDataView_007A5610(int param_1);
/* WARNING: Removing unreachable block (ram,0x007a6089) */ /* WARNING: Removing unreachable block (ram,0x007a600a) */ /* WARNING: Removing unreachable block (ram,0x007a5922) */ /* WARNING: Removing unreachable block (ram,0x007a6047) */ undefined4 __fastcall FUN_007a56e0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_007a61e0(int param_1, int _edx, int param_2);
void __fastcall ShowWindow_007A6290(int *param_1);
undefined4 __fastcall QueryInterface_007A6650(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_007a66f0(uint *param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5);
void  FUN_007a67f0(int param_1, uint param_2, int *param_3, undefined4 param_4, int *param_5);
void __fastcall FUN_007a7140(int param_1);
void __fastcall FUN_007a71a0(int param_1);
void __fastcall FUN_007a72b0(int *param_1, int _edx, int param_2, float param_3);
void __fastcall FUN_007a7450(int param_1);
undefined4 __fastcall FUN_007a75d0(int param_1);
undefined4 __fastcall GZOnMouseMove_007A7750(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_007a7770(int param_1, int _edx, uint param_2, uint param_3);
void __fastcall FUN_007a77e0(int param_1);
void __fastcall FUN_007a7840(int param_1);
undefined4 * __fastcall FUN_007a7900(undefined4 *param_1);
undefined4 __fastcall FUN_007a7930(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_007a79b0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007a7ff0(int param_1);
void __fastcall FUN_007a8640(int param_1);
undefined4 * __fastcall FUN_007a8920(undefined4 *param_1);
void __fastcall FUN_007a8a60(undefined4 *param_1);
int  FUN_007a8af0();
undefined4 __fastcall FUN_007a8b20(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_007a8b40(int param_1);
undefined4 __fastcall FUN_007a8bd0(int *param_1);
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_0043f530();
uint FUN_004495c0();
uint FUN_00461120();
uint FUN_004618e0();
uint FUN_00473180();
uint FUN_0047eb60();
uint FUN_004bc3b0();
uint FUN_004f20a0();
uint FUN_0051ca60();
uint FUN_0054db10();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e97e0();
uint FUN_005ea080();
uint FUN_00602600();
uint FUN_00602680();
uint FUN_006bdf10();
uint FUN_0078d520();
uint FUN_0079de70();
uint FUN_0079df10();
uint FUN_0079dfb0();
uint FUN_0079e050();
uint FUN_0079e540();
uint FUN_0079e5a0();
uint FUN_0079eb40();
uint FUN_0079ed90();
uint FUN_0079efd0();
uint FUN_0079f230();
uint FUN_0079fa90();
uint FUN_0079fef0();
uint FUN_007a00b0();
uint FUN_007a04f0();
uint FUN_007a0ae0();
uint FUN_007a0f30();
uint FUN_007a0fa0();
uint FUN_007a0fe0();
uint FUN_007a1020();
uint FUN_007a1120();
uint FUN_007a1310();
uint FUN_007a1390();
uint FUN_007a2f60();
uint FUN_007a49b0();
uint FUN_007a6590();
uint FUN_007a65d0();
uint FUN_007a6a70();
uint Downsample4_007A6AD0();
uint FUN_007a6bd0();
uint FUN_007a6e60();
uint FUN_007a6ee0();
uint FUN_007a6fb0();
uint FUN_007a7570();
uint FUN_007cd810();
uint FUN_007da570();
uint FUN_007dc1d0();
uint FUN_007dccf0();
uint FUN_007ebd30();
uint FUN_00800340();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090ffb1();
uint FUN_00910003();
uint FUN_00986670();
uint FUN_0099a276();
uint QueryInterface_0099B774();
uint FUN_0099bc31();
uint FUN_0099c2c3();
uint FUN_0099d2fe();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009afcfe();
uint FUN_009afd4f();
uint FUN_009eef04();
extern undefined DAT_00000008;
extern undefined DAT_000003e8;
extern undefined DAT_00ab7dec;
extern undefined DAT_00ab7df0;
extern undefined DAT_00ab7df4;
extern undefined DAT_00ab7df8;
extern undefined DAT_00ab7dfc;
extern undefined DAT_00ab8178;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d94;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4dfec;
extern undefined DAT_00b4e1b8;
extern undefined DAT_00b4e1bc;
extern undefined PTR_FUN_00a8f784;
extern undefined PTR_FUN_00a8f79c;
extern undefined PTR_FUN_00ab8340;
extern undefined PTR_FUN_00ab8358;
extern undefined PTR_FUN_00ab837c;
extern undefined PTR_FUN_00ab838c;
extern undefined PTR_FUN_00ab83b8;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a93628;
extern undefined PTR_PTR_00ab8318;
extern undefined _DAT_00b0db8c;
extern undefined _DAT_00b4e1ac;
extern undefined _DAT_00b4e1b0;
extern undefined _DAT_00b4e1b4;
extern uint iRam00000000;
typedef uint clock_t;




/* mac: cSC4WinMapView::HookUpdateMessages (mac 0027c4f8, fp) */



/* mac: cSC4WinMapView::UpdateHighlights (mac 0027bb0a, calls) */





















/* mac: cSC4WinMapView::DoMessage (mac 0027fab8, fp) */



/* mac: cSC4WinMapView::ResetDataView (mac 002809fa, const) */



/* mac: cSC4WinMapView::DoMessage (mac 00280e82, const) */






/* mac: cSC4WinMapView::ShowWindow (mac 00281968, fp) */



/* mac: cSC4WinMiniMap::QueryInterface (mac 003fd7ea, vtable) */



/* mac: (anonymous_namespace)::RotateBlt (mac 003feda6, fp) */



/* mac: (anonymous_namespace)::RotateBltDual (mac 003feeac, fp) */



/* mac: cSC4WinMiniMap::HookOccupantMessages (mac 003fe106, fp) */



/* mac: cSC4WinMiniMap::UnhookOccupantMessages (mac 003fd82c, fp) */



/* mac: cSC4WinMiniMap::CenterOnMapPoint (mac 003fe442, fp) */



/* mac: cSC4WinMiniMap::LoadTunableValues (mac 003fe1da, const) */



/* mac: cSC4WinMiniMap::Shutdown (mac 003fdfde, vtable) */



/* mac: cSC4WinMiniMap::GZOnMouseMove (mac 003fe604, vtable) */






/* mac: cSC4WinMiniMap::OnCityShutdown (mac 003ff4be, fp) */



/* mac: cSC4WinMiniMap::InitTZMap (mac 003ff990, fp) */



/* mac: cSC4SurfaceNetworkOccupantFilter::cSC4SurfaceNetworkOccupantFilter (mac 0077c758, calls) */






/* mac: cSC4WinMiniMap::GZPaint (mac 003ffa3e, const) */



/* mac: cSC4WinMiniMap::UpdateTerrainAndZoneMap (mac 003fe66e, const) */



/* mac: cSC4WinMiniMap::Update (mac 003ff536, const) */



/* mac: cSC4WinMiniMap::cSC4WinMiniMap (mac 003ff33a, fp) */



/* mac: cSC4WinMiniMap::~cSC4WinMiniMap (mac 003ff1ba, fp) */






/* mac: cSC4WinMiniMap::~cSC4WinMiniMap (mac 003ff27e, vtable) */
#pragma code_seg(".text$007A8B20")
undefined4 __fastcall FUN_007a8b20(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007a8a60)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinMiniMap::OnCityInit (mac 0040026c, calls) */



/* mac: cSC4WinMiniMap::Init (mac 0040071e, vtable) */


