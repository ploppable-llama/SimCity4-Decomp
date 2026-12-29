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
void  FUN_0060fb60(int *param_1);
void  FUN_0060fb90(undefined4 param_1);
undefined4  FUN_0060fc30(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall GetLotConfigurationObjectArray_00610020(int param_1);
undefined4 * __fastcall FUN_00610070(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_006100d0(int *param_1);
undefined4 __fastcall FUN_00610120(int param_1);
undefined4 * __fastcall FUN_006104d0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00610500(undefined4 *param_1, int _edx, byte param_2);
undefined4 *  FUN_00610590();
undefined4 *  FUN_006105c0();
undefined *  FUN_006107f0(int param_1);
void __fastcall FUN_00610830(int *param_1);
undefined4  FUN_0061087a();
undefined4 __fastcall Init_00610C10(int param_1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ uint  FUN_006110b0(undefined4 param_1, int *param_2);
void __fastcall FUN_00611240(int *param_1, int _edx, int param_2);
void __fastcall UnregisterConstructionCrew_006112A0(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x006117f5) */ void  AutoconnectLotNodes_00611530(int *param_1);
undefined4 * __fastcall FUN_00611890(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_00611970(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_00611a20(int *param_1);
void __fastcall FUN_00611aa0(int *param_1);
void  FUN_00611c00(int param_1, int param_2, undefined4 param_3);
int  FUN_00611c60(int param_1, int param_2, int param_3);
int  FUN_00611cb0(int param_1, int param_2, int param_3);
uint __fastcall FUN_00611d50(int param_1, int _edx, uint param_2, byte *param_3, uint param_4);
/* WARNING: Removing unreachable block (ram,0x00611eec) */ undefined4 __fastcall FUN_00611eb0(int param_1);
void __fastcall FUN_00612000(undefined4 *param_1);
void __fastcall FUN_00612110(int *param_1, int _edx, int *param_2);
void __fastcall RegisterConstructionCrew_006122B0(int param_1, int _edx, int *param_2);
undefined4  FUN_00612300(int *param_1, int *param_2, undefined4 param_3);
void __fastcall AddToRetrofitList_00612480(int param_1, int _edx, int *param_2);
uint __fastcall FUN_006124c0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00612590(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_006125b0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6);
void  FUN_00612690(int param_1, int param_2);
uint FUN_00411870();
uint FUN_00413dd0();
uint FUN_00413fe0();
uint FUN_004696c0();
uint FUN_00479760();
uint FUN_004b0390();
uint FUN_004f0940();
uint FUN_0051ca60();
uint FUN_005d9730();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e95c0();
uint FUN_005ea080();
uint FUN_005fd480();
uint FUN_0060c930();
uint FUN_0060c960();
uint FUN_0060ce90();
uint FUN_0060cee0();
uint FUN_0060d410();
uint FUN_0060d8b0();
uint FUN_0060df50();
uint FUN_0060e210();
uint FUN_0060e7a0();
uint FUN_0060f5f0();
uint FUN_0060f980();
uint FUN_0060fa10();
uint FUN_0060fa90();
uint FUN_00610880();
uint FUN_00611b00();
uint FUN_0061f530();
uint FUN_0062c5f0();
uint FUN_00633220();
uint FUN_00648ec0();
uint FUN_006503c0();
uint FUN_00653d60();
uint FUN_00710910();
uint FUN_008793ec();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_00a6f020();
uint FUN_00a7c050();
extern undefined DAT_00000014;
extern undefined DAT_00aa79e4;
extern undefined DAT_00aa7a18;
extern undefined DAT_00aa7a28;
extern undefined DAT_00aa7b34;
extern undefined DAT_00aa7b40;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b44858;
extern undefined DAT_00b44864;
extern undefined DAT_00b45238;
extern undefined PTR_DAT_00aa845c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa7998;
extern undefined PTR_FUN_00aa7a3c;
extern undefined PTR_FUN_00aa7a54;
extern undefined PTR_FUN_00aa7a70;
extern undefined PTR_FUN_00aa7a88;
extern undefined PTR_FUN_00aa7aa4;
extern undefined PTR_FUN_00aa7abc;
extern undefined PTR_FUN_00aa7ad0;
extern undefined _DAT_00b44858;
extern undefined _DAT_00b4485c;
extern undefined _DAT_00b44860;
extern uint iRam6534284a;
extern uint iRamc772bf98;




/* mac: cSC4NetworkLotManager::AddLotConfigurationStatic (mac 0030feb4, fp) */



/* mac: cSC4NetworkLotManager::DoMessage (mac 0030f02a, fp) */



/* mac: cSC4NetworkLot::GetLotConfigurationObjectArray (mac 0030d084, vtable) */






/* mac: cSC4NetworkLotManager::LoadAllConfigurations (mac 0030c7fe, fp) */



/* mac: cSC4NetworkLotManager::Init (mac 0030d6d4, string) */



#pragma code_seg(".text$006104D0")
undefined4 * __fastcall FUN_006104d0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aa7a54;
  param_1[1] = &PTR_FUN_00aa7a3c;
  FUN_005e95c0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: cSC4NetworkManager::GetWaterOccupantFilter (mac 00110272, vtable) */



/* mac: cSC4NetworkManager::GetSubwayOccupantFilter (mac 001102ae, vtable) */



/* mac: cSC4NetworkManager::GetEnglishNetworkName (mac 00110374, vtable) */



/* mac: cRZSysServPtr<cIGZLanguageManager,5552085ul,1142837360ul>::~cRZSysServPtr (mac 006470ea, calls) */






/* mac: cSC4NetworkManager::Init (mac 001104cc, fp) */



/* mac: cSC4NetworkManager::RemoveOrReplaceOccupant (mac 00111c2e, vtable) */






/* mac: cSC4NetworkManager::UnregisterConstructionCrew (mac 0011096e, vtable) */



/* mac: cSC4NetworkManager::AutoconnectLotNodes (mac 0011237c, vtable) */









/* mac: std::list<cISC4NetworkOccupant*,cGZAllocatorServiceSTLAllocator<cISC4NetworkOccupant*>>::clear (mac 006653e2, calls) */















/* mac: cSC4NetworkManager::MapShadowTexture (mac 00110ba4, vtable) */



/* mac: cSC4NetworkManager::Shutdown (mac 00110ef8, vtable) */






/* mac: cSC4NetworkManager::DestroyNetworkOccupants (mac 001119e0, vtable) */



/* mac: cSC4NetworkManager::RegisterConstructionCrew (mac 00110ed0, vtable) */



/* mac: cSC4NetworkManager::GetAllIntersectionPieces2 (mac 00111da4, calls) */



/* mac: cSC4NetworkManager::AddToRetrofitList (mac 00110ea8, vtable) */



/* mac: cSC4NetworkManager::Read (mac 0011109c, fp) */



/* mac: cSC4NetworkManager::~cSC4NetworkManager (mac 00111740, vtable) */



/* mac: cSC4NetworkManager::AddShadowMappingByEdges (mac 00111418, fp) */





