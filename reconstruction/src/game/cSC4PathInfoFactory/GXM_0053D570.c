typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
int  FUN_0053d2e0(float *param_1, int *param_2);
undefined4 * __fastcall FUN_0053d570(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1  FUN_0053d890(int *param_1, float *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0053da80(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0053dc50(int *param_1, int _edx, uint param_2);
undefined4 __fastcall FUN_0053e150(int param_1, int _edx, undefined4 param_2, int param_3, float *param_4, float param_5, uint param_6, float param_7);
undefined4  FUN_0053e350(undefined4 param_1, int param_2, float *param_3, float param_4, uint param_5, float param_6);
undefined4 __fastcall FUN_0053e740(int param_1, int _edx, undefined4 *param_2, uint param_3);
int __fastcall FUN_0053ece0(int *param_1, int _edx, float *param_2, uint param_3, uint *param_4);
uint  FUN_0053f100(float param_1, float param_2, float param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char __fastcall FUN_0053f360(int param_1, int _edx, uint param_2, float *param_3, float *param_4, float param_5, float *param_6, uint *param_7, int *param_8);
char  FUN_0053f8a0(undefined4 param_1, undefined4 *param_2, undefined4 param_3);
void  FUN_0053fd70(int *param_1);
void __fastcall FUN_0053ff10(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_0053ffd0(int param_1, int _edx, undefined4 *param_2, uint *param_3);
/* WARNING: Removing unreachable block (ram,0x0054017e) */ void __fastcall FUN_00540160(int param_1, int _edx, int param_2);
void __fastcall FUN_005403f0(int param_1);
uint  FUN_00540610(undefined4 param_1, float *param_2, undefined4 param_3);
undefined4 * __fastcall FUN_005407d0(undefined4 *param_1);
undefined4 * __fastcall FUN_00540820(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_005408b0(undefined4 *param_1, int _edx, int param_2);
undefined4  CreateInstance_00542800(int param_1, undefined4 param_2, undefined4 *param_3);
undefined4 __fastcall FUN_00542ee0(int param_1);
undefined4 * __fastcall FUN_00542f50(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00542fc0(int param_1);
void __fastcall FUN_00543c70(int param_1);
void __fastcall FUN_00543d60(int param_1);
/* WARNING: Removing unreachable block (ram,0x00543e56) */ char __fastcall FUN_00543df0(int param_1, int _edx, int *param_2);
void __fastcall SetDispatchState_00543F60(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall DoArrestTick_00544060(int *param_1, int _edx, float param_2);
uint FUN_00408a70();
uint FUN_0045d4f0();
uint FUN_00462f00();
uint FUN_004b0390();
uint FUN_004fba20();
uint FUN_0050bcb0();
uint FUN_0050da30();
uint FUN_0050e620();
uint FUN_0051ca60();
uint FUN_0052fae0();
uint FUN_0052ff60();
uint FUN_0053d5a0();
uint FUN_0053dcf0();
uint FUN_0053deb0();
uint FUN_00544890();
uint FUN_00546cb0();
uint FUN_00546f30();
uint FUN_00547800();
uint FUN_005845d0();
uint FUN_00584660();
uint FUN_005d6fc0();
uint FUN_005d74d0();
uint FUN_005d76a0();
uint FUN_005d9730();
uint FUN_005e5620();
uint FUN_00645ca0();
uint FUN_007d2990();
uint PackRenderState_007D2B50();
uint FUN_007d2d20();
uint FUN_007d4530();
uint FUN_00829bc0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0090da1e();
uint FUN_0090e98c();
uint FUN_0090fe93();
uint FUN_00910991();
uint FUN_00913761();
uint FUN_00913a5c();
uint FUN_0097538e();
uint FUN_00975428();
uint FUN_00975633();
uint FUN_009d7e63();
uint FUN_009eef04();
extern undefined DAT_00a99f14;
extern undefined DAT_00b09ff0;
extern undefined DAT_00b09ffc;
extern undefined DAT_00b228c4;
extern undefined DAT_00b228c8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a99d34;
extern undefined PTR_FUN_00a99e38;
extern undefined PTR_FUN_00a99e70;
extern undefined PTR_FUN_00a99f30;
extern undefined PTR_FUN_00a99f48;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00a99d78;
extern undefined _DAT_00b09fe8;
extern undefined _DAT_00b09ff8;

/* mac: cSC4PathInfo::SnapPointToPath (mac 00345cae, vtable) */



/* mac: cSC4PathInfoFactory::~cSC4PathInfoFactory (mac 003436d8, vtable) */
#pragma code_seg(".text$0053D570")
undefined4 * __fastcall FUN_0053d570(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a99d34;
  FUN_00975428();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4PathInfo::GetPathMidpoint (mac 00346638, vtable) */



/* mac: cSC4PathInfo::GetRandomPathPoint (mac 003464b8, vtable) */






/* mac: cSC4PathInfo::GetPathsNearStartPoint (mac 00346ed0, vtable) */



/* mac: cSC4PathInfo::GetPathsNearEndPoint (mac 00347064, vtable) */



/* mac: cSC4PathInfo::GetStopPoint (mac 00343804, vtable) */



/* mac: cSC4PathInfo::SnapPointToAnyPath (mac 0034817a, vtable) */



/* mac: cSC4PathInfo::GetCenterLane (mac 003484a2, vtable) */



/* mac: cSC4PathInfo::GetPathIntersection (mac 00346126, vtable) */



/* mac: cSC4PathInfoFactory::ReadUint32 (mac 00343c4e, fp) */



/* mac: cSC4PathInfo::MakeTunnelPaths (mac 00345faa, vtable) */












/* mac: cSC4PathInfo::RemoveDuplicatePaths (mac 003453c0, fp) */



/* mac: cSC4PathInfoFactory::ReadVector3 (mac 00343d64, fp) */



/* mac: cSC4PathInfo::cSC4PathInfo (mac 00343edc, fp) */






/* mac: cSC4PathInfo::cSC4PathInfo (mac 00343f44, fp) */



/* mac: cSC4PathInfoFactory::CreateInstance (mac 003443a2, fp) */



/* mac: SC4PathInfoView::Init (mac 0010721e, fp) */



/* mac: SC4PathInfoView::SC4PathInfoView (mac 001071dc, fp) */



/* mac: SC4PathInfoView::Update (mac 0010735e, fp) */



/* mac: cSC4PatrolCar::CreateRiotPolice (mac 00397e04, calls) */



/* mac: cSC4PatrolCar::ReleaseRiotPolice (mac 003979b2, fp) */



/* mac: cSC4PatrolCar::Read (mac 0039788e, fp) */



/* mac: cSC4PatrolCar::SetDispatchState (mac 00397f14, fp) */



/* mac: cSC4PatrolCar::DoArrestTick (mac 00397b62, fp) */


