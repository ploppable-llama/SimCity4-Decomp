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
undefined4 * __fastcall FUN_00707680(undefined4 *param_1);
/* WARNING: Unable to track spacebase fully for stack */ undefined4 __fastcall FUN_00707865(int *param_1);
uint __fastcall Read_00707950(int param_1, int _edx, int *param_2);
int __fastcall FUN_00707a60(int param_1, int _edx, int *param_2, char param_3);
void  FUN_00707e60(undefined4 *param_1, int *param_2, int *param_3);
void  FUN_00707f20(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00707fb0(int param_1);
int __fastcall FUN_00708c00(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00709200(int param_1, int _edx, undefined4 *param_2);
int * __fastcall FUN_007093f0(int *param_1, int _edx, int *param_2);
void  FUN_00709570(int param_1, undefined4 *param_2, undefined4 *param_3);
int __fastcall FUN_00709650(int param_1);
undefined4 * __fastcall FUN_0070a370(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x0070abf4) */ /* WARNING: Removing unreachable block (ram,0x0070abfc) */ /* WARNING: Removing unreachable block (ram,0x0070ac02) */ /* WARNING: Removing unreachable block (ram,0x0070ac10) */ /* WARNING: Removing unreachable block (ram,0x0070ac2a) */ /* WARNING: Removing unreachable block (ram,0x0070ac3a) */ /* WARNING: Removing unreachable block (ram,0x0070ac73) */ /* WARNING: Removing unreachable block (ram,0x0070ac77) */ void __fastcall FUN_0070a9b0(int param_1, int _edx, int param_2);
void __fastcall FUN_0070ad20(int param_1);
int * __fastcall FUN_0070b130(int *param_1, int _edx, int *param_2);
int __fastcall FUN_0070b440(int param_1, int _edx, int *param_2);
int __fastcall FUN_0070bd30(int param_1, int _edx, int param_2);
int __fastcall FUN_0070bda0(int param_1, int _edx, int param_2);
int  FUN_0070bf20(undefined4 *param_1);
void __fastcall FUN_0070bf70(int *param_1, int _edx, int *param_2, int param_3, int param_4, int *param_5, int param_6);
void __fastcall FUN_0070c050(int *param_1, int _edx, int *param_2, int *param_3);
int * __fastcall FUN_0070c100(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
undefined1 *  FUN_0070c390(undefined1 *param_1);
undefined1 *  FUN_0070c470(int param_1, undefined4 param_2);
int __fastcall FUN_0070c540(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_0070c6a0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_0070c750(undefined4 *param_1);
undefined4 * __fastcall FUN_0070c900(undefined4 *param_1);
undefined4 __fastcall FUN_0070ca80(undefined4 param_1, int _edx, byte param_2);
undefined4  FUN_0070caa0();
uint FUN_00408480();
uint FUN_0040d5e0();
uint FUN_0040daf0();
uint FUN_00414250();
uint FUN_0045dd80();
uint FUN_004638b0();
uint FUN_00473ec0();
uint FUN_0047c1a0();
uint FUN_00497520();
uint FUN_00497a00();
uint FUN_0049a050();
uint FUN_0049cb10();
uint FUN_0049d1c0();
uint FUN_004b0390();
uint FUN_004b03e0();
uint FUN_0051ca60();
uint FUN_005d17c0();
uint FUN_005d9fa0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_006337b0();
uint FUN_0063c070();
uint FUN_006809e0();
uint FUN_00695340();
uint FUN_00695390();
uint FUN_006bdf10();
uint FUN_00704790();
uint FUN_007049d0();
uint FUN_00704a50();
uint FUN_00704c00();
uint FUN_00705040();
uint FUN_007054e0();
uint FUN_00705a10();
uint FUN_00705ad0();
uint FUN_00706390();
uint FUN_00706430();
uint FUN_00706500();
uint FUN_007068e0();
uint FUN_00706e10();
uint FUN_00706e40();
uint FUN_00706ef0();
uint FUN_00706f40();
uint FUN_00707240();
uint FUN_00707320();
uint FUN_007074d0();
uint FUN_00707540();
uint FUN_007075c0();
uint FUN_00707d90();
uint FUN_00709ba0();
uint FUN_0070c3f0();
uint FUN_007108d0();
uint FUN_0072bd50();
uint FUN_007e98c0();
uint FUN_007ebd30();
uint FUN_00829bc0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0091272c();
uint FUN_00a7d270();
uint FUN_00a7d290();
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da8;
extern undefined DAT_00b4b098;
extern undefined DAT_00b4b099;
extern undefined DAT_00b4b09a;
extern undefined DAT_00b4b0b0;
extern undefined DAT_00b4b0c8;
extern undefined DAT_00b4b0cc;
extern undefined DAT_00b4b0cd;
extern undefined DAT_00b4b0ce;
extern undefined DAT_00b4b0e4;
extern undefined DAT_00b4b0fc;
extern undefined PTR_FUN_00a827d8;
extern undefined PTR_FUN_00ab30dc;
extern undefined PTR_FUN_00ab30ec;
extern undefined PTR_FUN_00ab3104;
extern undefined PTR_FUN_00ab3118;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00b4b09c;
extern undefined _DAT_00b4b0a0;
extern undefined _DAT_00b4b0a4;
extern undefined _DAT_00b4b0a8;
extern undefined _DAT_00b4b0ac;
extern undefined _DAT_00b4b0b4;
extern undefined _DAT_00b4b0b8;
extern undefined _DAT_00b4b0bc;
extern undefined _DAT_00b4b0c0;
extern undefined _DAT_00b4b0c4;
extern undefined _DAT_00b4b0d0;
extern undefined _DAT_00b4b0d4;
extern undefined _DAT_00b4b0d8;
extern undefined _DAT_00b4b0dc;
extern undefined _DAT_00b4b0e0;
extern undefined _DAT_00b4b0e8;
extern undefined _DAT_00b4b0ec;
extern undefined _DAT_00b4b0f0;
extern undefined _DAT_00b4b0f4;
extern undefined _DAT_00b4b0f8;
typedef uint BADSPACEBASE;

/* mac: cSC4TractDeveloper::CandidateLot::CandidateLot (mac 0064ea04, fp) */



/* mac: cSC4TractDeveloper::Init (mac 000ec22c, string) */






/* mac: cSC4TractDeveloper::IsLotSuitable (mac 000e8204, calls) */









/* mac: cSC4TractDeveloper::ListExistingLots (mac 000e7e74, fp) */






/* mac: cSC4TractDeveloper::Decline (mac 000e7c60, fp) */


















/* mac: cSC4TractDeveloper::RecordBuildAttempt (mac 000e8ae0, fp) */






/* mac: cSC4TractDeveloper::Build (mac 000e965a, fp) */







































#pragma code_seg(".text$0070CA80")
undefined4 __fastcall FUN_0070ca80(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0070c750)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}





