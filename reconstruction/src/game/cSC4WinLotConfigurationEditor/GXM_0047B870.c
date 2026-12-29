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
undefined4 __fastcall FUN_0047a830(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0047a8c0(int *param_1);
undefined4 __fastcall FUN_0047aa50(int param_1, int _edx, undefined4 param_2, int *param_3);
void __fastcall FUN_0047aba0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0047ad40(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ bool  FUN_0047b1f0(int *param_1);
void __fastcall FUN_0047b700(int param_1);
undefined4 * __fastcall FUN_0047b870(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x0047b8b3) */ /* WARNING: Removing unreachable block (ram,0x0047b9ea) */ void __fastcall FUN_0047b890(int *param_1);
uint  FUN_0047bad0(uint param_1);
void  FUN_0047bba0();
void __fastcall FUN_0047be20(int param_1);
void __fastcall FUN_0047c1f0(undefined4 *param_1);
void __fastcall FUN_0047c510(int param_1);
undefined4 * __fastcall FUN_0047c990(undefined4 *param_1);
void  FUN_0047ca60(int *param_1);
undefined4 __fastcall FUN_0047cb70(int param_1);
undefined1 __fastcall FUN_0047cc30(int param_1);
undefined4 __fastcall FUN_0047d610(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0047d6b0(int param_1, int _edx, undefined4 param_2, char param_3);
int __fastcall FUN_0047d840(int param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_0047d8f0(undefined4 *param_1);
uint __fastcall FUN_0047d9c0(int param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_0047da80(undefined4 *param_1);
void __fastcall FUN_0047dc20(undefined4 *param_1);
void __fastcall FUN_0047ddf0(int *param_1);
void __fastcall FUN_0047e060(int *param_1);
void  FUN_0047e530(int param_1, int param_2, undefined4 param_3);
undefined4  FUN_0047e580();
undefined4 * __fastcall FUN_0047e5f0(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0047e650(int param_1);
void __fastcall FUN_0047e870(int *param_1);
void  FUN_0047ea10(int param_1);
void  FUN_0047ea40(uint *param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5);
void __fastcall FUN_0047eaf0(int param_1);
void  FUN_0047eb60(int param_1, int param_2);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00414250();
uint FUN_00441a60();
uint FUN_004422a0();
uint FUN_004696c0();
uint FUN_0047a890();
uint FUN_0047b390();
uint FUN_0047b640();
uint FUN_0047b790();
uint FUN_0047b7d0();
uint FUN_0047b810();
uint FUN_0047c4b0();
uint FUN_0047cf90();
uint FUN_0047d870();
uint FUN_0048a4b0();
uint FUN_0049a7f0();
uint FUN_0051ca60();
uint FUN_00578390();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005ea080();
uint FUN_005f9390();
uint FUN_00602680();
uint FUN_00611840();
uint FUN_006bdf10();
uint FUN_007cd810();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_0090fcef();
uint FUN_0090fe93();
uint FUN_00985d40();
uint FUN_00998f83();
uint FUN_00999039();
uint Shutdown_0099A804();
uint FUN_0099af6e();
uint FUN_0099b6a5();
uint FUN_0099bc31();
uint FUN_0099bfec();
uint FUN_009d7e63();
uint FUN_009eef04();
extern undefined DAT_00000010;
extern undefined DAT_00000051;
extern undefined DAT_00a8281c;
extern undefined DAT_00a8db8c;
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a8738c;
extern undefined PTR_FUN_00a8d40c;
extern undefined PTR_FUN_00a8d424;
extern undefined PTR_FUN_00a8d460;
extern undefined PTR_FUN_00a8d7f4;
extern undefined PTR_FUN_00a8d808;
extern undefined PTR_FUN_00a8d888;
extern undefined PTR_PTR_00a86864;
extern undefined PTR_thunk_FUN_00998f83_00a8d4e0;
extern uint iRam00000000;
extern uint iRam00000001;
extern uint iRam000000c0;
extern uint iRam856c8cf7;

/* mac: cGZWin::ChildMoveRelative (mac 0010cde6, vtable) */












/* mac: cGZWinGen::GetGutters (mac 001b22d8, vtable) */



/* mac: cSC4WinLotConfigurationEditor::GetIdentityInfoForLotConfigurationExemplarKey (mac 003183e0, calls) */



/* mac: cSC4WinLotConfigurationEditor::GoTo3DView (mac 00317d3c, fp) */



#pragma code_seg(".text$0047B870")
undefined4 * __fastcall FUN_0047b870(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a8738c;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinLotConfigurationEditor::PostInit (mac 00318844, const) */



/* mac: cSC4WinLotConfigurationEditor::GetIdentityInfoForLotConfigurationType (mac 003184b4, calls) */



/* mac: cSC4WinLotConfigurationEditor::Prepare3DView (mac 00318b7e, calls) */



/* mac: cSC4WinLotConfigurationEditor::Refresh3DView (mac 003191fc, vtable) */






/* mac: cGZWin::GetChildAs (mac 0010aea6, vtable) */









/* mac: cSC4WinLotConfigurationEditor::DoShowHelpUI (mac 0031736c, string) */



/* mac: cSC4WinLotConfigurationEditor::DoSelectTexturesUI (mac 0031e3e8, const) */



/* mac: cSC4WinLotConfigurationEditor::MessageBoxA (mac 00317bc4, fp) */



/* mac: cSC4WinLotConfigurationEditor::VerifyObjectsAreWithinLotBounds (mac 00317c4e, string) */






/* mac: cSC4LotConfigurationIdentityInfo::cSC4LotConfigurationIdentityInfo (mac 0070ee02, fp) */



/* mac: cSC4WinLotConfigurationChooser::RemoveLotConfigurationTypeFromGrid (mac 00317aee, fp) */



/* mac: cSC4WinLotConfigurationEditor::cSC4WinLotConfigurationEditor (mac 003274f2, fp) */






/* mac: cSC4WinLotConfigurationEditor::DoSet3DViewSlopeUI (mac 00318f36, fp) */



/* mac: cSC4WinLotConfigurationEditor::TriggerLotConfigurationRedraw (mac 00322202, calls) */



#pragma code_seg(".text$0047E530")
void  FUN_0047e530(int param_1, int param_2, undefined4 param_3)
{
  if (0x40 < (int)(param_2 - param_1 & 0xfffffffcU)) {
    FUN_0047d870(param_1,param_1 + 0x40,param_3);
    FUN_0047b810(param_1 + 0x40,param_2,0,param_3);
    return;
  }
  FUN_0047d870(param_1,param_2,param_3);
  return;
}



/* mac: cSC4WinLotConfigurationChooser::GetSelectedLotConfigurationKey (mac 003183b6, calls) */






/* mac: cSC4WinLotConfigurationEditor::DoSetNetworkNodePathUI (mac 0031e7a4, fp) */















/* mac: std::sort<__gnu_cxx::__normal_iterator<unsigned_long*,std::vector<unsigned_long,std::allocator<unsigned_long>>>> (mac 006e2006, fp) */


