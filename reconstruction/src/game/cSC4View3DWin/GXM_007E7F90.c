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
void  FUN_007e5400(int *param_1);
/* WARNING: Removing unreachable block (ram,0x007e556a) */ void __fastcall FUN_007e54c0(int *param_1, int _edx, undefined4 param_2, int param_3);
void  FUN_007e5620();
void __fastcall GetCurrentViewFilterInfo_007E57C0(int param_1, int _edx, undefined4 *param_2);
undefined1 __fastcall PickOccupant_007E5890(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 *param_4);
/* WARNING: Removing unreachable block (ram,0x007e5c9f) */ void __fastcall FUN_007e5c10(int *param_1, int _edx, int param_2);
/* WARNING: Removing unreachable block (ram,0x007e5e0f) */ void __fastcall FUN_007e5d80(int *param_1, int _edx, int param_2);
void  FUN_007e5f40();
undefined4 __fastcall FUN_007e6030(int *param_1, int _edx, int param_2, undefined4 *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_007e6060();
undefined4 __fastcall SetCurrentViewFilterInfo_007E63F0(int param_1);
void __fastcall SetCurrentViewLevelInfo_007E6500(int param_1, int _edx, int *param_2);
undefined4 __fastcall GZOnMouseDownL_007E68D0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void  DoBudgetFailure_007E6E00();
void __fastcall FUN_007e6e40(int param_1);
void  FUN_007e70c0();
void __fastcall FUN_007e7270(int *param_1, int _edx);
/* WARNING: Removing unreachable block (ram,0x007e75ee) */ void __fastcall FUN_007e75b0(int *param_1, int _edx, undefined4 param_2);
void __fastcall HideMissionStatusPanel_007E77F0(int param_1);
undefined4 __fastcall FUN_007e7c80(int param_1);
void __fastcall KillKeyboardScrolling_007E7F90(int param_1);
undefined4 __fastcall RemovePersistentViewInputControl_007E7FB0(int param_1, int _edx, int *param_2);
void  FUN_007e8090();
undefined4 __fastcall FUN_007e8170(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 __fastcall FUN_007e82e0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, uint param_4);
/* WARNING: Removing unreachable block (ram,0x007e88df) */ /* WARNING: Removing unreachable block (ram,0x007e89a4) */ /* WARNING: Removing unreachable block (ram,0x007e8782) */ /* WARNING: Removing unreachable block (ram,0x007e8873) */ /* WARNING: Heritage AFTER dead removal. Example location: r0x00000000 : 0x007e87d6 */ /* WARNING: Restarted to delay deadcode elimination for space: ram */ void  FUN_007e8510();
void __fastcall FUN_007e8e40(int param_1);
void __fastcall ObliterateCity_007E9150(int *param_1);
undefined4 * __fastcall FUN_007e9300(undefined4 *param_1);
void  FUN_007e9360(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4);
undefined4 __fastcall FUN_007e9460(int *param_1, int _edx, int param_2, int param_3, int param_4);
undefined4 __fastcall GZOnMouseExit_007E96E0(int param_1);
void __fastcall FUN_007e9780(int *param_1);
int __fastcall Release_007E97F0(undefined4 *param_1);
void __fastcall FUN_007e98c0(int *param_1, int _edx, int *param_2);
undefined1 __fastcall FUN_007e9900(int *param_1);
void __fastcall FUN_007e9db0(int *param_1, int _edx, int param_2);
uint FUN_00408480();
uint FUN_00408be0();
uint FUN_0046ffc0();
uint FUN_00473ec0();
uint FUN_0049cf90();
uint FUN_004bb160();
uint FUN_004bb590();
uint FUN_004bdc60();
uint FUN_004ecd60();
uint FUN_004f7bb0();
uint FUN_00562dd0();
uint FUN_00580220();
uint FUN_00580460();
uint FUN_005805c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9320();
uint FUN_005f9360();
uint FUN_005f9390();
uint FUN_005fd480();
uint FUN_005fd570();
uint FUN_00602b00();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_0067a660();
uint FUN_0067aaf0();
uint ParseUint_0067BC70();
uint FUN_00734b90();
uint FUN_00734d20();
uint FUN_0078db20();
uint FUN_0078e2f0();
uint FUN_00799dd0();
uint FUN_0079aff0();
uint FUN_007cd810();
uint FUN_007d01c0();
uint FUN_007d0410();
uint FUN_007d0fd0();
uint FUN_007e5220();
uint FUN_007e5580();
uint FUN_007e5bb0();
uint FUN_007e6c60();
uint FUN_007e6ee0();
uint FUN_007e7ea0();
uint FUN_007e8ca0();
uint FUN_007e9090();
uint FUN_008793ec();
uint FUN_008905c4();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913556();
uint FUN_00913b97();
uint FUN_00913c46();
uint FUN_00932afe();
uint FUN_00932c23();
uint FUN_0099bc31();
uint FUN_0099be0a();
uint FUN_0099be1e();
uint FUN_0099bf14();
uint FUN_0099c2c3();
uint FUN_009afd73();
extern undefined DAT_0000000c;
extern undefined DAT_00abc05c;
extern undefined DAT_00b0dd98;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43dbc;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b4e428;
extern undefined DAT_00b4e43c;
extern undefined PTR_DAT_00b0dd64;
extern undefined PTR_DAT_00b0dd7c;
extern undefined PTR_DAT_00b0dd94;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abcab8;
extern undefined PTR_FUN_00abcb60;
extern undefined PTR_s_BuildingPlop_00b0dd90;
extern undefined PTR_s_LotPlop_00b0dd8c;
extern undefined PTR_s_Recorder_00b0dd84;
extern undefined PTR_s_RenderProp_00b0dd78;
extern undefined PTR_s_SizeOf_00b0dd70;
extern undefined PTR_s_TastyZots_00b0dd68;
extern undefined PTR_s_TerrainQuery_00b0dd80;
extern undefined PTR_s_WatchMeMove_00b0dd74;
extern undefined PTR_s_You_don_t_deserve_it_00b0dd88;
extern undefined PTR_s_Zoneria_00b0dd6c;
extern undefined PTR_s_userName_00abbd38;
extern undefined _DAT_00b4e428;
extern undefined _DAT_00b4e42c;
extern undefined _DAT_00b4e430;
extern undefined _DAT_00b4e434;
extern undefined _DAT_00b4e438;
extern uint iRam00000000;
extern uint iRam856ddbac;










/* mac: cSC4View3DWin::GetCurrentViewFilterInfo (mac 0051c46e, vtable) */



/* mac: cSC4View3DWin::PickOccupant (mac 0051c55e, vtable) */



/* mac: cSC4View3DWin::InvokeSecondaryMenu (mac 0051d450, fp) */



/* mac: cSC4View3DWin::InvokeTertiaryMenu (mac 0051d594, fp) */



/* mac: cSC4View3DWin::ChangeTerrainType (mac 0051dc60, fp) */



/* mac: cSC4ToolTipManager::QueryInterface (mac 0051ce5c, vtable) */



/* mac: cSC4ToolTipManager::static_tip_timer_callback (mac 0051cea6, fp) */



/* mac: cSC4View3DWin::SetCurrentViewFilterInfo (mac 0051d9fa, vtable) */



/* mac: cSC4View3DWin::SetCurrentViewLevelInfo (mac 0051db50, const) */






/* mac: cSC4View3DWin::DoBudgetFailure (mac 0051d6d8, const) */



/* mac: cSC4View3DWin::UpdateAmbientLightLevel (mac 0051e134, fp) */



/* mac: cSC4View3DWin::DoDayNightMenu (mac 0051e298, fp) */



/* mac: cSC4View3DWin::InvokeSecondaryMenu (mac 00520ae4, fp) */



/* mac: cSC4View3DWin::RunGlobalTerrainTool (mac 0051dce4, fp) */



/* mac: cSC4View3DWin::HideMissionStatusPanel (mac 0051d28a, vtable) */



/* mac: cSC4ToolTipManager::Init (mac 0051d75e, const) */



/* mac: cSC4View3DWin::KillKeyboardScrolling (mac 0051f258, vtable) */
#pragma code_seg(".text$007E7F90")
void __fastcall KillKeyboardScrolling_007E7F90(int param_1)
{
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  FUN_007e6c60();
  return;
}



/* mac: cSC4View3DWin::RemovePersistentViewInputControl (mac 0051ea1e, vtable) */



/* mac: cSC4View3DWin::SendViewInputControlChangeMessage (mac 0051e332, fp) */



/* mac: cSC4View3DWin::GZOnMouseUpL (mac 0052937e, fp) */






/* mac: cSC4View3DWin::UpdateMayorRatingBar (mac 00524554, const) */



/* mac: cSC4View3DWin::CursorTextChanged (mac 00520656, fp) */



/* mac: cSC4View3DWin::ObliterateCity (mac 00523c10, const) */



/* mac: cSC4ToolTipManager::cSC4ToolTipManager (mac 00524cfa, fp) */



/* mac: cSC4View3DWin::DoPreCityShutdown (mac 00520620, fp) */



/* mac: cSC4View3DWin::GZOnMouseMove (mac 005297fe, fp) */



/* mac: cSC4View3DWin::GZOnMouseExit (mac 00529c5e, fp) */



/* mac: std::vector<cSC4RenderProperty<bool>,std::allocator<cSC4RenderProperty<bool>>>::operator[] (mac 005eef6a, calls) */



/* mac: cSC4ToolTipManager::Release (mac 00524e40, vtable) */



/* mac: std::list<cRZAutoRefCount<cISC4Advice>,std::allocator<cRZAutoRefCount<cISC4Advice>>>::clear (mac 006cb470, calls) */
#pragma code_seg(".text$007E98C0")
void __fastcall FUN_007e98c0(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  piVar3 = (int *)FUN_0090cf54(0xc);
  if (piVar3 + 2 != (int *)0x0) {
    param_2 = (int *)*param_2;
    piVar3[2] = (int)param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = (int)puVar2;
  *puVar2 = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  return;
}



/* mac: cSC4View3DWin::Init (mac 0051f27c, string) */



/* mac: cSC4View3DWin::InvokeDisaster (mac 00521612, const) */


