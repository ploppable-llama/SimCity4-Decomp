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
/* WARNING: Removing unreachable block (ram,0x005ffdab) */ /* WARNING: Removing unreachable block (ram,0x005ffe40) */ undefined4  FUN_005ffd80(int *param_1, int *param_2);
undefined4 __fastcall FUN_005ffe60(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_005ffeb0(int *param_1);
undefined1 __fastcall FUN_005ffee0(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_005fff50(int param_1, int _edx, int *param_2);
bool  FUN_006000f0(uint param_1, int param_2);
int __fastcall FUN_00600170(int *param_1, int _edx, uint param_2);
int __fastcall FUN_00600200(int *param_1, int _edx, uint param_2);
void __fastcall FUN_006003d0(undefined4 *param_1);
void  AddUnknownTokenReplacementMethod_00600410(undefined4 param_1, undefined4 param_2, char param_3);
void  FUN_00600450(int *param_1, uint param_2, uint param_3);
undefined4 * __fastcall FUN_006004b0(undefined4 *param_1, int _edx, int param_2, int param_3);
void  FUN_00600520(int param_1);
void  FUN_00600580(int param_1);
undefined4 * __fastcall FUN_006005d0(undefined4 *param_1, int _edx, int param_2);
void  FUN_00600640(undefined **param_1);
undefined1  FUN_00600810(int *param_1, int *param_2);
int __fastcall FUN_00600c20(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_00600f30(undefined4 *param_1);
void __fastcall FUN_006010b0(size_t *param_1, int _edx, size_t *param_2, uint param_3);
void __fastcall FUN_00601250(size_t *param_1, int _edx, size_t *param_2, uint param_3);
undefined4 * __fastcall FUN_00601340(undefined4 *param_1);
int * __fastcall FUN_00601690(int *param_1, int _edx, int *param_2, int param_3, undefined4 param_4);
int __fastcall FUN_00601930(int *param_1, int _edx, int param_2);
int __fastcall FUN_006019f0(int *param_1, int _edx, int param_2);
void  FUN_00601aa0(int *param_1, int *param_2);
void  FUN_00601b80(int *param_1, undefined4 param_2, undefined4 param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00601c20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00601ff0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00602130();
undefined4  FUN_00602160();
void __fastcall FUN_006021c0(int *param_1);
undefined4  FUN_0060220a();
void  FUN_00602210(undefined4 param_1);
void  FUN_00602230(undefined4 param_1);
void  FUN_00602250(undefined4 param_1);
void  FUN_00602270(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00602290();
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408420();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040ebc0();
uint FUN_0040f1b0();
uint FUN_00430310();
uint FUN_004425c0();
uint FUN_004426c0();
uint FUN_004495c0();
uint FUN_0044a4b0();
uint FUN_00463300();
uint FUN_00463740();
uint FUN_004b62a0();
uint FUN_004d7b60();
uint FUN_004fb6c0();
uint FUN_00562dd0();
uint FUN_005d17c0();
uint FUN_006000b0();
uint FUN_00600370();
uint FUN_00600ff0();
uint FUN_006011a0();
uint FUN_006013f0();
uint FUN_006809e0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090e8a6();
uint FUN_00913d7a();
uint FUN_009dd0a0();
uint FUN_00a6f010();
extern undefined DAT_00aa6dbc;
extern undefined DAT_00aa6dc2;
extern undefined DAT_00aa6dc4;
extern undefined DAT_00aa6dc9;
extern undefined DAT_00aa6dcc;
extern undefined DAT_00aa6dd0;
extern undefined DAT_00aa6dd4;
extern undefined DAT_00aa6dd8;
extern undefined DAT_00aa6ddc;
extern undefined DAT_00aa6dde;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43c98;
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43ca0;
extern undefined DAT_00b43ca4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43cc8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd0;
extern undefined DAT_00b43cd4;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43cdc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43ce4;
extern undefined DAT_00b43ce8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf0;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43d20;
extern undefined DAT_00b43d24;
extern undefined DAT_00b43d28;
extern undefined DAT_00b43d2c;
extern undefined DAT_00b43d30;
extern undefined DAT_00b43d34;
extern undefined DAT_00b43d38;
extern undefined DAT_00b43d3c;
extern undefined DAT_00b43d44;
extern undefined DAT_00b43d48;
extern undefined DAT_00b43d4c;
extern undefined DAT_00b43d50;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d58;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d60;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d6c;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d74;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d7c;
extern undefined DAT_00b43d80;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43d94;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dac;
extern undefined DAT_00b43db0;
extern undefined DAT_00b43db4;
extern undefined DAT_00b43db8;
extern undefined DAT_00b43dbc;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b43ddc;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa6dfc;
extern undefined _DAT_00b43cb4;
extern undefined _DAT_00b43cfc;
extern undefined _DAT_00b43d40;
extern undefined _DAT_00b43d84;
extern undefined _DAT_00b43dcc;

/* mac: cSCPropertyHelp::GetPropertyValue (mac 00032d00, calls) */






#pragma code_seg(".text$005FFEB0")
void __fastcall FUN_005ffeb0(int *param_1)
{
                    /* WARNING: Could not recover jumptable at 0x005ffeb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))();
  return;
}



























/* mac: std::pair<cRZString_const,cRZString>::pair (mac 005f4432, fp) */












/* mac: cSCStringDetokenizer::MakeHTMLClean (mac 0003f0ce, fp) */






/* mac: cSCStringDetokenizer::ConvertToken (mac 0003f1a8, fp) */












/* mac: cSCStringDetokenizer::cSCStringDetokenizer (mac 0003ed94, calls) */


















/* mac: SL::OnCityInit (mac 00029a52, fp) */



/* mac: SL::OnCityShutdown (mac 00029e90, fp) */






/* mac: SL::TerrainView (mac 0002a19a, fp) */









/* mac: SL::UserDataDirectory (mac 00029734, fp) */



/* mac: SL::DataDirectory (mac 0002a268, fp) */



/* mac: SL::PluginDirectory (mac 0002a294, fp) */








