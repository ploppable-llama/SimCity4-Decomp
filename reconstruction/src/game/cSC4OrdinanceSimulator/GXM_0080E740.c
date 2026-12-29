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
undefined4 __fastcall FUN_0080d580(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall SetOrdinanceOn_0080D690(int *param_1, int _edx, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x0080d8d5) */ void __fastcall FUN_0080d840(int *param_1);
/* WARNING: Removing unreachable block (ram,0x0080d9c9) */ void __fastcall FUN_0080d950(int *param_1);
undefined4  DoMessage_0080E000(int *param_1);
undefined4 __fastcall FUN_0080e040(int param_1);
void __fastcall FUN_0080e1d0(undefined4 *param_1);
void  FUN_0080e240();
void  FUN_0080e250();
void  FUN_0080e260();
void  FUN_0080e270();
undefined4 __fastcall FUN_0080e280(int *param_1, int _edx, int *param_2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void  FUN_0080e360(int param_1);
void __fastcall FUN_0080e4a0(int *param_1);
/* WARNING: Removing unreachable block (ram,0x0080e6bf) */ /* WARNING: Removing unreachable block (ram,0x0080e698) */ int * __fastcall FUN_0080e4f0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0080e6e0(undefined4 *param_1);
undefined4 __fastcall FUN_0080e740(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0080e760(int param_1);
undefined4  FUN_0080e890();
uint __fastcall FUN_0080e8b0(uint param_1, int _edx, int *param_2);
undefined4 *  FUN_0080ea30();
void  FUN_0080ea80();
/* WARNING: Removing unreachable block (ram,0x0080eac3) */ longlong __fastcall FUN_0080ea90(int param_1);
undefined4 *  FUN_0080eb30();
/* WARNING: Removing unreachable block (ram,0x0080ec13) */ longlong __fastcall FUN_0080ebe0(int param_1);
/* WARNING: Removing unreachable block (ram,0x0080ecc0) */ undefined4 __fastcall FUN_0080ec90(int param_1);
undefined4 *  FUN_0080ed10();
undefined4 *  FUN_0080edb0();
undefined4 *  FUN_0080ee00();
undefined4 *  FUN_0080ee60();
undefined4 __fastcall FUN_0080eea0(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_0080ef40(int param_1);
/* WARNING: Removing unreachable block (ram,0x0080f903) */ undefined1 __fastcall FUN_0080f760(int *param_1);
void  FUN_0080f930(undefined4 param_1, undefined4 param_2, int param_3, uint param_4);
void  FUN_0080fab0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4 __fastcall FUN_0080fb60(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_0080fc30(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0080fdb0(undefined4 *param_1);
void __fastcall FUN_0080ff30(int param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_0080ffc0(undefined4 *param_1, int _edx, int param_2);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_00497520();
uint FUN_0049eb90();
uint FUN_005c3ee0();
uint FUN_005d9730();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_006da8d0();
uint FUN_006db4a0();
uint FUN_0080c8a0();
uint CheckConditions_0080CAB0();
uint FUN_0080cc50();
uint FUN_0080d340();
uint FUN_0080d3c0();
uint FUN_0080d520();
uint FUN_0080dfc0();
uint FUN_0080e070();
uint FUN_0080e430();
uint FUN_0080e810();
uint FUN_0080f1e0();
uint FUN_0080f340();
uint FUN_0080f4a0();
uint FUN_0080f600();
uint FUN_0080fa40();
uint FUN_0080fd10();
uint FUN_00811bb0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_008905c4();
uint FUN_008905f0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090eac5();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913c1a();
uint QueryInterface_0099B774();
uint FUN_0099bc31();
uint FUN_0099c2c3();
uint FUN_0099d938();
uint FUN_009dd1d0();
uint FUN_009eef04();
extern undefined DAT_00800801;
extern undefined DAT_00abf46c;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b4e738;
extern undefined DAT_00b4e740;
extern undefined DAT_00b4ece8;
extern undefined DAT_00b4f120;
extern undefined DAT_00b4f608;
extern undefined DAT_00b4f808;
extern undefined DAT_00b4fa08;
extern undefined DAT_00b4fc08;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abea98;
extern undefined PTR_FUN_00abeab0;
extern undefined PTR_FUN_00abeac0;
extern undefined PTR_FUN_00abeb34;
extern undefined PTR_FUN_00abeb48;
extern undefined PTR_FUN_00abebac;
extern undefined PTR_FUN_00abebc8;
extern undefined PTR_FUN_00abec50;
extern undefined PTR_FUN_00abec68;
extern undefined PTR_FUN_00abeccc;
extern undefined PTR_FUN_00abece8;
extern undefined PTR_FUN_00abed70;
extern undefined PTR_FUN_00abed88;
extern undefined PTR_FUN_00abedec;
extern undefined PTR_FUN_00abee08;
extern undefined PTR_FUN_00abee90;
extern undefined PTR_FUN_00abeea8;
extern undefined PTR_FUN_00abef0c;
extern undefined PTR_FUN_00abef28;
extern undefined PTR_FUN_00abefb0;
extern undefined PTR_FUN_00abefc8;
extern undefined PTR_FUN_00abf02c;
extern undefined PTR_FUN_00abf048;
extern undefined PTR_FUN_00abf0d0;
extern undefined PTR_FUN_00abf0e8;
extern undefined PTR_FUN_00abf14c;
extern undefined PTR_FUN_00abf168;
extern undefined PTR_FUN_00abf200;
extern undefined PTR_FUN_00abf210;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern uint iRam00000000;
extern uint iRam01008000;
extern uint iRam6534284a;
extern uint * puRam00000000;

/* mac: cSC4OrdinanceSimulator::SetOrdinanceAvailable (mac 00531c9a, const) */



/* mac: cSC4OrdinanceSimulator::SetOrdinanceOn (mac 00531a10, fp) */



/* mac: cSC4OrdinanceSimulator::SimulationBegin (mac 0053225c, calls) */



/* mac: cSC4OrdinanceSimulator::DoMonthlySimulation (mac 00532346, const) */



/* mac: cSC4OrdinanceSimulator::DoMessage (mac 00532504, fp) */
























/* mac: cSC4OrdinanceSimulator::CreateStandardOrdinance (mac 0053272a, calls) */



/* mac: cSC4OrdinanceSimulator::LoadAllStandardOrdinances (mac 00531774, fp) */









#pragma code_seg(".text$0080E740")
undefined4 __fastcall FUN_0080e740(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0080e1d0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4OrdinanceSimulator::Init (mac 005317ce, string) */




































































