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
undefined4 __fastcall FUN_0065f2c0(int param_1, int _edx, uint param_2, undefined4 param_3);
undefined4  FUN_0065f440(int param_1, undefined4 param_2);
undefined4 __fastcall FUN_0065f510(int param_1, int _edx, uint param_2, float param_3);
undefined4 __fastcall FUN_0065f720(int param_1, int _edx, uint param_2, float param_3);
undefined4 __fastcall FUN_0065f930(int param_1, int _edx, int *param_2, float param_3);
undefined4 __fastcall FUN_0065fa10(int param_1, int _edx, int *param_2, float *param_3);
void __fastcall FUN_0065fdb0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0065ff60(int param_1, int _edx, int param_2, int param_3, float param_4);
undefined1 __fastcall FUN_006601a0(int param_1);
undefined1  FUN_006601c0(undefined4 param_1, undefined4 param_2, byte param_3, undefined4 param_4);
undefined1  FUN_00660240(undefined4 param_1, undefined4 param_2, byte param_3, undefined4 param_4);
void __fastcall FUN_006602c0(undefined4 *param_1);
undefined4 __fastcall FUN_00660390(int param_1, int _edx, undefined1 **param_2);
undefined4 __fastcall FUN_006606c0(undefined4 param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00660810(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x00660ae1) */ /* WARNING: Removing unreachable block (ram,0x00660af2) */ void __fastcall FUN_006608c0(int param_1);
char __fastcall FUN_00660b10(int param_1);
int __fastcall OnMouseUpL_00660C30(int param_1);
/* WARNING: Removing unreachable block (ram,0x00660d05) */ undefined1 __fastcall FUN_00660ca0(int param_1);
undefined4  FUN_00660e60();
undefined4 __fastcall FUN_00660e80(int *param_1, int _edx, undefined4 param_2, byte param_3);
uint __fastcall FUN_00661010(int param_1);
undefined4 * __fastcall FUN_00661130(undefined4 *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_006611e0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_00661200(int param_1);
undefined4 __fastcall FUN_00661d70(int *param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_00662010(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006620a0(undefined4 *param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_00662100(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x00662260) */ char __fastcall FUN_00662160(int param_1);
/* WARNING: Removing unreachable block (ram,0x0066247b) */ undefined1 __fastcall FUN_00662290(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, uint param_4);
undefined4 * __fastcall FUN_00662780(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_006627c0(int *param_1);
undefined4  FUN_0066280a();
undefined4 * __fastcall FUN_00662a20(undefined4 *param_1, int _edx, int param_2, undefined4 *param_3);
void  FUN_00662a60(int param_1);
undefined4 * __fastcall FUN_00662ab0(undefined4 *param_1, int _edx, int param_2);
int  FUN_00662b80(int param_1);
void __fastcall FUN_00662ef0(int *param_1, int _edx, int *param_2, int param_3);
uint FUN_004089b0();
uint FUN_0040ebc0();
uint FUN_00456a20();
uint FUN_0046c0e0();
uint FUN_004b5ca0();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fafc0();
uint QueryInterface_005FB100();
uint FUN_005fb130();
uint FUN_005fb150();
uint FUN_005fb190();
uint Init_005FB1D0();
uint FUN_005fb290();
uint FUN_005fb2d0();
uint FUN_005fb320();
uint FUN_005fb340();
uint FUN_005fb360();
uint FUN_00602680();
uint FUN_006097e0();
uint FUN_00625380();
uint FUN_0062cd50();
uint FUN_0065e6a0();
uint FUN_0065e740();
uint FUN_0065e810();
uint FUN_0065e8c0();
uint FUN_0065e930();
uint FUN_0065e9e0();
uint FUN_0065eaa0();
uint FUN_0065ec40();
uint FUN_0065eca0();
uint FUN_0065ed00();
uint FUN_0065ed80();
uint FUN_0065efa0();
uint FUN_0065f180();
uint FUN_0065f640();
uint FUN_0065f850();
uint FUN_0065fbe0();
uint FUN_006600d0();
uint FUN_00660130();
uint FUN_006606e0();
uint FUN_00662e40();
uint FUN_006809e0();
uint FUN_00809580();
uint FUN_00829bc0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0099e1a2();
uint FUN_009eff60();
uint FUN_00a6f030();
extern undefined DAT_00aa1b78;
extern undefined DAT_00aaaefc;
extern undefined DAT_00aaaefe;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d1c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aaaef8;
extern undefined PTR_FUN_00aaaf20;
extern undefined PTR_FUN_00aaaff8;
extern undefined PTR_FUN_00aab008;
extern undefined PTR_FUN_00aab0f8;
extern undefined PTR_PTR_00a81174;
extern uint iRam00000000;
typedef uint SHORT;



















/* mac: cSC4VertexHtConstraintSatisfier::InsertEqualityConstraint (mac 0014b770, fp) */



/* mac: cSC4VertexHtConstraintSatisfier::InsertSlopeConstraint (mac 0014b5ac, calls) */



/* mac: cSC4VertexHtConstraintSatisfier::Shutdown (mac 0014a83a, calls) */















#pragma code_seg(".text$006606C0")
undefined4 __fastcall FUN_006606c0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_006602c0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}









/* mac: __gnu_cxx::hashtable<unsigned_int,unsigned_int,__gnu_cxx::hash<unsigned_int>,std::_Identity<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::begin (mac 0066d49e, calls) */



/* mac: cSC4ViewInputControlNetworkIntxTool::OnMouseUpL (mac 002aec00, vtable) */



/* mac: cSC4ViewInputControlNetworkIntxTool::Init (mac 002aed7e, vtable) */






/* mac: cSC4ViewInputControlNetworkIntxTool::OnKeyDown (mac 002aee1e, const) */



/* mac: cSC4ViewInputControlNetworkIntxTool::OnMouseDownL (mac 002aefa6, vtable) */



/* mac: cSC4ViewInputControlNetworkIntxTool::cSC4ViewInputControlNetworkIntxTool (mac 002afe12, fp) */



/* mac: cSC4ViewInputControlNetworkIntxTool::~cSC4ViewInputControlNetworkIntxTool (mac 006f3172, vtable) */



/* mac: cSC4ViewInputControlNetworkIntxTool::~cSC4ViewInputControlNetworkIntxTool (mac 006f3230, fp) */









/* mac: cSC4ViewInputControlNetworkTool::cSC4ViewInputControlNetworkTool (mac 002aeab4, fp) */






/* mac: cSC4ViewInputControlNetworkTool::Init (mac 002ae5a4, fp) */



/* mac: cSC4ViewInputControlNetworkTool::OnMouseMove (mac 002ae76c, fp) */


























