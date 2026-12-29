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
void  FUN_00676f00(int *param_1, int param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5);
void  FUN_006771c0(int *param_1);
void __fastcall FUN_00677261(undefined4 param_1, int param_2);
undefined4 * __fastcall FUN_00677290(undefined4 *param_1);
undefined4 __fastcall FUN_006772c0(int param_1, int _edx, char *param_2);
void __fastcall FUN_00677b10(int *param_1, int _edx, int *param_2, int param_3);
void  FUN_00677b90(int param_1);
void __fastcall FUN_00677f90(undefined4 *param_1);
void  FUN_00678000(int param_1, int *param_2);
void __fastcall FUN_00678460(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_00678650(int *param_1, int _edx, int *param_2, undefined4 *param_3);
void  Parse_00678780(int *param_1, int param_2);
undefined4 * __fastcall FUN_00678860(undefined4 *param_1);
undefined4 * __fastcall FUN_006788b0(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_006788b9(undefined4 *param_1);
void  FUN_00678b00();
int * __fastcall FUN_00678d80(int *param_1, int _edx, int *param_2, int param_3, undefined4 param_4);
/* WARNING: Removing unreachable block (ram,0x0067905d) */ void __fastcall FUN_00678ff0(int param_1);
void __fastcall FUN_00679080(int param_1, int _edx, int *param_2);
void __fastcall FUN_00679120(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x0067938e) */ void __fastcall FUN_00679330(int param_1);
/* WARNING: Removing unreachable block (ram,0x0067941e) */ void __fastcall FUN_006793b0(int param_1);
void  FUN_00679450(char *param_1);
int __fastcall FUN_00679530(int *param_1, int _edx, undefined4 *param_2);
void  FUN_00679650(int *param_1, int param_2);
void  FUN_0067983c();
void  FUN_006798d0(int *param_1);
void  FUN_00679a20(int *param_1);
void __fastcall FUN_00679ab0(undefined4 *param_1);
void __fastcall FUN_00679bd0(int param_1, int _edx, char *param_2, char *param_3);
undefined4 __fastcall FUN_00679c90(undefined4 param_1, int _edx, byte param_2);
float10  FUN_00679d00(char *param_1, undefined4 *param_2);
float10  FUN_00679da0(char *param_1);
undefined4  FUN_00679e50(int *param_1);
/* WARNING: Removing unreachable block (ram,0x0067a052) */ bool __fastcall FUN_0067a040(uint param_1, int _edx, int *param_2, int *param_3);
undefined4 *  FUN_0067a180(undefined4 *param_1, undefined4 param_2, char *param_3);
undefined4 *  FUN_0067a250(undefined4 *param_1, char *param_2);
int  FUN_0067a320(int param_1);
/* WARNING: Removing unreachable block (ram,0x0067a674) */ void  FUN_0067a660(int *param_1, int *param_2, uint param_3);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040ebc0();
uint FUN_00419140();
uint FUN_00423070();
uint FUN_00424380();
uint FUN_004426c0();
uint FUN_0044a4b0();
uint FUN_0044d3a0();
uint FUN_004522f0();
uint FUN_0046f860();
uint FUN_00497420();
uint FUN_004b5ca0();
uint FUN_0051ca60();
uint FUN_0051fe90();
uint FUN_00578390();
uint FUN_005c6060();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005eb9c0();
uint FUN_00676060();
uint FUN_006761d0();
uint FUN_006762f0();
uint FUN_006763a0();
uint FUN_006763c0();
uint FUN_006765d0();
uint FUN_006766f0();
uint FUN_006767e0();
uint FUN_00676830();
uint FUN_006769b0();
uint FUN_00676db0();
uint FUN_00676e50();
uint FUN_00676ea0();
uint FUN_006774e0();
uint FUN_00678590();
uint FUN_0067b3b0();
uint FUN_0067bc00();
uint FUN_006809e0();
uint FUN_00829bc0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00910991();
uint FUN_009dd0a0();
uint FUN_009dd1d0();
uint FUN_00a6f040();
extern undefined DAT_00000014;
extern undefined DAT_00a809f4;
extern undefined DAT_00a809f5;
extern undefined DAT_00a80bf0;
extern undefined DAT_00aa0424;
extern undefined DAT_00aa0425;
extern undefined DAT_00aaea98;
extern undefined DAT_00aaea99;
extern undefined DAT_00aaeb14;
extern undefined DAT_00aaeb1c;
extern undefined DAT_00aaebb4;
extern undefined DAT_00b024f4;
extern undefined DAT_00b46974;
extern undefined DAT_00b46978;
extern undefined DAT_00b469a4;
extern undefined DAT_00b469a8;
extern undefined DAT_00b469b0;
extern undefined DAT_00b471b0;
extern undefined DAT_00b479c0;
extern undefined DAT_00b479c4;
extern undefined DAT_00b479cc;
extern undefined DAT_00b479d0;
extern undefined DAT_00b479d8;
extern undefined DAT_00b479dc;
extern undefined DAT_00b479e4;
extern undefined DAT_00b479e8;
extern undefined DAT_00b479f0;
extern undefined DAT_00b479f4;
extern undefined DAT_00b479fc;
extern undefined DAT_00b47a00;
extern undefined DAT_00b47a08;
extern undefined DAT_00b47a3c;
extern undefined DAT_00b47a40;
extern undefined DAT_00b47a50;
extern undefined DAT_00b47a54;
extern undefined PTR_DAT_00b0d058;
extern undefined PTR_DAT_00b0d05c;
extern undefined PTR_DAT_00b0d064;
extern undefined PTR_DAT_00b0d06c;
extern undefined PTR_DAT_00b0d070;
extern undefined PTR_DAT_00b0d074;
extern undefined PTR_DAT_00b0d078;
extern undefined PTR_DAT_00b0d080;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa0328;
extern undefined PTR_FUN_00aae904;
extern undefined PTR_FUN_00aae914;
extern undefined PTR_FUN_00aae924;
extern undefined PTR_FUN_00aae944;
extern undefined PTR_FUN_00aae954;
extern undefined PTR_FUN_00aae964;
extern undefined PTR_FUN_00aae974;
extern undefined PTR_FUN_00aae984;
extern undefined PTR_FUN_00aae994;
extern undefined PTR_FUN_00aae9a4;
extern undefined PTR_FUN_00aae9e4;
extern undefined PTR_FUN_00aaea44;
extern undefined PTR_FUN_00aaeacc;
extern undefined PTR_FUN_00aaeb00;
extern undefined PTR_FUN_00aaeb0c;
extern undefined PTR_PTR_00a80700;
extern undefined PTR_PTR_00a9f7d0;
extern undefined PTR_PTR_00a9f7dc;
extern undefined PTR_s_arrayCreate_00b0d090;
extern undefined PTR_s_create_00b0d08c;
extern undefined PTR_s_define_00b0d084;
extern undefined PTR_s_enddef_00b0d088;
extern undefined PTR_s_namespace_00aae88e_2_00b0d094;
extern undefined PTR_s_setv3_00b0d07c;
extern undefined PTR_s_trace_00b0d068;
extern undefined PTR_s_version_00b0d060;
extern uint iRam00000000;
















/* mac: nSCRes::cNamespaceCommand::Parse (mac 00776206, string) */



/* mac: nSCRes::cCommandParser::SubstituteVariables (mac 003f8c94, string) */






/* mac: nSCRes::cCommandParser::cMacroDefinition::SubstituteParams (mac 003f92a0, string) */



/* mac: std::vector<std::vector<cRZString,std::allocator<cRZString>>,std::allocator<std::vector<cRZString,std::allocator<cRZString>>>>::push_back (mac 007785a0, calls) */






/* mac: nSCRes::cDefineCommand::Parse (mac 007785e4, string) */



/* mac: nSCRes::cCommandParser::cMacroDefinition::cMacroDefinition (mac 00778246, fp) */


















/* mac: nSCRes::cCommandParser::cMacroDefinition::AddCommand (mac 003f8a5e, string) */



/* mac: nSCRes::cCommandParser::ParseCommandArguments (mac 003f8f44, string) */















/* mac: nSCRes::cCreateCommand::Parse (mac 007790e2, string) */









/* mac: nSCRes::cEvalCommand::Parse (mac 00778eba, fp) */









#pragma code_seg(".text$00679C90")
undefined4 __fastcall FUN_00679c90(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00679ab0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: nSCRes::StrToDEnglish (mac 0041b6b8, fp) */



/* mac: (anonymous_namespace)::EvalPositiveConstant (mac 0041b72e, fp) */



/* mac: nSCRes::UnhandledSwitchesArePresent (mac 0041b8a6, fp) */






/* mac: nSCRes::cParseError::cParseError (mac 0041bf46, fp) */



/* mac: nSCRes::cParseError::cParseError (mac 0041bba2, fp) */



/* mac: nSCRes::CountArguments (mac 0041c012, fp) */



/* mac: nSCRes::FindNonSwitchIndices (mac 0041be46, string) */


