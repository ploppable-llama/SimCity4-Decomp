typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; long int3();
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
void __fastcall FUN_00745300(int param_1, int _edx, int *param_2);
uint __fastcall FUN_00745380(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007453e0(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_00745490(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00745980(undefined4 *param_1, int _edx, uint param_2);
uint __fastcall FUN_00745a40(int *param_1, int _edx, uint param_2, uint param_3);
undefined4 __fastcall FUN_00745ba0(int *param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_00745cd0(int *param_1, int _edx, int param_2, int param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00746ad0(int param_1, int _edx, int *param_2, int param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00746f40(int param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint __fastcall FUN_00747510(int param_1, int _edx, float param_2, float param_3, float param_4);
void __fastcall FUN_00747720(int param_1);
void  FUN_007479b0(int param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_00747a30(int *param_1);
float10 __fastcall FUN_00747ae0(int param_1);
void __fastcall FUN_00747b20(int param_1, int _edx, int param_2, char param_3);
void __fastcall FUN_00747bb0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined8  FUN_00747c90();
/* WARNING: Removing unreachable block (ram,0x00747fd4) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00747ec0(undefined4 param_1, int param_2);
void __fastcall FUN_00747ff0(int *param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00748130(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007482c0(int param_1, int _edx, int *param_2);
int * __fastcall FUN_00748950(int param_1, int _edx, int *param_2);
void __fastcall FUN_007490b0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00749660(int *param_1, int _edx, uint param_2, float param_3, int param_4);
void __fastcall FUN_00749850(int param_1, int _edx, char param_2, char param_3, int *param_4, undefined4 param_5);
undefined4 __fastcall FUN_00749a00(int *param_1, int _edx, int param_2);
void __fastcall FUN_00749a70(int *param_1);
void __fastcall FUN_00749af0(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00749c40(int *param_1, int _edx, undefined4 *param_2, int param_3, int param_4, float *param_5, float *param_6, float *param_7);
int  FUN_00749f20(int param_1, int param_2, int param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_00749fa0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0074a390(int param_1, int _edx, int param_2);
void __fastcall FUN_0074b0d0(int param_1, int _edx, int *param_2, int param_3, int param_4);
void __fastcall FUN_0074b2d0(int param_1);
uint FUN_00407fa0();
uint FUN_0045ba70();
uint FUN_004665c0();
uint FUN_0048ed90();
uint FUN_00497520();
uint FUN_004b0390();
uint FUN_004f0940();
uint FUN_0051ca60();
uint FUN_005d9670();
uint FUN_005d9730();
uint FUN_005d99a0();
uint FUN_005d9c30();
uint FUN_005d9d50();
uint FUN_005d9e70();
uint FUN_005d9f00();
uint FUN_005f4250();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_005ffcc0();
uint FUN_00624dd0();
uint FUN_006c6010();
uint FUN_0073d180();
uint FUN_0073eba0();
uint FUN_00740500();
uint FUN_007405e0();
uint FUN_00740690();
uint FUN_00740890();
uint FUN_007409b0();
uint FUN_00740d60();
uint FUN_00740f70();
uint FUN_00741680();
uint FUN_00741e30();
uint FUN_00741f10();
uint FUN_00742590();
uint FUN_00742660();
uint FUN_00742860();
uint FUN_007429a0();
uint FUN_00742f60();
uint FUN_00743380();
uint FUN_00743400();
uint FUN_00743840();
uint FUN_00743990();
uint FUN_00743b60();
uint FUN_007440c0();
uint FUN_00744220();
uint FUN_00744760();
uint FUN_00744af0();
uint FUN_00744ca0();
uint FUN_00744de0();
uint FUN_00745920();
uint FUN_007467f0();
uint FUN_00748f20();
uint FUN_00749040();
uint FUN_00755ed0();
uint FUN_007571d0();
uint FUN_007574a0();
uint FUN_007623b0();
uint FUN_007c61a0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009136b1();
uint FUN_00913761();
uint FUN_009eef04();
extern undefined DAT_00ab3cd0;
extern undefined DAT_00ab3ce0;
extern undefined DAT_00b0d58c;
extern undefined DAT_00b0d594;
extern undefined DAT_00b0d5a0;
extern undefined DAT_00b0d5a4;
extern undefined DAT_00b0d5dc;
extern undefined DAT_00b0d5e0;
extern undefined DAT_00b0d5e4;
extern undefined DAT_00b0d5ec;
extern undefined DAT_00b0d5f0;
extern undefined DAT_00b0d60c;
extern undefined DAT_00b0d698;
extern undefined DAT_00b0d69c;
extern undefined DAT_00b0d6a0;
extern undefined DAT_00b0d6a4;
extern undefined DAT_00b0d804;
extern undefined DAT_00b0d8a0;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d60;
extern undefined DAT_00b4b410;
extern undefined DAT_00b4b414;
extern undefined DAT_00b4b420;
extern undefined DAT_00b4bc20;
extern undefined DAT_00b4bc48;
extern undefined DAT_00b4bc90;
extern undefined DAT_00b4bc9c;
extern undefined DAT_00b4bce0;
extern undefined DAT_00b4bce4;
extern undefined DAT_00b4bd4c;
extern undefined DAT_00b4bd58;
extern undefined DAT_00b4bd88;
extern undefined DAT_00b4c670;
extern undefined DAT_00b4e1c0;
extern undefined DAT_00b4e1c4;
extern undefined DAT_00b4e1c8;
extern undefined PTR_DAT_00b0d624;
extern undefined PTR_DAT_00b0d628;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00000004;
extern undefined _DAT_00000008;
extern undefined _DAT_0000000c;
extern undefined _DAT_00000010;
extern undefined _DAT_00b0d590;
extern undefined _DAT_00b0d5a8;
extern undefined _DAT_00b0d5ac;
extern undefined _DAT_00b0d5b0;
extern undefined _DAT_00b0d5b8;
extern undefined _DAT_00b0d5bc;
extern undefined _DAT_00b0d5c0;
extern undefined _DAT_00b0d5c4;
extern undefined _DAT_00b0d5d4;
extern undefined _DAT_00b0d5d8;
extern undefined _DAT_00b0d5e8;
extern undefined _DAT_00b0d614;
extern undefined _DAT_00b0d688;
extern undefined _DAT_00b0d800;
extern undefined _DAT_00b4b400;
extern undefined _DAT_00b4b40c;
extern undefined _DAT_00b4bcf0;
extern undefined _DAT_00b4bcf4;
extern undefined _DAT_00b4bd84;
extern undefined _DAT_00b4d5e8;
extern undefined _DAT_00b4d5ec;
extern uint uRam00000000;
uint _param_3;
extern uint UNK_0098967f;

#pragma code_seg(".text$00746F40")
  void __fastcall FUN_00746f40(int param_1, int _edx, int param_2)
{
    float *pfVar1;
    byte bVar2;
    int iVar3;
    float fVar4;
    float fVar5;
    uint uVar6;
    uint uVar7;
    int iVar8;
    uint uVar9;
    int iVar10;
    undefined4 local_4;
    if (0 < param_2)
    {
        local_4 = param_2;
        do
        {
            uVar9 = 0;
            if (*(int *)(param_1 + 0x5c) != 0)
            {
                iVar10 = 0;
                do
                {
                    uVar6 = uVar9 / *(uint *)(param_1 + 0x38);
                    uVar7 = uVar9 % *(uint *)(param_1 + 0x38);
                    bVar2 = 0xff;
                    if ((int)uVar7 < 1)
                    {
                        bVar2 = 0x7c;
                    }
                    if (*(uint *)(param_1 + 0x28) <= uVar7)
                    {
                        bVar2 = bVar2 & 199;
                    }
                    if ((int)uVar6 < 1)
                    {
                        bVar2 = bVar2 & 0xf1;
                    }
                    if (uVar6 >= *(uint *)(param_1 + 0x2c))
                    {
                        bVar2 = bVar2 & 0x1f;
                    }
                    if ((bVar2 & 1) != 0)
                    {
                        iVar3 = *(int *)(param_1 + 0x6c);
                        iVar8 = (*(int *)(param_1 + 0x84) + uVar9) * 0x24;
                        fVar4 = (*(float *)(iVar3 + iVar10) - *(float *)(iVar8 + iVar3)) - _DAT_00b4bcf4;
                        if (fVar4 > 0.0f)
                        {
                            fVar4 = fVar4 * _DAT_00b4b40c;
                            pfVar1 = (float *)(iVar10 + iVar3);
                            if ((*(byte *)(iVar10 + 0x23 + iVar3) & 0x40) == 0)
                            {
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                fVar5 = *pfVar1 - fVar4;
                                *pfVar1 = fVar5;
                                if (fVar5 < DAT_00b0d5e0)
                                {
                                    *pfVar1 = DAT_00b0d5e0;
                                }
                                *(float *)(iVar3 + iVar10) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                            pfVar1 = (float *)(iVar8 + *(int *)(param_1 + 0x6c));
                            if ((*(byte *)(iVar8 + 0x23 + *(int *)(param_1 + 0x6c)) & 0x40) == 0)
                            {
                                fVar4 = fVar4 + *pfVar1;
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                *pfVar1 = fVar4;
                                if (fVar4 > DAT_00b0d5dc)
                                {
                                    *pfVar1 = DAT_00b0d5dc;
                                }
                                *(float *)(iVar3 + iVar8) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                        }
                    }
                    if ((bVar2 & 2) != 0)
                    {
                        iVar3 = *(int *)(param_1 + 0x6c);
                        iVar8 = (*(int *)(param_1 + 0x88) + uVar9) * 0x24;
                        fVar4 = (*(float *)(iVar3 + iVar10) - *(float *)(iVar8 + iVar3)) - _DAT_00b4bcf0;
                        if (fVar4 > 0.0f)
                        {
                            fVar4 = fVar4 * _DAT_00b4b40c;
                            pfVar1 = (float *)(iVar10 + iVar3);
                            if ((*(byte *)(iVar10 + 0x23 + iVar3) & 0x40) == 0)
                            {
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                fVar5 = *pfVar1 - fVar4;
                                *pfVar1 = fVar5;
                                if (fVar5 < DAT_00b0d5e0)
                                {
                                    *pfVar1 = DAT_00b0d5e0;
                                }
                                *(float *)(iVar3 + iVar10) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                            pfVar1 = (float *)(iVar8 + *(int *)(param_1 + 0x6c));
                            if ((*(byte *)(iVar8 + 0x23 + *(int *)(param_1 + 0x6c)) & 0x40) == 0)
                            {
                                fVar4 = fVar4 + *pfVar1;
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                *pfVar1 = fVar4;
                                if (DAT_00b0d5dc < fVar4)
                                {
                                    *pfVar1 = DAT_00b0d5dc;
                                }
                                *(float *)(iVar3 + iVar8) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                        }
                    }
                    if ((bVar2 & 4) != 0)
                    {
                        iVar3 = *(int *)(param_1 + 0x6c);
                        iVar8 = (*(int *)(param_1 + 0x8c) + uVar9) * 0x24;
                        fVar4 = (*(float *)(iVar3 + iVar10) - *(float *)(iVar8 + iVar3)) - _DAT_00b4bcf4;
                        if (0.0f < fVar4)
                        {
                            fVar4 = fVar4 * _DAT_00b4b40c;
                            pfVar1 = (float *)(iVar8 + *(int *)(param_1 + 0x6c));
                            pfVar1 = (float *)(iVar10 + iVar3);
                            if ((*(byte *)(iVar10 + 0x23 + iVar3) & 0x40) == 0)
                            {
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                fVar5 = *pfVar1 - fVar4;
                                *pfVar1 = fVar5;
                                if (fVar5 < DAT_00b0d5e0)
                                {
                                    *pfVar1 = DAT_00b0d5e0;
                                }
                                *(float *)(iVar3 + iVar10) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                            if ((*(byte *)(iVar8 + 0x23 + *(int *)(param_1 + 0x6c)) & 0x40) == 0)
                            {
                                fVar4 = fVar4 + *pfVar1;
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                *pfVar1 = fVar4;
                                if (DAT_00b0d5dc < fVar4)
                                {
                                    *pfVar1 = DAT_00b0d5dc;
                                }
                                *(float *)(iVar3 + iVar8) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                        }
                    }
                    if ((bVar2 & 8) != 0)
                    {
                        iVar3 = *(int *)(param_1 + 0x6c);
                        iVar8 = (*(int *)(param_1 + 0x90) + uVar9) * 0x24;
                        fVar4 = (*(float *)(iVar3 + iVar10) - *(float *)(iVar8 + iVar3)) - _DAT_00b4bcf0;
                        if (fVar4 > 0.0f)
                        {
                            fVar4 = fVar4 * _DAT_00b4b40c;
                            pfVar1 = (float *)(iVar10 + iVar3);
                            if ((*(byte *)(iVar10 + 0x23 + iVar3) & 0x40) == 0)
                            {
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                fVar5 = *pfVar1 - fVar4;
                                *pfVar1 = fVar5;
                                if (fVar5 < DAT_00b0d5e0)
                                {
                                    *pfVar1 = DAT_00b0d5e0;
                                }
                                *(float *)(iVar3 + iVar10) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                            pfVar1 = (float *)(iVar8 + *(int *)(param_1 + 0x6c));
                            if ((*(byte *)(iVar8 + 0x23 + *(int *)(param_1 + 0x6c)) & 0x40) == 0)
                            {
                                fVar4 = fVar4 + *pfVar1;
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                *pfVar1 = fVar4;
                                if (DAT_00b0d5dc < fVar4)
                                {
                                    *pfVar1 = DAT_00b0d5dc;
                                }
                                *(float *)(iVar3 + iVar8) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                        }
                    }
                    if ((bVar2 & 0x10) != 0)
                    {
                        iVar3 = *(int *)(param_1 + 0x6c);
                        iVar8 = (*(int *)(param_1 + 0x94) + uVar9) * 0x24;
                        fVar4 = (*(float *)(iVar3 + iVar10) - *(float *)(iVar8 + iVar3)) - _DAT_00b4bcf4;
                        if (0.0f < fVar4)
                        {
                            fVar4 = fVar4 * _DAT_00b4b40c;
                            pfVar1 = (float *)(iVar10 + iVar3);
                            if ((*(byte *)(iVar10 + 0x23 + iVar3) & 0x40) == 0)
                            {
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                fVar5 = *pfVar1 - fVar4;
                                *pfVar1 = fVar5;
                                if (fVar5 < DAT_00b0d5e0)
                                {
                                    *pfVar1 = DAT_00b0d5e0;
                                }
                                *(float *)(iVar3 + iVar10) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                            pfVar1 = (float *)(iVar8 + *(int *)(param_1 + 0x6c));
                            if ((*(byte *)(iVar8 + 0x23 + *(int *)(param_1 + 0x6c)) & 0x40) == 0)
                            {
                                fVar4 = fVar4 + *pfVar1;
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                *pfVar1 = fVar4;
                                if (DAT_00b0d5dc < fVar4)
                                {
                                    *pfVar1 = DAT_00b0d5dc;
                                }
                                *(float *)(iVar3 + iVar8) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                        }
                    }
                    if ((bVar2 & 0x20) != 0)
                    {
                        iVar3 = *(int *)(param_1 + 0x6c);
                        iVar8 = (*(int *)(param_1 + 0x98) + uVar9) * 0x24;
                        fVar4 = (*(float *)(iVar3 + iVar10) - *(float *)(iVar8 + iVar3)) - _DAT_00b4bcf0;
                        if (0.0f < fVar4)
                        {
                            fVar4 = fVar4 * _DAT_00b4b40c;
                            pfVar1 = (float *)(iVar10 + iVar3);
                            if ((*(byte *)(iVar10 + 0x23 + iVar3) & 0x40) == 0)
                            {
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                fVar5 = *pfVar1 - fVar4;
                                *pfVar1 = fVar5;
                                if (fVar5 < DAT_00b0d5e0)
                                {
                                    *pfVar1 = DAT_00b0d5e0;
                                }
                                *(float *)(iVar3 + iVar10) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                            pfVar1 = (float *)(iVar8 + *(int *)(param_1 + 0x6c));
                            if ((*(byte *)(iVar8 + 0x23 + *(int *)(param_1 + 0x6c)) & 0x40) == 0)
                            {
                                fVar4 = fVar4 + *pfVar1;
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                *pfVar1 = fVar4;
                                if (DAT_00b0d5dc < fVar4)
                                {
                                    *pfVar1 = DAT_00b0d5dc;
                                }
                                *(float *)(iVar3 + iVar8) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                        }
                    }
                    if ((bVar2 & 0x40) != 0)
                    {
                        iVar3 = *(int *)(param_1 + 0x6c);
                        iVar8 = (*(int *)(param_1 + 0x9c) + uVar9) * 0x24;
                        fVar4 = (*(float *)(iVar3 + iVar10) - *(float *)(iVar8 + iVar3)) - _DAT_00b4bcf4;
                        if (fVar4 > 0.0f)
                        {
                            fVar4 = fVar4 * _DAT_00b4b40c;
                            pfVar1 = (float *)(iVar10 + iVar3);
                            if ((*(byte *)(iVar10 + 0x23 + iVar3) & 0x40) == 0)
                            {
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                fVar5 = *pfVar1 - fVar4;
                                *pfVar1 = fVar5;
                                if (fVar5 < DAT_00b0d5e0)
                                {
                                    *pfVar1 = DAT_00b0d5e0;
                                }
                                *(float *)(iVar3 + iVar10) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                            pfVar1 = (float *)(iVar8 + *(int *)(param_1 + 0x6c));
                            if ((*(byte *)(iVar8 + 0x23 + *(int *)(param_1 + 0x6c)) & 0x40) == 0)
                            {
                                fVar4 = fVar4 + *pfVar1;
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                *pfVar1 = fVar4;
                                if (fVar4 > DAT_00b0d5dc)
                                {
                                    *pfVar1 = DAT_00b0d5dc;
                                }
                                *(float *)(iVar3 + iVar8) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                        }
                    }
                    if ((char)bVar2 < '\0')
                    {
                        iVar3 = *(int *)(param_1 + 0x6c);
                        iVar8 = (*(int *)(param_1 + 0xa0) + uVar9) * 0x24;
                        fVar4 = (*(float *)(iVar3 + iVar10) - *(float *)(iVar8 + iVar3)) - _DAT_00b4bcf0;
                        if (fVar4 > 0.0f)
                        {
                            fVar4 = fVar4 * _DAT_00b4b40c;
                            pfVar1 = (float *)(iVar10 + iVar3);
                            if ((*(byte *)(iVar10 + 0x23 + iVar3) & 0x40) == 0)
                            {
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                fVar5 = *pfVar1 - fVar4;
                                *pfVar1 = fVar5;
                                if (fVar5 < DAT_00b0d5e0)
                                {
                                    *pfVar1 = DAT_00b0d5e0;
                                }
                                *(float *)(iVar3 + iVar10) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                            pfVar1 = (float *)(iVar8 + *(int *)(param_1 + 0x6c));
                            if (0 == (*(byte *)(iVar8 + 0x23 + *(int *)(param_1 + 0x6c)) & 0x40))
                            {
                                fVar4 = fVar4 + *pfVar1;
                                iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
                                *pfVar1 = fVar4;
                                if (DAT_00b0d5dc < fVar4)
                                {
                                    *pfVar1 = DAT_00b0d5dc;
                                }
                                *(float *)(iVar3 + iVar8) = *(float *)(param_1 + 0x7c) - *pfVar1;
                            }
                        }
                    }
                    uVar9 = uVar9 + 1;
                    iVar10 = iVar10 + 0x24;
                }
                while (uVar9 < *(uint *)(param_1 + 0x5c));
            }
            local_4 = local_4 + -1;
        }
        while (local_4 != 0);
    }
    return;
}
#pragma code_seg()
