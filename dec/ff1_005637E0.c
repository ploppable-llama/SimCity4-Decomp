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
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define CONCAT32(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define CONCAT42(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define CONCAT52(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define CONCAT62(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define CONCAT72(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define CONCAT82(a,b) ((float10)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_0055caf0(int *param_1, int _edx, float param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0055d5a0(int *param_1, int _edx, int *param_2, int param_3, int *param_4, int *param_5);
/* WARNING: Removing unreachable block (ram,0x0055df32) */ void __fastcall FUN_0055dd50(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00561500(int *param_1);
undefined1  FUN_00561d20(float *param_1, float *param_2, float *param_3, float *param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005637e0(int param_1, int _edx, float param_2, float *param_3, byte param_4, byte param_5, uint param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00564be0(int param_1, int _edx, int *param_2, uint param_3, int param_4, int *param_5, undefined4 param_6, undefined4 *param_7);
uint __fastcall FUN_00567df0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00568ce0(int *param_1, float *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005694b0(int *param_1, int _edx, float param_2);
void __fastcall FUN_0056fd60(undefined4 param_1, int _edx, int param_2, undefined4 param_3, int *param_4, int *param_5, int *param_6);
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00413fe0();
uint FUN_00461210();
uint FUN_004fa960();
uint FUN_005447b0();
uint FUN_0054db10();
uint FUN_00561a30();
uint FUN_00564a60();
uint FUN_00567a50();
uint FUN_00567ab0();
uint FUN_00568fd0();
uint FUN_0056d920();
uint FUN_00602640();
uint FUN_006d64b0();
uint FUN_006d6510();
uint FUN_006f1530();
uint FUN_007d2990();
uint FUN_007d2a20();
uint FUN_007d2a30();
uint FUN_007d2d20();
uint FUN_007d4070();
uint FUN_007d4530();
uint FUN_007fede0();
uint FUN_0080b830();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009dd1d0();
uint FUN_009f0090();
extern undefined DAT_00b09a04;
extern undefined DAT_00b09a08;
extern undefined DAT_00b09a0c;
extern undefined DAT_00b207e4;
extern undefined DAT_00b22978;
extern undefined DAT_00b229ac;
extern undefined DAT_00b229b8;
extern undefined DAT_00b229bc;
extern undefined DAT_00b229c0;
extern undefined DAT_00b22a80;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s_ambulance_out_00b0a0d0;
extern undefined PTR_s_hs_bus_in_00b0a0bc;
extern undefined _DAT_00b0a0e8;
extern undefined _DAT_00b0a134;
extern undefined _DAT_00b0a15c;
extern undefined _DAT_00b0a18c;
extern undefined _DAT_00b22974;

/* mac: cSC4Vehicle::DoPathTick (mac 000a4450, calls) */
#pragma code_seg(".text$0055CAF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_0055caf0(int *param_1, int _edx, float param_2)
{
  uint stack0xffffffac;

  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  char cVar7;
  undefined1 uVar8;
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar9;
  float10 fVar10;
  float in_stack_ffffff94;
  int iVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fStack_44;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_20 = (float)param_1[0x11];
  local_24 = (float)param_1[0x10];
  local_1c = (float)param_1[0x12];
  (**(code **)(**(uint**)&DAT_00b43cec + 0xa0))();
  fVar9 = (float10)(**(code **)(*param_1 + 0x88))();
  fVar10 = (float10)(**(code **)(*param_1 + 500))();
  fStack_44 = (float)(fVar10 * (float10)(float)fVar9 * (float10)param_2);
  cVar7 = (**(code **)(*param_1 + 0x160))();
  uVar8 = 1;
  if ((cVar7 != '\0') && (param_1[0x8f] == param_1[0x8b])) {
    cVar7 = (**(code **)(*param_1 + 0x7c))();
    if (cVar7 != '\0') {
      (**(code **)(*param_1 + 0x13c))();
      return 1;
    }
  }
  (**(code **)(*param_1 + 0x284))();
  fVar9 = (float10)(**(code **)(*param_1 + 0x25c))();
  fVar3 = (float)fVar9;
  if (((int *)param_1[0x2c] != (int *)0x0) && (fVar3 < 16.0)) {
    iVar11 = *param_1;
    fVar9 = (float10)(**(code **)(*(int *)param_1[0x2c] + 0x88))(0x3f000000);
    (**(code **)(iVar11 + 0x90))((float)fVar9);
  }
  if (fVar3 <= fStack_44) {
    fStack_44 = fVar3;
  }
  if (fStack_44 <= 0.0) {
    (**(code **)(*param_1 + 0x78))(0x20,1);
    fVar9 = (float10)(**(code **)(*param_1 + 0x44))();
    if ((float10)in_stack_ffffff94 < -fVar9) {
      cVar7 = (**(code **)(*param_1 + 0x7c))(0x40);
      if (cVar7 == '\0') {
        (**(code **)(*param_1 + 0x34))(0);
        uVar8 = 0;
      }
    }
  }
  else {
    pfVar1 = (float *)(param_1 + 0x99);
    if (((ABS((float)param_1[0x99] - DAT_00b09a04) < 0.0001) &&
        (ABS((float)param_1[0x9a] - DAT_00b09a08) < 0.0001)) &&
       (ABS((float)param_1[0x9b] - DAT_00b09a0c) < 0.0001)) {
      *pfVar1 = (float)param_1[0x10];
      param_1[0x9a] = param_1[0x11];
      param_1[0x9b] = param_1[0x12];
    }
    fStack_28 = DAT_00b22978;
    fStack_30 = DAT_00b22978;
    iVar11 = param_1[0x7e];
    piVar12 = param_1 + 0x98;
    fStack_2c = DAT_00b22978;
    cVar7 = (**(code **)(*param_1 + 0x214))(fStack_44,pfVar1,&fStack_30,param_1 + 0x7f);
    if (cVar7 == '\0') {
      (**(code **)(*param_1 + 0x78))(4,1);
      (**(code **)(*param_1 + 0x198))(4,0);
    }
    else {
      iVar5 = param_1[0x7f];
      pfVar2 = (float *)(*(int *)param_1[0x7e] + iVar5 * 0xc);
      fVar13 = *(float *)(*(int *)param_1[0x7e] + 0xc + iVar5 * 0xc) - *pfVar2;
      fVar14 = pfVar2[4] - pfVar2[1];
      fVar6 = pfVar2[5] - pfVar2[2];
      fVar4 = SQRT(fVar14 * fVar14 + fVar6 * fVar6 + fVar13 * fVar13);
      if (fVar4 <= 1e-05) {
        if (((0.0001 <= ABS((float)param_1[0x9c] - DAT_00b09a04)) ||
            (0.0001 <= ABS((float)param_1[0x9d] - DAT_00b09a08))) ||
           (0.0001 <= ABS((float)param_1[0x9e] - DAT_00b09a0c))) {
          fVar13 = (float)param_1[0x9c];
          fVar14 = (float)param_1[0x9d];
          unaff_ESI = (float)param_1[0x9e];
        }
        else {
          fVar13 = 0.0;
          fVar14 = 0.0;
          unaff_ESI = 1.0;
        }
      }
      else {
        fVar4 = _DAT_00b0a0e8 / fVar4;
        fVar13 = fVar4 * fVar13;
        fVar14 = fVar14 * fVar4;
        unaff_ESI = fVar6 * fVar4;
        if (((0.0001 <= ABS((float)param_1[0x9c] - DAT_00b09a04)) ||
            (0.0001 <= ABS((float)param_1[0x9d] - DAT_00b09a08))) ||
           (0.0001 <= ABS((float)param_1[0x9e] - DAT_00b09a0c))) {
          fStack_30 = fVar13 + fVar13 + (float)param_1[0x9c];
  /* GX-TODO: piVar12 = (int *)(_DAT_00b0a0e8 * 0.33333334); */
  /* GX-TODO: fVar13 = (float)piVar12 * fStack_30; */
  /* GX-TODO: fVar14 = (fVar14 + fVar14 + (float)param_1[0x9d]) * (float)piVar12; */
  /* GX-TODO: unaff_ESI = (unaff_ESI + unaff_ESI + (float)param_1[0x9e]) * (float)piVar12; */
        }
      }
      fVar4 = (float)param_1[0x1f];
      fStack_2c = fVar14 * fVar4;
      fStack_28 = unaff_ESI * fVar4;
      local_20 = fStack_2c * 0.5;
      local_1c = fVar3 - fStack_28 * 0.5;
      param_1[0x15] = (int)local_1c;
      param_1[0x13] = (int)(unaff_EBX - fVar13 * fVar4 * 0.5);
      param_1[0x14] = (int)(fStack_44 - local_20);
      (**(code **)(*param_1 + 0x40))(param_1 + 0x13,&stack0xffffffac);
      param_1[0x9e] = (int)fVar13;
      param_1[0x9c] = iVar11;
      param_1[0x9d] = (int)piVar12;
      param_1[0x9b] = (int)unaff_EBX;
      *pfVar1 = fVar14;
      param_1[0x9a] = (int)unaff_ESI;
      (**(code **)(*param_1 + 0x78))(0x20,0);
    }
  }
  param_1[0x25] =
       (int)(SQRT(((float)param_1[0x11] - unaff_EBX) * ((float)param_1[0x11] - unaff_EBX) +
                  ((float)param_1[0x12] - fStack_44) * ((float)param_1[0x12] - fStack_44) +
                  ((float)param_1[0x10] - unaff_ESI) * ((float)param_1[0x10] - unaff_ESI)) /
            local_24);
  return uVar8;
}



/* mac: cSC4Vehicle::SetPath (mac 000a370c, fp) */
#pragma code_seg(".text$0055D5A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0055d5a0(int *param_1, int _edx, int *param_2, int param_3, int *param_4, int *param_5)
{
  int **ppiVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *local_48;
  int *local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_44 = (int *)param_1[0x7b];
  local_48 = (int *)0x0;
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))();
  }
  fStack_40 = (float)(**(code **)(*param_1 + 0x220))();
  piVar6 = (int *)param_1[0x7b];
  if (param_2 != piVar6) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    param_1[0x7b] = (int)param_2;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
    }
  }
  piVar6 = param_4;
  if ((param_2 == (int *)0x0) ||
     (piVar5 = (int *)(**(code **)(*(int *)param_1[0x7b] + 0xc4))(), piVar6 = param_4,
     piVar5 == (int *)0x0)) {
LAB_0055d63d:
    if (piVar6 != (int *)0x0) goto LAB_0055d645;
LAB_0055d82b:
    param_1[0x7e] = 0;
    piVar6 = (int *)param_1[0x7c];
    if (piVar6 != (int *)0x0) {
      param_1[0x7c] = 0;
      (**(code **)(*piVar6 + 8))();
    }
    param_1[0x7f] = 0;
  }
  else {
    (**(code **)(*piVar5 + 4))();
    piVar6 = param_4;
    local_48 = piVar5;
    if (param_4 == (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0xc))(param_3,0);
      goto LAB_0055d63d;
    }
LAB_0055d645:
    if (local_48 == (int *)0x0) goto LAB_0055d82b;
    ppiVar1 = (int **)(param_1 + 0x7c);
    param_1[0x7d] = param_3;
    if ((&local_48 != ppiVar1) && (piVar5 = *ppiVar1, local_48 != piVar5)) {
      (**(code **)(*local_48 + 4))();
      *ppiVar1 = local_48;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))();
      }
    }
    param_1[0x7e] = (int)piVar6;
    fStack_3c = DAT_00b22978;
    fStack_30 = DAT_00b22978;
    fStack_18 = DAT_00b22978;
    fStack_38 = DAT_00b22978;
    fStack_34 = DAT_00b22978;
    fStack_2c = DAT_00b22978;
    fStack_28 = DAT_00b22978;
    fStack_14 = DAT_00b22978;
    fStack_10 = DAT_00b22978;
    param_1[0x7f] = 0;
    if ((char)param_5 == '\0') {
      pfVar3 = (float *)*piVar6;
      fStack_3c = *pfVar3;
      fStack_38 = pfVar3[1];
      fStack_34 = pfVar3[2];
      (**(code **)(*param_1 + 0x274))(&fStack_3c);
      iVar7 = *(int *)param_1[0x7e];
      fStack_34 = *(float *)(iVar7 + 0xc);
      fStack_30 = *(float *)(iVar7 + 0x10);
      fStack_2c = *(float *)(iVar7 + 0x14);
      (**(code **)(*param_1 + 0x274))(&fStack_34);
  /* GX-TODO: fStack_20 = fStack_38 - (float)local_44; */
      fStack_1c = fStack_34 - fStack_40;
      param_1[0x99] = (int)local_44;
      fStack_24 = fStack_30 - fStack_3c;
      param_1[0x9a] = (int)fStack_40;
      param_1[0x9b] = (int)fStack_3c;
      fStack_18 = _DAT_00b0a0e8 /
                  SQRT(fStack_20 * fStack_20 + fStack_1c * fStack_1c + fStack_24 * fStack_24);
      fStack_20 = fStack_20 * fStack_18;
      fStack_1c = fStack_1c * fStack_18;
      fStack_18 = fStack_24 * fStack_18;
      fVar2 = (float)param_1[0x1f];
      fStack_2c = fStack_20 * fVar2;
      fStack_28 = fStack_1c * fVar2;
      fStack_14 = fStack_2c * 0.5;
      fStack_10 = fStack_28 * 0.5;
  /* GX-TODO: local_44 = (int *)((float)param_1[0x99] - fStack_14); */
      fStack_40 = (float)param_1[0x9a] - fStack_10;
      fStack_3c = (float)param_1[0x9b] - fStack_18 * fVar2 * 0.5;
      fStack_c = fStack_3c;
      (**(code **)(*param_1 + 0x40))(&local_44,&fStack_20);
    }
    else {
      (**(code **)(*param_1 + 0x78))(4,0);
    }
  }
  piVar5 = local_44;
  piVar6 = (int *)param_1[0x7b];
  if (piVar6 == local_44) goto LAB_0055d949;
  param_5 = (int *)0x0;
  param_4 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x20))(0x80000), cVar4 != '\0')) {
    (*(code*)**(undefined4 **)param_1[0x7b])(0x8a4bd52b,&param_4);
  }
  if ((piVar5 != (int *)0x0) && (cVar4 = (**(code **)(*piVar5 + 0x20))(0x80000), cVar4 != '\0')) {
    (**(code **)*piVar5)(0x8a4bd52b,&param_5);
  }
  if (param_4 == (int *)0x0) {
    if (param_5 == (int *)0x0) goto LAB_0055d949;
LAB_0055d8fd:
    (**(code **)(*param_1 + 0x84))(0x3f800000,0x3dcccccd);
    iVar7 = (**(code **)(*param_1 + 0xe4))(0x10);
    if (iVar7 != 0) {
      piVar6 = (int *)FUN_00602640();
      (**(code **)(*piVar6 + 0x18))(0xe);
    }
  }
  else {
    if (param_5 != (int *)0x0) goto LAB_0055d8fd;
    (**(code **)(*param_1 + 0x84))(0,0x3f4ccccd);
    iVar7 = (**(code **)(*param_1 + 0xe4))(0x10);
    if (iVar7 != 0) {
      piVar6 = (int *)FUN_00602640();
      (**(code **)(*piVar6 + 0x14))(0xe);
    }
  }
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 8))();
  }
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 8))();
  }
LAB_0055d949:
  piVar6 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xa0))();
  if (piVar6 != (int *)0x0) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x7c))(param_1,piVar5,fStack_40);
    }
    if (param_1[0x7b] != 0) {
      (**(code **)(*piVar6 + 0x78))(param_1,param_1[0x7b]);
      cVar4 = (**(code **)(*param_1 + 600))();
      if (cVar4 != '\0') {
        uVar8 = (**(code **)(*param_1 + 0x250))();
        FUN_005447b0(uVar8);
      }
    }
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  if (local_48 != (int *)0x0) {
    (**(code **)(*local_48 + 8))();
  }
  return;
}



/* mac: cSC4Vehicle::UpdateMotionBlur (mac 000a31a2, fp) */
#pragma code_seg(".text$0055DD50")
/* WARNING: Removing unreachable block (ram,0x0055df32) */ void __fastcall FUN_0055dd50(int param_1)
{
  int *piVar1;
  uint3 uVar2;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 unaff_EBX;
  int iVar6;
  float10 fVar7;
  undefined4 uStack_68;
  int *local_64;
  float fStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = (uint3)uStack_68;
  bVar5 = *(byte *)(param_1 + 0x2b4);
  piVar1 = (int *)(param_1 + 0x2a4 + (uint)bVar5 * 4);
  local_64 = (int *)*piVar1;
  uStack_68 = (undefined4 *)(uint)(uint3)uStack_68;
  if (local_64 == (int *)0x0) {
    cVar3 = FUN_007fede0(param_1 + 0x11c,&local_64);
    if (cVar3 != '\0') {
      *piVar1 = (int)local_64;
      uStack_68 = (undefined4 *)CONCAT13(1,uVar2);
    }
    if (local_64 == (int *)0x0) goto LAB_0055de98;
  }
  local_5c = DAT_00b22978;
  local_50 = DAT_00b22978;
  local_44 = DAT_00b22978;
  local_58 = DAT_00b22978;
  local_4c = DAT_00b22978;
  local_40 = DAT_00b22978;
  local_54 = DAT_00b22978;
  local_48 = DAT_00b22978;
  local_3c = DAT_00b22978;
  FUN_0080b830(param_1 + 0x58,&local_5c);
  local_34 = local_5c;
  local_30 = local_58;
  local_2c = local_54;
  local_28 = local_50;
  local_24 = local_4c;
  local_20 = local_48;
  local_1c = local_44;
  local_10 = *(undefined4 *)(param_1 + 0x40);
  local_18 = local_40;
  local_c = *(undefined4 *)(param_1 + 0x44);
  local_14 = local_3c;
  local_8 = *(undefined4 *)(param_1 + 0x48);
  local_4 = 0x3f800000;
  local_37 = 5;
  local_38 = 2;
  (**(code **)(*(int *)(*(int *)(local_64[1] + 4) + 4 + (int)local_64) + 0x28))(&local_38);
  iVar6 = **(uint**)&DAT_00b43dd0;
  if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
  /* GX-TODO: uVar4 = (**(code **)*uStack_68)(); */
    (**(code **)(iVar6 + 0x78))(uVar4);
  }
  else {
  /* GX-TODO: uVar4 = (**(code **)*uStack_68)(); */
    (**(code **)(iVar6 + 0x70))(uVar4);
  }
LAB_0055de98:
  fVar7 = (float10)FUN_004fa960();
  if (fVar7 <= (float10)1.0) {
    fStack_60 = (float)fVar7;
  }
  else {
    fStack_60 = 1.0;
  }
  iVar6 = 4;
  do {
    local_64 = *(int **)(param_1 + 0x2a4 + (uint)bVar5 * 4);
    if (local_64 != (int *)0x0) {
      (**(code **)(*local_64 + 0x48))(1,fStack_60);
    }
    fStack_60 = fStack_60 - 0.33333334;
    if (fStack_60 <= 0.0) {
      fStack_60 = 0.0;
    }
    if (bVar5 == 0) {
      bVar5 = 3;
    }
    else {
      bVar5 = bVar5 - 1;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *(byte *)(param_1 + 0x2b4) = *(char *)(param_1 + 0x2b4) + 1U & 3;
  return;
}



/* mac: cSC4VehicleManager::HandleFundsChanged (mac 000a1fd0, fp) */
#pragma code_seg(".text$00561500")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00561500(int *param_1)
{
  uint stack0xffffffc4;
  uint stack0xffffffcc;
  uint unaff_EBP;

  char *pcVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  float *pfVar10;
  char *pcVar11;
  void *pvVar12;
  /* GX-TODO: undefined **unaff_EBP; */
  char *_Src;
  int *unaff_EDI;
  size_t _Size;
  undefined **ppuVar13;
  uint uVar14;
  int *piVar15;
  undefined **ppuVar16;
  undefined **ppuStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *local_24;
  int *piStack_20;
  int *piStack_1c;
  undefined **ppuStack_18;
  int aiStack_14 [5];
  
  local_24 = param_1;
  piVar4 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0x110))();
  ppuStack_18 = (undefined **)piVar4;
  piVar5 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xd0))();
  if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    piStack_20 = piVar5;
    FUN_00408480(PTR_s_ambulance_out_00b0a0d0);
    piVar15 = aiStack_14;
    iVar6 = (**(code **)(*(int *)param_1[0x2a0] + 0x44))();
    ppuStack_18 = &PTR_FUN_00a80810;
    piStack_20 = (int *)iVar6;
    if (aiStack_14[0] != 0) {
      FUN_0090cf63(aiStack_14[0]);
    }
    if (iVar6 != 0) {
      piStack_2c = (int *)0x0;
      if (DAT_00b207e4 == (int *)0x0) {
        piVar7 = (int *)FUN_008793ec();
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0x14))(0x3ae4bea3,0x3ae4beab,&stack0xffffffcc);
        }
        DAT_00b207e4 = (int *)0x0;
        FUN_00411870();
      }
      ppuStack_30 = (undefined **)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
      *ppuStack_30 = (undefined *)ppuStack_30;
      ppuStack_30[1] = (undefined *)ppuStack_30;
      (**(code **)(*piVar4 + 0xc4))(&ppuStack_30,0);
      piVar8 = (int *)(**(code **)(*piVar5 + 0x70))(0xaa538cb3);
      piVar7 = (int *)*piStack_2c;
      if (piVar7 != piStack_2c) {
        do {
          piVar5 = (int *)piVar7[2];
          iVar6 = *piVar8;
          uVar9 = (**(code **)(*piVar5 + 0x18))(0xea56549e);
          cVar2 = (**(code **)(iVar6 + 0x70))(uVar9);
          if (cVar2 != '\0') {
            iVar6 = *piVar8;
            uVar9 = (**(code **)(*piVar5 + 0x18))(0xea56549e);
            (**(code **)(iVar6 + 0x68))(uVar9);
          }
          piVar4 = (int *)(**(code **)(*(int *)ppuStack_30[0x2a1] + 0x48))(piVar5,piStack_28);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x48))(piVar15);
          }
          (**(code **)(*piVar5 + 8))();
          piVar7 = (int *)*piVar7;
          piVar5 = local_24;
          piVar4 = piStack_1c;
        } while (piVar7 != piStack_2c);
      }
      FUN_00413fe0();
    }
    ppuStack_30 = (undefined **)0x0;
    if (DAT_00b207e4 == (int *)0x0) {
      piStack_2c = (int *)0x0;
      piVar7 = (int *)FUN_008793ec();
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x14))(0x3ae4bea3,0x3ae4beab,&piStack_2c);
      }
      DAT_00b207e4 = piStack_2c;
      FUN_00411870();
    }
    piVar7 = (int *)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
    *piVar7 = (int)piVar7;
    piVar7[1] = (int)piVar7;
    (**(code **)(*piVar4 + 0xbc))(&stack0xffffffcc,0);
    piVar4 = (int *)(**(code **)(*piVar5 + 0x70))(0x4a538cc6);
    piStack_2c = piVar4;
    for (piVar5 = (int *)*unaff_EDI; piVar5 != unaff_EDI; piVar5 = (int *)*piVar5) {
      ppuVar13 = (undefined **)piVar5[2];
      iVar6 = *piVar4;
      ppuStack_30 = ppuVar13;
      uVar9 = (**(code **)(*ppuVar13 + 0x18))(0x4a5654ba);
      bVar3 = (**(code **)(iVar6 + 0x70))(uVar9);
      uVar14 = (uint)bVar3;
      if (bVar3 != 0) {
        iVar6 = *piVar4;
        uVar9 = (**(code **)(*ppuVar13 + 0x18))(0x4a5654ba);
        pfVar10 = (float *)(**(code **)(iVar6 + 0x68))(uVar9);
        uVar14 = 1;
        if (*pfVar10 <= _DAT_00b22974) {
          uVar14 = 0;
        }
      }
      if (PTR_s_hs_bus_in_00b0a0bc != (undefined *)0x0) {
        ppuVar16 = &PTR_s_hs_bus_in_00b0a0bc;
        _Src = PTR_s_hs_bus_in_00b0a0bc;
        piVar5 = piVar15;
        do {
          piStack_2c = (int *)0x0;
          piStack_28 = (int *)0x0;
          local_24 = (int *)0x0;
          pcVar1 = _Src;
          do {
            pcVar11 = pcVar1;
            pcVar1 = pcVar11 + 1;
          } while (*pcVar11 != '\0');
          _Size = (int)pcVar11 - (int)_Src;
          iVar6 = _Size + 1;
          if (iVar6 == 0) {
            FUN_009dd1d0("basic_string");
          }
          else {
            piStack_2c = (int *)FUN_0090cf54(iVar6);
            local_24 = (int *)(iVar6 + (int)piStack_2c);
            piStack_28 = piStack_2c;
          }
          piVar4 = piStack_2c;
          if (pcVar11 != _Src) {
            pvVar12 = _memmove(piStack_2c,_Src,_Size);
            piVar4 = (int *)((int)pvVar12 + _Size);
          }
          *(undefined1 *)piVar4 = 0;
          ppuStack_30 = &PTR_FUN_00a80810;
          piStack_20 = (int *)0x0;
          piStack_28 = piVar4;
          piVar4 = (int *)(**(code **)(*(int *)unaff_EDI[0x2a1] + 0x4c))(unaff_EBP,&ppuStack_30);
          ppuStack_30 = &PTR_FUN_00a80810;
          if (piStack_2c != (int *)0x0) {
            FUN_0090cf63(piStack_2c);
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x48))(uVar14);
          }
          _Src = ppuVar16[1];
          ppuVar16 = ppuVar16 + 1;
          piVar4 = piVar7;
          ppuVar13 = unaff_EBP;
          piVar15 = piVar5;
        } while (_Src != (char *)0x0);
      }
      (**(code **)(*ppuVar13 + 8))();
    }
    FUN_00413e60();
    if (DAT_00b207e4 == (int *)0x0) {
      piVar5 = (int *)FUN_008793ec();
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x14))(0x3ae4bea3,0x3ae4beab,&stack0xffffffc4);
      }
      DAT_00b207e4 = (int *)0x0;
      FUN_00411870();
    }
    (**(code **)(**(uint**)&DAT_00b207e4 + 0x10))(unaff_EDI);
  }
  return 1;
}



/* mac: cSC4Vehicle::GetPlayerDriveLotIntersection (mac 000a725c, fp) */
#pragma code_seg(".text$00561D20")
undefined1  FUN_00561d20(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fStack_30;
  float fStack_20;
  int iStack_18;
  float fStack_14;
  uint uStack_c;
  uint uStack_8;
  
  uVar5 = (**(code **)(**(uint**)&DAT_00b43cec + 0x84))();
  uVar6 = (**(code **)(**(uint**)&DAT_00b43cec + 0x174))();
  uVar7 = (**(code **)(**(uint**)&DAT_00b43cec + 0x178))();
  fVar1 = (*param_1 * 0.0625 - 0.5) + 12582912.0;
  iVar9 = (int)fVar1 + -0x4b3fffff;
  iVar12 = (int)fVar1 + -0x4b400000;
  if (*param_1 * 0.0625 == (float)iVar9) {
    iVar12 = iVar9;
  }
  fVar1 = (param_1[2] * 0.0625 - 0.5) + 12582912.0;
  iVar9 = (int)fVar1 + -0x4b3fffff;
  iVar11 = (int)fVar1 + -0x4b400000;
  if (param_1[2] * 0.0625 == (float)iVar9) {
    iVar11 = iVar9;
  }
  fVar1 = (*param_2 * 0.0625 - 0.5) + 12582912.0;
  iVar9 = (int)fVar1 + -0x4b3fffff;
  iVar10 = (int)fVar1 + -0x4b400000;
  if (*param_2 * 0.0625 == (float)iVar9) {
    iVar10 = iVar9;
  }
  fVar1 = (param_2[2] * 0.0625 - 0.5) + 12582912.0;
  iVar9 = (int)fVar1 + -0x4b3fffff;
  iVar8 = (int)fVar1 + -0x4b400000;
  if (param_2[2] * 0.0625 == (float)iVar9) {
    iVar8 = iVar9;
  }
  if ((((iVar12 != iVar10) || (iVar11 != iVar8)) &&
      (cVar4 = FUN_00561a30(iVar12,iVar11,uVar5,uVar6,uVar7,*param_1,param_1[2]), cVar4 != '\0')) &&
     (cVar4 = FUN_00561a30(iVar10,iVar8,uVar5,uVar6,uVar7,*param_2,param_2[2]), cVar4 == '\0')) {
    iStack_18 = 1;
    iVar9 = 1;
    if (iVar10 < iVar12) {
      iStack_18 = -1;
    }
    uStack_c = (uint)(iVar10 < iVar12);
    if (iVar8 < iVar11) {
      iVar9 = -1;
    }
    uStack_8 = (uint)(iVar8 < iVar11);
    fVar1 = *param_2;
    fVar2 = *param_1;
    fVar3 = param_2[2] - param_1[2];
    while ((iVar12 != iVar10 || (iVar11 != iVar8))) {
      fStack_20 = 3.4028235e+38;
      fStack_14 = 3.4028235e+38;
      if (iVar12 != iVar10) {
  /* GX-TODO: param_2 = (float *)(float)(int)((iVar12 + uStack_c + iStack_18) * 0x10); */
  /* GX-TODO: fStack_20 = ((float)param_2 - *param_1) / (fVar1 - fVar2); */
        fStack_30 = fStack_20 * fVar3 + param_1[2];
      }
      if (iVar11 != iVar8) {
        fStack_30 = (float)(int)((iVar11 + uStack_8 + iVar9) * 0x10);
        fStack_14 = (fStack_30 - param_1[2]) / fVar3;
  /* GX-TODO: param_2 = (float *)(fStack_14 * fVar3 + *param_1); */
      }
      if (fStack_20 < fStack_14) {
        iVar12 = iVar12 + iStack_18;
        cVar4 = FUN_00561a30(iVar12,iVar11,uVar5,uVar6,uVar7,param_2,fStack_30);
        if (cVar4 == '\0') {
          fVar1 = param_1[2];
  /* GX-TODO: *param_3 = (float)param_2; */
          param_3[1] = fStack_20 * fVar3 + fVar1;
          param_4[1] = 0.0;
          *param_4 = (float)-iStack_18;
          if (iStack_18 != 1) {
            return 1;
          }
          *param_3 = *param_3 - 0.1;
          return 1;
        }
      }
      else {
        iVar11 = iVar11 + iVar9;
        cVar4 = FUN_00561a30(iVar12,iVar11,uVar5,uVar6,uVar7,param_2,fStack_30);
        if (cVar4 == '\0') {
          fVar3 = *param_1;
          param_3[1] = fStack_30;
          *param_3 = fStack_14 * (fVar1 - fVar2) + fVar3;
          *param_4 = 0.0;
          param_4[1] = (float)-iVar9;
          if (iVar9 == 1) {
            param_3[1] = param_3[1] - 0.1;
          }
          return 1;
        }
      }
    }
    return 0;
  }
  return 0;
}



/* mac: SC4TrainJunctionView::GetArrowBitmapQuad (mac 004b4130, calls) */
#pragma code_seg(".text$005637E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005637e0(int param_1, int _edx, float param_2, float *param_3, byte param_4, byte param_5, uint param_6)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float unaff_ESI;
  float10 fVar4;
  float fStack_14;
  float *pfStack_4;
  
  iVar1 = (uint)param_5 + (uint)param_4 * 4;
  fVar4 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x34))
                             ((float)(&DAT_00b229b8)[iVar1 * 3] * 12.0f + *param_3,
                              (float)(&DAT_00b229c0)[iVar1 * 3] * 12.0f + param_3[2]);
  if (fVar4 < (float10)unaff_ESI) {
    fVar4 = (float10)unaff_ESI;
  }
  fVar4 = fVar4 + (float10)*(float *)(param_1 + 0x18);
  if ((param_6 & 0xf000000) == 0x7000000) {
    fVar4 = fVar4 + (float10)_DAT_00b0a134;
  }
  fVar2 = fStack_14 * 12.0f * 0.5f + *param_3;
  fVar3 = param_2 * 0.5f + param_3[2];
  pfStack_4[3] = 0.0f;
  pfStack_4[4] = 0.0f;
  pfStack_4[8] = 0.0f;
  pfStack_4[9] = 1.0f;
  *pfStack_4 = fVar2;
  pfStack_4[0xd] = 1.0f;
  pfStack_4[0xe] = 1.0f;
  pfStack_4[1] = (float)fVar4;
  pfStack_4[0x12] = 1.0f;
  pfStack_4[0x13] = 0.0f;
  pfStack_4[2] = fVar3;
  fVar2 = fVar2 + param_2;
  /* GX-TODO: fVar3 = (float)param_3 + fVar3; */
  pfStack_4[5] = fVar2;
  pfStack_4[6] = (float)fVar4;
  pfStack_4[7] = fVar3;
  fVar2 = fVar2 - fStack_14 * 12.0f;
  fVar3 = fVar3 - param_2;
  pfStack_4[10] = fVar2;
  pfStack_4[0xb] = (float)fVar4;
  pfStack_4[0xc] = fVar3;
  /* GX-TODO: pfStack_4[0x11] = fVar3 - (float)param_3; */
  pfStack_4[0xf] = fVar2 - param_2;
  pfStack_4[0x10] = (float)fVar4;
  return;
}



/* mac: SC4TrainJunctionView::DrawTrainJunction (mac 004b780a, fp) */
#pragma code_seg(".text$00564BE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00564be0(int param_1, int _edx, int *param_2, uint param_3, int param_4, int *param_5, undefined4 param_6, undefined4 *param_7)
{
  uint stack0xffffff48;

  uint uVar1;
  uint3 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  char cVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  float fStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  char cStack_7c;
  byte bStack_7b;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  float fStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  
  uVar2 = (uint3)uStack_b0;
  piVar3 = (int *)(**(code **)(*param_5 + 0xc4))();
  uStack_98 = DAT_00b229ac;
  uStack_90 = DAT_00b229ac;
  uStack_94 = DAT_00b229ac;
  uStack_b0 = (uint)(uint3)uStack_b0;
  if ((param_3 == *(uint *)(param_1 + 0x24)) && (param_4 == *(int *)(param_1 + 0x28))) {
    puStack_ac = (undefined4 *)0x3f333333;
    fStack_a8 = 0.8;
    uStack_b0 = CONCAT13(1,uVar2);
  }
  else if ((param_3 == *(uint *)(param_1 + 0x1c)) && (param_4 == *(int *)(param_1 + 0x20))) {
    puStack_ac = (undefined4 *)0x3f333333;
    fStack_a8 = 0.8;
  }
  else {
    puStack_ac = (undefined4 *)0x3ecccccd;
    fStack_a8 = 0.5;
  }
  uVar1 = *(uint *)*param_7;
  uVar4 = (**(code **)(*piVar3 + 0xc))(uVar1,0);
  puVar8 = &uStack_a0;
  (**(code **)(*piVar3 + 0x58))(uVar4,puVar8);
  iVar5 = (uVar1 & 0xff) + (uVar1 >> 8 & 0xff) * 4;
  uStack_1c = (&DAT_00b229b8)[iVar5 * 3];
  uStack_18 = (&DAT_00b229bc)[iVar5 * 3];
  uStack_14 = (&DAT_00b229c0)[iVar5 * 3];
  FUN_007d2d20();
  FUN_007d2a30();
  FUN_007d4530(param_1 + 0x10);
  FUN_007d2a20(unaff_ESI);
  cVar7 = (char)((uint)uVar4 >> 0x18);
  piVar10 = (int *)0x0;
  if (unaff_retaddr != (int *)0x0) {
    do {
      if (piVar10 != (int *)(param_3 & 0xffff)) {
        uVar1 = *(uint *)(*param_2 + (int)piVar10 * 4);
        uStack_b0 = (**(code **)(*piVar3 + 0xc))(uVar1,0);
        if (uStack_b0 != 0) {
          uVar9 = uVar1 >> 8 & 0xff;
          unaff_EBP = (undefined4 *)FUN_00564a60(uVar9,uVar1,piVar3,uStack_b0,0);
          if (unaff_EBP != (undefined4 *)0x0) {
            ((uint (__fastcall*)())FUN_005637e0)(&uStack_70,&puStack_ac,uVar9,uVar1,piVar3,uStack_b0,uVar1);
            *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + 0.01;
            FUN_007d4070(*(undefined4 *)*unaff_EBP,0);
            FUN_007d2990(6,2,4,&uStack_70);
          }
        }
      }
      cVar7 = (char)((uint)uVar4 >> 0x18);
      piVar10 = (int *)((int)piVar10 + 1);
    } while (piVar10 < unaff_retaddr);
  }
  FUN_007d2a20(unaff_ESI);
  uVar1 = *(uint *)(*unaff_retaddr + ((uint)param_2 & 0xffff) * 4);
  iVar5 = (**(code **)(*piVar3 + 0xc))(uVar1,0);
  if (iVar5 != 0) {
    puVar8 = (undefined4 *)(uVar1 >> 8 & 0xff);
    puVar6 = (undefined4 *)FUN_00564a60(puVar8,uVar1,piVar3,iVar5,1);
    if (puVar6 != (undefined4 *)0x0) {
      ((uint (__fastcall*)())FUN_005637e0)(&cStack_7c,&stack0xffffff48,puVar8,uVar1,piVar3,iVar5,uVar1);
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + 0.01;
      FUN_007d4070(*(undefined4 *)*puVar6,0);
      FUN_007d2990(6,2,4,&cStack_7c);
    }
  }
  piVar3 = (int *)(param_1 + 0x48);
  if (cVar7 == '\0') {
    piVar3 = (int *)(param_1 + 0x44);
  }
  piVar3 = (int *)*piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*(int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3) + 4))();
  /* GX-TODO: fStack_a8 = (float)piVar10 + *(float *)(param_1 + 0x18) + 0.2; */
    uStack_a4 = uStack_b0;
    if ((uVar1 & 0xf000000) == 0x7000000) {
      fStack_a8 = fStack_a8 + _DAT_00b0a134;
    }
    uStack_a0 = DAT_00b229ac;
    uStack_94 = DAT_00b229ac;
    uStack_88 = DAT_00b229ac;
    uStack_9c = DAT_00b229ac;
    uStack_90 = DAT_00b229ac;
    uStack_84 = DAT_00b229ac;
    uStack_78 = 0x3f800000;
    uStack_6c = 0;
    uStack_60 = 0;
    uStack_74 = 0;
    uStack_68 = 0x3f800000;
    uStack_5c = 0;
    uStack_70 = 0;
    uStack_64 = 0;
    uStack_58 = 0x3f800000;
    uStack_48 = 0x3f800000;
    puStack_54 = (undefined4 *)0x0;
    fStack_50 = 0.0;
    uStack_4c = 0;
    bStack_7b = 0;
    cStack_7c = '\0';
    uStack_98 = DAT_00b229ac;
    uStack_8c = DAT_00b229ac;
    uStack_80 = DAT_00b229ac;
    puStack_ac = unaff_EBP;
    FUN_0080b830(auStack_2c,&uStack_a0);
    uStack_70 = uStack_98;
    uStack_74 = uStack_9c;
    uStack_78 = uStack_a0;
    uStack_64 = uStack_8c;
    uStack_68 = uStack_90;
    uStack_6c = uStack_94;
    uStack_58 = uStack_80;
    uStack_5c = uStack_84;
    uStack_60 = uStack_88;
    puStack_54 = puStack_ac;
    bStack_7b = bStack_7b | 5;
    fStack_50 = fStack_a8;
    cStack_7c = cStack_7c + '\x02';
    uStack_4c = uStack_a4;
    (**(code **)(*(int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3) + 0x28))(&cStack_7c);
    (**(code **)(*piVar3 + 0x48))(1,puVar8);
    (**(code **)(*(int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3) + 0x30))(uStack_c,0);
    (**(code **)(*(int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3) + 8))();
  }
  return;
}



/* mac: cSC4Watercraft::OnLand (mac 00380d58, fp) */
#pragma code_seg(".text$00567DF0")
uint __fastcall FUN_00567df0(int param_1)
{
  int *piVar1;
  uint uVar2;
  undefined2 extraout_var;
  float10 fVar3;
  float10 fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puVar8 = local_8;
  uVar5 = *(undefined4 *)(param_1 + 0x2fc);
  uVar7 = *(undefined4 *)(param_1 + 0x2f4);
  (**(code **)(**(uint**)&DAT_00b43cec + 0x17c))(uVar7,uVar5,puVar8,local_c);
  uVar2 = (**(code **)(**(uint**)&DAT_00b43cec + 0x18c))(puVar8,uVar5);
  piVar1 = DAT_00b43cf4;
  if ((char)uVar2 != '\0') {
    fVar3 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x48))(uVar7,uVar5);
    fVar6 = (float)fVar3;
    fVar4 = (float10)(**(code **)(*piVar1 + 0x74))();
    fVar3 = (float10)fVar6;
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                     (ushort)(fVar4 == fVar3) << 0xe);
    if (fVar4 < fVar3) {
  /* GX-TODO: return CONCAT31((int3)(uVar2 >> 8),1); */
    }
  }
  return uVar2 & 0xffffff00;
}



#pragma code_seg(".text$00568CE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00568ce0(int *param_1, float *param_2)
{
  uint stack0x00000000;

  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint in_EAX;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined3 uVar8;
  undefined3 extraout_var;
  float10 fVar9;
  float fStack_64;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_48;
  float afStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  float fStack_c;
  float *pfStack_8;
  char cStack_4;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  (**(code **)(*param_1 + 0x20))(param_2);
  fVar9 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x74))();
  param_2[1] = (float)fVar9;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  uStack_28 = 0xbf800000;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  piStack_10 = (int *)0x3f800000;
  fStack_c = 0.0;
  pfStack_8 = (float *)0x0;
  uVar5 = (**(code **)*param_1)(0xe9793a65,&stack0x00000000);
  if ((char)uVar5 == '\0') {
    if (pfStack_8 != (float *)0x0) {
      uVar5 = (**(code **)((int)*pfStack_8 + 8))();
    }
  }
  else if (pfStack_8 != (float *)0x0) {
    iVar6 = (**(code **)((int)*pfStack_8 + 0x24))();
    piVar7 = (int *)(**(code **)((int)*pfStack_8 + 0xc))();
    (**(code **)(*piVar7 + 0x28))(&fStack_48,&fStack_54);
    fVar1 = afStack_44[iVar6 * 3 + 1];
    fStack_c = afStack_44[iVar6 * 3];
    fVar2 = afStack_44[iVar6 * 3 + 2];
    *pfStack_8 = fStack_c;
    pfStack_8[1] = fVar1;
    pfStack_8[2] = fVar2;
    fVar3 = ABS(*pfStack_8);
    fVar4 = ABS(pfStack_8[2]);
    if (fVar4 < fVar3) {
      fStack_50 = fStack_5c - fStack_50;
    }
    else {
      fStack_50 = fStack_54 - fStack_48;
    }
    uVar8 = (undefined3)
            (CONCAT22((short)((uint)(afStack_44 + iVar6 * 3) >> 0x10),
                      (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                      (ushort)(fVar4 == fVar3) << 0xe) >> 8);
    fVar3 = _DAT_00b0a18c / SQRT(fStack_c * fStack_c + fVar1 * fVar1 + fVar2 * fVar2);
    fStack_c = fStack_c * fVar3;
    *pfStack_8 = fStack_c;
    fVar1 = fVar1 * fVar3;
    pfStack_8[1] = fVar1;
    fVar3 = fVar3 * fVar2;
    pfStack_8[2] = fVar3;
    if (cStack_4 == '\0') {
      fStack_50 = fStack_50 * 0.5;
      fVar2 = fStack_c * fStack_50;
      fStack_64 = fVar1 * fStack_50;
    }
    else {
      fVar2 = --pfStack_8[2];
      fVar3 = -*pfStack_8;
      fVar4 = _DAT_00b0a18c / SQRT(fVar2 * fVar2 + fVar3 * fVar3);
      fVar3 = fVar3 * fVar4;
      fStack_50 = fStack_50 * 0.33333334;
      fVar2 = fVar2 * fVar4 * fStack_50;
      fStack_64 = fVar4 * 0.0 * fStack_50;
    }
    *param_2 = fVar2 + *param_2;
    param_2[1] = fStack_64 + param_2[1];
    param_2[2] = fVar3 * fStack_50 + param_2[2];
    if (piStack_10 != (int *)0x0) {
  /* GX-TODO: pfStack_8 = (float *)fVar1; */
      (**(code **)(*piStack_10 + 8))();
      uVar8 = extraout_var;
    }
    return CONCAT31(uVar8,1);
  }
  return uVar5 & 0xffffff00;
}



/* mac: cSC4Watercraft::DoFollowingTick (mac 00389234, calls) */
#pragma code_seg(".text$005694B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005694b0(int *param_1, int _edx, float param_2)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  ushort uVar11;
  
  if (param_1[0xa1] == 0) {
    return 0;
  }
  fVar12 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x74))();
  param_1[0x11] = (int)(float)fVar12;
  fVar13 = (float10)(**(code **)(*param_1 + 0x44))();
  fVar12 = (float10)_DAT_00b0a15c;
  FUN_00567a50(&fStack_18);
  fVar14 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x74))();
  fStack_14 = (float)fVar14;
  pfVar1 = (float *)(param_1 + 0x10);
  pfVar9 = (float *)FUN_00567a50(&fStack_c);
  fVar5 = *pfVar9 - *pfVar1;
  pfVar2 = (float *)(param_1 + 0x16);
  fVar6 = pfVar9[2] - (float)param_1[0x12];
  fVar3 = _DAT_00b0a18c / SQRT(fVar5 * fVar5 + fVar6 * fVar6);
  fVar5 = fVar5 * fVar3;
  fVar6 = fVar6 * fVar3;
  fVar4 = param_2 * (float)param_1[0xf7];
  fVar8 = _DAT_00b0a18c /
          SQRT((float)param_1[0x18] * (float)param_1[0x18] +
               (float)param_1[0x17] * (float)param_1[0x17] + *pfVar2 * *pfVar2);
  *pfVar2 = fVar8 * *pfVar2;
  param_1[0x17] = (int)(fVar8 * (float)param_1[0x17]);
  param_1[0x18] = (int)(fVar8 * (float)param_1[0x18]);
  fVar8 = _DAT_00b0a18c / SQRT(fVar5 * fVar5 + fVar3 * 0.0 * fVar3 * 0.0 + fVar6 * fVar6);
  fVar14 = (float10)FUN_009f0090();
  param_2 = (float)(fVar14 * (float10)57.29578);
  fVar3 = (float)(fVar14 * (float10)57.29578);
  if ((((uint)fVar3 & 0x7f800000) == 0x7f800000) && (((uint)fVar3 & 0x7fffff) != 0)) {
    param_2 = 0.0;
  }
  pfVar9 = (float *)FUN_00567ab0(&fStack_c);
  fStack_18 = fStack_18 - *pfVar9;
  fStack_14 = fStack_14 - pfVar9[1];
  fStack_10 = fStack_10 - pfVar9[2];
  fVar3 = SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18);
  uVar11 = (ushort)((uint)pfVar9 >> 0x10);
  iVar10 = (uint)uVar11 << 0x10;
  if ((1.0 <= param_2) ||
     (iVar10 = CONCAT22(uVar11,(ushort)(fVar3 < 1.0) << 8 | (ushort)NAN(fVar3) << 10 |
                               (ushort)(fVar3 == 1.0) << 0xe), fVar3 >= 1.0)) {
    fVar7 = fVar3 - (float)(fVar13 + fVar12);
    if (0.0 <= param_2) {
      if (param_2 <= fVar4) {
        fVar12 = (float10)param_2;
      }
      else {
        fVar12 = (float10)fVar4;
      }
    }
    else {
      fVar12 = (float10)0.0;
    }
    if (0.0 <= fVar5 * fVar8 * (float)param_1[0x18] - fVar6 * fVar8 * *pfVar2) {
      fVar13 = (float10)1.0;
    }
    else {
      fVar13 = (float10)-1.0;
    }
    iVar10 = CONCAT22((short)((uint)iVar10 >> 0x10),
                      (ushort)(fVar7 < 0.0) << 8 | (ushort)NAN(fVar7) << 10 |
                      (ushort)(fVar7 == 0.0) << 0xe);
    if (fVar7 < 0.0 == 0 && (fVar7 == 0.0) == 0) {
      fVar3 = _DAT_00b0a18c / fVar3;
      *pfVar1 = fStack_18 * fVar3 * fVar7 + *pfVar1;
      param_1[0x11] = (int)(fStack_14 * fVar3 * fVar7 + (float)param_1[0x11]);
      param_1[0x12] = (int)(fStack_10 * fVar3 * fVar7 + (float)param_1[0x12]);
      fVar12 = fVar13 * fVar12 * (float10)0.017453292;
      fVar13 = (float10)fcos(fVar12);
      fVar3 = (float)fVar13;
      fVar12 = (float10)fsin(fVar12);
      fVar13 = (float10)0.0 * fVar12;
      fVar8 = fVar3 * 0.0;
      fStack_18 = (float)fVar12;
      fStack_14 = (float)fVar13;
      fStack_c = fStack_18 + fVar8;
      fStack_8 = fStack_14 + fVar8;
      fVar4 = (float)param_1[0x18];
      fVar5 = *pfVar2;
      fVar6 = (float)param_1[0x18];
      fStack_4 = (float)((fVar13 + (float10)fVar3) * (float10)(float)param_1[0x18] +
                         (float10)(fVar8 - (float)fVar12) * (float10)*pfVar2 +
                        (float10)((float)param_1[0x17] * 0.0));
      param_1[0x18] = (int)fStack_4;
      *pfVar2 = fStack_c * fVar4 + (fVar3 - (float)fVar13) * *pfVar2 + (float)param_1[0x17] * 0.0;
      param_1[0x17] =
           (int)(fStack_8 * fVar6 + (fVar8 - (float)fVar13) * fVar5 + (float)param_1[0x17]);
      (**(code **)(*param_1 + 0x40))(pfVar1,pfVar2);
      param_1[0xba] = param_1[0xbd];
      param_1[0xbb] = param_1[0xbe];
      param_1[0xbc] = param_1[0xbf];
      param_1[0xbd] = (int)*pfVar1;
      param_1[0xbe] = param_1[0x11];
      param_1[0xbf] = param_1[0x12];
      param_1[0xc0] = param_1[0xc3];
      param_1[0xc1] = param_1[0xc4];
      param_1[0xc2] = param_1[0xc5];
      param_1[0xc3] = (int)*pfVar2;
      param_1[0xc4] = param_1[0x17];
      param_1[0xc5] = param_1[0x18];
  /* GX-TODO: return CONCAT31((int3)((uint)*pfVar2 >> 8),1); */
    }
  }
  /* GX-TODO: return CONCAT31((int3)((uint)iVar10 >> 8),1); */
}



/* mac: cSC4WatercraftManager::CreateFerryStruct (mac 00387db6, fp) */
#pragma code_seg(".text$0056FD60")
void __fastcall FUN_0056fd60(undefined4 param_1, int _edx, int param_2, undefined4 param_3, int *param_4, int *param_5, int *param_6)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  float10 fVar7;
  short local_64;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_1c;
  
  piVar4 = param_4;
  if ((int *)*param_4 == (int *)0x0) {
    param_4 = (int *)0x3f800000;
  }
  else {
    fVar7 = (float10)(**(code **)(*(int *)*param_4 + 0x44))();
  /* GX-TODO: param_4 = (int *)(float)fVar7; */
  }
  local_3c = DAT_00b22a80;
  local_48 = DAT_00b22a80;
  local_38 = DAT_00b22a80;
  local_34 = DAT_00b22a80;
  local_44 = DAT_00b22a80;
  local_40 = DAT_00b22a80;
  ((uint (*)())FUN_00568ce0)(*(undefined4 *)(param_2 + 0x1c),&local_48,&local_3c,0);
  piVar3 = param_5;
  *(undefined1 *)((int)param_5 + 0x31) = 1;
  /* GX-TODO: local_1c = local_34 * (float)param_4; */
  /* GX-TODO: local_48 = local_3c * (float)param_4 + local_48; */
  /* GX-TODO: local_44 = local_38 * (float)param_4 + local_44; */
  local_40 = local_1c + local_40;
  if (piVar4 + 1 != param_5) {
    piVar1 = (int *)piVar4[1];
    piVar2 = (int *)*param_5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
  }
  FUN_00461210(piVar4 + 8);
  piVar1 = param_6;
  piVar3[7] = (int)local_3c;
  piVar3[8] = (int)local_38;
  piVar3[9] = (int)local_34;
  piVar3[4] = (int)local_48;
  piVar3[5] = (int)local_44;
  piVar3[6] = (int)local_40;
  *(undefined1 *)(piVar3 + 10) = 0;
  *(undefined1 *)(piVar3 + 0xc) = 0;
  piVar3[0xb] = 0;
  *(undefined1 *)((int)param_6 + 0x31) = 0;
  if ((char)piVar4[6] != '\0') {
    iVar6 = 0;
    FUN_006d64b0(piVar4 + 0xb);
    cVar5 = FUN_006d6510(&sStack_60);
    if (cVar5 != '\0') {
      while( true ) {
        cVar5 = FUN_00568fd0((int)sStack_60,(int)sStack_5e,2);
        if (cVar5 != '\0') break;
        cVar5 = FUN_006d6510(&sStack_60);
        iVar6 = iVar6 + 1;
        if (cVar5 == '\0') {
          return;
        }
      }
      cVar5 = FUN_006d6510(&fStack_54);
      if (cVar5 != '\0') {
        local_34 = DAT_00b22a80;
        fStack_28 = DAT_00b22a80;
        local_38 = DAT_00b22a80;
        fStack_2c = DAT_00b22a80;
        local_3c = DAT_00b22a80;
        fStack_30 = DAT_00b22a80;
        (**(code **)(**(uint**)&DAT_00b43cec + 0x184))((int)sStack_60,(int)sStack_5e,&local_3c,&local_34);
        sStack_62 = (short)((uint)param_1 >> 0x10);
        local_64 = (short)param_1;
        (**(code **)(**(uint**)&DAT_00b43cec + 0x184))((int)local_64,(int)sStack_62,&local_40,&local_38);
        local_44 = fStack_50 - fStack_5c;
        local_40 = fStack_4c - fStack_58;
        local_3c = local_48 - fStack_54;
        fVar7 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x74))();
        fStack_58 = (float)fVar7;
        fVar7 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x74))();
        fStack_4c = (float)fVar7;
        piVar3 = (int *)*piVar1;
        *(undefined1 *)((int)piVar1 + 0x31) = 1;
        if (piVar3 != (int *)0x0) {
          *piVar1 = 0;
          (**(code **)(*piVar3 + 8))();
        }
        FUN_00461210(piVar4 + 0xb);
        piVar1[7] = (int)local_44;
        piVar1[8] = (int)local_40;
        piVar1[9] = (int)local_3c;
        piVar1[4] = (int)fStack_5c;
        piVar1[5] = (int)fStack_58;
        piVar1[6] = (int)fStack_54;
        piVar1[0xb] = iVar6 + 2;
        *(undefined1 *)(piVar1 + 10) = 0;
        *(undefined1 *)(piVar1 + 0xc) = 0;
      }
    }
    return;
  }
  FUN_006f1530(&param_2,piVar4 + 2);
  if (param_2 == 0) {
    FUN_0056d920(piVar3);
    return;
  }
  fStack_50 = DAT_00b22a80;
  local_3c = DAT_00b22a80;
  local_34 = DAT_00b22a80;
  fStack_54 = DAT_00b22a80;
  fStack_4c = DAT_00b22a80;
  local_38 = DAT_00b22a80;
  ((uint (*)())FUN_00568ce0)(*(undefined4 *)(param_2 + 0x1c),&fStack_54,&local_3c,0);
  *(undefined1 *)((int)piVar1 + 0x31) = 1;
  /* GX-TODO: local_1c = local_34 * (float)param_4; */
  /* GX-TODO: fStack_54 = local_3c * (float)param_4 + fStack_54; */
  /* GX-TODO: fStack_50 = local_38 * (float)param_4 + fStack_50; */
  fStack_4c = local_1c + fStack_4c;
  FUN_0054db10(piVar4 + 2);
  FUN_00461210(piVar4 + 0xb);
  piVar1[7] = (int)local_3c;
  piVar1[8] = (int)local_38;
  piVar1[9] = (int)local_34;
  piVar1[4] = (int)fStack_54;
  piVar1[5] = (int)fStack_50;
  piVar1[6] = (int)fStack_4c;
  piVar1[0xb] = 0;
  *(undefined1 *)(piVar1 + 10) = 0;
  *(undefined1 *)(piVar1 + 0xc) = 0;
  return;
}


