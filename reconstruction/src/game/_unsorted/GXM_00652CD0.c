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
int * __fastcall FUN_0064f610(int *param_1, int _edx, int *param_2);
undefined4 *  FUN_0064f670(int *param_1, int *param_2, undefined4 *param_3);
int * __fastcall FUN_0064f770(int *param_1, int _edx, int *param_2);
void  ReadPowerPoleInfos_0064F880();
int  FUN_0064fa10(int param_1, int param_2, int param_3);
undefined1  FUN_0064fbf0(undefined4 param_1);
int * __fastcall FUN_0064fd00(int param_1, int _edx, undefined4 param_2);
uint  FUN_0064ffe0(int *param_1, undefined4 param_2);
undefined4 __fastcall FUN_00650250(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_006502f0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_00650360(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_006503c0(undefined4 *param_1);
void __fastcall FUN_00650480(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void  FUN_00650580();
undefined4 __fastcall FUN_00650630(int param_1);
void __fastcall FUN_00650760(int param_1, int _edx, int param_2, char param_3, undefined4 param_4, undefined4 *param_5);
/* WARNING: Removing unreachable block (ram,0x00651fdb) */ /* WARNING: Removing unreachable block (ram,0x00651fe0) */ void __fastcall FUN_00651560(int param_1);
/* WARNING: Removing unreachable block (ram,0x00652219) */ /* WARNING: Removing unreachable block (ram,0x00652220) */ void __fastcall FUN_006520c0(int *param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5, int param_6, int param_7, int param_8, int *param_9, undefined4 param_10, int *param_11);
undefined4 __fastcall DoNetworkSpecificPlacement_00652980(int *param_1, int _edx, undefined4 param_2, char param_3);
undefined4 __fastcall FUN_00652aa0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_00652b60(undefined4 *param_1, int _edx, byte param_2);
undefined1  FUN_00652bd0(undefined4 *param_1);
undefined4 * __fastcall FUN_00652c30(undefined4 *param_1, int _edx, int param_2);
undefined4  FUN_00652cb0();
undefined **  FUN_00652cd0();
undefined4 __fastcall FUN_00652d00(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00652d30(int param_1);
void  FUN_00652e50();
void  FUN_00652ec0();
void  FUN_00652ed0();
uint __fastcall FUN_00653040(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006530b0(undefined4 *param_1, int _edx, int param_2);
int  FUN_00653560();
undefined4 * __fastcall FUN_006535a0(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1  FUN_00653640();
void __fastcall FUN_00653a00(int param_1, int _edx, int *param_2, undefined4 param_3, float *param_4);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall IsOccupantIncluded_00653C00(int *param_1, int _edx, int *param_2);
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00413fe0();
uint FUN_004638b0();
uint FUN_0048c290();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9670();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_006143e0();
uint FUN_0061f4c0();
uint FUN_00624610();
uint FUN_00626990();
uint FUN_006269c0();
uint FUN_00628bd0();
uint FUN_0062c5f0();
uint FUN_0062caf0();
uint FUN_00649910();
uint FUN_0064a270();
uint FUN_0064a2e0();
uint FUN_0064da00();
uint FUN_0064e3e0();
uint FUN_0064efe0();
uint FUN_0064f140();
uint FUN_0064f5d0();
uint FUN_0064f710();
uint FUN_0064f920();
uint FUN_0064f9a0();
uint FUN_0064fa60();
uint FUN_0064faf0();
uint FUN_0064fb40();
uint FUN_00650140();
uint FUN_006502b0();
uint FUN_006505d0();
uint FUN_00650840();
uint FUN_00652fe0();
uint FUN_00653b80();
uint FUN_00654030();
uint FUN_00654db0();
uint FUN_00654f00();
uint FUN_0065a080();
uint FUN_0065b040();
uint FUN_0065c0c0();
uint FUN_0065c330();
uint FUN_0065e510();
uint FUN_007257c0();
uint FUN_007c61a0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0091cde3();
uint FUN_0091cf46();
uint FUN_0091d91c();
extern undefined DAT_0000000c;
extern undefined DAT_00aaa23c;
extern undefined DAT_00aaa588;
extern undefined DAT_00b0c960;
extern undefined DAT_00b0c968;
extern undefined DAT_00b0cb58;
extern undefined DAT_00b0cb80;
extern undefined DAT_00b0cdbc;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d14;
extern undefined DAT_00b45250;
extern undefined DAT_00b467a8;
extern undefined DAT_00b46820;
extern undefined PTR_DAT_00b0cdc8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa9f20;
extern undefined PTR_FUN_00aa9f30;
extern undefined PTR_FUN_00aaa090;
extern undefined PTR_FUN_00aaa0dc;
extern undefined PTR_FUN_00aaa0e0;
extern undefined PTR_FUN_00aaa0f0;
extern undefined PTR_FUN_00aaa108;
extern undefined PTR_FUN_00aaa16c;
extern undefined PTR_FUN_00aaa188;
extern undefined PTR_FUN_00aaa258;
extern undefined PTR_FUN_00aaa2a4;
extern undefined PTR_FUN_00aaa2a8;
extern undefined PTR_FUN_00aaa2c0;
extern undefined PTR_FUN_00aaa324;
extern undefined PTR_FUN_00aaa340;
extern undefined PTR_FUN_00aaa3c8;
extern undefined PTR_PTR_00aa1f38;
extern undefined _DAT_00b467f8;
extern undefined _DAT_00b467fc;
extern undefined _DAT_00b46800;
extern undefined _DAT_00b46804;
extern undefined _DAT_00b46808;
extern undefined _DAT_00b4680c;
extern undefined _DAT_00b46810;
extern undefined _DAT_00b46814;
extern undefined _DAT_00b46818;
extern undefined _DAT_00b4681c;










/* mac: cSC4PowerLineTool::ReadPowerPoleInfos (mac 0022b7f4, string) */












/* mac: cSC4PowerLineTool::FindPoleOccupant (mac 0022bf2a, calls) */






/* mac: std::vector<cSC4PowerLineTool::tPoleInfo,std::allocator<cSC4PowerLineTool::tPoleInfo>>::clear (mac 006d2122, calls) */



/* mac: std::vector<std::vector<cSC4PowerLineOccupant::tLineInfo,std::allocator<cSC4PowerLineOccupant::tLineInfo>>,std::allocator<std::vector<cSC4PowerLineOccupant::tLineInfo,std::allocator<cSC4PowerLineOccupant::tLineInfo>>>>::clear (mac 006d26f6, calls) */



/* mac: cSC4PowerLineTool::cSC4PowerLineTool (mac 0022c578, calls) */









/* mac: cSC4PowerLineTool::Init (mac 0022c74e, const) */



/* mac: cSC4PowerLineTool::PlacePole (mac 0022c892, fp) */









/* mac: cSC4PowerLineTool::DoNetworkSpecificPlacement (mac 0022e052, fp) */



/* mac: cSC4SubwayConnectionOccupant::QueryInterface (mac 002f03ec, fp) */















#pragma code_seg(".text$00652CD0")
undefined **  FUN_00652cd0()
{
  return &PTR_DAT_00b0cdc8;
}




































/* mac: cSC4SubwayOccupantFilter::IsOccupantIncluded (mac 0012c78c, fp) */


