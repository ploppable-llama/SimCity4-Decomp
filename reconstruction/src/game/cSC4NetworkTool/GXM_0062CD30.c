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
void __fastcall FUN_006287d0(int param_1, int _edx, int param_2);
void __fastcall FUN_00629170(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, undefined1 param_7);
int __fastcall FUN_006299a0(int *param_1, int _edx, int param_2);
void __fastcall FUN_00629cf0(int *param_1);
void __fastcall FUN_00629eb0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0062a1d0(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0062a3c0(int param_1);
int  FUN_0062a420(int param_1, int param_2, int param_3);
int __fastcall FUN_0062a480(int param_1);
undefined4 __fastcall FUN_0062be80(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0062bfe0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0062c0f0(int param_1, int _edx, undefined4 *param_2);
int * __fastcall FUN_0062c1e0(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0062c2f0(int param_1, int _edx, uint *param_2);
void __fastcall FUN_0062c3a0(int param_1, int _edx, int param_2, int param_3, undefined1 param_4, undefined4 param_5, int *param_6, undefined4 param_7);
void __fastcall FUN_0062c4b0(int param_1, int _edx, undefined4 param_2);
undefined4 *  FUN_0062c510(undefined4 *param_1, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_0062c5f0(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_0062ca40(int *param_1);
void __fastcall FUN_0062caf0(undefined4 *param_1);
undefined4 __fastcall FUN_0062cd30(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x0062cef7) */ /* WARNING: Removing unreachable block (ram,0x0062cf0a) */ undefined1 __fastcall FUN_0062cd50(int *param_1, int _edx, int param_2, int param_3, undefined4 param_4, int param_5);
/* WARNING: Removing unreachable block (ram,0x0062d627) */ /* WARNING: Removing unreachable block (ram,0x0062d630) */ /* WARNING: Removing unreachable block (ram,0x0062d650) */ /* WARNING: Removing unreachable block (ram,0x0062d760) */ /* WARNING: Removing unreachable block (ram,0x0062d780) */ /* WARNING: Removing unreachable block (ram,0x0062d883) */ /* WARNING: Removing unreachable block (ram,0x0062d8a9) */ /* WARNING: Removing unreachable block (ram,0x0062daa7) */ /* WARNING: Removing unreachable block (ram,0x0062daf2) */ void __fastcall QueryUserForPotentialIntersections_0062D450(int param_1);
void  FUN_0062dcb0(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6, undefined4 param_7);
void  FUN_0062e690(int param_1, float param_2, int param_3, float param_4, int param_5);
void  FUN_0062ea20(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5);
void  FUN_0062edf0(float *param_1, float *param_2, float param_3);
void  FUN_0062ee50(undefined4 *param_1, int param_2, undefined4 param_3);
void __fastcall FUN_0062f610(int param_1, int _edx, undefined4 param_2);
void  FUN_0062f6e0(float *param_1, float *param_2, float *param_3, undefined4 param_4, undefined4 param_5);
uint FUN_00407fa0();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00459e80();
uint FUN_004676a0();
uint FUN_004b0390();
uint FUN_005e5620();
uint FUN_00602680();
uint FUN_00603040();
uint FUN_00605b30();
uint FUN_006099a0();
uint FUN_00609a00();
uint FUN_006143e0();
uint FUN_0061f5d0();
uint FUN_0061f7c0();
uint FUN_00620820();
uint FUN_00620cf0();
uint FUN_00624b70();
uint FUN_00624d60();
uint FUN_00624f00();
uint FUN_00624f70();
uint FUN_00625190();
uint FUN_006251f0();
uint FUN_00625380();
uint FUN_00626160();
uint FUN_00626240();
uint FUN_00626330();
uint FUN_00626430();
uint FUN_006265b0();
uint FUN_006267d0();
uint FUN_00626d30();
uint FUN_00627160();
uint FUN_006271c0();
uint FUN_00627220();
uint FUN_006272a0();
uint FUN_006276d0();
uint FUN_00628390();
uint FUN_0062be40();
uint FUN_0062bef0();
uint FUN_0062bf20();
uint FUN_0062c160();
uint FUN_0062c590();
uint FUN_0062dbd0();
uint FUN_0062dc30();
uint FUN_0062ec70();
uint FUN_0062eeb0();
uint FUN_0062f6b0();
uint FUN_00633220();
uint FUN_006355c0();
uint FUN_00635cb0();
uint FUN_00637a80();
uint FUN_006384e0();
uint FUN_0063b7f0();
uint FUN_00647530();
uint FUN_00647ae0();
uint FUN_00647b20();
uint FUN_00648000();
uint FUN_0065eb00();
uint FUN_006602c0();
uint FUN_00660810();
uint FUN_007257c0();
uint GenericConfirmationDialog_0078DFF0();
uint FUN_007c61a0();
uint FUN_007ced60();
uint FUN_00829bc0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
extern undefined DAT_00aa835c;
extern undefined DAT_00aa83f0;
extern undefined DAT_00aa8938;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b452b0;
extern undefined DAT_00b452b4;
extern undefined DAT_00b452b8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00aa8738;
extern undefined PTR_FUN_00aa8748;
extern undefined PTR_PTR_00a81174;

/* mac: cSC4NetworkTool::InsertTunnelPieces (mac 00128aee, const) */



/* mac: cSC4NetworkTool::AddEdgesToTile (mac 001259d8, fp) */






/* mac: cSC4NetworkTool::MarkPositionChangedExistingOccupantsAsNewlySolved (mac 0012ab34, fp) */



/* mac: cSC4NetworkTool::MarkTerrainChangedExistingOccupantsAsNewlySolved (mac 00127d48, fp) */












/* mac: nSC4Networks::cIntRule::cIntRule (mac 0067333e, fp) */















/* mac: __gnu_cxx::hash_map<unsigned_long,nSC4Networks::cIntRule,__gnu_cxx::hash<unsigned_long>,std::equal_to<unsigned_long>,std::allocator<nSC4Networks::cIntRule>>::operator[] (mac 0067353a, calls) */



/* mac: cSC4NetworkTool::InsertHighwayIntersection (mac 00128186, fp) */



/* mac: cSC4NetworkTool::InsertHighwayIntersectionPieces (mac 001282ac, calls) */






/* mac: cSC4NetworkTool::cSC4NetworkTool (mac 00127510, calls) */









#pragma code_seg(".text$0062CD30")
undefined4 __fastcall FUN_0062cd30(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0062caf0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4NetworkTool::InsertIsolatedHighwayIntersection (mac 0012acbe, calls) */



/* mac: cSC4NetworkTool::QueryUserForPotentialIntersections (mac 0012b18c, string) */


















/* mac: cSC4NetworkTool::InsertBridgePieces (mac 00151034, fp) */





