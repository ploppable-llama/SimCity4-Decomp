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
undefined1 __fastcall FUN_00819200(int param_1);
char *  FUN_00819290(int *param_1, int *param_2, char *param_3, char param_4, char param_5, char param_6);
char * __fastcall FUN_00819800(int param_1, int _edx, int param_2, int param_3, undefined4 param_4, int param_5, int param_6, char param_7);
undefined4 __fastcall FUN_0081a470(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5);
void __fastcall FUN_0081a850(int *param_1);
undefined4 * __fastcall FUN_0081a910(undefined4 *param_1);
void __fastcall FUN_0081aa00(undefined4 *param_1);
void __fastcall FUN_0081aaa0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0081aba0(undefined4 param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_0081abe0(int param_1, int _edx, undefined4 param_2);
int __fastcall FUN_0081ac20(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_0081ac80(int param_1, int _edx, undefined4 param_2, int param_3);
undefined4  FUN_0081b160(int param_1);
int __fastcall FUN_0081b7a0(int param_1, int _edx, int param_2, int param_3, int param_4, char param_5);
undefined4 __fastcall FUN_0081ba80(int param_1, int _edx, int param_2);
void __fastcall FUN_0081c9d0(int *param_1);
undefined4 __fastcall FUN_0081ccd0(int param_1);
undefined4 __fastcall FUN_0081cd40(int param_1);
undefined4  FUN_0081cda0(int param_1, undefined4 param_2, int param_3, undefined1 param_4, int param_5, int param_6, undefined4 param_7);
void __fastcall FUN_0081cee0(undefined4 *param_1);
undefined4 __fastcall FUN_0081d030(undefined4 param_1, int _edx, byte param_2);
void  FUN_0081d0f0(int param_1);
void __fastcall FUN_0081d300(int *param_1, int _edx, int *param_2, int param_3);
int * __fastcall FUN_0081d440(int *param_1, int _edx, int *param_2, int param_3, int param_4);
int __fastcall FUN_0081d700(int *param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_0081d7f0(uint param_1);
undefined4 * __fastcall FUN_0081d8d0(undefined4 *param_1);
int __fastcall FUN_0081d920(int param_1);
void  FUN_0081d960(int param_1);
bool  FUN_0081da00(int param_1);
undefined4 * __fastcall FUN_0081db10(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0081db70(int *param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_0081dbc0(undefined4 *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_0081dc10(undefined4 *param_1, int _edx, int param_2);
undefined1  FUN_0081dcb0(int param_1, undefined4 *param_2);
void __fastcall FUN_0081dd70(undefined4 *param_1);
undefined4 __fastcall FUN_0081ddc0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0081dde0(int *param_1, int _edx, undefined4 param_2);
uint FUN_00408000();
uint FUN_00408050();
uint FUN_004081d0();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408ae0();
uint FUN_00408b90();
uint FUN_00408c20();
uint FUN_00408c40();
uint FUN_0040daf0();
uint FUN_0040ebc0();
uint FUN_0040f1b0();
uint FUN_00414250();
uint FUN_00417a70();
uint FUN_00424380();
uint FUN_004425c0();
uint FUN_004426c0();
uint FUN_00442e90();
uint FUN_0044d3a0();
uint FUN_0046f820();
uint FUN_004b5ca0();
uint FUN_004b5e10();
uint FUN_004b62a0();
uint FUN_005650a0();
uint FUN_00578390();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_006004b0();
uint FUN_00662840();
uint FUN_006809e0();
uint FUN_008128a0();
uint FUN_00817790();
uint FUN_008177b0();
uint FUN_00817a00();
uint FUN_00817af0();
uint FUN_00817bd0();
uint FUN_00817d00();
uint FUN_00817f60();
uint FUN_00818020();
uint FUN_008180c0();
uint FUN_00818140();
uint FUN_008181e0();
uint FUN_00818400();
uint FUN_00818450();
uint FUN_00818c50();
uint FUN_00818ca0();
uint FUN_00818d20();
uint FUN_00818e10();
uint FUN_00818e60();
uint FUN_00818ed0();
uint FUN_00818f00();
uint FUN_008190c0();
uint FUN_00819170();
uint FUN_008196e0();
uint FUN_0081a880();
uint FUN_0081acf0();
uint FUN_0081c9b0();
uint FUN_0081ca90();
uint FUN_0081cba0();
uint FUN_0081d050();
uint FUN_0081d240();
uint FUN_0081dc60();
uint FUN_0081e400();
uint FUN_0081e720();
uint FUN_0081e790();
uint FUN_0081e7a0();
uint FUN_0081e7b0();
uint FUN_0081e7d0();
uint FUN_008215d0();
uint FUN_00821630();
uint FUN_008216c0();
uint GetMonopolyUse_008216D0();
uint FUN_00821c60();
uint FUN_00823660();
uint FUN_00823860();
uint FUN_008238d0();
uint FUN_00823940();
uint FUN_008239b0();
uint FUN_00823a20();
uint FUN_00823a90();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090eac5();
uint FUN_00918345();
uint FUN_00918374();
uint FUN_009183ad();
uint FUN_00918417();
uint FUN_009188a5();
uint FUN_009188f1();
uint FUN_00918b96();
uint FUN_00918c70();
uint FUN_00919474();
uint FUN_00919b00();
uint FUN_0091a1a6();
uint FUN_0091c570();
uint FUN_009205a0();
uint FUN_00920811();
uint FUN_00930b02();
uint FUN_00930b35();
uint FUN_00930b6d();
uint FUN_009dd0a0();
uint FUN_009dd1d0();
extern undefined DAT_00a8dcc0;
extern undefined DAT_00a8dcc2;
extern undefined DAT_00a92700;
extern undefined DAT_00a92702;
extern undefined DAT_00aa1634;
extern undefined DAT_00aa1636;
extern undefined DAT_00abfbb0;
extern undefined DAT_00abfd0c;
extern undefined DAT_00abfd18;
extern undefined DAT_00abfd23;
extern undefined DAT_00abfd28;
extern undefined DAT_00abfd30;
extern undefined DAT_00b4fda0;
extern undefined DAT_00b4fdac;
extern undefined DAT_00b4fdb2;
extern undefined DAT_00b4fe2c;
extern undefined DAT_00b4fe4c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abfca8;
extern undefined PTR_FUN_00abfd14;
extern undefined PTR_FUN_00abfd24;
extern undefined PTR_FUN_00ac003c;
extern undefined _DAT_00b4fdb0;
typedef uint __time32_t;

/* mac: HTTPMessage::DeleteMessageFile (mac 00440f42, fp) */



/* mac: HTTPMessage::GetSeparatedStringList (mac 00441c84, calls) */



/* mac: cRZHTTPClient::ReadMessage (mac 0044339c, fp) */



/* mac: cRZHTTPClient::DoJobFinalization (mac 00442988, fp) */






/* mac: HTTPMessage::HTTPMessage (mac 00440e20, fp) */















/* mac: __gnu_cxx::operator!= (mac 007a3b72, calls) */



/* mac: HTTPMessage::RemoveHeaderEntry (mac 0044242e, calls) */



/* mac: cRZHTTPClient::BuildHeaderFromHeaderArray (mac 00442cfe, fp) */



/* mac: cRZHTTPClient::ReadMessageHeader (mac 00442724, fp) */



/* mac: cRZHTTPClient::WorkerThreadFunction (mac 00444a6c, string) */


















#pragma code_seg(".text$0081D030")
undefined4 __fastcall FUN_0081d030(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0081cee0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}















/* mac: cRZNameLookup::ExitAllWorkerThreads (mac 0045b1da, fp) */












/* mac: cRZNameLookup::RemoveLookupEntry (mac 0045b3dc, fp) */






/* mac: std::_Rb_tree<cRZString,std::pair<cRZString_const,cRZNameLookup::CacheEntry>,std::_Select1st<std::pair<cRZString_const,cRZNameLookup::CacheEntry>>,std::less<cRZString>,std::allocator<std::pair<cRZString_const,cRZNameLookup::CacheEntry>>>::erase (mac 007aa344, calls) */



/* mac: std::pair<cRZString_const,cRZNameLookup::CacheEntry>::pair (mac 007aa018, fp) */






/* mac: cRZNameLookup::GetNameFromCache (mac 0045b322, fp) */






#pragma code_seg(".text$0081DDC0")
undefined4 __fastcall FUN_0081ddc0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0081dd70)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}





