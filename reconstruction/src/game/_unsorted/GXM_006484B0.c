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
undefined **  FUN_006484b0();
undefined4 __fastcall FUN_006484d0(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00648500(int param_1);
void __fastcall FUN_00648540(int *param_1, int _edx, char param_2);
void  FUN_006485d0();
void  FUN_006485e0();
void  FUN_00648600();
void  FUN_00648610();
void  FUN_00648630();
void  FUN_00648640();
void  FUN_00648670();
void  FUN_00648680();
void  FUN_006486b0();
void  FUN_006486c0();
uint __fastcall FUN_00648840(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006488f0(undefined4 *param_1, int _edx, int param_2);
int  FUN_006489b0();
undefined4 * __fastcall FUN_006489f0(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1  FUN_00648a90();
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall IsOccupantIncluded_00648C40(int *param_1, int _edx, int *param_2);
undefined4  IsPropertyHolderIncluded_00648CC0(int *param_1);
void __fastcall FUN_00648d10(int param_1, int _edx, int *param_2, undefined4 param_3, float *param_4);
undefined4 * __fastcall FUN_00648ec0(undefined4 *param_1);
undefined1  FUN_00648f70(undefined4 param_1, int *param_2);
undefined1  FUN_00649080(undefined4 param_1, int *param_2);
undefined4 __fastcall QueryInterface_00649350(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00649820(undefined4 *param_1, int _edx, undefined4 param_2, undefined4 param_3, float param_4, float param_5, undefined4 param_6);
void __fastcall FUN_00649910(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00649a00(int param_1, int _edx, float *param_2, float *param_3);
void __fastcall FUN_00649d00(int *param_1, int _edx, undefined4 param_2, int param_3, undefined4 param_4, int *param_5);
void __fastcall FUN_00649e50(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00649fa0(int param_1);
undefined4 __fastcall QueryInterface_0064A030(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0064a0f0(int *param_1, int _edx, int *param_2);
undefined4  DoMessage_0064A140(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  InitPowerLineControlVariables_0064A170();
undefined4 * __fastcall FUN_0064a270(undefined4 *param_1);
uint __fastcall FUN_0064a3a0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0064a650(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0064a6c0(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float *param_7, float *param_8, undefined4 *param_9);
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00413fe0();
uint FUN_0048c290();
uint FUN_005d9730();
uint FUN_005d9fa0();
uint QueryInterface_005E89C0();
uint FUN_005e8c90();
uint FUN_005e8d60();
uint FUN_005e9220();
uint FUN_005fd390();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_006487d0();
uint FUN_00657fd0();
uint FUN_0065a080();
uint FUN_0065b040();
uint FUN_0065c0c0();
uint FUN_0065c330();
uint FUN_0065e510();
uint FUN_00801940();
uint FUN_008793ec();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_009eef04();
extern undefined DAT_00aa9970;
extern undefined DAT_00b0ba68;
extern undefined DAT_00b0ba70;
extern undefined DAT_00b0bc60;
extern undefined DAT_00b0bc88;
extern undefined DAT_00b0bec4;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b45250;
extern undefined DAT_00b46730;
extern undefined DAT_00b46740;
extern undefined DAT_00b46744;
extern undefined DAT_00b46748;
extern undefined DAT_00b4674c;
extern undefined DAT_00b46750;
extern undefined DAT_00b46754;
extern undefined DAT_00b46778;
extern undefined PTR_DAT_00b0bed0;
extern undefined PTR_FUN_00aa9648;
extern undefined PTR_FUN_00aa9694;
extern undefined PTR_FUN_00aa9698;
extern undefined PTR_FUN_00aa96b0;
extern undefined PTR_FUN_00aa9714;
extern undefined PTR_FUN_00aa9730;
extern undefined PTR_FUN_00aa97b8;
extern undefined PTR_FUN_00aa9994;
extern undefined PTR_FUN_00aa99a8;
extern undefined PTR_FUN_00aa9b60;
extern undefined PTR_FUN_00aa9b78;
extern undefined PTR_FUN_00aa9bdc;
extern undefined PTR_FUN_00aa9bf8;
extern undefined PTR_FUN_00aa9c80;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa9b40;
extern undefined _DAT_00b0c0ac;
extern undefined _DAT_00b46708;
extern undefined _DAT_00b4670c;
extern undefined _DAT_00b46710;
extern undefined _DAT_00b46714;
extern undefined _DAT_00b46718;
extern undefined _DAT_00b4671c;
extern undefined _DAT_00b46720;
extern undefined _DAT_00b46724;
extern undefined _DAT_00b46728;
extern undefined _DAT_00b4672c;
extern undefined _DAT_00b46744;
extern undefined _DAT_00b46748;
extern undefined _DAT_00b46750;
extern undefined _DAT_00b4675c;
extern undefined _DAT_00b46760;
extern uint iRam00000000;

#pragma code_seg(".text$006484B0")
undefined **  FUN_006484b0()
{
  return &PTR_DAT_00b0bed0;
}




























































/* mac: cSC4WaterOccupantFilter::IsPropertyHolderIncluded (mac 0012cb26, fp) */






/* mac: cSC4PipeTool::cSC4PipeTool (mac 0012cb84, fp) */



/* mac: cSC4PipeTool::FindPipeOccupant (mac 0012cca4, fp) */



/* mac: cSC4PipeTool::FindPipeConnectionOccupant (mac 0012cbb8, fp) */



/* mac: cSC4PowerLineOccupant::QueryInterface (mac 00254c28, fp) */



/* mac: cLineIterator::Reset (mac 006d9126, fp) */















/* mac: cSC4PowerPoleOccupant::Init (mac 00255618, fp) */



/* mac: cSC4PowerPoleOccupant::QueryInterface (mac 00254f40, fp) */



/* mac: cSC4PowerPoleOccupant::DoOccupantInserted (mac 002549f2, fp) */



/* mac: cSC4PowerPoleOccupant::DoMessage (mac 00254a4c, fp) */



/* mac: cSC4PowerPoleOccupant::InitPowerLineControlVariables (mac 002554da, const) */



/* mac: cSC4PowerLineOccupant::cSC4PowerLineOccupant (mac 002550ac, fp) */



/* mac: cSC4PowerLineOccupant::Read (mac 00256238, fp) */








