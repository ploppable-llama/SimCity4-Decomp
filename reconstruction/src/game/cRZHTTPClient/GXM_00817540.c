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
char __fastcall FUN_00814560(int param_1, int _edx, int param_2, int param_3);
char __fastcall FUN_00814cc0(int param_1, int _edx, int param_2);
char __fastcall FUN_00814f60(int param_1, int _edx, int param_2);
char __fastcall FUN_008151b0(int param_1);
char __fastcall FUN_008153a0(int param_1, int _edx, int param_2);
char __fastcall FUN_008155f0(int param_1, int _edx, int param_2);
char __fastcall FUN_00815840(int param_1, int _edx, int param_2);
char __fastcall FUN_00815a60(int param_1, int _edx, int param_2, int param_3);
char __fastcall FUN_00815d30(int param_1);
undefined4 __fastcall FUN_00816230(int param_1, int _edx, undefined4 param_2, int *param_3);
char __fastcall FUN_008163d0(int param_1, int _edx, int param_2, int *param_3);
undefined4  FUN_00816990(int param_1);
undefined4 __fastcall FUN_00816af0(int param_1, int _edx, char param_2);
undefined4 __fastcall FUN_00816cc0(int param_1);
void __fastcall FUN_00816db0(undefined4 *param_1);
undefined4 __fastcall FUN_00816ee0(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00817540(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_00817580(int *param_1);
int __fastcall FUN_00817600(int param_1, int _edx, int param_2, int param_3, undefined4 param_4);
/* WARNING: Removing unreachable block (ram,0x00817b7f) */ /* WARNING: Removing unreachable block (ram,0x00817b86) */ /* WARNING: Removing unreachable block (ram,0x00817b8d) */ void __fastcall FUN_00817af0(int param_1, int _edx, int *param_2);
int  FUN_00817bd0(char *param_1, size_t param_2);
undefined **  FUN_00817d00(undefined4 param_1);
int  FUN_00817df0(char *param_1, char param_2);
int  FUN_00817e70(char *param_1);
long __fastcall FUN_00817f60(int param_1);
undefined4 __fastcall FUN_00818020(int param_1, int _edx, undefined4 param_2, int param_3, uint param_4, uint *param_5);
void __fastcall FUN_008180c0(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_00818100(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00818210(undefined4 *param_1);
undefined4  FUN_00818490(int param_1);
undefined4  FUN_00818680(int param_1, undefined4 *param_2, int *param_3, int *param_4, uint *param_5, int *param_6, long *param_7, long *param_8, long *param_9);
undefined4  FUN_00818bd0(undefined4 param_1);
void __fastcall FUN_00818da0(undefined4 param_1, int _edx, undefined4 param_2, undefined4 param_3);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ int  FUN_00818e10(undefined4 param_1, char *param_2);
void __fastcall FUN_00818ed0(undefined4 *param_1);
undefined4  FUN_00818f00(int param_1, int param_2, int param_3);
undefined4 __fastcall FUN_008190c0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3, int param_4);
undefined1  FUN_00819170(undefined4 param_1, undefined4 param_2, undefined4 param_3);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408b90();
uint FUN_00408be0();
uint FUN_00408c20();
uint FUN_00408c40();
uint FUN_0040f1b0();
uint FUN_00414250();
uint FUN_00424380();
uint FUN_004425c0();
uint FUN_00442e90();
uint FUN_0044a4b0();
uint FUN_0044aa00();
uint FUN_0044d3a0();
uint FUN_00578390();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fa540();
uint FUN_0060ce80();
uint FUN_00811e10();
uint FUN_00811e70();
uint FUN_00811f00();
uint FUN_00811f30();
uint FUN_00811f90();
uint FUN_008120e0();
uint FUN_00812190();
uint FUN_00812290();
uint FUN_00812390();
uint FUN_008126d0();
uint FUN_00812840();
uint FUN_008128a0();
uint FUN_00812970();
uint FUN_008129c0();
uint FUN_00812a50();
uint FUN_00812aa0();
uint FUN_00812b10();
uint FUN_00812ba0();
uint FUN_00812d60();
uint FUN_00812de0();
uint FUN_00813cb0();
uint FUN_00813d30();
uint FUN_00813e90();
uint FUN_00816ac0();
uint FUN_00817560();
uint FUN_008177b0();
uint FUN_00817d80();
uint FUN_00817ed0();
uint FUN_00818450();
uint FUN_0081d8d0();
uint FUN_0081dd70();
uint FUN_0081e400();
uint FUN_0081e640();
uint FUN_0081e6d0();
uint FUN_0081e720();
uint FUN_0081e740();
uint FUN_0081e760();
uint FUN_0081e770();
uint FUN_0081e790();
uint FUN_0081e7a0();
uint FUN_0081e7b0();
uint FUN_0081e7d0();
uint FUN_008215d0();
uint GetMonopolyUse_008216D0();
uint FUN_00821c60();
uint FUN_008236a0();
uint FUN_00823860();
uint FUN_008238d0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_0090fbe5();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00918374();
uint FUN_009183ad();
uint FUN_009188a5();
uint FUN_009188f1();
uint FUN_00918b96();
uint FUN_00918c70();
uint FUN_00919474();
uint FUN_00919b00();
uint FUN_009205a0();
uint FUN_009207a4();
uint FUN_00920811();
uint FUN_009208cb();
uint FUN_00930b91();
extern undefined DAT_00a8281c;
extern undefined DAT_00aa1378;
extern undefined DAT_00abd2e4;
extern undefined DAT_00abf6a4;
extern undefined DAT_00abf6a9;
extern undefined DAT_00abf6b8;
extern undefined DAT_00abf6be;
extern undefined DAT_00abf740;
extern undefined DAT_00abf746;
extern undefined DAT_00abf8a0;
extern undefined DAT_00abfc6c;
extern undefined DAT_00abfc8c;
extern undefined PTR_DAT_00b0ee4c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa1368;
extern undefined PTR_FUN_00abf5a8;
extern undefined PTR_FUN_00abf874;
extern undefined PTR_FUN_00abfca8;
typedef uint __time32_t;

















































#pragma code_seg(".text$00817540")
undefined4 __fastcall FUN_00817540(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00816db0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}









/* mac: cRZHTTPClient::CloseSocket (mac 00440414, calls) */



/* mac: cRZHTTPClient::StringToMethod (mac 004408bc, calls) */






/* mac: cRZHTTPClient::WeekdayStringToInteger (mac 004407f0, calls) */



/* mac: _strcasecmp (mac 00c73c3d, calls) */
#pragma code_seg(".text$00817E70")
int  FUN_00817e70(char *param_1)
{
  int iVar1;
  uint uVar2;
  undefined **_Str2;
  
  uVar2 = 0;
  _Str2 = &PTR_FUN_00abf874;
  do {
    iVar1 = __stricmp(param_1,(char *)_Str2);
    if (iVar1 == 0) {
      return uVar2 + 1;
    }
    uVar2 = uVar2 + 1;
    _Str2 = _Str2 + 1;
  } while (uVar2 < 0xc);
  return 0;
}



/* mac: HTTPMessage::GetMessageStatusCode (mac 00440ca4, fp) */



/* mac: cRZHTTPClient::DoJobUpdate (mac 00440c04, fp) */












/* mac: cRZHTTPClient::GetDateTypeFromString (mac 004408da, string) */



/* mac: cRZHTTPClient::ParseDateTimeString (mac 0044418a, string) */



/* mac: cRZHTTPClient::TimeStringToSeconds (mac 00444762, fp) */
#pragma code_seg(".text$00818BD0")
undefined4  FUN_00818bd0(undefined4 param_1)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = ((uint (*)())FUN_00818680)(param_1,&local_4,&local_8,&local_c,&local_10,&local_14,&local_18,&local_1c,
                       &local_20);
  if (cVar1 != '\0') {
    uVar2 = FUN_00817d80(local_4,local_8,local_c,local_10,local_14,local_18,local_1c,local_20);
    return uVar2;
  }
  return 0;
}






/* mac: CharStringSprintf (mac 004403c0, fp) */






/* mac: GetNewTempFilePath (mac 00441146, calls) */



/* mac: HTTPMessage::GetMessageHeaderEntryCopy (mac 00441954, fp) */



/* mac: HTTPMessage::GetMessageHeaderEntryCopy (mac 00441a0c, calls) */


