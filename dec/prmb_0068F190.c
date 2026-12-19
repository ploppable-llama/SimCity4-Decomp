typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned long undefined4; typedef unsigned long long undefined5;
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
char __fastcall FUN_0068ce00(int param_1, int _edx, int *param_2);
void __fastcall FUN_0068d110(undefined4 *param_1);
undefined4 * __fastcall FUN_0068d280(undefined4 *param_1);
undefined4 __fastcall FUN_0068d490(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0068d4b0(int param_1);
undefined4  FUN_0068d6e0();
void __fastcall FUN_0068d700(int *param_1, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x0068d96c) */ /* WARNING: Removing unreachable block (ram,0x0068da6b) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0068d770(int param_1);
void __fastcall FUN_0068da80(int param_1);
uint __fastcall FUN_0068e340(int param_1, int _edx, int *param_2);
int * __fastcall FUN_0068e580(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0068e6b0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0068f190(int param_1, int _edx, int param_2);
void __fastcall FUN_0068fda0(int param_1);
undefined8 __fastcall FUN_0068fde0(int param_1, int _edx, int param_2);
void __fastcall FUN_0068fe10(int param_1);
void __fastcall FUN_0068ff50(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0068ff80(int *param_1, int _edx, undefined4 *param_2);
undefined4  FUN_0068ffb0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_00690030(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4 __fastcall FUN_00690170(int *param_1, int _edx, uint param_2, int param_3);
void __fastcall FUN_00690330(int param_1);
undefined1 *  FUN_00690ae0(undefined1 *param_1, undefined4 param_2);
int * __fastcall FUN_00690b90(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00690c50(undefined4 *param_1, int _edx, int param_2, undefined8 *param_3);
undefined4 __fastcall FUN_00690cb0(int param_1);
void __fastcall FUN_00690e80(int *param_1);
undefined4 __fastcall FUN_00691000(int param_1);
void __fastcall FUN_00691410(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_00691450(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00691500(int *param_1, int _edx, uint param_2, undefined8 *param_3);
/* WARNING: Removing unreachable block (ram,0x00691776) */ undefined4 __fastcall FUN_006916f0(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00691880(int *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00691910(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_006919b0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00691a50(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
int * __fastcall FUN_00691b50(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x00691d17) */ void __fastcall FUN_00691d00(int param_1, int _edx, int param_2, int *param_3);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_00424e70();
uint FUN_004426c0();
uint FUN_0045d4f0();
uint FUN_0045dd80();
uint FUN_004638b0();
uint FUN_0046f820();
uint FUN_00497520();
uint FUN_00497a00();
uint FUN_0049fc70();
uint FUN_0051ca60();
uint FUN_005650a0();
uint FUN_0058de80();
uint FUN_0058df10();
uint FUN_005d17c0();
uint FUN_005d9730();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_005f4620();
uint FUN_005f4700();
uint FUN_005fd450();
uint FUN_005fd4f0();
uint FUN_005ff510();
uint FUN_005ffcc0();
uint FUN_006143e0();
uint FUN_0068b960();
uint FUN_0068ba40();
uint FUN_0068bbb0();
uint FUN_0068bc10();
uint FUN_0068bc50();
uint FUN_0068bca0();
uint FUN_0068bd50();
uint FUN_0068bda0();
uint FUN_0068be10();
uint FUN_0068be70();
uint FUN_0068bee0();
uint FUN_0068bf80();
uint FUN_0068bfe0();
uint FUN_0068c000();
uint FUN_0068c140();
uint FUN_0068c180();
uint FUN_0068c270();
uint FUN_0068c550();
uint FUN_0068c750();
uint FUN_0068c950();
uint FUN_0068cc20();
uint FUN_0068d030();
uint FUN_0068d660();
uint FUN_0068d690();
uint FUN_0068de60();
uint FUN_0068fe80();
uint FUN_00690090();
uint FUN_006903a0();
uint FUN_006903e0();
uint FUN_00690420();
uint FUN_006915e0();
uint FUN_006aa300();
uint FUN_006bda30();
uint FUN_006e9150();
uint FUN_006f8970();
uint FUN_007638e0();
uint FUN_00764030();
uint FUN_007d0410();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090eac5();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a5c();
uint FUN_009eef04();
extern undefined DAT_00ab0830;
extern undefined DAT_00b0d150;
extern undefined DAT_00b0d158;
extern undefined DAT_00b0d15c;
extern undefined DAT_00b0d160;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b47b5d;
extern undefined DAT_00b47b60;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a87934;
extern undefined PTR_FUN_00a87950;
extern undefined PTR_FUN_00a879c4;
extern undefined PTR_FUN_00a879e0;
extern undefined PTR_FUN_00ab07a0;
extern undefined PTR_FUN_00ab07b8;
extern undefined PTR_FUN_00ab07c8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00000004;
extern undefined _DAT_00b47b60;
extern undefined _DAT_00b47b64;
extern undefined _DAT_00b47b68;
extern uint iRam00000000;

#pragma code_seg(".text$0068F190")
  void __fastcall FUN_0068f190(int param_1, int _edx, int param_2)
{
    int a_74;
    uint stack0x00000000;
    undefined4 *puVar1;
    int *piVar2;
    float fVar3;
    float fVar4;
    char cVar5;
    char cVar6;
    unsigned *piVar7;
    char *pcVar8;
    undefined4 uVar9;
    int *piVar10;
    int iVar11;
    byte bVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    uint uVar17;
    bool bVar19;
    int iStack_64;
    int iStack_60;
    int iStack_5c;
    int local_58 [4];
    int iStack_48;
    float fStack_44;
    int *piStack_40;
    int iStack_3c;
    int *local_38;
    int *piStack_34;
    int *piStack_2c;
    int iStack_28;
    int iStack_24;
    int iStack_20;
    int iStack_1c;
    uint uStack_10;
    int iStack_c;
    char cStack_8;
    int iVar18;
    switch (*(undefined4 *)(param_1 + 0x70))
    {
        case 1:
        if (*(char *)(param_1 + 0xc) != '\0')
        {
            uVar9 = (**(code **)(**(uint**)&DAT_00b43d5c + 0x20))();
            *(undefined4 *)(param_1 + 0x74) = uVar9;
            *(undefined4 *)(param_1 + 0x70) = 2;
            return;
        }
        break;
        case 2:
        piVar10 = (int *)(**(code **)(**(uint**)&DAT_00b43d64 + 0x70))(0x8a4260a6);
        (**(code **)(*piVar10 + 0x28))();
        FUN_0068c270(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x54),FUN_0068bc10,
                 &stack0x00000000);
        *(undefined4 *)(param_1 + 0x70) = 3;
        return;
        case 3:
        if (*(int *)(param_1 + 0x60) != 0)
        {
            piVar10 = (int *)(param_1 + 0x7c);
            bVar19 = *(int *)(param_1 + 0x7c) == -1;
            if (bVar19)
            {
                local_38 = *(int **)(*(int *)(param_1 + 0x5c) + 8);
                LAB_0068f2ae:
                iVar11 = local_38[5];
                iVar16 = local_38[4];
                *piVar10 = iVar16;
                if ((iVar16 == 0) ||
           (piVar10 = (int *)(**(code **)(**(uint**)&DAT_00b43d64 + 0x70))(iVar16), piVar10 == (int *)0x0))
                {
                    local_58[0] = 0x3f800000;
                }
                else
                {
                    local_58[0] = *piVar10;
                    piVar10 = (int *)(**(code **)(*piVar10 + 0x28))();
                }
                if (!bVar19)
                {
                    FUN_0068c270(*(undefined4 *)(param_1 + 0x6c),iVar11,FUN_0068bc50,local_58);
                    return;
                }
                return;
                FUN_0068c270(*(undefined4 *)(param_1 + 0x6c),iVar11,FUN_0068bc10,local_58);
            }
            FUN_00497520(&local_38,piVar10);
            piVar2 = *(int **)(param_1 + 0x5c);
            if (local_38 != piVar2)
            {
                piVar7 = (int *)FUN_005d17c0();
                uVar9 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x60))();
                if ((int *)*piVar7 != piVar2)
                {
                    goto LAB_0068f2ae;
                }
                piVar2 = *(int **)(param_1 + 0x68);
                ((uint (__fastcall*)())FUN_0068e580)(uVar9);
                (**(code **)(*piVar2 + 0x60))(uVar9);
            }
            *piVar10 = -1;
        }
        *(undefined4 *)(param_1 + 0x70) = 4;
        return;
        case 4:
        (**(code **)(**(int **)(param_1 + 0x44) + 0x6c))(0xffffff80);
        piVar10 = DAT_00b43d08;
        puVar1 = *(undefined4 **)(param_1 + 0x78);
        if (puVar1 == (undefined4 *)0x0)
        {
            *(undefined4 *)(param_1 + 0x78) = uVar9;
            uVar9 = (**(code **)(**(uint**)&DAT_00b43d08 + 0x3c))();
        }
        else
        {
            if ((undefined4 *)puVar1[1] != (undefined4 *)0x0)
            {
                *puVar1 = **(undefined4 **)puVar1[1];
            }
        }
        iVar11 = (**(code **)(*piVar10 + 0x40))();
        if (iVar11 != 0)
        {
            FUN_0068c000();
            *(undefined4 *)(param_1 + 0x70) = 5;
            return;
        }
        goto LAB_0068fa08;
        case 5:
        bVar12 = (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))();
        local_38 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0x60))();
        if ((_DAT_00b47b68 & 1) == 0)
        {
            _DAT_00b47b68 = _DAT_00b47b68 | 1;
            _DAT_00b47b60 = 0x400;
            _DAT_00b47b64 = 0;
        }
        FUN_0068cc20(param_2,&DAT_00b47b60);
        while (true)
        {
            uStack_10 = uStack_10 + iStack_c;
            if (((uStack_10 & 0x3ff) == 0) && (cVar6 = FUN_0068bf80(), cVar6 != '\0'))
            {
                cStack_8 = 1;
                FUN_0068b960();
                return;
            }
            if (cStack_8 != '\0')
            {
                goto LAB_0068f4d2;
            }
            piVar10 = *(int **)(param_1 + 0x78);
            if (((int *)piVar10[1] == (int *)0x0) ||
         (piVar2 = (int *)*piVar10, piVar2 == (int *)*(int *)piVar10[1]))
            {
                break;
            }
            *piVar10 = *piVar2;
            piVar10 = (int *)piVar2[2];
            cVar6 = ((uint (__fastcall*)())FUN_0068ce00)(piVar10);
            (**(code **)(*piVar10 + 0x38))(&iStack_28);
            iStack_24 = iStack_24 >> (bVar12 & 0x1f);
            iStack_28 = iStack_28 >> (bVar12 & 0x1f);
            iStack_1c = iStack_1c >> (bVar12 & 0x1f);
            iStack_20 = iStack_20 >> (bVar12 & 0x1f);
            if (iStack_28 <= iStack_20)
            {
                iVar16 = iStack_28 * 0xc;
                iVar11 = iStack_24;
                param_2 = iStack_28;
                do
                {
                    if (iVar11 <= iStack_1c)
                    {
                        do
                        {
                            pcVar8 = (char *)(*(int *)(iVar16 + *local_38) + iVar11);
                            if (*pcVar8 < cVar6)
                            {
                                *pcVar8 = cVar6;
                            }
                            iVar11 = iVar11 + 1;
                        }
                        while (iVar11 <= iStack_1c);
                    }
                    param_2 = param_2 + 1;
                    iVar16 = iVar16 + 0xc;
                    iVar11 = iStack_24;
                }
                while (param_2 <= iStack_20);
            }
        }
        *(undefined4 *)(param_1 + 0x70) = 6;
        LAB_0068f4d2:
        FUN_0068b960();
        return;
        case 6:
        if (*(int *)(param_1 + 0xd8) != 0)
        {
            a_74 = *(int *)(param_1 + 0xd8);
            FUN_006bda30(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x58),FUN_0068bda0,
                   a_74);
            *(undefined4 *)(param_1 + 0x70) = 7;
            return;
        }
        break;
        case 7:
        uVar17 = 0;
        if (*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2 != 0)
        {
            do
            {
                if (*(int *)(*(int *)(param_1 + 0xdc) + uVar17 * 4) != 0)
                {
                    uVar9 = (**(code **)(*piVar10 + 0x14))(uVar17);
                    FUN_006bda30(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068bda0,
                       *(undefined4 *)(*(int *)(param_1 + 0xdc) + uVar17 * 4));
                }
                uVar17 = uVar17 + 1;
            }
            while (uVar17 < (uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2));
        }
        *(undefined4 *)(param_1 + 0x70) = 8;
        return;
        case 8:
        if (*(int *)(param_1 + 0xe8) != 0)
        {
            uVar9 = (**(code **)(**(uint**)&DAT_00b43da4 + 0x9c))();
            FUN_0068c550(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068be10,
                   *(undefined4 *)(param_1 + 0xe8));
        }
        *(undefined4 *)(param_1 + 0x70) = 9;
        return;
        case 9:
        if (*(int *)(param_1 + 0xec) != 0)
        {
            uVar9 = (**(code **)(**(uint**)&DAT_00b43da4 + 0xa0))();
            FUN_0068c550(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068be10,
                   *(undefined4 *)(param_1 + 0xec));
        }
        *(undefined4 *)(param_1 + 0x70) = 10;
        return;
        case 10:
        if (*(int *)(param_1 + 0xf0) != 0)
        {
            uVar9 = (**(code **)(**(uint**)&DAT_00b43d70 + 0x14))();
            FUN_006f8970(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068be70,
                   *(undefined4 *)(param_1 + 0xf0));
        }
        *(undefined4 *)(param_1 + 0x70) = 0xb;
        return;
        case 0xb:
        if (*(int *)(param_1 + 0xf4))
        {
            uVar9 = (**(code **)(**(uint**)&DAT_00b43da8 + 0x34))();
            FUN_0068c750(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068bbb0,
                   *(undefined4 *)(param_1 + 0xf4));
        }
        *(undefined4 *)(param_1 + 0x70) = 0xc;
        return;
        case 0xc:
        if (*(int *)(param_1 + 0xf8) != 0)
        {
            uVar9 = (**(code **)(**(uint**)&DAT_00b43da8 + 0x28))();
            FUN_0068c750(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068be70,
                   *(undefined4 *)(param_1 + 0xf8));
        }
        *(undefined4 *)(param_1 + 0x70) = 0xd;
        return;
        case 0xd:
        FUN_0068c950(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x50),FUN_0068bee0,0);
        *(undefined4 *)(param_1 + 0x70) = 0xe;
        return;
        case 0xe:
        piStack_34 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0x60))();
        piStack_40 = (int *)(**(code **)(**(int **)(param_1 + 0x48) + 0x60))();
        iVar11 = (**(code **)(**(int **)(param_1 + 0x48) + 0x30))();
        piStack_2c = (int *)iVar11;
        local_38 = (int *)(**(code **)(**(int **)(param_1 + 0x48) + 0x34))();
        FUN_0068bfe0();
        fStack_44 = 1.0f - *(float *)(param_1 + 0x104);
        piVar10 = *(int **)(param_1 + 0x44);
        cVar6 = (**(code **)(**(int **)(param_1 + 0x48) + 0x2c))();
        cVar5 = (**(code **)(*piVar10 + 0x2c))();
        bVar12 = cVar6 - cVar5;
        local_58[0] = 0;
        if (iVar11 > 0)
        {
            iStack_64 = 0;
            do
            {
                iStack_3c = 0;
                if (0 < (int)local_38)
                {
                    iVar11 = local_58[0] + 1 << (bVar12 & 0x1f);
                    iVar16 = local_58[0] << (bVar12 & 0x1f);
                    do
                    {
                        iVar15 = iStack_3c + 1;
                        iVar14 = iStack_3c << (bVar12 & 0x1f);
                        iVar18 = iVar15 << (bVar12 & 0x1f);
                        iStack_5c = 0;
                        param_2 = 0;
                        if (iVar16 < iVar11)
                        {
                            iStack_60 = iVar16 * 0xc;
                            iStack_48 = iVar11 - iVar16;
                            pcVar8 = (char *)(*(int *)(iStack_64 + *piStack_40) + iStack_3c);
                            do
                            {
                                if (iVar14 < iVar18)
                                {
                                    iVar13 = iVar14;
                                    do
                                    {
                                        cVar6 = *(char *)(*(int *)(iStack_60 + *piStack_34) + iVar13);
                                        if (cVar6 != -0x80)
                                        {
                                            param_2 = param_2 + 1;
                                            iStack_5c = iStack_5c + cVar6;
                                        }
                                        iVar13 = iVar13 + 1;
                                    }
                                    while (iVar13 < iVar18);
                                }
                                iStack_48 = iStack_48 + -1;
                                iStack_60 = iStack_60 + 0xc;
                            }
                            while (iStack_48 != 0);
                            if (param_2 == 0)
                            {
                                goto LAB_0068f8fb;
                            }
                            iVar14 = iStack_5c / param_2 + *(int *)(param_1 + 0x88);
                            cVar6 = *pcVar8;
                            if (cVar6 != -0x80)
                            {
                                iVar18 = iVar14 - cVar6;
                                if (iVar18 < 0)
                                {
                                    fVar3 = (float)iVar18 * fStack_44;
                                    fVar4 = (fVar3 - 0.5f) + 12582912.0f;
                                    iVar18 = (int)fVar4 + -0x4b3fffff;
                                }
                                else
                                {
                                    if (iVar18 < 1)
                                    {
                                        goto LAB_0068f8e5;
                                    }
                                    fVar3 = (float)iVar18 * fStack_44;
                                    fVar4 = fVar3 + 0.5f + 12582912.0f;
                                    iVar18 = (int)fVar4 + -0x4b400001;
                                }
                                iVar14 = (int)fVar4 + -0x4b400000;
                                if (fVar3 == (float)iVar18)
                                {
                                    iVar14 = iVar18;
                                }
                                iVar14 = iVar14 + cVar6;
                            }
                            LAB_0068f8e5:
                            if (iVar14 >= 0x80)
                            {
                                *pcVar8 = '\x7f';
                            }
                            else
                            {
                                *pcVar8 = (char)iVar14;
                                if (-0x7f > iVar14)
                                {
                                    iVar14 = 0x81;
                                }
                            }
                        }
                        else
                        {
                            LAB_0068f8fb:
                            *(undefined1 *)(*(int *)(iStack_64 + *piStack_40) + iStack_3c) = 0x80;
                        }
                        iStack_3c = iVar15;
                    }
                    while (iVar15 < (int)local_38);
                }
                local_58[0] = local_58[0] + 1;
                iStack_64 = iStack_64 + 0xc;
            }
            while (local_58[0] < (int)piStack_2c);
        }
        *(undefined4 *)(param_1 + 0x70) = 0xf;
        return;
        case 0xf:
        ((uint (__fastcall*)())FUN_0068da80)();
        *(undefined4 *)(param_1 + 0x70) = 0x10;
        return;
        case 0x10:
        ((uint (__fastcall*)())FUN_0068d4b0)();
        FUN_0068d030();
        *(undefined4 *)(param_1 + 0x70) = 0x11;
        return;
        case 0x11:
        piStack_2c = (int *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x60))();
        piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x30))();
        iVar11 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x34))();
        if (0 < (int)piVar10)
        {
            iVar16 = 0;
            local_38 = piVar10;
            do
            {
                iVar15 = 0;
                if (0 < iVar11)
                {
                    do
                    {
                        pcVar8 = (char *)(*(int *)(*piStack_2c + iVar16) + iVar15);
                        cVar6 = *pcVar8;
                        if (cVar6 != '\0')
                        {
                            param_2 = (int)cVar6;
                            cVar6 = FUN_009eef04();
                            *pcVar8 = cVar6;
                        }
                        iVar15 = iVar15 + 1;
                    }
                    while (iVar15 < iVar11);
                }
                iVar16 = iVar16 + 0xc;
                local_38 = (int *)((int)local_38 + -1);
            }
            while (local_38 != (int *)0x0);
        }
        FUN_0068ba40();
        LAB_0068fa08:
        *(undefined4 *)(param_1 + 0x70) = 0;
    }
    piVar10 = DAT_00b43d9c;
    return;
}
#pragma code_seg()
