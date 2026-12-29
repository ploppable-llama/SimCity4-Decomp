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
void __fastcall FUN_004e8440(int *param_1);
undefined4  FUN_004e848a();
undefined4 __fastcall FUN_004e84d0(int *param_1);
void __fastcall FUN_004e8720(int param_1, int _edx, int *param_2, char param_3);
undefined4 __fastcall FUN_004e8820(int param_1, int _edx, int *param_2);
undefined4 __fastcall _HandleRailwayCrossingMessage_004E8990(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004e8ad0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004e8bf0(int param_1, int _edx, undefined4 *param_2);
int __fastcall FUN_004e8cd0(undefined4 *param_1);
undefined4 __fastcall FUN_004e8cf0(int param_1, int _edx, int *param_2);
undefined1  FUN_004e8e60(int param_1, int *param_2);
/* WARNING: Type propagation algorithm not settling */ void __fastcall _ReadTuningValues_004E91D0(int param_1);
void __fastcall FUN_004e92a0(int param_1);
undefined4 __fastcall FUN_004e9660(int param_1);
/* WARNING: Removing unreachable block (ram,0x004e970b) */ undefined4 __fastcall Shutdown_004E96A0(int param_1);
uint __fastcall FUN_004e9810(int param_1);
void __fastcall FUN_004e9c10(int param_1);
/* WARNING: Removing unreachable block (ram,0x004e9e77) */ /* WARNING: Removing unreachable block (ram,0x004e9fe2) */ void  FUN_004e9da0(int *param_1, int param_2, int param_3);
void __fastcall FUN_004ea270(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_004ea390(undefined4 *param_1);
void __fastcall GetServiceTickPriority_004EA510(int *param_1);
void __fastcall FUN_004ea5a0(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x004ea75d) */ /* WARNING: Removing unreachable block (ram,0x004ea7ac) */ undefined4  FUN_004ea690(int *param_1);
void __fastcall HandleInsertOccupant_004EA7D0(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x004eaa87) */ void __fastcall FUN_004ea970(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004eabf0(int param_1);
undefined1  FUN_004eaf20(undefined4 *param_1);
undefined4 __fastcall FUN_004eba70(int *param_1, int _edx, int param_2, undefined4 *param_3);
uint __fastcall FUN_004ebf40(int param_1);
undefined4 __fastcall FUN_004ec2b0(int param_1);
undefined4 __fastcall FUN_004ec5d0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_004ec6c0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4  FUN_004ece70(undefined4 param_1, int *param_2);
undefined4  FUN_004ecf90(undefined4 param_1, int *param_2);
void __fastcall FUN_004ed130(int *param_1);
undefined4  FUN_004ed17a();
undefined4 __fastcall FUN_004ed210(int param_1, int _edx, int *param_2);
uint FUN_0040ce70();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00430310();
uint FUN_004495c0();
uint FUN_00464430();
uint FUN_0049d1c0();
uint FUN_004e7290();
uint FUN_004e8380();
uint FUN_004e8e10();
uint FUN_004e9d60();
uint FUN_004ea080();
uint FUN_004ea100();
uint FUN_004eaae0();
uint FUN_004ead30();
uint FUN_004ecd60();
uint FUN_004ed750();
uint FUN_004edaa0();
uint FUN_004f1360();
uint FUN_004f1400();
uint FUN_004f82e0();
uint FUN_004fa2f0();
uint FUN_005447b0();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9670();
uint FUN_005fd390();
uint FUN_005fd480();
uint FUN_005ff510();
uint FUN_005ffcc0();
uint FUN_006db400();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_008905c4();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090f574();
uint FUN_0093638e();
uint FUN_00936458();
uint FUN_0093756a();
uint FUN_009eef04();
uint FUN_00a6d837();
uint FUN_00a6ef30();
uint FUN_00a6ef40();
extern undefined DAT_00b09824;
extern undefined DAT_00b207e4;
extern undefined DAT_00b21974;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43dbc;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b628ac;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a93640;
extern undefined PTR_FUN_00a93758;
extern undefined PTR_FUN_00a93768;
extern undefined PTR_FUN_00a9377c;
extern undefined PTR_FUN_00a9378c;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a931c4;
extern undefined PTR_PTR_00a9368c;
extern uint iRam00000005;
extern uint iRam09d92fc3;
extern uint iRam8a4a69c7;
extern uint iRam99ef1142;
extern uint iRam99ef1146;
extern uint iRamc53d10aa;
extern uint iRame8bda2e7;
extern uint iRame99b3d4d;

/* mac: cRZSysServPtr<cISC4AudioScapeManager,702782900ul,1239747489ul>::~cRZSysServPtr (mac 0070372a, calls) */






/* mac: cSC4AudioAmbienceManager::Init (mac 002f954c, fp) */









/* mac: cSC4AudioAmbienceManager::_HandleRailwayCrossingMessage (mac 002f8550, const) */



/* mac: cSC4AudioAmbienceManager::_AddOccupantSndInstance (mac 002f87a2, calls) */



/* mac: cSC4AudioAmbienceManager::_RemoveOccupantSndInstance (mac 002f7014, fp) */



/* mac: cSC4AudioAmbienceManager::Release (mac 002f6bfa, fp) */



/* mac: cSC4AudioAmbienceManager::_HandleAutomatonMessage (mac 002f7bf4, calls) */



/* mac: IterateOccupantsOnTickCallback (mac 002f7ba0, fp) */



/* mac: cSC4AudioAmbienceManager::_ReadTuningValues (mac 002f70d4, const) */



/* mac: cSC4AudioAmbienceManager::_UpdateAttentionRect (mac 002f766e, fp) */



/* mac: cSC4AudioAmbienceManager::_RemoveAllLayers (mac 002f78b0, fp) */



/* mac: cSC4AudioAmbienceManager::Shutdown (mac 002f97f0, fp) */



/* mac: cSC4AudioAmbienceManager::_HandleShutdownMessage (mac 002f78f6, fp) */



/* mac: cSC4AudioAmbienceManager::_CreateAmbienceLayersFromExemplarIds (mac 002f7f6a, string) */



/* mac: cSC4AudioAmbienceManager::_UpdateLotOccupantsForConditionChange (mac 002f89d8, fp) */



/* mac: cSC4AudioAmbienceManager::HandleRemoveOccupant (mac 002f79cc, fp) */



/* mac: cSC4AudioAmbienceManager::cSC4AudioAmbienceManager (mac 002f9f1a, const) */



#pragma code_seg(".text$004EA510")
void __fastcall GetServiceTickPriority_004EA510(int *param_1)
{
                    /* WARNING: Could not recover jumptable at 0x004ea512. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))();
  return;
}






/* mac: cSC4AudioAmbienceManager::_AddAlarmOccupant (mac 002f80b8, fp) */



/* mac: cSC4AudioAmbienceManager::HandleInsertOccupant (mac 002f8ebc, const) */



/* mac: cSC4AudioAmbienceManager::HandleInitOccupant (mac 002f8cd4, fp) */



/* mac: cSC4AudioAmbienceManager::_HandleInitMessage (mac 002fa2c4, fp) */



/* mac: cSC4AudioAmbienceManager::DoMessage (mac 002fa418, fp) */






/* mac: cSC4AudioCOMDirector::PostAppInit (mac 002f05f2, const) */



/* mac: cSC4AudioCOMDirector::PreAppShutdown (mac 002f0b12, fp) */






/* mac: cSC4AudioCOMDirector::~cSC4AudioCOMDirector (mac 002f1854, vtable) */









/* mac: cRZSysServPtr<cIHitMan,3139164584ul,455927409ul>::~cRZSysServPtr (mac 00646fb8, calls) */








