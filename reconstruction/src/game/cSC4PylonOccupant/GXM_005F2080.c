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
undefined4 * __fastcall FUN_005efcc0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_005efdb0(undefined4 *param_1);
void __fastcall FUN_005efef0(undefined4 *param_1);
undefined4 __fastcall FUN_005eff60(int *param_1);
void __fastcall FUN_005f00b0(int *param_1);
undefined4 * __fastcall FUN_005f0210(undefined4 *param_1);
void __fastcall FUN_005f0340(undefined4 *param_1);
bool __fastcall Write_005F03B0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005f05a0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall QueryInterface_005F0820(int *param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall Init_005F0930(int param_1);
uint __fastcall FUN_005f0af0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_005f1010(int param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_005f10b0(int param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x005f1379) */ undefined1 __fastcall FUN_005f12d0(int param_1);
undefined4 * __fastcall FUN_005f1730(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_005f1c50(undefined4 *param_1);
undefined4  FUN_005f2060();
undefined4 __fastcall FUN_005f2080(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_005f20a0(int param_1);
void __fastcall FUN_005f2670(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_005f26f0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_005f2830(int param_1, int _edx, int param_2, char param_3);
int  FUN_005f2c70(int param_1, int param_2, int *param_3);
undefined4 * __fastcall FUN_005f2dd0(undefined4 *param_1, int _edx, int *param_2);
int * __fastcall FUN_005f2e30(int *param_1, int _edx, int *param_2);
void __fastcall FUN_005f2f50(int *param_1, int _edx, void *param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
void __fastcall FUN_005f30a0(int param_1);
undefined4 *  FUN_005f3100(undefined4 *param_1, int param_2, int *param_3);
undefined1 __fastcall FUN_005f3390(int param_1, int _edx, undefined4 *param_2, float *param_3, undefined4 param_4);
void __fastcall FUN_005f34b0(int param_1, int _edx, int *param_2, int *param_3);
int * __fastcall FUN_005f3690(int *param_1, int _edx, int *param_2);
undefined4 *  FUN_005f36f0(int *param_1, int *param_2, undefined4 *param_3);
int *  FUN_005f37e0(int *param_1, int param_2, int *param_3);
void  FUN_005f3870(int *param_1, int *param_2);
int *  FUN_005f38c0(int *param_1, int *param_2, int *param_3);
int * __fastcall FUN_005f3940(int *param_1, int _edx, int *param_2);
uint FUN_005b9fc0();
uint FUN_005d9730();
uint FUN_005d9fa0();
uint FUN_005da710();
uint FUN_005da930();
uint FUN_005e55e0();
uint FUN_005e5620();
uint QueryInterface_005E89C0();
uint FUN_005e8c40();
uint FUN_005e8c90();
uint FUN_005e8d60();
uint FUN_005e9220();
uint FUN_005ece90();
uint FUN_005ed220();
uint FUN_005ee050();
uint FUN_005efb20();
uint FUN_005f0c50();
uint FUN_005f1610();
uint FUN_005f1d00();
uint FUN_005f29c0();
uint FUN_005f2b30();
uint FUN_005f3040();
uint FUN_005f3220();
uint FUN_005f3270();
uint FUN_005fd570();
uint FUN_005ffcc0();
uint FUN_00602600();
uint FUN_006027c0();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_006046d0();
uint FUN_007d2990();
uint FUN_007d2a20();
uint FUN_007d2a30();
uint PackRenderState_007D2B50();
uint FUN_007d3400();
uint FUN_007d4070();
uint FUN_007d4420();
uint FUN_007d4530();
uint FUN_007f6690();
uint FUN_00801810();
uint FUN_00801940();
uint FUN_00801cf0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0090ddf1();
uint FUN_0090f574();
extern undefined DAT_00aa4f58;
extern undefined DAT_00aa51a4;
extern undefined DAT_00b23b78;
extern undefined DAT_00b23b7c;
extern undefined DAT_00b43ca4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b62674;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa4b98;
extern undefined PTR_FUN_00aa4bb0;
extern undefined PTR_FUN_00aa4c14;
extern undefined PTR_FUN_00aa4c30;
extern undefined PTR_FUN_00aa4cb8;
extern undefined PTR_FUN_00aa4cc8;
extern undefined PTR_FUN_00aa4d28;
extern undefined PTR_FUN_00aa4d4c;
extern undefined PTR_FUN_00aa4d60;
extern undefined PTR_FUN_00aa4dc4;
extern undefined PTR_FUN_00aa4de0;
extern undefined PTR_FUN_00aa4e68;
extern undefined PTR_FUN_00aa4e78;
extern undefined PTR_FUN_00aa4ed8;
extern undefined PTR_FUN_00aa4fd0;
extern undefined PTR_FUN_00aa501c;
extern undefined PTR_FUN_00aa5020;
extern undefined PTR_FUN_00aa5038;
extern undefined PTR_FUN_00aa509c;
extern undefined PTR_FUN_00aa50b8;
extern undefined PTR_FUN_00aa5140;
extern undefined PTR_FUN_00aa5150;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa44f4;
extern undefined PTR_PTR_00aa47ac;
extern undefined PTR_PTR_00aa4f78;
extern uint iRam00000000;
typedef uint unkbyte10;




/* mac: cSC4PropOccupantAutomataController::cSC4PropOccupantAutomataController (mac 00105c9c, fp) */






/* mac: cSC4PropOccupantAutomataController::Init (mac 001041ba, fp) */






/* mac: cSC4PropOccupantVisualEffect::cSC4PropOccupantVisualEffect (mac 00105f78, fp) */






/* mac: cSC4PropOccupantVisualEffect::Write (mac 0010516e, fp) */






/* mac: cSC4PylonOccupant::QueryInterface (mac 00198f00, fp) */



/* mac: cSC4PylonOccupant::Init (mac 00199cfc, fp) */



/* mac: cSC4PylonOccupant::Read (mac 00199a42, fp) */



/* mac: cSC4PylonOccupant::PlaceInOccupantManager (mac 0019932c, fp) */



/* mac: cSC4PylonOccupant::PlaceInRenderer (mac 00199402, calls) */



/* mac: cSC4PylonOccupant::BuildMySimTexture (mac 00199ebe, fp) */












#pragma code_seg(".text$005F2080")
undefined4 __fastcall FUN_005f2080(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_005f1c50)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4PylonOccupant::RebuildModel (mac 0019a392, const) */



/* mac: cSC4PylonOccupant::SetPosition (mac 0019a77a, fp) */



/* mac: cSC4PylonOccupant::DoMessage (mac 0019a9fa, fp) */



/* mac: cSC4PylonOccupant::Draw (mac 0019a800, fp) */












































