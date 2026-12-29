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
void __fastcall FUN_0081dee0(int *param_1, int _edx, int *param_2, int param_3);
undefined4  FUN_0081e020(undefined4 param_1, undefined4 param_2, int param_3);
void  FUN_0081e350();
undefined4  FUN_0081e640(char *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
uint  FUN_0081e6d0(char *param_1);
bool  FUN_0081e720(char *param_1);
undefined2 __fastcall FUN_0081e770(int param_1, int _edx, int param_2);
void __fastcall FUN_0081e7b0(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall QueryInterface_0081E800(int *param_1, int _edx, uint param_2, int *param_3);
void  FUN_0081e8a0();
void  FUN_0081e8b0();
void __fastcall FUN_0081e930(int param_1);
undefined4 * __fastcall FUN_0081e990(undefined4 *param_1);
undefined4 * __fastcall FUN_0081e9e0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0081ea30(int param_1);
undefined4  FUN_0081eb30();
void  FUN_0081ebd0(int param_1, int param_2);
undefined4  FUN_0081ed50(int *param_1, int param_2, int *param_3, uint param_4);
undefined1  FUN_0081ef00(undefined4 param_1, int param_2, undefined4 *param_3);
/* WARNING: Type propagation algorithm not settling */ undefined4  FUN_0081f180(int *param_1, int param_2, int param_3, int param_4);
/* WARNING: Removing unreachable block (ram,0x0081f383) */ /* WARNING: Removing unreachable block (ram,0x0081f3cb) */ /* WARNING: Removing unreachable block (ram,0x0081f3f7) */ /* WARNING: Removing unreachable block (ram,0x0081f41c) */ /* WARNING: Removing unreachable block (ram,0x0081f425) */ /* WARNING: Removing unreachable block (ram,0x0081f431) */ void __fastcall FUN_0081f320(int param_1);
undefined4 * __fastcall FUN_0081f4a0(undefined4 *param_1);
undefined4 __fastcall FUN_0081f670(int param_1);
undefined4 __fastcall FUN_0081f6a0(int *param_1, int _edx, int param_2, undefined4 *param_3);
void  FUN_0081f6d0();
void  FUN_0081f6e0();
void __fastcall FUN_0081f6f0(undefined4 *param_1);
undefined4 __fastcall FUN_0081f750(undefined4 param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_008201e0(undefined4 *param_1);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408480();
uint FUN_00408a70();
uint FUN_0040ebc0();
uint FUN_0040f1b0();
uint FUN_00417a70();
uint FUN_00424380();
uint FUN_004425c0();
uint FUN_004426c0();
uint FUN_004495c0();
uint FUN_0044a4b0();
uint FUN_0044ed40();
uint FUN_004b5ca0();
uint FUN_00562dd0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_00662840();
uint FUN_006809e0();
uint FUN_0081dbc0();
uint FUN_0081de20();
uint WorkerThreadFunction_0081E0E0();
uint FUN_0081e400();
uint FUN_0081e6c0();
uint FUN_0081e7d0();
uint Release_0081E860();
uint FUN_0081fed0();
uint FUN_008215d0();
uint FUN_00821630();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_008905c4();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090e8a6();
uint FUN_0090eac5();
uint FUN_0090f0db();
uint FUN_0090fcef();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_0091dd53();
uint FUN_0091de0f();
uint FUN_009207a4();
uint FUN_00930b35();
uint FUN_00930b6d();
uint FUN_00a6d837();
extern undefined DAT_00a916bc;
extern undefined DAT_00a916bd;
extern undefined DAT_00aa1378;
extern undefined DAT_00aa137c;
extern undefined DAT_00ac0160;
extern undefined DAT_00ac0165;
extern undefined DAT_00b4fda0;
extern undefined DAT_00b4fdac;
extern undefined DAT_00b4fe4c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ac0120;
extern undefined PTR_FUN_00ac0130;
extern undefined PTR_FUN_00ac0348;
extern undefined PTR_FUN_00ac0360;
extern undefined PTR_FUN_00ac0548;
extern undefined PTR_FUN_00ac0f80;
extern undefined PTR_PTR_00a81174;
extern uint iRam00000000;
typedef uint FARPROC;
typedef uint HMODULE;
typedef uint __time32_t;
uint LPCSTR;
uint HINSTANCE;
uint HMENU;
uint u_int;

/* mac: std::_Rb_tree<cRZString,std::pair<cRZString_const,cRZNameLookup::CacheEntry>,std::_Select1st<std::pair<cRZString_const,cRZNameLookup::CacheEntry>>,std::less<cRZString>,std::allocator<std::pair<cRZString_const,cRZNameLookup::CacheEntry>>>::insert_unique (mac 007aa5f6, calls) */



/* mac: cRZNameLookup::AddNameToCache (mac 0045b45c, fp) */



/* mac: cRZNameLookup::WakeWorkerThread (mac 0045b11c, fp) */






/* mac: cRZINetSocketAddress::ConvertAddressToNumber (mac 0045b9fe, fp) */



/* mac: cRZINetSocketAddress::IsAddressNumeric (mac 0045b9c2, fp) */






/* mac: cRZINetSocketAddress::SetNetworkAddress (mac 0045ba3c, calls) */
#pragma code_seg(".text$0081E7B0")
void __fastcall FUN_0081e7b0(int param_1, int _edx, undefined4 param_2)
{
  undefined4 uVar1;
  
  uVar1 = ((uint (*)())FUN_0081e6d0)(param_2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}



/* mac: cRZNetCommandGenerator::QueryInterface (mac 0045a578, const) */



/* mac: __ZThn4_N22cRZNetCommandGenerator14QueryInterfaceEmPPv (mac 007a9fa6, fp) */






/* mac: cRZNetCommandGenerator::PostIdleMessageToSelf (mac 0045a626, calls) */



/* mac: cRZNetCommandGenerator::cRZNetCommandGenerator (mac 0045a904, fp) */






/* mac: cRZNetCommandGenerator::Init (mac 0045a6c2, fp) */



/* mac: cRZNetCommandGenerator::ExecuteCommand (mac 0045a7ba, calls) */



/* mac: cRZNetCommandGenerator::DecodeHTTPCommandLine (mac 0045ab7c, fp) */



/* mac: cRZNetCommandGenerator::ReadLine (mac 0045a9e8, calls) */



/* mac: cRZNetCommandGenerator::ReadCommandInput (mac 0045ac34, string) */



/* mac: cRZNetCommandGenerator::WriteCommandOutput (mac 0045ae0e, string) */



/* mac: cRZNetCommandGenerator::CheckForCommands (mac 0045af66, fp) */





















#pragma code_seg(".text$0081F750")
undefined4 __fastcall FUN_0081f750(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0081f6f0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cRZNetSocket::cRZNetSocket (mac 00533828, fp) */


