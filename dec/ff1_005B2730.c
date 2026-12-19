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
void  FUN_005afaa0(int param_1, int param_2, int param_3);
void  FUN_005afe00(undefined4 *param_1, int param_2, undefined4 *param_3);
void  FUN_005afff0(int *param_1, undefined4 *param_2);
int * __fastcall FUN_005b0450(int *param_1, int _edx, int *param_2);
void __fastcall FUN_005b05a0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
void __fastcall FUN_005b0700(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
int *  FUN_005b0930(int *param_1);
int *  FUN_005b09d0(int *param_1);
void __fastcall FUN_005b0b50(undefined4 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005b0fe0(undefined4 *param_1);
void __fastcall FUN_005b1530(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
int * __fastcall FUN_005b1680(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005b17f0(undefined4 *param_1, int _edx, undefined4 *param_2);
int *  FUN_005b1d60(int *param_1);
void  FUN_005b1dc0(int *param_1);
void  FUN_005b2260(undefined4 param_1);
undefined4 __fastcall FUN_005b2390(int param_1);
undefined4 __fastcall FUN_005b2490(int *param_1, int _edx, int param_2, float *param_3);
void __fastcall FUN_005b2730(int param_1, int _edx, float param_2);
undefined4 * __fastcall FUN_005b2b50(undefined4 *param_1);
void __fastcall FUN_005b3000(int param_1, int _edx, int param_2);
void __fastcall FUN_005b3430(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_005b3870(int param_1, int _edx, float *param_2);
void __fastcall FUN_005b3b90(int param_1, int _edx, int param_2);
void __fastcall FUN_005b3cf0(int param_1, int _edx, float param_2);
void __fastcall FUN_005b3da0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005b4b90(int param_1);
void __fastcall FUN_005b6c40(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005b7580(int param_1, int _edx, undefined1 *param_2);
undefined4 *  FUN_005b7c20();
void __fastcall FUN_005b7c90(int *param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005b8290(int param_1, int _edx, char *param_2);
undefined4 __fastcall FUN_005b8540(int *param_1, int _edx, float param_2, int param_3);
void __fastcall FUN_005b87b0(int *param_1, int _edx, float param_2);
void __fastcall FUN_005b8b50(int *param_1, int _edx, float param_2);
undefined1 __fastcall FUN_005b9790(int param_1, int _edx, undefined1 *param_2, float param_3);
uint FUN_00408420();
uint FUN_00408a70();
uint FUN_0040ebc0();
uint FUN_00462c10();
uint FUN_00464430();
uint FUN_0046ffc0();
uint FUN_004abad0();
uint FUN_0050c3b0();
uint FUN_0050c540();
uint FUN_005811f0();
uint FUN_0059b570();
uint FUN_0059bba0();
uint FUN_0059eb20();
uint FUN_005a17f0();
uint FUN_005a3cc0();
uint FUN_005a4ad0();
uint FUN_005a61b0();
uint FUN_005ac070();
uint FUN_005af940();
uint FUN_005af950();
uint FUN_005afc10();
uint FUN_005afc90();
uint FUN_005afd00();
uint FUN_005afd60();
uint FUN_005afdb0();
uint FUN_005aff40();
uint FUN_005aff90();
uint FUN_005b03f0();
uint FUN_005b0840();
uint FUN_005b08a0();
uint FUN_005b0a50();
uint FUN_005b0aa0();
uint FUN_005b0af0();
uint FUN_005b0f40();
uint FUN_005b0f80();
uint FUN_005b1c80();
uint FUN_005b1cd0();
uint FUN_005b2a40();
uint FUN_005b6600();
uint FUN_005b7030();
uint FUN_005b71e0();
uint FUN_005b74c0();
uint FUN_005b8020();
uint FUN_005b8410();
uint FUN_005b84c0();
uint FUN_005b8dc0();
uint FUN_005b9cf0();
uint FUN_005b9d40();
uint FUN_005b9df0();
uint FUN_005b9f00();
uint FUN_005da4f0();
uint FUN_005da520();
uint FUN_005da550();
uint FUN_005da580();
uint FUN_005da5b0();
uint FUN_005da600();
uint FUN_005dad50();
uint FUN_005daea0();
uint FUN_005db350();
uint FUN_005db4b0();
uint FUN_005e8c40();
uint FUN_005ec4a0();
uint FUN_005ec5d0();
uint FUN_005ec690();
uint FUN_005ec850();
uint FUN_005ec8c0();
uint FUN_00625270();
uint FUN_0062e970();
uint FUN_00676cc0();
uint FUN_006b7180();
uint FUN_006bdd80();
uint FUN_007d2b50();
uint FUN_007d2d20();
uint FUN_007d31b0();
uint FUN_007d3290();
uint FUN_007d4070();
uint FUN_007d4530();
uint FUN_0080b680();
uint FUN_0080bc00();
uint FUN_008179f0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_00913761();
uint FUN_00a7b960();
extern undefined DAT_00aa0cf4;
extern undefined DAT_00aa0ef8;
extern undefined DAT_00b0a5d0;
extern undefined DAT_00b0a5d4;
extern undefined DAT_00b0a5d8;
extern undefined DAT_00b0a5dc;
extern undefined DAT_00b0a664;
extern undefined DAT_00b0a668;
extern undefined DAT_00b0a66c;
extern undefined DAT_00b0a670;
extern undefined DAT_00b0a688;
extern undefined DAT_00b22d54;
extern undefined DAT_00b22d5c;
extern undefined DAT_00b22d68;
extern undefined DAT_00b22d70;
extern undefined DAT_00b22df8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43d1c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa0e58;
extern undefined PTR_FUN_00aa0ea0;
extern undefined PTR_PTR_00a9ebe4;
extern undefined _DAT_00b0a660;
extern undefined _DAT_00b22d60;
extern undefined _DAT_00b22d64;
extern undefined _DAT_00b22e18;
uint __except_handler3;

#pragma code_seg(".text$005AFAA0")
void  FUN_005afaa0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 - param_1 >> 5;
  if (3 < iVar3) {
    iVar4 = (iVar3 - 4U >> 2) + 1;
    puVar2 = (undefined4 *)(param_3 + -0xc);
    puVar1 = (undefined4 *)(param_2 + -0xc);
    param_3 = param_3 + iVar4 * -0x80;
    param_2 = param_2 + iVar4 * -0x80;
    iVar3 = iVar3 + iVar4 * -4;
    do {
      puVar2[-5] = puVar1[-5];
      puVar2[-4] = puVar1[-4];
      puVar2[-3] = puVar1[-3];
      puVar2[-2] = puVar1[-2];
      puVar2[-1] = puVar1[-1];
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[-0xd] = puVar1[-0xd];
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar2[-0x15] = puVar1[-0x15];
      puVar2[-0x14] = puVar1[-0x14];
      puVar2[-0x13] = puVar1[-0x13];
      puVar2[-0x12] = puVar1[-0x12];
      puVar2[-0x11] = puVar1[-0x11];
      puVar2[-0x10] = puVar1[-0x10];
      puVar2[-0xf] = puVar1[-0xf];
      puVar2[-0xe] = puVar1[-0xe];
      puVar2[-0x1d] = puVar1[-0x1d];
      puVar2[-0x1c] = puVar1[-0x1c];
      puVar2[-0x1b] = puVar1[-0x1b];
      puVar2[-0x1a] = puVar1[-0x1a];
      puVar2[-0x19] = puVar1[-0x19];
      puVar2[-0x18] = puVar1[-0x18];
      puVar2[-0x17] = puVar1[-0x17];
      puVar2[-0x16] = puVar1[-0x16];
      puVar1 = puVar1 + -0x20;
      puVar2 = puVar2 + -0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (0 < iVar3) {
    puVar2 = (undefined4 *)(param_3 + 0x14);
    puVar1 = (undefined4 *)(param_2 + 0x14);
    do {
      *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
      param_2 = param_2 + -0x20;
      puVar2[-0xc] = puVar1[-0xc];
      param_3 = param_3 + -0x20;
      iVar3 = iVar3 + -1;
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar2 = puVar2 + -8;
      puVar1 = puVar1 + -8;
    } while (iVar3 != 0);
  }
  return;
}



#pragma code_seg(".text$005AFE00")
void  FUN_005afe00(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (param_2 - (int)param_1) / 0x1c;
  if (3 < iVar3) {
    iVar4 = (iVar3 - 4U >> 2) + 1;
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    iVar3 = iVar3 + iVar4 * -4;
    do {
      *param_3 = *param_1;
      puVar2[-2] = puVar1[-2];
      puVar2[-1] = puVar1[-1];
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      puVar2[4] = puVar1[4];
      puVar2[5] = puVar1[5];
      puVar2[6] = puVar1[6];
      puVar2[7] = puVar1[7];
      puVar2[8] = puVar1[8];
      puVar2[9] = puVar1[9];
      puVar2[10] = puVar1[10];
      puVar2[0xb] = puVar1[0xb];
      puVar2[0xc] = puVar1[0xc];
      puVar2[0xd] = puVar1[0xd];
      puVar2[0xe] = puVar1[0xe];
      puVar2[0xf] = puVar1[0xf];
      puVar2[0x10] = puVar1[0x10];
      puVar2[0x11] = puVar1[0x11];
      puVar2[0x12] = puVar1[0x12];
      puVar2[0x13] = puVar1[0x13];
      puVar2[0x14] = puVar1[0x14];
      puVar2[0x15] = puVar1[0x15];
      puVar2[0x16] = puVar1[0x16];
      puVar2[0x17] = puVar1[0x17];
      puVar2[0x18] = puVar1[0x18];
      param_1 = param_1 + 0x1c;
      puVar1 = puVar1 + 0x1c;
      param_3 = param_3 + 0x1c;
      puVar2 = puVar2 + 0x1c;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (0 < iVar3) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      *param_3 = *param_1;
      puVar2[-2] = puVar1[-2];
      puVar2[-1] = puVar1[-1];
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      param_1 = param_1 + 7;
      puVar1 = puVar1 + 7;
      param_3 = param_3 + 7;
      puVar2 = puVar2 + 7;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



/* mac: operator<< (mac 003f5bd8, fp) */
#pragma code_seg(".text$005AFFF0")
void  FUN_005afff0(int *param_1, undefined4 *param_2)
{
  (**(code **)(*param_1 + 0x24))(*param_2);
  (**(code **)(*param_1 + 0x24))(param_2[1]);
  (**(code **)(*param_1 + 0x24))(param_2[2]);
  FUN_005da520(param_1,param_2 + 3);
  (**(code **)(*param_1 + 0x30))(param_2[5]);
  (**(code **)(*param_1 + 0x24))(param_2[6]);
  (**(code **)(*param_1 + 0x30))(param_2[7]);
  FUN_005da520(param_1,param_2 + 8);
  FUN_005da520(param_1,param_2 + 10);
  FUN_005da600(param_1,param_2 + 0xc);
  FUN_005da520(param_1,param_2 + 0x12);
  FUN_005da600(param_1,param_2 + 0x14);
  (**(code **)(*param_1 + 0x30))(param_2[0x1a]);
  (**(code **)(*param_1 + 0x30))(param_2[0x1b]);
  (**(code **)(*param_1 + 0x30))(param_2[0x1c]);
  (**(code **)(*param_1 + 0x30))(param_2[0x1d]);
  (**(code **)(*param_1 + 0x30))(param_2[0x1e]);
  FUN_005da580(param_1,param_2 + 0x1f);
  FUN_005dad50(param_1,param_2 + 0x22);
  FUN_005a3cc0(param_1,param_2 + 0x25);
  FUN_005dad50(param_1,param_2 + 0x28);
  FUN_005dad50(param_1,param_2 + 0x2b);
  FUN_005dad50(param_1,param_2 + 0x2e);
  FUN_005dad50(param_1,param_2 + 0x31);
  (**(code **)(*param_1 + 0x24))(param_2[0x34]);
  (**(code **)(*param_1 + 0x14))(*(undefined1 *)(param_2 + 0x35));
  (**(code **)(*param_1 + 0x14))(*(undefined1 *)((int)param_2 + 0xd5));
  (**(code **)(*param_1 + 0x30))(param_2[0x36]);
  (**(code **)(*param_1 + 0x30))(param_2[0x37]);
  FUN_005da580(param_1,param_2 + 0x38);
  (**(code **)(*param_1 + 0x30))(param_2[0x3b]);
  (**(code **)(*param_1 + 0x30))(param_2[0x3c]);
  FUN_005da580(param_1,param_2 + 0x3d);
  (**(code **)(*param_1 + 0x30))(param_2[0x40]);
  (**(code **)(*param_1 + 0x30))(param_2[0x41]);
  FUN_005afc10(param_1,param_2 + 0x42);
  (**(code **)(*param_1 + 0x30))(param_2[0x45]);
  FUN_005da520(param_1,param_2 + 0x46);
  FUN_005da580(param_1,param_2 + 0x48);
  FUN_005dad50(param_1,param_2 + 0x4b);
  (**(code **)(*param_1 + 0x30))(param_2[0x4e]);
  (**(code **)(*param_1 + 0x30))(param_2[0x4f]);
  (**(code **)(*param_1 + 0x30))(param_2[0x50]);
  (**(code **)(*param_1 + 0x30))(param_2[0x51]);
  (**(code **)(*param_1 + 0x30))(param_2[0x52]);
  (**(code **)(*param_1 + 0x30))(param_2[0x53]);
  (**(code **)(*param_1 + 0x30))(param_2[0x54]);
  (**(code **)(*param_1 + 0x30))(param_2[0x55]);
  FUN_005da520(param_1,param_2 + 0x56);
  (**(code **)(*param_1 + 0x38))(param_2[0x58]);
  (**(code **)(*param_1 + 0x1c))(*(undefined2 *)(param_2 + 0x5b));
  (**(code **)(*param_1 + 0x1c))(*(undefined2 *)((int)param_2 + 0x16e));
  (**(code **)(*param_1 + 0x30))(param_2[0x5c]);
  FUN_005da520(param_1,param_2 + 0x5d);
  FUN_005da520(param_1,param_2 + 0x5f);
  (**(code **)(*param_1 + 0x30))(param_2[0x61]);
  (**(code **)(*param_1 + 0x30))(param_2[0x62]);
  FUN_005da580(param_1,param_2 + 99);
  (**(code **)(*param_1 + 0x30))(param_2[0x66]);
  (**(code **)(*param_1 + 0x30))(param_2[0x67]);
  (**(code **)(*param_1 + 0x30))(param_2[0x68]);
  FUN_005dad50(param_1,param_2 + 0x69);
  (**(code **)(*param_1 + 0x30))(param_2[0x6c]);
  (**(code **)(*param_1 + 0x24))(param_2[0x6d]);
  FUN_005afc90(param_1,param_2 + 0x6e);
  (**(code **)(*param_1 + 0x30))(param_2[0x71]);
  FUN_005afd00(param_1,param_2 + 0x73);
  (**(code **)(*param_1 + 0x30))(param_2[0x76]);
  (**(code **)(*param_1 + 0x30))(param_2[0x77]);
  FUN_005daea0(param_1,param_2 + 0x78);
  (**(code **)(*param_1 + 0x30))(param_2[0x7b]);
  (**(code **)(*param_1 + 0x30))(param_2[0x7c]);
  FUN_005dad50(param_1,param_2 + 0x7d);
  (**(code **)(*param_1 + 0x30))(param_2[0x80]);
  return;
}



/* mac: std::vector<cSC4ParticlesDescriptionBase::cWiggle,std::allocator<cSC4ParticlesDescriptionBase::cWiggle>>::operator= (mac 00773d7a, calls) */
#pragma code_seg(".text$005B0450")
int * __fastcall FUN_005b0450(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 != param_1) {
    iVar1 = param_2[1];
    iVar2 = *param_2;
    uVar3 = (iVar1 - iVar2) / 0x1c;
    iVar5 = *param_1;
    if ((uint)((param_1[2] - iVar5) / 0x1c) < uVar3) {
      if (uVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_0090cf54(uVar3 * 0x1c);
      }
      FUN_005b03f0(iVar2,iVar1,iVar5,&param_2);
      if (*param_1 != 0) {
        FUN_0090cf63(*param_1);
      }
      param_1[1] = uVar3 * 0x1c + iVar5;
      *param_1 = iVar5;
      param_1[2] = uVar3 * 0x1c + iVar5;
      return param_1;
    }
    uVar4 = (param_1[1] - iVar5) / 0x1c;
    if (uVar3 <= uVar4) {
      ((uint (*)())FUN_005afe00)(iVar2,iVar1,iVar5,&param_2,0);
      param_1[1] = uVar3 * 0x1c + *param_1;
      return param_1;
    }
    ((uint (*)())FUN_005afe00)(iVar2,uVar4 * 0x1c + iVar2,iVar5,&param_2,0);
    FUN_005b03f0(((param_1[1] - *param_1) / 0x1c) * 0x1c + *param_2,param_2[1],param_1[1],&param_2);
    param_1[1] = uVar3 * 0x1c + *param_1;
  }
  return param_1;
}



#pragma code_seg(".text$005B05A0")
void __fastcall FUN_005b05a0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c) < param_3) {
      FUN_0059bba0(param_2,param_4,&param_4,param_3,0);
      return;
    }
    local_1c = *param_4;
    local_18 = param_4[1];
    local_14 = param_4[2];
    local_10 = param_4[3];
    local_c = param_4[4];
    local_8 = param_4[5];
    local_4 = param_4[6];
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = (*(int *)(param_1 + 4) - param_2) / 0x1c;
    if (uVar2 <= param_3) {
      param_4 = (undefined4 *)(param_3 - uVar2);
      FUN_005aff40(iVar1,param_4,&local_1c,&param_4);
      iVar3 = *(int *)(param_1 + 4) + (int)param_4 * 0x1c;
      *(int *)(param_1 + 4) = iVar3;
      FUN_005b03f0(param_2,iVar1,iVar3,&param_4);
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar2 * 0x1c;
      FUN_005afd60(param_2,iVar1,&local_1c);
      return;
    }
    param_4 = (undefined4 *)(iVar1 + param_3 * -0x1c);
    FUN_005b03f0(param_4,iVar1,iVar1,&param_4);
    *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3 * 0x1c;
    FUN_005af950(param_2,param_4,iVar1,&param_4,0);
    FUN_005afd60(param_2,param_3 * 0x1c + param_2,&local_1c);
  }
  return;
}



#pragma code_seg(".text$005B0700")
void __fastcall FUN_005b0700(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4)
{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_3 != 0) {
    if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 5) < param_3) {
      FUN_0059b570(param_2,param_4,&param_4,param_3,0);
      return;
    }
    local_20 = *param_4;
    local_1c = param_4[1];
    local_18 = param_4[2];
    local_14 = param_4[3];
    local_10 = param_4[4];
    local_c = param_4[5];
    local_8 = param_4[6];
    local_4 = param_4[7];
    param_4 = (undefined4 *)(*(int *)(param_1 + 4) - param_2 >> 5);
    iVar1 = *(int *)(param_1 + 4);
    if (param_4 <= param_3) {
      iVar2 = param_3 - (int)param_4;
      FUN_005aff90(iVar1,iVar2,&local_20,&param_4);
      iVar2 = *(int *)(param_1 + 4) + iVar2 * 0x20;
      *(int *)(param_1 + 4) = iVar2;
      FUN_0062e970(param_2,iVar1,iVar2,&param_4);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + (int)param_4 * 0x20;
      FUN_005afdb0(param_2,iVar1,&local_20);
      return;
    }
    param_4 = (undefined4 *)(iVar1 + param_3 * -0x20);
    FUN_0062e970(param_4,iVar1,iVar1,&param_4);
    *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3 * 0x20;
    ((uint (*)())FUN_005afaa0)(param_2,param_4,iVar1,&param_4,0);
    FUN_005afdb0(param_2,param_3 * 0x20 + param_2,&local_20);
  }
  return;
}



#pragma code_seg(".text$005B0930")
int *  FUN_005b0930(int *param_1)
{
  uint stack0xffffffe0;

  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x24))(&param_1);
  FUN_005b0840(unaff_retaddr,&stack0xffffffe0);
  uVar2 = 0;
  if (unaff_retaddr != 0) {
    iVar3 = 0;
    do {
      iVar4 = *param_1 + iVar3;
      (**(code **)(*piVar1 + 0x30))(iVar4);
      FUN_005da550(piVar1,iVar4 + 4);
      FUN_005da550(piVar1,iVar4 + 0x10);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (uVar2 < unaff_retaddr);
  }
  return piVar1;
}



#pragma code_seg(".text$005B09D0")
int *  FUN_005b09d0(int *param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x24))(&param_1);
  FUN_005b08a0(unaff_retaddr);
  uVar2 = 0;
  if (unaff_retaddr != 0) {
    iVar3 = 0;
    do {
      iVar4 = *param_1 + iVar3;
      FUN_005da550(piVar1,iVar4);
      FUN_005da550(piVar1,iVar4 + 0xc);
      (**(code **)(*piVar1 + 0x30))(iVar4 + 0x18);
      (**(code **)(*piVar1 + 0x30))(iVar4 + 0x1c);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x20;
    } while (uVar2 < unaff_retaddr);
  }
  return piVar1;
}



#pragma code_seg(".text$005B0B50")
void __fastcall FUN_005b0b50(undefined4 *param_1, int _edx, int *param_2)
{
  uint stack0x00000000;

  int *piVar1;
  uint unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = param_2;
  (**(code **)(*param_2 + 0x24))(&param_2);
  *param_1 = unaff_retaddr;
  (**(code **)(*piVar1 + 0x24))(&stack0x00000000);
  param_1[2] = unaff_ESI & 0x7ff;
  FUN_005da4f0(piVar1,param_1 + 3);
  (**(code **)(*piVar1 + 0x30))(param_1 + 5);
  (**(code **)(*piVar1 + 0x24))(param_1 + 6);
  (**(code **)(*piVar1 + 0x30))(param_1 + 7);
  FUN_005da4f0(piVar1,param_1 + 8);
  FUN_005da4f0(piVar1,param_1 + 10);
  FUN_005da5b0(piVar1,param_1 + 0xc);
  FUN_005da4f0(piVar1,param_1 + 0x12);
  FUN_005da5b0(piVar1,param_1 + 0x14);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x1a);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x1b);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x1c);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x1d);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x1e);
  FUN_005da550(piVar1,param_1 + 0x1f);
  FUN_005db4b0(piVar1,param_1 + 0x22);
  FUN_005a4ad0(piVar1,param_1 + 0x25);
  FUN_005db4b0(piVar1,param_1 + 0x28);
  FUN_005db4b0(piVar1,param_1 + 0x2b);
  FUN_005db4b0(piVar1,param_1 + 0x2e);
  FUN_005db4b0(piVar1,param_1 + 0x31);
  (**(code **)(*piVar1 + 0x24))(param_1 + 0x34);
  (**(code **)(*piVar1 + 0x14))(param_1 + 0x35);
  (**(code **)(*piVar1 + 0x14))((int)param_1 + 0xd5);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x36);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x37);
  FUN_005da550(piVar1,param_1 + 0x38);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x3b);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x3c);
  FUN_005da550(piVar1,param_1 + 0x3d);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x40);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x41);
  ((uint (*)())FUN_005b0930)(piVar1,param_1 + 0x42);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x45);
  FUN_005da4f0(piVar1,param_1 + 0x46);
  FUN_005da550(piVar1,param_1 + 0x48);
  FUN_005db4b0(piVar1,param_1 + 0x4b);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x4e);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x4f);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x50);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x51);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x52);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x53);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x54);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x55);
  FUN_005da4f0(piVar1,param_1 + 0x56);
  FUN_005811f0(piVar1,param_1 + 0x58);
  (**(code **)(*piVar1 + 0x1c))(param_1 + 0x5b);
  (**(code **)(*piVar1 + 0x1c))((int)param_1 + 0x16e);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x5c);
  FUN_005da4f0(piVar1,param_1 + 0x5d);
  FUN_005da4f0(piVar1,param_1 + 0x5f);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x61);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x62);
  FUN_005da550(piVar1,param_1 + 99);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x66);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x67);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x68);
  FUN_005db4b0(piVar1,param_1 + 0x69);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x6c);
  (**(code **)(*piVar1 + 0x24))(param_1 + 0x6d);
  ((uint (*)())FUN_005b09d0)(piVar1,param_1 + 0x6e);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x71);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x76);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x77);
  FUN_005db350(piVar1,param_1 + 0x78);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x7b);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x7c);
  FUN_005db4b0(piVar1,param_1 + 0x7d);
  (**(code **)(*piVar1 + 0x30))(param_1 + 0x80);
  return;
}



/* mac: cSC4ParticlesDescriptionBase::cSC4ParticlesDescriptionBase (mac 003f54da, const) */
#pragma code_seg(".text$005B0FE0")
undefined4 * __fastcall FUN_005b0fe0(undefined4 *param_1)
{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_15;
  undefined4 local_14;
  float local_10 [2];
  float local_8;
  float local_4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x40000000;
  param_1[4] = 0x40000000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 0x3f800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0xbf800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  fVar2 = DAT_00b0a5d0;
  local_10[0] = DAT_00b0a5d0;
  local_8 = -DAT_00b0a5d0;
  param_1[0x15] = local_8;
  param_1[0x16] = local_8;
  param_1[0x14] = local_8;
  param_1[0x17] = fVar2;
  param_1[0x19] = fVar2;
  param_1[0x18] = fVar2;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  uVar3 = DAT_00b22d54;
  param_1[0x20] = DAT_00b22d54;
  param_1[0x1f] = uVar3;
  param_1[0x21] = uVar3;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  uVar3 = DAT_00b22d54;
  param_1[0x39] = DAT_00b22d54;
  param_1[0x38] = uVar3;
  param_1[0x3a] = uVar3;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  local_14 = DAT_00b22d54;
  param_1[0x3e] = DAT_00b22d54;
  param_1[0x3d] = local_14;
  param_1[0x3f] = local_14;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0x3f800000;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0x3f800000;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0xce6e6b28;
  param_1[0x54] = 0;
  param_1[0x55] = 0x3f800000;
  param_1[0x56] = 0xc61c4000;
  param_1[0x57] = 0x461c4000;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  local_4 = local_8;
  puVar4 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x58] = puVar4;
  param_1[0x59] = puVar4;
  param_1[0x5a] = puVar4 + 8;
  *puVar4 = 0;
  *(undefined2 *)(param_1 + 0x5b) = 0;
  *(undefined2 *)((int)param_1 + 0x16e) = 1;
  param_1[0x5c] = 0x3f800000;
  param_1[0x5d] = 0x40a00000;
  param_1[0x5e] = 0x40a00000;
  param_1[0x5f] = 0x42480000;
  param_1[0x60] = 0x42480000;
  param_1[0x61] = 0x3dcccccd;
  param_1[0x62] = 0x3e4ccccd;
  local_14 = DAT_00b22d54;
  param_1[100] = DAT_00b22d54;
  param_1[99] = local_14;
  param_1[0x65] = local_14;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0x3f800000;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0x40800000;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0x40800000;
  puVar1 = (undefined4 *)param_1[0x23];
  local_10[0] = 30.0;
  if (puVar1 == (undefined4 *)param_1[0x24]) {
    FUN_00676cc0(puVar1,local_10,&local_15,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x41f00000;
    }
    param_1[0x23] = param_1[0x23] + 4;
  }
  puVar1 = (undefined4 *)param_1[0x26];
  if (puVar1 == (undefined4 *)param_1[0x27]) {
    FUN_0050c3b0(puVar1,&DAT_00b0a5d4,&local_15,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = DAT_00b0a5d4;
      puVar1[1] = DAT_00b0a5d8;
      puVar1[2] = DAT_00b0a5dc;
    }
    param_1[0x26] = param_1[0x26] + 0xc;
  }
  puVar1 = (undefined4 *)param_1[0x29];
  local_10[0] = 1.0;
  if (puVar1 == (undefined4 *)param_1[0x2a]) {
    FUN_00676cc0(puVar1,local_10,&local_15,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
    param_1[0x29] = param_1[0x29] + 4;
  }
  puVar1 = (undefined4 *)param_1[0x2c];
  local_10[0] = 1.0;
  if (puVar1 == (undefined4 *)param_1[0x2d]) {
    FUN_00676cc0(puVar1,local_10,&local_15,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
    param_1[0x2c] = param_1[0x2c] + 4;
  }
  puVar1 = (undefined4 *)param_1[0x2f];
  local_10[0] = 1.0;
  if (puVar1 == (undefined4 *)param_1[0x30]) {
    FUN_00676cc0(puVar1,local_10,&local_15,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
    param_1[0x2f] = param_1[0x2f] + 4;
  }
  puVar1 = (undefined4 *)param_1[0x32];
  local_10[0] = 0.0;
  if (puVar1 == (undefined4 *)param_1[0x33]) {
    FUN_00676cc0(puVar1,local_10,&local_15,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    param_1[0x32] = param_1[0x32] + 4;
  }
  puVar1 = (undefined4 *)param_1[0x7e];
  local_10[0] = 400.0;
  if (puVar1 != (undefined4 *)param_1[0x7f]) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x43c80000;
    }
    param_1[0x7e] = param_1[0x7e] + 4;
    return param_1;
  }
  FUN_00676cc0(puVar1,local_10,&local_15,1,1);
  return param_1;
}



#pragma code_seg(".text$005B1530")
void __fastcall FUN_005b1530(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int local_10 [4];
  
  puVar4 = param_4;
  uVar3 = param_3;
  if (param_3 != 0) {
    if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4) < param_3) {
      FUN_005a17f0(param_2,param_4,&param_2,param_3,0);
    }
    else {
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0;
      FUN_00408420(*param_4,param_4[1],&param_2);
      local_10[3] = puVar4[3];
      iVar1 = *(int *)(param_1 + 4);
      uVar5 = *(int *)(param_1 + 4) - param_2 >> 4;
      if (uVar3 < uVar5) {
        iVar6 = iVar1 + uVar3 * -0x10;
        FUN_005b0a50(iVar6,iVar1,iVar1);
        iVar2 = param_2;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar3 * 0x10;
        FUN_005b0af0(param_2,iVar6,iVar1,&param_2,0);
        FUN_005b0f40(iVar2,uVar3 * 0x10 + iVar2,local_10);
      }
      else {
        FUN_005b0aa0(iVar1,uVar3 - uVar5,local_10,&param_2);
        iVar2 = param_2;
        iVar6 = *(int *)(param_1 + 4) + (uVar3 - uVar5) * 0x10;
        *(int *)(param_1 + 4) = iVar6;
        FUN_005b0a50(param_2,iVar1,iVar6,&param_2);
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar5 * 0x10;
        FUN_005b0f40(iVar2,iVar1,local_10);
      }
      if (local_10[0] != 0) {
        FUN_0090cf63(local_10[0]);
        return;
      }
    }
  }
  return;
}



#pragma code_seg(".text$005B1680")
int * __fastcall FUN_005b1680(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  piVar3 = param_2;
  if (param_2 != param_1) {
    iVar4 = param_2[1];
    iVar1 = *param_1;
    iVar2 = *param_2;
    uVar7 = iVar4 - iVar2 >> 4;
    param_2 = (int *)iVar4;
    if ((uint)(param_1[2] - iVar1 >> 4) < uVar7) {
      if (uVar7 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0090cf54(uVar7 << 4);
      }
      FUN_005b0a50(iVar2,param_2,iVar4,&param_2);
      FUN_006b7180();
      param_1[1] = uVar7 * 0x10 + iVar4;
      *param_1 = iVar4;
      param_1[2] = uVar7 * 0x10 + iVar4;
      return param_1;
    }
    uVar5 = param_1[1] - iVar1 >> 4;
    if (uVar7 <= uVar5) {
      uVar6 = FUN_005b0f80(iVar2,iVar4,iVar1,&param_2,0);
      FUN_0059eb20(uVar6,param_1[1]);
      param_1[1] = uVar7 * 0x10 + *param_1;
      return param_1;
    }
    FUN_005b0f80(iVar2,uVar5 * 0x10 + iVar2,iVar1,&param_2,0);
    FUN_005b0a50((param_1[1] - *param_1 >> 4) * 0x10 + *piVar3,piVar3[1],param_1[1],&param_2);
    param_1[1] = uVar7 * 0x10 + *param_1;
  }
  return param_1;
}



/* mac: cSC4ParticlesDescriptionBase::operator= (mac 00774d12, fp) */
#pragma code_seg(".text$005B17F0")
undefined4 * __fastcall FUN_005b17f0(undefined4 *param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  puVar1 = param_2;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  FUN_00464430(param_2 + 0x22);
  FUN_0050c540(puVar1 + 0x25);
  FUN_00464430(puVar1 + 0x28);
  FUN_00464430(puVar1 + 0x2b);
  FUN_00464430(puVar1 + 0x2e);
  FUN_00464430(puVar1 + 0x31);
  param_1[0x34] = puVar1[0x34];
  *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(puVar1 + 0x35);
  *(undefined1 *)((int)param_1 + 0xd5) = *(undefined1 *)((int)puVar1 + 0xd5);
  param_1[0x36] = puVar1[0x36];
  param_1[0x37] = puVar1[0x37];
  param_1[0x38] = puVar1[0x38];
  param_1[0x39] = puVar1[0x39];
  param_1[0x3a] = puVar1[0x3a];
  param_1[0x3b] = puVar1[0x3b];
  param_1[0x3c] = puVar1[0x3c];
  param_1[0x3d] = puVar1[0x3d];
  param_1[0x3e] = puVar1[0x3e];
  param_1[0x3f] = puVar1[0x3f];
  param_1[0x40] = puVar1[0x40];
  param_1[0x41] = puVar1[0x41];
  ((uint (__fastcall*)())FUN_005b0450)(puVar1 + 0x42);
  param_1[0x45] = puVar1[0x45];
  param_1[0x46] = puVar1[0x46];
  param_1[0x47] = puVar1[0x47];
  param_1[0x48] = puVar1[0x48];
  param_1[0x49] = puVar1[0x49];
  param_1[0x4a] = puVar1[0x4a];
  FUN_00464430(puVar1 + 0x4b);
  param_1[0x4e] = puVar1[0x4e];
  param_1[0x4f] = puVar1[0x4f];
  param_1[0x50] = puVar1[0x50];
  param_1[0x51] = puVar1[0x51];
  param_1[0x52] = puVar1[0x52];
  param_1[0x53] = puVar1[0x53];
  param_1[0x54] = puVar1[0x54];
  param_1[0x55] = puVar1[0x55];
  param_1[0x56] = puVar1[0x56];
  param_1[0x57] = puVar1[0x57];
  if (puVar1 + 0x58 != param_1 + 0x58) {
    FUN_00408a70(puVar1[0x58],puVar1[0x59],&param_2);
  }
  *(undefined2 *)(param_1 + 0x5b) = *(undefined2 *)(puVar1 + 0x5b);
  *(undefined2 *)((int)param_1 + 0x16e) = *(undefined2 *)((int)puVar1 + 0x16e);
  param_1[0x5c] = puVar1[0x5c];
  param_1[0x5d] = puVar1[0x5d];
  param_1[0x5e] = puVar1[0x5e];
  param_1[0x5f] = puVar1[0x5f];
  param_1[0x60] = puVar1[0x60];
  param_1[0x61] = puVar1[0x61];
  param_1[0x62] = puVar1[0x62];
  param_1[99] = puVar1[99];
  param_1[100] = puVar1[100];
  param_1[0x65] = puVar1[0x65];
  param_1[0x66] = puVar1[0x66];
  param_1[0x67] = puVar1[0x67];
  param_1[0x68] = puVar1[0x68];
  FUN_00464430(puVar1 + 0x69);
  param_1[0x6c] = puVar1[0x6c];
  param_1[0x6d] = puVar1[0x6d];
  FUN_00625270(puVar1 + 0x6e);
  param_1[0x71] = puVar1[0x71];
  param_1[0x72] = puVar1[0x72];
  ((uint (__fastcall*)())FUN_005b1680)(puVar1 + 0x73);
  param_1[0x76] = puVar1[0x76];
  param_1[0x77] = puVar1[0x77];
  FUN_00462c10(puVar1 + 0x78);
  param_1[0x7b] = puVar1[0x7b];
  param_1[0x7c] = puVar1[0x7c];
  FUN_00464430(puVar1 + 0x7d);
  param_1[0x80] = puVar1[0x80];
  return param_1;
}



#pragma code_seg(".text$005B1D60")
int *  FUN_005b1d60(int *param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x24))(&param_1);
  FUN_005b1cd0(unaff_retaddr);
  uVar3 = 0;
  if (unaff_retaddr != 0) {
    iVar4 = 0;
    do {
      iVar1 = *param_1;
      FUN_005811f0(piVar2,iVar1 + iVar4);
      (**(code **)(*piVar2 + 0x30))(iVar1 + iVar4 + 0xc);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar3 < unaff_retaddr);
  }
  return piVar2;
}



#pragma code_seg(".text$005B1DC0")
void  FUN_005b1dc0(int *param_1)
{
  uint stack0x00000000;
  uint stack0xfffffffc;

  int *piVar1;
  int *piVar2;
  uint unaff_ESI;
  uint unaff_EDI;
  int unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x24))(&param_1);
  piVar2 = param_1;
  *param_1 = unaff_retaddr;
  (**(code **)(*piVar1 + 0x24))(&stack0x00000000);
  piVar2[1] = unaff_ESI & 0xff;
  (**(code **)(*piVar1 + 0x24))(&stack0xfffffffc);
  piVar2[2] = unaff_EDI & 0x7ff;
  FUN_005da4f0(piVar1,piVar2 + 3);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 5);
  (**(code **)(*piVar1 + 0x24))(piVar2 + 6);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 7);
  FUN_005da4f0(piVar1,piVar2 + 8);
  FUN_005da4f0(piVar1,piVar2 + 10);
  FUN_005da5b0(piVar1,piVar2 + 0xc);
  FUN_005da4f0(piVar1,piVar2 + 0x12);
  FUN_005da5b0(piVar1,piVar2 + 0x14);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x1a);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x1b);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x1c);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x1d);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x1e);
  FUN_005da550(piVar1,piVar2 + 0x1f);
  FUN_005db4b0(piVar1,piVar2 + 0x22);
  FUN_005a4ad0(piVar1,piVar2 + 0x25);
  FUN_005db4b0(piVar1,piVar2 + 0x28);
  FUN_005db4b0(piVar1,piVar2 + 0x2b);
  FUN_005db4b0(piVar1,piVar2 + 0x2e);
  FUN_005db4b0(piVar1,piVar2 + 0x31);
  (**(code **)(*piVar1 + 0x24))(piVar2 + 0x34);
  (**(code **)(*piVar1 + 0x14))(piVar2 + 0x35);
  (**(code **)(*piVar1 + 0x14))((int)piVar2 + 0xd5);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x36);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x37);
  FUN_005da550(piVar1,piVar2 + 0x38);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x3b);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x3c);
  FUN_005da550(piVar1,piVar2 + 0x3d);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x40);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x41);
  ((uint (*)())FUN_005b0930)(piVar1,piVar2 + 0x42);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x45);
  FUN_005da4f0(piVar1,piVar2 + 0x46);
  FUN_005da550(piVar1,piVar2 + 0x48);
  FUN_005db4b0(piVar1,piVar2 + 0x4b);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x4e);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x4f);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x50);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x51);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x52);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x53);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x54);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x55);
  FUN_005da4f0(piVar1,piVar2 + 0x56);
  FUN_005811f0(piVar1,piVar2 + 0x58);
  (**(code **)(*piVar1 + 0x1c))(piVar2 + 0x5b);
  (**(code **)(*piVar1 + 0x1c))((int)piVar2 + 0x16e);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x5c);
  FUN_005da4f0(piVar1,piVar2 + 0x5d);
  FUN_005da4f0(piVar1,piVar2 + 0x5f);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x61);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x62);
  FUN_005da550(piVar1,piVar2 + 99);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x66);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x67);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x68);
  FUN_005db4b0(piVar1,piVar2 + 0x69);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x6c);
  (**(code **)(*piVar1 + 0x24))(piVar2 + 0x6d);
  ((uint (*)())FUN_005b09d0)(piVar1,piVar2 + 0x6e);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x71);
  ((uint (*)())FUN_005b1d60)(piVar1,piVar2 + 0x73);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x76);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x77);
  FUN_005db350(piVar1,piVar2 + 0x78);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x7b);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x7c);
  FUN_005db4b0(piVar1,piVar2 + 0x7d);
  (**(code **)(*piVar1 + 0x30))(piVar2 + 0x80);
  return;
}



/* mac: cSC4ParticlesEffect::SetDrawMode (mac 00413520, fp) */
#pragma code_seg(".text$005B2260")
void  FUN_005b2260(undefined4 param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 0:
    uVar3 = 5;
    uVar2 = 4;
    break;
  case 1:
    uVar3 = 5;
    uVar2 = 4;
    uVar1 = 4;
    goto LAB_005b2356;
  case 2:
    FUN_007d2b50(1,0,0,1,1,1,0,0xffffffff,4,5,4,0,1,0xffffffff);
    return;
  case 3:
    FUN_007d2b50(1,1,1,1,1,1,0,3,4,5,4,0x3f666666,1,0xffffffff);
    return;
  case 4:
    FUN_007d2b50(1,1,1,1,1,1,0,3,4,5,4,0x3f000000,1,0xffffffff);
    return;
  case 5:
    uVar3 = 1;
    uVar2 = 4;
    break;
  case 6:
    FUN_007d2b50(1,0,0,1,1,1,0,0xffffffff,4,1,4,0,1,0xffffffff);
    return;
  case 7:
    uVar3 = 2;
    uVar2 = 0;
    break;
  default:
    goto switchD_005b226d_default;
  }
  uVar1 = 3;
LAB_005b2356:
  FUN_007d2b50(1,0,1,1,1,1,0,uVar1,uVar2,uVar3,4,0,1,0xffffffff);
switchD_005b226d_default:
  return;
}



#pragma code_seg(".text$005B2390")
undefined4 __fastcall FUN_005b2390(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  piVar2 = DAT_00b43cf8;
  if (*(char *)(param_1 + 4) == '\0') {
    piVar1 = *(int **)(param_1 + 0x1ec);
    if (DAT_00b43cf8 != piVar1) {
      if (DAT_00b43cf8 != (int *)0x0) {
        (**(code **)(**(uint**)&DAT_00b43cf8 + 4))();
      }
      *(int **)(param_1 + 0x1ec) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    piVar2 = *(int **)(param_1 + 0x1ec);
    iVar3 = (**(code **)(*piVar2 + 0x1c))();
    fVar5 = (float10)(**(code **)(*piVar2 + 0x18))();
    piVar2 = *(int **)(param_1 + 0x1ec);
    *(float *)(param_1 + 0x1f0) = (float)(fVar5 * (float10)iVar3);
    iVar3 = (**(code **)(*piVar2 + 0x20))();
    fVar5 = (float10)(**(code **)(*piVar2 + 0x18))();
    *(float *)(param_1 + 500) = (float)(fVar5 * (float10)iVar3);
    uVar4 = FUN_008179f0();
    return uVar4;
  }
  return 1;
}



#pragma code_seg(".text$005B2490")
undefined4 __fastcall FUN_005b2490(int *param_1, int _edx, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 local_c [4];
  float local_8;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      param_1[0x3f] = (int)*param_3;
      param_1[0x40] = (int)param_3[1];
      param_1[0x41] = (int)param_3[2];
      return 1;
    }
    switch(param_2) {
    case 0:
      param_1[0x73] = (int)*param_3;
      return 1;
    case 1:
      param_1[0x79] = (int)*param_3;
      return 1;
    case 2:
      param_1[0x78] = (int)*param_3;
      return 1;
    case 3:
      param_1[0x74] = (int)*param_3;
      return 1;
    case 4:
      fVar4 = param_3[2];
      fVar1 = param_3[1];
      param_1[0x75] = (int)*param_3;
      param_1[0x76] = (int)fVar1;
      param_1[0x77] = (int)fVar4;
      return 1;
    case 5:
      (**(code **)(*param_1 + 0x30))(param_3);
      return 1;
    case 9:
      FUN_0046ffc0(local_c);
      local_8 = local_8 - param_3[1];
      fVar4 = param_3[3];
      fVar1 = param_3[4];
      fVar5 = DAT_00b0a664 / param_3[4];
      fVar2 = *param_3;
      fVar3 = param_3[1];
      param_1[0x60] = (int)(local_8 * param_3[5] * fVar5 + param_3[2]);
      param_1[0x5e] = (int)(fVar5 * local_8 * fVar4 + fVar2);
      param_1[0x5f] = (int)(local_8 * fVar1 * fVar5 + fVar3);
      param_1[0x61] = 0x3f800000;
      return 1;
    case 10:
      param_1[0x5e] = (int)*param_3;
      param_1[0x5f] = (int)param_3[1];
      param_1[0x60] = (int)param_3[2];
      return 1;
    case 0xb:
      param_1[0x61] = (int)*param_3;
      return 1;
    }
  }
  else if (param_2 == 0x102) {
    fVar4 = *param_3;
    param_1[0x72] = (int)param_3[1];
    param_1[0x71] = (int)fVar4;
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$005B2730")
void __fastcall FUN_005b2730(int param_1, int _edx, float param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_c;
  
  param_2 = *(float *)(param_1 + 0x148) - param_2;
  *(float *)(param_1 + 0x148) = param_2;
  if (param_2 < 0.0f != (param_2 == 0.0f)) {
    do {
      fVar4 = (float10)FUN_00913761((double)*(float *)(*(int *)(param_1 + 0x24) + 0x174),
                                    (double)*(float *)(*(int *)(param_1 + 0x24) + 0x178));
      *(float *)(param_1 + 0x148) = (float)(fVar4 + (float10)*(float *)(param_1 + 0x148));
      if (*(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x150) +
          *(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x158) < 1e-06f) {
        FUN_0080b680(&local_28,&DAT_00b22df8);
        *(undefined4 *)(param_1 + 0x150) = local_28;
        *(undefined4 *)(param_1 + 0x158) = local_24;
      }
      fVar4 = (float10)fpatan((float10)*(float *)(param_1 + 0x158),
                              (float10)*(float *)(param_1 + 0x150));
      fVar1 = (float)fVar4;
      fVar4 = (float10)FUN_00913761((double)*(float *)(*(int *)(param_1 + 0x24) + 0x17c),
                                    (double)*(float *)(*(int *)(param_1 + 0x24) + 0x180));
      fVar2 = (float)fVar4;
      if (*(char *)(param_1 + 0x15c) == '\0') {
        fVar3 = *(float *)(*(int *)(param_1 + 0x24) + 0x184) + 1e-05f;
        fVar4 = (float10)FUN_00913761((double)-fVar3,(double)fVar3);
        fVar1 = (float)((float10)6.2831855f * fVar4 + (float10)fVar1);
        if ((float10)0.0f <= fVar4) {
          fVar4 = (float10)*(float *)(*(int *)(param_1 + 0x24) + 0x188) * (float10)6.2831855f +
                  (float10)fVar1;
        }
        else {
          fVar4 = (float10)fVar1 -
                  (float10)*(float *)(*(int *)(param_1 + 0x24) + 0x188) * (float10)6.2831855f;
        }
        fVar5 = (float10)fcos(fVar4);
        *(float *)(param_1 + 0x150) = (float)(fVar5 * (float10)fVar2);
        fVar4 = (float10)fsin(fVar4);
        *(float *)(param_1 + 0x158) = (float)(fVar4 * (float10)fVar2);
LAB_005b2a18:
        *(undefined4 *)(param_1 + 0x154) = 0;
      }
      else {
        fVar4 = (float10)FUN_00913761(0,(double)*(float *)(*(int *)(param_1 + 0x24) + 0x184));
        fVar4 = (fVar4 + (float10)*(float *)(*(int *)(param_1 + 0x24) + 0x188)) * (float10)6.2831855f
        ;
        fVar5 = (float10)fVar1 + fVar4;
        fVar1 = (float)((float10)fVar1 - fVar4);
        fVar4 = (float10)fcos(fVar5);
        local_20 = (float)(fVar4 * (float10)fVar2);
        fVar4 = (float10)fsin(fVar5);
        local_18 = (float)(fVar4 * (float10)fVar2);
        fVar4 = (float10)fcos((float10)fVar1);
        local_14 = (float)(fVar4 * (float10)fVar2);
        fVar4 = (float10)fsin((float10)fVar1);
        local_c = (float)(fVar4 * (float10)fVar2);
        fVar2 = ((*(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x160) +
                 *(float *)(param_1 + 0x154) * *(float *)(param_1 + 0x164) +
                 *(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x168)) /
                SQRT(*(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x158) +
                     *(float *)(param_1 + 0x154) * *(float *)(param_1 + 0x154) +
                     *(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x150))) * fVar2;
        fVar1 = *(float *)(param_1 + 0x164) * 0.0f +
                local_20 * *(float *)(param_1 + 0x160) + local_18 * *(float *)(param_1 + 0x168);
        fVar3 = local_14 * *(float *)(param_1 + 0x160) +
                *(float *)(param_1 + 0x164) * 0.0f + local_c * *(float *)(param_1 + 0x168);
        if (fVar1 <= fVar3) {
          if (fVar2 < fVar3) {
            *(float *)(param_1 + 0x150) = local_14;
            *(float *)(param_1 + 0x158) = local_c;
            goto LAB_005b2a18;
          }
        }
        else if (fVar2 < fVar1) {
          *(float *)(param_1 + 0x150) = local_20;
          *(float *)(param_1 + 0x158) = local_18;
          goto LAB_005b2a18;
        }
      }
    } while (*(float *)(param_1 + 0x148) < 0.0f != (*(float *)(param_1 + 0x148) == 0.0f));
  }
  return;
}



#pragma code_seg(".text$005B2B50")
undefined4 * __fastcall FUN_005b2b50(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &PTR_PTR_00a9ebe4;
  FUN_005b9f00();
  *param_1 = &PTR_FUN_00aa0ea0;
  param_1[1] = &PTR_FUN_00aa0e58;
  param_1[9] = 0;
  FUN_005ec690();
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = DAT_00b22d70;
  param_1[0x1d] = DAT_00b22d70;
  param_1[0x1e] = DAT_00b22d70;
  param_1[0x1f] = DAT_00b22d70;
  param_1[0x20] = DAT_00b22d70;
  param_1[0x21] = DAT_00b22d70;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  param_1[0x24] = DAT_00b22d70;
  param_1[0x25] = DAT_00b22d70;
  param_1[0x26] = DAT_00b22d70;
  param_1[0x27] = DAT_00b22d70;
  param_1[0x28] = DAT_00b22d70;
  param_1[0x29] = DAT_00b22d70;
  param_1[0x2a] = DAT_00b22d70;
  param_1[0x2b] = DAT_00b22d70;
  param_1[0x2c] = DAT_00b22d70;
  param_1[0x2d] = DAT_00b22d70;
  param_1[0x2e] = DAT_00b22d70;
  param_1[0x2f] = DAT_00b22d70;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0;
  param_1[0x28] = 0x3f800000;
  param_1[0x2b] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0x3f800000;
  param_1[0x30] = 0x3f800000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  param_1[0x32] = DAT_00b22d70;
  param_1[0x33] = DAT_00b22d70;
  param_1[0x34] = DAT_00b22d70;
  param_1[0x35] = DAT_00b22d70;
  param_1[0x36] = DAT_00b22d70;
  param_1[0x37] = DAT_00b22d70;
  param_1[0x38] = DAT_00b22d70;
  param_1[0x39] = DAT_00b22d70;
  param_1[0x3a] = DAT_00b22d70;
  param_1[0x3b] = DAT_00b22d70;
  param_1[0x3c] = DAT_00b22d70;
  param_1[0x3d] = DAT_00b22d70;
  param_1[0x32] = 0x3f800000;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x39] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0xbff0000000000000;
  uVar1 = DAT_00b22d70;
  param_1[0x50] = DAT_00b22d70;
  param_1[0x4f] = uVar1;
  param_1[0x51] = uVar1;
  param_1[0x52] = 0;
  uVar1 = DAT_00b22d70;
  param_1[0x55] = DAT_00b22d70;
  param_1[0x54] = uVar1;
  param_1[0x56] = uVar1;
  param_1[0x58] = DAT_00b22d70;
  param_1[0x59] = DAT_00b22d70;
  param_1[0x5a] = DAT_00b22d70;
  uVar1 = DAT_00b22d70;
  param_1[0x5c] = DAT_00b22d70;
  param_1[0x5b] = uVar1;
  param_1[0x5d] = uVar1;
  uVar1 = DAT_00b22d70;
  param_1[0x5f] = DAT_00b22d70;
  param_1[0x5e] = uVar1;
  param_1[0x60] = uVar1;
  param_1[0x61] = 0;
  param_1[0x62] = 1;
  param_1[99] = 1;
  param_1[100] = 0;
  param_1[0x65] = DAT_00b22d70;
  param_1[0x66] = DAT_00b22d70;
  param_1[0x67] = DAT_00b22d70;
  param_1[0x68] = DAT_00b22d70;
  param_1[0x69] = DAT_00b22d70;
  param_1[0x6a] = DAT_00b22d70;
  param_1[0x6b] = DAT_00b22d70;
  param_1[0x6c] = DAT_00b22d70;
  param_1[0x6d] = DAT_00b22d70;
  param_1[0x68] = 0x3f800000;
  param_1[0x69] = 0x3f800000;
  param_1[0x6a] = 0x3f800000;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = DAT_00b22d70;
  param_1[0x6f] = DAT_00b22d70;
  param_1[0x70] = DAT_00b22d70;
  param_1[0x71] = 0x3f800000;
  param_1[0x72] = 0x3f800000;
  param_1[0x73] = 0x3f800000;
  param_1[0x74] = 0x3f800000;
  param_1[0x75] = DAT_00b0a668;
  param_1[0x76] = DAT_00b0a66c;
  param_1[0x77] = DAT_00b0a670;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = DAT_00b22d70;
  param_1[0x81] = DAT_00b22d70;
  param_1[0x82] = DAT_00b22d70;
  param_1[0x83] = DAT_00b22d70;
  param_1[0x84] = DAT_00b22d70;
  param_1[0x85] = DAT_00b22d70;
  param_1[0x80] = 0x3f800000;
  param_1[0x81] = 0x3f800000;
  param_1[0x82] = 0x3f800000;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)((int)param_1 + 0x219) = 0;
  return param_1;
}



#pragma code_seg(".text$005B3000")
void __fastcall FUN_005b3000(int param_1, int _edx, int param_2)
{
  int iVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float *pfVar10;
  float local_1c;
  undefined1 local_18 [4];
  float local_14;
  float local_10;
  float fStack_c;
  
  if ((((param_2 == 0) || ((*(uint **)(param_1 + 0x24))[6] == 0)) ||
      ((**(uint **)(param_1 + 0x24) >> 3 & 1) != 0)) && (cVar5 = FUN_005b9cf0(), cVar5 != '\0')) {
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(iVar1 + 0xe0);
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(iVar1 + 0xe4);
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar1 + 0xe8);
    puVar2 = *(uint **)(param_1 + 0x24);
    if ((*puVar2 >> 0x17 & 1) == 0) {
      *(undefined4 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x154) = 0;
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
    else {
      fVar8 = (float10)FUN_00913761((double)(float)puVar2[0xc],(double)(float)puVar2[0xf]);
      local_14 = (float)fVar8;
      fVar8 = (float10)FUN_00913761((double)(float)puVar2[0xd],(double)(float)puVar2[0x10]);
      local_10 = (float)fVar8;
      fVar8 = (float10)FUN_00913761((double)(float)puVar2[0xe],(double)(float)puVar2[0x11]);
      *(float *)(param_1 + 0x158) = (float)fVar8;
      *(float *)(param_1 + 0x150) = local_14;
      *(float *)(param_1 + 0x154) = local_10;
      *(undefined4 *)(param_1 + 0x154) = 0;
      iVar1 = *(int *)(param_1 + 0x24);
      if ((*(byte *)(iVar1 + 3) & 1) == 0) {
        *(undefined4 *)(param_1 + 0x148) = 0;
        ((uint (__fastcall*)())FUN_005b2730)();
      }
      else {
        fVar8 = (float10)FUN_00913761((double)*(float *)(iVar1 + 0x17c),
                                      (double)*(float *)(iVar1 + 0x180));
        fVar9 = (float10)*(float *)(param_1 + 0x158) * (float10)*(float *)(param_1 + 0x158) +
                (float10)*(float *)(param_1 + 0x154) * (float10)*(float *)(param_1 + 0x154) +
                (float10)*(float *)(param_1 + 0x150) * (float10)*(float *)(param_1 + 0x150);
        if ((float10)0.0 < fVar9) {
          fVar8 = fVar8 / SQRT(fVar9);
          *(float *)(param_1 + 0x150) = (float)(fVar8 * (float10)*(float *)(param_1 + 0x150));
          *(float *)(param_1 + 0x154) = (float)(fVar8 * (float10)*(float *)(param_1 + 0x154));
          *(float *)(param_1 + 0x158) = (float)(fVar8 * (float10)*(float *)(param_1 + 0x158));
        }
        fVar8 = (float10)FUN_00913761((double)*(float *)(*(int *)(param_1 + 0x24) + 0x174),
                                      (double)*(float *)(*(int *)(param_1 + 0x24) + 0x178));
        *(float *)(param_1 + 0x148) = (float)fVar8;
      }
    }
    if ((**(uint **)(param_1 + 0x24) >> 0x19 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x15c) = 1;
      piVar6 = DAT_00b43cec;
      pfVar10 = &local_1c;
      (**(code **)(**(uint**)&DAT_00b43cec + 0x17c))
                (*(undefined4 *)(param_1 + 0x194),*(undefined4 *)(param_1 + 0x19c),local_18,pfVar10)
      ;
      piVar6 = (int *)(**(code **)(*piVar6 + 0x130))();
      uVar7 = (**(code **)(*piVar6 + 0x40))(unaff_EDI,pfVar10);
      if ((uVar7 & 1) == 0) {
        if ((uVar7 & 2) == 0) {
          if ((uVar7 & 8) == 0) {
            if ((uVar7 & 4) == 0) {
              *(undefined1 *)(param_1 + 0x15c) = 0;
            }
            else {
              *(undefined4 *)(param_1 + 0x160) = 0x3f800000;
              *(undefined4 *)(param_1 + 0x164) = 0;
              *(undefined4 *)(param_1 + 0x168) = 0;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x160) = 0;
            *(undefined4 *)(param_1 + 0x164) = 0;
            *(undefined4 *)(param_1 + 0x168) = 0x3f800000;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x160) = 0xbf800000;
          *(undefined4 *)(param_1 + 0x164) = 0;
          *(undefined4 *)(param_1 + 0x168) = 0;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x160) = 0;
        *(undefined4 *)(param_1 + 0x164) = 0;
        *(undefined4 *)(param_1 + 0x168) = 0xbf800000;
      }
      if (*(char *)(param_1 + 0x15c) != '\0') {
        fVar3 = *(float *)(param_1 + 0x160) * *(float *)(param_1 + 200) +
                *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0x168) +
                *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x164);
        fVar4 = *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0x168) +
                *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x160) +
                *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0x164);
        fStack_c = *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0x168) +
                   *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x160) +
                   *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x164);
        *(float *)(param_1 + 0x160) = fVar3;
        *(float *)(param_1 + 0x164) = fVar4;
        *(float *)(param_1 + 0x168) = fStack_c;
        local_1c = DAT_00b0a664 / *(float *)(param_1 + 0xf8);
        *(float *)(param_1 + 0x160) = fVar3 * local_1c;
        *(float *)(param_1 + 0x164) = fVar4 * local_1c;
        *(float *)(param_1 + 0x168) = fStack_c * local_1c;
      }
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(float *)(iVar1 + 0x20) < 0.0) {
      if (*(float *)(iVar1 + 0x28) < 0.0) {
        *(undefined4 *)(param_1 + 400) = 0;
      }
      else {
        fVar8 = (float10)FUN_00913761((double)*(float *)(iVar1 + 0x28),
                                      (double)*(float *)(iVar1 + 0x2c));
        *(float *)(param_1 + 400) = (float)fVar8;
      }
    }
    else {
      fVar8 = (float10)FUN_00913761((double)*(float *)(iVar1 + 0x20),
                                    (double)*(float *)(iVar1 + 0x24));
      *(float *)(param_1 + 400) = (float)fVar8;
    }
    *(int *)(param_1 + 0x188) = param_2;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(bool *)(param_1 + 0x118) = param_2 != 0;
  }
  return;
}



#pragma code_seg(".text$005B3430")
void __fastcall FUN_005b3430(int param_1, int _edx, int param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  
  *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + '\x01';
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0x34);
  *(undefined1 *)(param_1 + 0x8d) = *(undefined1 *)(param_2 + 1);
  *(char *)(param_1 + 0xc4) = *(char *)(param_1 + 0xc4) + '\x01';
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_3 + 0x34);
  *(undefined1 *)(param_1 + 0xc5) = *(undefined1 *)(param_3 + 1);
  uVar8 = DAT_00b22d70;
  if ((*(char *)(param_1 + 0x21a) == '\0') && ((**(uint **)(param_1 + 0x24) >> 0xc & 1) != 0)) {
    *(undefined4 *)(param_1 + 0xb4) = DAT_00b22d70;
    *(undefined4 *)(param_1 + 0xb8) = uVar8;
    *(undefined4 *)(param_1 + 0xbc) = uVar8;
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 1;
    *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + '\x01';
    *(undefined4 *)(param_1 + 0xec) = uVar8;
    *(undefined4 *)(param_1 + 0xf0) = uVar8;
    *(undefined4 *)(param_1 + 0xf4) = uVar8;
    *(byte *)(param_1 + 0xc5) = *(byte *)(param_1 + 0xc5) | 1;
    *(char *)(param_1 + 0xc4) = *(char *)(param_1 + 0xc4) + '\x01';
    *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x20c);
    *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x210);
    *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x214);
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0x200);
    *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x204);
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x208);
    *(float *)(param_1 + 0x19c) = (*(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0x1a8)) * 0.5;
    *(float *)(param_1 + 0x194) = (*(float *)(param_1 + 0x1ac) + *(float *)(param_1 + 0x1a0)) * 0.5;
    *(float *)(param_1 + 0x198) = (*(float *)(param_1 + 0x1b0) + *(float *)(param_1 + 0x1a4)) * 0.5;
  }
  fVar1 = *(float *)(param_1 + 0x194);
  fVar3 = *(float *)(param_1 + 0x19c);
  fVar2 = *(float *)(param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0xbc);
  fVar5 = *(float *)(param_1 + 200) * *(float *)(param_1 + 0x194) +
          *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x198) +
          *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x19c);
  fVar6 = *(float *)(param_1 + 0x194) * *(float *)(param_1 + 0xd4) +
          *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0x198) +
          *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x19c);
  fVar7 = *(float *)(param_1 + 0x194) * *(float *)(param_1 + 0xe0) +
          *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0x198) +
          *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0x19c);
  *(float *)(param_1 + 0x194) = fVar5;
  *(float *)(param_1 + 0x198) = fVar6;
  *(float *)(param_1 + 0x19c) = fVar7;
  fVar4 = *(float *)(param_1 + 0xf8);
  fVar5 = fVar5 * fVar4;
  *(float *)(param_1 + 0x194) = fVar5;
  fVar6 = fVar6 * fVar4;
  *(float *)(param_1 + 0x198) = fVar6;
  fVar7 = fVar7 * fVar4;
  *(float *)(param_1 + 0x19c) = fVar7;
  *(float *)(param_1 + 0x194) = fVar5 + *(float *)(param_1 + 0xec);
  *(float *)(param_1 + 0x198) = fVar6 + *(float *)(param_1 + 0xf0);
  *(float *)(param_1 + 0x19c) = fVar7 + *(float *)(param_1 + 0xf4);
  fVar1 = *(float *)(param_1 + 0x194) - fVar1;
  fVar2 = *(float *)(param_1 + 0x198) - fVar2;
  fVar3 = *(float *)(param_1 + 0x19c) - fVar3;
  *(float *)(param_1 + 0x1a0) = fVar1 + *(float *)(param_1 + 0x1a0);
  *(float *)(param_1 + 0x1a4) = fVar2 + *(float *)(param_1 + 0x1a4);
  *(float *)(param_1 + 0x1a8) = fVar3 + *(float *)(param_1 + 0x1a8);
  *(float *)(param_1 + 0x1ac) = fVar1 + *(float *)(param_1 + 0x1ac);
  *(float *)(param_1 + 0x1b0) = fVar2 + *(float *)(param_1 + 0x1b0);
  *(float *)(param_1 + 0x1b4) = fVar3 + *(float *)(param_1 + 0x1b4);
  return;
}



#pragma code_seg(".text$005B3870")
void __fastcall FUN_005b3870(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_38;
  float local_1c;
  float local_10;
  float local_8;
  float local_4;
  
  fVar2 = DAT_00b0a664 / *(float *)(param_1 + 0xf8);
  fVar4 = (*param_2 - *(float *)(param_1 + 0xec)) * fVar2;
  fVar1 = (param_2[1] - *(float *)(param_1 + 0xf0)) * fVar2;
  fVar2 = (param_2[2] - *(float *)(param_1 + 0xf4)) * fVar2;
  fVar3 = (fVar4 * *(float *)(param_1 + 200) +
          fVar1 * *(float *)(param_1 + 0xd4) + fVar2 * *(float *)(param_1 + 0xe0)) -
          *(float *)(param_1 + 0xb4);
  fVar5 = (fVar4 * *(float *)(param_1 + 0xcc) +
          fVar1 * *(float *)(param_1 + 0xd8) + fVar2 * *(float *)(param_1 + 0xe4)) -
          *(float *)(param_1 + 0xb8);
  fVar4 = (fVar4 * *(float *)(param_1 + 0xd0) +
          fVar1 * *(float *)(param_1 + 0xdc) + fVar2 * *(float *)(param_1 + 0xe8)) -
          *(float *)(param_1 + 0xbc);
  fVar1 = (*(float *)(*(int *)(param_1 + 0x24) + 0x10) + *(float *)(*(int *)(param_1 + 0x24) + 0xc))
          * 0.5;
  fVar2 = fVar1 * fVar1 * 0.5;
  fVar6 = (fVar3 * *(float *)(param_1 + 0x90) +
          fVar5 * *(float *)(param_1 + 0x9c) + fVar4 * *(float *)(param_1 + 0xa8)) -
          fVar2 * *(float *)(param_1 + 0x13c);
  local_38 = (fVar3 * *(float *)(param_1 + 0x94) +
             fVar5 * *(float *)(param_1 + 0xa0) + fVar4 * *(float *)(param_1 + 0xac)) -
             fVar2 * *(float *)(param_1 + 0x140);
  fVar2 = (fVar3 * *(float *)(param_1 + 0x98) +
          fVar5 * *(float *)(param_1 + 0xa4) + fVar4 * *(float *)(param_1 + 0xb0)) -
          fVar2 * *(float *)(param_1 + 0x144);
  fVar4 = SQRT(local_38 * local_38 + fVar2 * fVar2 + fVar6 * fVar6);
  if (0.0 < fVar4) {
    fVar3 = DAT_00b0a664 / fVar4;
    fVar6 = fVar6 * fVar3;
    local_38 = local_38 * fVar3;
    fVar2 = fVar3 * fVar2;
  }
  local_1c = -fVar2;
  local_4 = SQRT(fVar6 * fVar6 + local_1c * local_1c);
  if (local_4 <= 0.0) {
    local_8 = 0.0;
    local_1c = 0.0;
    fVar5 = 0.0;
    local_10 = 0.0;
    fVar3 = 0.0;
    local_4 = 1.0;
  }
  else {
    local_4 = DAT_00b0a664 / local_4;
    local_1c = local_1c * local_4;
    local_10 = local_4 * 0.0;
    local_4 = local_4 * fVar6;
    fVar5 = local_10 * fVar2 - local_4 * local_38;
    fVar3 = local_4 * fVar6 - fVar2 * local_1c;
    local_8 = local_38 * local_1c - local_10 * fVar6;
  }
  *(float *)(param_1 + 0x90) = fVar6;
  *(float *)(param_1 + 0x98) = local_1c;
  *(float *)(param_1 + 0x94) = fVar5;
  *(float *)(param_1 + 0x9c) = local_38;
  *(float *)(param_1 + 0xa0) = fVar3;
  *(float *)(param_1 + 0xa4) = local_10;
  *(float *)(param_1 + 0xa8) = fVar2;
  *(float *)(param_1 + 0xac) = local_8;
  *(float *)(param_1 + 0xb0) = local_4;
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 4;
  *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + '\x01';
  *(float *)(param_1 + 0x1cc) =
       ((1.0 / fVar1) /
       ((*(float *)(*(int *)(param_1 + 0x24) + 0x4c) + *(float *)(*(int *)(param_1 + 0x24) + 0x48))
       * 0.5)) * fVar4;
  return;
}



#pragma code_seg(".text$005B3B90")
void __fastcall FUN_005b3b90(int param_1, int _edx, int param_2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(int *)(param_2 + 0x18) != *(int *)(param_1 + 0x88)) {
    *(int *)(param_1 + 0x88) = *(int *)(param_2 + 0x18);
    iVar1 = *(int *)(param_1 + 0x24);
    if (*(char *)(iVar1 + 0xd5) == '\x01') {
      fVar3 = *(float *)(iVar1 + 0x34) * 0.0;
      fVar4 = fVar3 - *(float *)(iVar1 + 0x38);
      fVar2 = *(float *)(iVar1 + 0x38) * 0.0 - *(float *)(iVar1 + 0x30) * 0.0;
      fVar3 = *(float *)(iVar1 + 0x30) - fVar3;
      fVar5 = SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3);
      if (0.0001 <= ABS(fVar5)) {
        fVar5 = DAT_00b0a664 / fVar5;
        *(float *)(param_1 + 0x78) = fVar3 * fVar5;
        *(float *)(param_1 + 0x70) = fVar4 * fVar5;
        *(float *)(param_1 + 0x74) = fVar2 * fVar5;
        fVar2 = *(float *)(param_1 + 0x74) * 0.0;
        *(float *)(param_1 + 0x84) = fVar2 - *(float *)(param_1 + 0x70);
        *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x78) - fVar2;
        *(float *)(param_1 + 0x80) =
             *(float *)(param_1 + 0x70) * 0.0 - *(float *)(param_1 + 0x78) * 0.0;
        return;
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      return;
    }
    iVar1 = *(int *)(param_2 + 0x24);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 0x60);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar1 + 100);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 0x68);
    iVar1 = *(int *)(param_2 + 0x24);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 0x6c);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar1 + 0x70);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar1 + 0x74);
  }
  return;
}



#pragma code_seg(".text$005B3CF0")
void __fastcall FUN_005b3cf0(int param_1, int _edx, float param_2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  
  fVar2 = param_2 * (float)*(double *)(param_1 + 0x130) + (float)*(double *)(param_1 + 0x120);
  *(double *)(param_1 + 0x120) = (double)fVar2;
  fVar3 = (float)*(int *)(param_1 + 0x128);
  if (*(int *)(param_1 + 0x128) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (fVar2 < fVar3 == (fVar2 == fVar3)) {
    fVar2 = **(float **)(*(int *)(param_1 + 0x24) + 0x88);
    fVar3 = fVar2 + 0.5 + 12582912.0;
    iVar1 = (int)fVar3 + -0x4b400001;
    iVar5 = (int)fVar3 + -0x4b400000;
    if (fVar2 == (float)iVar1) {
      iVar5 = iVar1;
    }
    iVar5 = iVar5 - *(int *)(param_1 + 0x18);
    if (iVar5 != 0) {
      do {
        pcVar4 = (char *)(**(code **)(*(int *)(param_1 + 4) + 0x3c))();
        if (pcVar4 != (char *)0x0) {
          iVar1 = *(int *)(param_1 + 4);
          if (*pcVar4 == '\0') {
            (**(code **)(iVar1 + 0x40))(pcVar4);
          }
          else {
            (**(code **)(iVar1 + 0x2c))();
          }
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}



#pragma code_seg(".text$005B3DA0")
void __fastcall FUN_005b3da0(int param_1, int _edx, undefined4 param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float local_194;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float *local_160;
  undefined4 local_15c;
  int *local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float *local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_104;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_8c;
  float local_80;
  float local_74;
  float local_70;
  float local_5c;
  float local_50;
  float local_44;
  float local_38;
  float local_2c;
  float local_20;
  float local_14;
  float local_4;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1a4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1a8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    FUN_005ec4a0();
    pfVar9 = (float *)FUN_005ec8c0(*(undefined4 *)(param_1 + 0x18));
    local_160 = pfVar9;
    FUN_005ec850(*(undefined4 *)(param_1 + 0x18));
    local_104 = (*(int *)(*(int *)(param_1 + 0x24) + 0x98) -
                *(int *)(*(int *)(param_1 + 0x24) + 0x94)) / 0xc + -1;
    local_158 = (int *)**(int **)(param_1 + 0x14);
    if (local_158 != *(int **)(param_1 + 0x14)) {
      pfVar9 = pfVar9 + 8;
      local_144 = pfVar9;
      do {
        iVar11 = local_158[2];
        iVar12 = *(int *)(param_1 + 0x24);
        fVar3 = *(float *)(iVar11 + 4) / *(float *)(iVar11 + 8);
        if (local_104 == 0) {
          pfVar5 = *(float **)(iVar12 + 0x94);
          local_e0 = pfVar5[2];
          local_134 = *pfVar5;
          local_130 = pfVar5[1];
        }
        else {
          fVar1 = (float)local_104;
          if (local_104 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = fVar1 * fVar3;
          fVar2 = (fVar1 - 0.5) + 12582912.0;
          iVar10 = (int)fVar2 + -0x4b3fffff;
          iVar13 = (int)fVar2 + -0x4b400000;
          if (fVar1 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar2 = (float)iVar13;
          if (iVar13 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar1 = fVar1 - fVar2;
          if (fVar1 <= 0.0) {
            local_134 = *(float *)(*(int *)(iVar12 + 0x94) + iVar13 * 0xc);
            iVar10 = *(int *)(iVar12 + 0x94) + iVar13 * 0xc;
            local_130 = *(float *)(iVar10 + 4);
            local_e0 = *(float *)(iVar10 + 8);
          }
          else {
            pfVar5 = (float *)(*(int *)(iVar12 + 0x94) + iVar13 * 0xc);
            local_a8 = fVar1 * pfVar5[4];
            local_a4 = fVar1 * pfVar5[5];
            local_108 = 1.0 - fVar1;
            local_110 = local_108 * *pfVar5;
            local_10c = local_108 * pfVar5[1];
            local_108 = local_108 * pfVar5[2];
            local_134 = fVar1 * *(float *)(*(int *)(iVar12 + 0x94) + 0xc + iVar13 * 0xc) + local_110
            ;
            local_130 = local_10c + local_a8;
            local_e0 = local_108 + local_a4;
          }
        }
        pfVar5 = *(float **)(iVar12 + 0xa0);
        local_134 = local_134 * *(float *)(iVar11 + 0x38);
        iVar10 = (*(int *)(iVar12 + 0xa4) - (int)pfVar5 >> 2) + -1;
        local_130 = local_130 * *(float *)(iVar11 + 0x3c);
        local_12c = local_e0 * *(float *)(iVar11 + 0x40);
        if (iVar10 == 0) {
          local_4 = *pfVar5;
        }
        else {
          fVar1 = (float)iVar10;
          if (iVar10 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = fVar1 * fVar3;
          fVar2 = (fVar1 - 0.5) + 12582912.0;
          iVar10 = (int)fVar2 + -0x4b3fffff;
          iVar13 = (int)fVar2 + -0x4b400000;
          if (fVar1 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar2 = (float)iVar13;
          if (iVar13 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (fVar1 - fVar2 <= 0.0) {
            local_4 = pfVar5[iVar13];
          }
          else {
            local_4 = (pfVar5[iVar13 + 1] - pfVar5[iVar13]) * (fVar1 - fVar2) + pfVar5[iVar13];
          }
        }
        pfVar5 = *(float **)(iVar12 + 0xb8);
        iVar10 = (*(int *)(iVar12 + 0xbc) - (int)pfVar5 >> 2) + -1;
        local_4 = *(float *)(iVar11 + 0x34) * *(float *)(param_1 + 0x1d0) * local_4;
        if (iVar10 == 0) {
          fVar1 = *pfVar5;
        }
        else {
          fVar1 = (float)iVar10;
          if (iVar10 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = fVar1 * fVar3;
          fVar2 = (fVar1 - 0.5) + 12582912.0;
          iVar10 = (int)fVar2 + -0x4b3fffff;
          iVar13 = (int)fVar2 + -0x4b400000;
          if (fVar1 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar2 = (float)iVar13;
          if (iVar13 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (fVar1 - fVar2 <= 0.0) {
            fVar1 = pfVar5[iVar13];
          }
          else {
            fVar1 = (pfVar5[iVar13 + 1] - pfVar5[iVar13]) * (fVar1 - fVar2) + pfVar5[iVar13];
          }
        }
        pfVar5 = *(float **)(iVar12 + 0xac);
        fVar2 = *(float *)(iVar11 + 0x2c);
        iVar10 = (*(int *)(iVar12 + 0xb0) - (int)pfVar5 >> 2) + -1;
        if (iVar10 == 0) {
          local_194 = *pfVar5;
        }
        else {
          fVar4 = (float)iVar10;
          if (iVar10 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          fVar4 = fVar4 * fVar3;
          fVar6 = (fVar4 - 0.5) + 12582912.0;
          iVar10 = (int)fVar6 + -0x4b3fffff;
          iVar13 = (int)fVar6 + -0x4b400000;
          if (fVar4 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar6 = (float)iVar13;
          if (iVar13 < 0) {
            fVar6 = fVar6 + 4.2949673e+09;
          }
          if (fVar4 - fVar6 <= 0.0) {
            local_194 = pfVar5[iVar13];
          }
          else {
            local_194 = (pfVar5[iVar13 + 1] - pfVar5[iVar13]) * (fVar4 - fVar6) + pfVar5[iVar13];
          }
        }
        pfVar5 = *(float **)(iVar12 + 0xc4);
        local_194 = local_194 * *(float *)(iVar11 + 0x28);
        iVar10 = (*(int *)(iVar12 + 200) - (int)pfVar5 >> 2) + -1;
        if (iVar10 == 0) {
          fVar3 = *pfVar5;
        }
        else {
          fVar4 = (float)iVar10;
          if (iVar10 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          fVar4 = fVar4 * fVar3;
          fVar3 = (fVar4 - 0.5) + 12582912.0;
          iVar10 = (int)fVar3 + -0x4b3fffff;
          iVar13 = (int)fVar3 + -0x4b400000;
          if (fVar4 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar3 = (float)iVar13;
          if (iVar13 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          pfVar9 = local_144;
          if (fVar4 - fVar3 <= 0.0) {
            fVar3 = pfVar5[iVar13];
          }
          else {
            fVar3 = (pfVar5[iVar13 + 1] - pfVar5[iVar13]) * (fVar4 - fVar3) + pfVar5[iVar13];
          }
        }
        local_184 = *(float *)(iVar11 + 0x14);
        local_18c = *(float *)(iVar11 + 0xc);
        local_188 = *(float *)(iVar11 + 0x10);
        fVar3 = fVar3 * *(float *)(iVar11 + 0x30) + *(float *)(iVar12 + 0x74);
        if (*(float *)(iVar12 + 0x104) != 0.0) {
          local_8c = *(float *)(param_1 + 0xbc);
          local_128 = (float)((float10)local_18c - (float10)*(float *)(param_1 + 0xb4));
          local_120 = local_184 - local_8c;
          fVar14 = ((float10)local_188 - (float10)*(float *)(param_1 + 0xb8)) *
                   (float10)*(float *)(iVar12 + 0x104);
          fVar15 = (float10)fcos(fVar14);
          fVar14 = (float10)fsin(fVar14);
          local_18c = (float)(((float10)local_128 * (float10)(float)fVar15 -
                              (float10)local_120 * fVar14) + (float10)*(float *)(param_1 + 0xb4));
          local_184 = (float)((float10)local_120 * (float10)(float)fVar15 +
                              (float10)local_128 * fVar14 + (float10)local_8c);
        }
        if (*(int *)(iVar12 + 0x108) != *(int *)(iVar12 + 0x10c)) {
          FUN_005ac070(*(float *)(*(int *)(param_1 + 0x24) + 0x14) *
                       (float)*(double *)(param_1 + 0x120),*(int *)(param_1 + 0x24) + 0x108,
                       &local_18c);
        }
        fVar4 = *(float *)(param_1 + 0x7c);
        local_16c = *(float *)(param_1 + 0x80);
        local_168 = *(float *)(param_1 + 0x84);
        local_17c = *(float *)(param_1 + 0x70);
        local_178 = *(float *)(param_1 + 0x74);
        local_174 = *(float *)(param_1 + 0x78);
        if (*(float *)(iVar12 + 0xdc) != 0.0) {
          local_180 = *(float *)(iVar11 + 0x1c) * *(float *)(param_1 + 0x7c) +
                      *(float *)(iVar11 + 0x20) * *(float *)(param_1 + 0x80) +
                      *(float *)(iVar11 + 0x24) * *(float *)(param_1 + 0x84);
          local_164 = *(float *)(iVar11 + 0x1c) * *(float *)(param_1 + 0x70) +
                      *(float *)(iVar11 + 0x20) * *(float *)(param_1 + 0x74) +
                      *(float *)(iVar11 + 0x24) * *(float *)(param_1 + 0x78);
          fVar6 = SQRT(local_180 * local_180 + local_164 * local_164);
          local_180 = (1.0 / fVar6) * local_180;
          local_164 = (1.0 / fVar6) * local_164;
          local_80 = local_174 * local_164;
          local_b4 = local_16c * local_180;
          local_b0 = local_168 * local_180;
          local_140 = local_180 * fVar4 + local_164 * local_17c;
          local_13c = local_b4 + local_178 * local_164;
          local_138 = local_b0 + local_80;
          local_9c = local_16c * local_164;
          local_98 = local_168 * local_164;
          local_cc = local_178 * local_180;
          local_c8 = local_174 * local_180;
          local_17c = local_180 * local_17c - fVar4 * local_164;
          local_178 = local_cc - local_9c;
          local_174 = local_c8 - local_98;
          fVar4 = local_140;
          local_16c = local_13c;
          local_168 = local_138;
          local_14 = local_174;
          if (*(float *)(iVar12 + 0xdc) < fVar6) {
            fVar6 = fVar6 / *(float *)(iVar12 + 0xdc);
            fVar4 = local_140 * fVar6;
            local_16c = local_13c * fVar6;
            local_168 = local_138 * fVar6;
          }
        }
        if (*(float *)(*(int *)(param_1 + 0x1e8) + 0x34) < local_194) {
          local_194 = *(float *)(*(int *)(param_1 + 0x1e8) + 0x34);
        }
        fVar4 = fVar4 * local_194;
        fVar6 = local_16c * local_194;
        fVar7 = local_168 * local_194;
        local_194 = local_194 * fVar1 * fVar2;
        local_17c = local_17c * local_194;
        local_178 = local_178 * local_194;
        local_174 = local_174 * local_194;
        fVar1 = fVar4;
        local_16c = fVar6;
        local_168 = fVar7;
        if (fVar3 != 0.0) {
          fVar14 = (float10)fVar3 * (float10)6.2831855;
          fVar15 = (float10)fsin(fVar14);
          fVar3 = (float)fVar15;
          fVar14 = (float10)fcos(fVar14);
          local_180 = (float)fVar14;
          local_5c = local_174 * fVar3;
          local_f0 = fVar6 * local_180;
          local_ec = fVar7 * local_180;
          fVar1 = local_180 * fVar4 - fVar3 * local_17c;
          local_16c = local_f0 - local_178 * fVar3;
          local_168 = local_ec - local_5c;
          local_c0 = fVar6 * fVar3;
          local_bc = fVar7 * fVar3;
          local_d8 = local_178 * local_180;
          local_d4 = local_174 * local_180;
          local_17c = local_180 * local_17c + fVar4 * fVar3;
          local_178 = local_d8 + local_c0;
          local_174 = local_d4 + local_bc;
          local_11c = fVar1;
          local_118 = local_16c;
          local_114 = local_168;
          local_2c = local_174;
        }
        if (*(char *)(param_1 + 0xc5) != '\0') {
          local_154 = *(float *)(param_1 + 0xf8);
          fVar3 = local_18c * *(float *)(param_1 + 0xd4);
          local_44 = local_18c * *(float *)(param_1 + 0xe0) +
                     local_188 * *(float *)(param_1 + 0xe4) + local_184 * *(float *)(param_1 + 0xe8)
          ;
          local_18c = (local_18c * *(float *)(param_1 + 200) +
                      local_188 * *(float *)(param_1 + 0xcc) +
                      local_184 * *(float *)(param_1 + 0xd0)) * local_154 +
                      *(float *)(param_1 + 0xec);
          local_188 = (fVar3 + local_188 * *(float *)(param_1 + 0xd8) +
                               local_184 * *(float *)(param_1 + 0xdc)) * local_154 +
                      *(float *)(param_1 + 0xf0);
          local_184 = local_44 * local_154 + *(float *)(param_1 + 0xf4);
          fVar3 = *(float *)(param_1 + 0xf8);
          fVar1 = fVar3 * fVar1;
          local_16c = local_16c * fVar3;
          local_168 = local_168 * fVar3;
          fVar3 = *(float *)(param_1 + 0xf8);
          local_17c = local_17c * fVar3;
          local_178 = local_178 * fVar3;
          local_174 = local_174 * fVar3;
        }
        local_74 = local_174 + local_168;
        local_70 = (local_17c + fVar1) * 0.5;
        local_150 = local_18c - local_70;
        local_14c = local_188 - (local_178 + local_16c) * 0.5;
        local_148 = local_184 - local_74 * 0.5;
        iVar11 = (int)(local_134 + 49152.0) + -0x47400000;
        iVar12 = (int)(local_130 + 49152.0) + -0x47400000;
        iVar10 = (int)(local_12c + 49152.0) + -0x47400000;
        iVar13 = (int)(local_4 + 49152.0) + -0x47400000;
        bVar8 = (char)iVar13 - (char)((uint)iVar13 >> 8);
        local_15c = (float)CONCAT13(bVar8,CONCAT21(CONCAT11((char)iVar11 - (char)((uint)iVar11 >> 8)
                                                            ,(char)iVar12 -
                                                             (char)((uint)iVar12 >> 8)),
                                                   (char)iVar10 - (char)((uint)iVar10 >> 8)));
        if (*(float *)(param_1 + 0x1ac) < *(float *)(param_1 + 0x1a0)) {
          *(float *)(param_1 + 0x1ac) = local_18c;
          *(float *)(param_1 + 0x1b0) = local_188;
          *(float *)(param_1 + 0x1b4) = local_184;
          *(float *)(param_1 + 0x1a0) = local_18c;
          *(float *)(param_1 + 0x1a4) = local_188;
          *(float *)(param_1 + 0x1a8) = local_184;
        }
        else {
          fVar3 = *(float *)(param_1 + 0x1ac);
          if (*(float *)(param_1 + 0x1ac) <= local_18c) {
            fVar3 = local_18c;
          }
          *(float *)(param_1 + 0x1ac) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1a0);
          if (local_18c <= *(float *)(param_1 + 0x1a0)) {
            fVar3 = local_18c;
          }
          *(float *)(param_1 + 0x1a0) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1b0);
          if (*(float *)(param_1 + 0x1b0) <= local_188) {
            fVar3 = local_188;
          }
          *(float *)(param_1 + 0x1b0) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1a4);
          if (local_188 <= *(float *)(param_1 + 0x1a4)) {
            fVar3 = local_188;
          }
          *(float *)(param_1 + 0x1a4) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1b4);
          if (*(float *)(param_1 + 0x1b4) <= local_184) {
            fVar3 = local_184;
          }
          *(float *)(param_1 + 0x1b4) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1a8);
          if (local_184 <= *(float *)(param_1 + 0x1a8)) {
            fVar3 = local_184;
          }
          *(float *)(param_1 + 0x1a8) = fVar3;
        }
        if (0.01 <= (double)bVar8) {
          pfVar9[-5] = local_15c;
          local_144 = pfVar9 + 0x18;
          local_50 = local_148 + local_168;
          pfVar9[-6] = local_50;
          *local_160 = local_150 + fVar1;
          pfVar9[-7] = local_14c + local_16c;
          pfVar9[-2] = local_150;
          pfVar9[-1] = local_14c;
          *pfVar9 = local_148;
          pfVar9[1] = local_15c;
          local_fc = local_14c + local_178;
          local_f8 = local_148 + local_174;
          pfVar9[6] = local_f8;
          pfVar9[4] = local_150 + local_17c;
          pfVar9[5] = local_fc;
          pfVar9[7] = local_15c;
          local_20 = local_f8 + local_168;
          pfVar9[0xc] = local_20;
          pfVar9[10] = local_150 + local_17c + fVar1;
          pfVar9[0xb] = local_fc + local_16c;
          pfVar9[0xd] = local_15c;
          pfVar9 = local_144;
          local_160 = local_160 + 0x18;
          local_38 = local_f8;
        }
        local_158 = (int *)*local_158;
      } while (local_158 != (int *)*(int *)(param_1 + 0x14));
    }
    iVar11 = FUN_006bdd80();
    if (iVar11 != 0) {
      FUN_007d4070(*(undefined4 *)(param_1 + 0x68),0);
      FUN_005ec5d0(param_2);
    }
    if (*(float *)(param_1 + 0x1a0) <= *(float *)(param_1 + 0x1ac)) {
      fVar3 = **(float **)(*(int *)(param_1 + 0x24) + 0xac);
      *(float *)(param_1 + 0x1a0) = *(float *)(param_1 + 0x1a0) - fVar3;
      *(float *)(param_1 + 0x1a4) = *(float *)(param_1 + 0x1a4) - fVar3;
      *(float *)(param_1 + 0x1a8) = *(float *)(param_1 + 0x1a8) - fVar3;
      *(float *)(param_1 + 0x1ac) = fVar3 + *(float *)(param_1 + 0x1ac);
      *(float *)(param_1 + 0x1b0) = fVar3 + *(float *)(param_1 + 0x1b0);
      *(float *)(param_1 + 0x1b4) = fVar3 + *(float *)(param_1 + 0x1b4);
    }
  }
  return;
}



/* mac: unscript (mac 003cf598, const) */
#pragma code_seg(".text$005B4B90")
void __fastcall FUN_005b4b90(int param_1)
{
  uint stack0xfffffa48;

  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint *puVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  float10 fVar17;
  float local_1f0;
  float local_1e8;
  float local_1e4;
  float local_1d8;
  float local_1d0;
  float local_1cc;
  uint local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  int local_1a0;
  float local_19c;
  int local_198;
  float local_194;
  int *local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  int local_128;
  float local_124;
  int local_120;
  float local_11c;
  float *local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  uint local_dc;
  float local_d8;
  undefined4 *local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  uint local_94;
  float *local_90;
  float *local_8c;
  float local_88;
  float local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00aa0ef8;
  pcStack_10 = __except_handler3;
  local_14 = ExceptionList;
  local_1c = &stack0xfffffa48;
  if (*(int *)(param_1 + 0x68) != 0) {
    ExceptionList = &local_14;
    FUN_007d4070(*(int *)(param_1 + 0x68),0);
    *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1a4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1a8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    local_1d0 = 0.0;
    local_1cc = 0.0;
    local_1d8 = 1.0;
    local_1e8 = 1.0;
    local_1e4 = 1.0;
    local_1f0 = 0.0;
    if ((**(uint **)(param_1 + 0x24) >> 0x1e & 1) != 0) {
      local_1cc = 1.0;
      local_1d8 = 0.0;
      local_1e4 = 0.0;
      local_1f0 = 1.0;
    }
    if ((**(uint **)(param_1 + 0x24) >> 0x1d & 1) != 0) {
      local_1d0 = 1.0;
      local_1e8 = 0.0;
    }
    local_94 = *(uint *)(param_1 + 0x18);
    uVar8 = (**(code **)(**(int **)(param_1 + 0x1ec) + 0x14))(0);
    local_1c4 = uVar8 >> 2;
    iVar2 = (*(int *)(*(int *)(param_1 + 0x24) + 0x98) - *(int *)(*(int *)(param_1 + 0x24) + 0x94))
            / 0xc + -1;
    local_d4 = (undefined4 *)**(undefined4 **)(param_1 + 0x14);
    while (0 < (int)local_94) {
      puVar9 = &local_1c4;
      if ((int)local_94 <= (int)local_1c4) {
        puVar9 = &local_94;
      }
      uVar8 = *puVar9;
      local_94 = local_94 - uVar8;
      FUN_005ec4a0();
      FUN_005ec850(uVar8);
      pfVar10 = (float *)(**(code **)(**(int **)(param_1 + 0x1ec) + 0x18))
                                   (0,*(int *)(param_1 + 0x30) * uVar8);
      if (pfVar10 == (float *)0x0) {
        ExceptionList = local_14;
        return;
      }
      local_8 = 0;
      for (local_dc = 0; local_dc < uVar8; local_dc = local_dc + 1) {
        local_80 = local_d4[2];
        local_48 = *(float *)(local_80 + 4) / *(float *)(local_80 + 8);
        iVar13 = *(int *)(param_1 + 0x24);
        local_190 = (int *)(iVar13 + 0x94);
        if (iVar2 == 0) {
          pfVar11 = (float *)*local_190;
          local_50 = local_48;
LAB_005b4f95:
          local_a0 = *pfVar11;
          local_9c = pfVar11[1];
          local_98 = pfVar11[2];
        }
        else {
          local_50 = (float)iVar2;
          if (iVar2 < 0) {
            local_50 = local_50 + 4.2949673e+09;
          }
          local_50 = local_50 * local_48;
          fVar3 = (local_50 - 0.5) + 12582912.0;
          iVar12 = (int)fVar3 + -0x4b3fffff;
          iVar14 = (int)fVar3 + -0x4b400000;
          if (local_50 == (float)iVar12) {
            iVar14 = iVar12;
          }
          fVar3 = (float)iVar14;
          if (iVar14 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          local_50 = local_50 - fVar3;
          iVar12 = *local_190;
          if (local_50 <= 0.0) {
            pfVar11 = (float *)(iVar12 + iVar14 * 0xc);
            goto LAB_005b4f95;
          }
          pfVar11 = (float *)(iVar14 * 0xc + 0xc + iVar12);
          local_1b0 = local_50 * pfVar11[2];
          local_108 = local_50 * pfVar11[1];
          local_110 = local_50 * *pfVar11;
          pfVar11 = (float *)(iVar14 * 0xc + iVar12);
          local_e4 = 1.0 - local_50;
          local_13c = local_e4 * pfVar11[1];
          local_188 = local_e4 * *pfVar11;
          local_98 = local_e4 * pfVar11[2] + local_1b0;
          local_9c = local_13c + local_108;
          local_a0 = local_188 + local_110;
        }
        local_118 = &local_a0;
        local_84 = local_98 * *(float *)(local_80 + 0x40);
        local_88 = local_9c * *(float *)(local_80 + 0x3c);
        local_70 = local_a0 * *(float *)(local_80 + 0x38);
        pfVar11 = *(float **)(iVar13 + 0xa0);
        iVar12 = (*(int *)(iVar13 + 0xa4) - (int)pfVar11 >> 2) + -1;
        if (iVar12 == 0) {
          local_a8 = *pfVar11;
          local_60 = local_48;
        }
        else {
          local_60 = (float)iVar12;
          if (iVar12 < 0) {
            local_60 = local_60 + 4.2949673e+09;
          }
          local_60 = local_60 * local_48;
          fVar3 = (local_60 - 0.5) + 12582912.0;
          local_198 = (int)fVar3 + -0x4b3fffff;
          iVar12 = (int)fVar3 + -0x4b400000;
          if (local_60 == (float)local_198) {
            iVar12 = local_198;
          }
          fVar3 = (float)iVar12;
          if (iVar12 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          local_60 = local_60 - fVar3;
          if (local_60 <= 0.0) {
            local_a8 = pfVar11[iVar12];
          }
          else {
            local_a8 = (pfVar11[iVar12 + 1] - pfVar11[iVar12]) * local_60 + pfVar11[iVar12];
          }
        }
        fVar3 = *(float *)(local_80 + 0x34) * *(float *)(param_1 + 0x1d0) * local_a8;
        pfVar11 = *(float **)(iVar13 + 0xb8);
        iVar12 = (*(int *)(iVar13 + 0xbc) - (int)pfVar11 >> 2) + -1;
        if (iVar12 == 0) {
          local_ec = *pfVar11;
          local_58 = local_48;
        }
        else {
          local_58 = (float)iVar12;
          if (iVar12 < 0) {
            local_58 = local_58 + 4.2949673e+09;
          }
          local_58 = local_58 * local_48;
          fVar4 = (local_58 - 0.5) + 12582912.0;
          local_120 = (int)fVar4 + -0x4b3fffff;
          iVar12 = (int)fVar4 + -0x4b400000;
          if (local_58 == (float)local_120) {
            iVar12 = local_120;
          }
          fVar4 = (float)iVar12;
          if (iVar12 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          local_58 = local_58 - fVar4;
          if (local_58 <= 0.0) {
            local_ec = pfVar11[iVar12];
          }
          else {
            local_ec = (pfVar11[iVar12 + 1] - pfVar11[iVar12]) * local_58 + pfVar11[iVar12];
          }
        }
        fVar4 = local_ec * *(float *)(local_80 + 0x2c);
        local_90 = *(float **)(iVar13 + 0xac);
        iVar12 = (*(int *)(iVar13 + 0xb0) - (int)local_90 >> 2) + -1;
        if (iVar12 == 0) {
          local_f4 = *local_90;
          local_54 = local_48;
        }
        else {
          local_54 = (float)iVar12;
          if (iVar12 < 0) {
            local_54 = local_54 + 4.2949673e+09;
          }
          local_54 = local_54 * local_48;
          fVar5 = (local_54 - 0.5) + 12582912.0;
          local_1a0 = (int)fVar5 + -0x4b3fffff;
          iVar12 = (int)fVar5 + -0x4b400000;
          if (local_54 == (float)local_1a0) {
            iVar12 = local_1a0;
          }
          fVar5 = (float)iVar12;
          if (iVar12 < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          local_54 = local_54 - fVar5;
          if (local_54 <= 0.0) {
            local_f4 = local_90[iVar12];
          }
          else {
            local_f4 = (local_90[iVar12 + 1] - local_90[iVar12]) * local_54 + local_90[iVar12];
          }
        }
        local_68 = local_f4 * *(float *)(local_80 + 0x28);
        local_8c = *(float **)(iVar13 + 0xc4);
        iVar12 = (*(int *)(iVar13 + 200) - (int)local_8c >> 2) + -1;
        if (iVar12 == 0) {
          local_fc = *local_8c;
          local_5c = local_48;
        }
        else {
          local_5c = (float)iVar12;
          if (iVar12 < 0) {
            local_5c = local_5c + 4.2949673e+09;
          }
          local_5c = local_5c * local_48;
          fVar5 = (local_5c - 0.5) + 12582912.0;
          local_128 = (int)fVar5 + -0x4b3fffff;
          iVar12 = (int)fVar5 + -0x4b400000;
          if (local_5c == (float)local_128) {
            iVar12 = local_128;
          }
          fVar5 = (float)iVar12;
          if (iVar12 < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          local_5c = local_5c - fVar5;
          if (local_5c <= 0.0) {
            local_fc = local_8c[iVar12];
          }
          else {
            local_fc = (local_8c[iVar12 + 1] - local_8c[iVar12]) * local_5c + local_8c[iVar12];
          }
        }
        local_1ac = local_fc * *(float *)(local_80 + 0x30) + *(float *)(iVar13 + 0x74);
        local_28 = *(float *)(local_80 + 0xc);
        local_24 = *(float *)(local_80 + 0x10);
        local_20 = *(float *)(local_80 + 0x14);
        if (*(float *)(iVar13 + 0x104) != 0.0) {
          local_b8 = local_20 - *(float *)(param_1 + 0xbc);
          local_b0 = local_24 - *(float *)(param_1 + 0xb8);
          local_d8 = local_28 - *(float *)(param_1 + 0xb4);
          fVar17 = (float10)fcos((float10)local_b0 * (float10)*(float *)(iVar13 + 0x104));
          local_130 = (float)fVar17;
          fVar17 = (float10)fsin((float10)local_b0 * (float10)*(float *)(iVar13 + 0x104));
          local_1a8 = (float)fVar17;
          local_28 = (local_d8 * local_130 - local_b8 * local_1a8) + *(float *)(param_1 + 0xb4);
          local_20 = local_b8 * local_130 + local_d8 * local_1a8 + *(float *)(param_1 + 0xbc);
        }
        if (*(int *)(iVar13 + 0x108) != *(int *)(iVar13 + 0x10c)) {
          FUN_005ac070(*(float *)(*(int *)(param_1 + 0x24) + 0x14) *
                       (float)*(double *)(param_1 + 0x120),*(int *)(param_1 + 0x24) + 0x108,
                       &local_28);
        }
        local_34 = *(float *)(param_1 + 0x7c);
        local_30 = *(float *)(param_1 + 0x80);
        local_2c = *(float *)(param_1 + 0x84);
        local_40 = *(float *)(param_1 + 0x70);
        local_3c = *(float *)(param_1 + 0x74);
        local_38 = *(float *)(param_1 + 0x78);
        if (*(float *)(iVar13 + 0xdc) != 0.0) {
          local_44 = *(float *)(local_80 + 0x1c) * *(float *)(param_1 + 0x7c) +
                     *(float *)(local_80 + 0x20) * *(float *)(param_1 + 0x80) +
                     *(float *)(local_80 + 0x24) * *(float *)(param_1 + 0x84);
          local_4c = *(float *)(param_1 + 0x70) * *(float *)(local_80 + 0x1c) +
                     *(float *)(local_80 + 0x20) * *(float *)(param_1 + 0x74) +
                     *(float *)(local_80 + 0x24) * *(float *)(param_1 + 0x78);
          local_f8 = SQRT(local_44 * local_44 + local_4c * local_4c);
          local_1b4 = 1.0 / local_f8;
          local_44 = local_1b4 * local_44;
          local_4c = local_1b4 * local_4c;
          local_138 = local_38 * local_4c;
          local_144 = local_3c * local_4c;
          local_14c = local_4c * local_40;
          local_1bc = local_2c * local_44;
          local_19c = local_30 * local_44;
          local_c8 = local_1bc + local_138;
          local_e0 = local_19c + local_144;
          local_c0 = local_44 * local_34 + local_14c;
          local_154 = local_2c * local_4c;
          local_15c = local_30 * local_4c;
          local_164 = local_4c * local_34;
          local_1a4 = local_38 * local_44;
          local_100 = local_44 * local_40;
          local_38 = local_1a4 - local_154;
          local_3c = local_3c * local_44 - local_15c;
          local_40 = local_100 - local_164;
          local_34 = local_c0;
          local_30 = local_e0;
          local_2c = local_c8;
          if (*(float *)(iVar13 + 0xdc) < local_f8) {
            local_f0 = local_f8 / *(float *)(iVar13 + 0xdc);
            local_34 = local_c0 * local_f0;
            local_30 = local_e0 * local_f0;
            local_2c = local_c8 * local_f0;
          }
        }
        if (*(float *)(*(int *)(param_1 + 0x1e8) + 0x34) < local_68) {
          local_68 = *(float *)(*(int *)(param_1 + 0x1e8) + 0x34);
        }
        fVar5 = local_68 * local_34;
        fVar6 = local_30 * local_68;
        fVar7 = local_2c * local_68;
        local_d0 = local_68 * fVar4;
        local_40 = local_d0 * local_40;
        local_3c = local_3c * local_d0;
        local_38 = local_38 * local_d0;
        local_34 = fVar5;
        local_30 = fVar6;
        local_2c = fVar7;
        if (local_1ac != 0.0) {
          fVar17 = (float10)fsin((float10)local_1ac * (float10)6.2831855);
          local_6c = (float)fVar17;
          fVar17 = (float10)fcos((float10)local_1ac * (float10)6.2831855);
          local_64 = (float)fVar17;
          local_1b8 = local_3c * local_6c;
          local_16c = fVar7 * local_64;
          local_174 = fVar6 * local_64;
          local_17c = local_64 * fVar5;
          local_2c = local_16c - local_38 * local_6c;
          local_30 = local_174 - local_1b8;
          local_34 = local_17c - local_6c * local_40;
          local_1c0 = fVar7 * local_6c;
          local_184 = local_38 * local_64;
          local_18c = local_3c * local_64;
          local_194 = local_64 * local_40;
          local_38 = local_184 + local_1c0;
          local_3c = local_18c + fVar6 * local_6c;
          local_40 = local_194 + local_6c * fVar5;
        }
        if (*(char *)(param_1 + 0xc5) != '\0') {
          local_b4 = local_28 * *(float *)(param_1 + 0xe0) +
                     local_20 * *(float *)(param_1 + 0xe8) + local_24 * *(float *)(param_1 + 0xe4);
          local_ac = local_28 * *(float *)(param_1 + 0xd4) +
                     local_20 * *(float *)(param_1 + 0xdc) + local_24 * *(float *)(param_1 + 0xd8);
          local_e8 = local_28 * *(float *)(param_1 + 200) +
                     local_20 * *(float *)(param_1 + 0xd0) + local_24 * *(float *)(param_1 + 0xcc);
          local_bc = *(float *)(param_1 + 0xf8);
          local_28 = local_e8 * local_bc + *(float *)(param_1 + 0xec);
          local_24 = local_ac * local_bc + *(float *)(param_1 + 0xf0);
          local_20 = local_b4 * local_bc + *(float *)(param_1 + 0xf4);
          local_cc = *(float *)(param_1 + 0xf8);
          local_34 = local_cc * local_34;
          local_30 = local_30 * local_cc;
          local_2c = local_2c * local_cc;
          local_40 = local_cc * local_40;
          local_3c = local_3c * local_cc;
          local_38 = local_38 * local_cc;
          local_c4 = local_cc;
        }
        local_134 = local_38 + local_2c;
        local_140 = local_3c + local_30;
        local_148 = local_40 + local_34;
        local_150 = local_134 * 0.5;
        local_158 = local_140 * 0.5;
        local_160 = local_148 * 0.5;
        local_78 = local_20 - local_150;
        local_7c = local_24 - local_158;
        local_74 = local_28 - local_160;
        iVar13 = (int)(local_70 + 49152.0) + -0x47400000;
        iVar12 = (int)(local_88 + 49152.0) + -0x47400000;
        iVar14 = (int)(local_84 + 49152.0) + -0x47400000;
        iVar15 = (int)(fVar3 + 49152.0) + -0x47400000;
        local_a4 = (float)CONCAT13((char)iVar15 - (char)((uint)iVar15 >> 8),
                                   CONCAT21(CONCAT11((char)iVar13 - (char)((uint)iVar13 >> 8),
                                                     (char)iVar12 - (char)((uint)iVar12 >> 8)),
                                            (char)iVar14 - (char)((uint)iVar14 >> 8)));
        pfVar1 = (float *)(param_1 + 0x1a0);
        pfVar11 = (float *)(param_1 + 0x1ac);
        if (*pfVar1 <= *pfVar11) {
          local_168 = *pfVar11;
          fVar3 = local_28;
          if (local_28 < local_168) {
            fVar3 = local_168;
          }
          *pfVar11 = fVar3;
          local_170 = *pfVar1;
          fVar3 = local_28;
          if (local_170 < local_28) {
            fVar3 = local_170;
          }
          *pfVar1 = fVar3;
          local_178 = *(float *)(param_1 + 0x1b0);
          fVar3 = local_24;
          if (local_24 < local_178) {
            fVar3 = local_178;
          }
          *(float *)(param_1 + 0x1b0) = fVar3;
          local_180 = *(float *)(param_1 + 0x1a4);
          fVar3 = local_24;
          if (local_180 < local_24) {
            fVar3 = local_180;
          }
          *(float *)(param_1 + 0x1a4) = fVar3;
          local_104 = *(float *)(param_1 + 0x1b4);
          fVar3 = local_20;
          if (local_20 < local_104) {
            fVar3 = local_104;
          }
          *(float *)(param_1 + 0x1b4) = fVar3;
          local_10c = *(float *)(param_1 + 0x1a8);
          if (local_20 <= local_10c) {
            *(float *)(param_1 + 0x1a8) = local_20;
          }
          else {
            *(float *)(param_1 + 0x1a8) = local_10c;
          }
        }
        else {
          *pfVar11 = local_28;
          *(float *)(param_1 + 0x1b0) = local_24;
          *(float *)(param_1 + 0x1b4) = local_20;
          *pfVar1 = local_28;
          *(float *)(param_1 + 0x1a4) = local_24;
          *(float *)(param_1 + 0x1a8) = local_20;
        }
        *pfVar10 = local_74 + local_34;
        pfVar10[1] = local_30 + local_7c;
        pfVar10[2] = local_2c + local_78;
        pfVar10[3] = local_a4;
        pfVar10[4] = local_1d0;
        pfVar10[5] = local_1cc;
        pfVar10[8] = local_74;
        pfVar10[9] = local_7c;
        pfVar10[10] = local_78;
        pfVar10[0xb] = local_a4;
        pfVar10[0xc] = 0.0;
        pfVar10[0xd] = local_1d8;
        local_11c = local_38 + local_78;
        local_124 = local_3c + local_7c;
        local_12c = local_74 + local_40;
        pfVar10[0x10] = local_12c;
        pfVar10[0x11] = local_124;
        pfVar10[0x12] = local_11c;
        pfVar10[0x13] = local_a4;
        pfVar10[0x14] = local_1e8;
        pfVar10[0x15] = local_1e4;
        pfVar10[0x18] = local_12c + local_34;
        pfVar10[0x19] = local_30 + local_124;
        pfVar10[0x1a] = local_2c + local_11c;
        pfVar10[0x1b] = local_a4;
        pfVar10[0x1c] = 1.0;
        pfVar10[0x1d] = local_1f0;
        pfVar10 = pfVar10 + 0x20;
        local_d4 = (undefined4 *)*local_d4;
        local_114 = local_11c;
      }
      (**(code **)(**(int **)(param_1 + 0x1ec) + 0x20))(0);
      iVar13 = **(int **)(param_1 + 0x1ec);
      uVar16 = FUN_004abad0();
      uVar16 = FUN_0080bc00(uVar16);
      (**(code **)(iVar13 + 0x28))(0,0,uVar16);
      local_8 = 0xffffffff;
    }
    if (*(float *)(param_1 + 0x1a0) <= *(float *)(param_1 + 0x1ac)) {
      fVar3 = **(float **)(*(int *)(param_1 + 0x24) + 0xac);
      *(float *)(param_1 + 0x1a0) = *(float *)(param_1 + 0x1a0) - fVar3;
      *(float *)(param_1 + 0x1a4) = *(float *)(param_1 + 0x1a4) - fVar3;
      *(float *)(param_1 + 0x1a8) = *(float *)(param_1 + 0x1a8) - fVar3;
      *(float *)(param_1 + 0x1ac) = fVar3 + *(float *)(param_1 + 0x1ac);
      *(float *)(param_1 + 0x1b0) = fVar3 + *(float *)(param_1 + 0x1b0);
      *(float *)(param_1 + 0x1b4) = fVar3 + *(float *)(param_1 + 0x1b4);
    }
  }
  ExceptionList = local_14;
  return;
}



#pragma code_seg(".text$005B6C40")
void __fastcall FUN_005b6c40(int param_1)
{
  float fVar1;
  uint *puVar2;
  float *pfVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float local_6c;
  float local_68;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  undefined1 local_44 [52];
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  if ((**(uint **)(param_1 + 0x24) >> 0x1b & 1) != 0) {
    *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0xbc);
    return;
  }
  local_5c = DAT_00b22d70;
  local_58 = DAT_00b22d70;
  local_54 = DAT_00b22d70;
  if ((*(uint **)(param_1 + 0x24))[0x6d] == 0) {
    local_58 = 0.0;
    local_5c = *(float *)(param_1 + 0x178) -
               (*(float *)(param_1 + 0x1ac) + *(float *)(param_1 + 0x1a0)) * 0.5;
    local_54 = *(float *)(param_1 + 0x180) -
               (*(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0x1a8)) * 0.5;
    local_6c = SQRT(local_5c * local_5c + local_54 * local_54);
    if (0.0 < local_6c) {
      fVar1 = DAT_00b0a664 / local_6c;
      local_5c = local_5c * fVar1;
      local_58 = fVar1 * 0.0;
      local_54 = local_54 * fVar1;
    }
    local_68 = *(float *)(param_1 + 0x184);
  }
  else {
    FUN_005b2a40();
    local_4c = *(float *)(param_1 + 0x1b0) + *(float *)(param_1 + 0x1a4);
    local_10 = (*(float *)(param_1 + 0x1ac) + *(float *)(param_1 + 0x1a0)) * 0.5;
    local_c = local_4c * 0.5;
    local_48 = (*(float *)(param_1 + 0x1b4) + *(float *)(param_1 + 0x1a8)) * 0.5;
    local_4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1b4);
    local_8 = local_48;
    piVar5 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xbc))();
    (**(code **)(*piVar5 + 0x58))(local_44,&local_5c,auStack_60,auStack_64);
    local_6c = 0.0;
    local_68 = -SQRT(local_5c * local_5c + local_58 * local_58 + local_54 * local_54);
    fVar1 = DAT_00b0a664 / local_68;
    local_5c = local_5c * fVar1;
    local_58 = local_58 * fVar1;
    local_54 = local_54 * fVar1;
    FUN_005e8c40();
  }
  if (local_68 != 0.0) {
    puVar2 = *(uint **)(param_1 + 0x24);
    local_6c = local_6c / (float)puVar2[0x6c];
    if (0.0 <= local_6c) {
      if (1.0 < local_6c) {
        local_6c = 1.0;
      }
    }
    else {
      local_6c = 0.0;
    }
    pfVar3 = (float *)puVar2[0x69];
    iVar6 = ((int)(puVar2[0x6a] - (int)pfVar3) >> 2) + -1;
    if (iVar6 == 0) {
      fVar1 = *pfVar3;
    }
    else {
      fVar1 = (float)iVar6;
      if (iVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = fVar1 * local_6c;
      fVar4 = (fVar1 - 0.5) + 12582912.0;
      iVar6 = (int)fVar4 + -0x4b3fffff;
      iVar7 = (int)fVar4 + -0x4b400000;
      if (fVar1 == (float)iVar6) {
        iVar7 = iVar6;
      }
      fVar4 = (float)iVar7;
      if (iVar7 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      if (fVar1 - fVar4 <= 0.0) {
        fVar1 = pfVar3[iVar7];
      }
      else {
        fVar1 = (pfVar3[iVar7 + 1] - pfVar3[iVar7]) * (fVar1 - fVar4) + pfVar3[iVar7];
      }
    }
    fVar1 = fVar1 * local_68;
    if ((*puVar2 >> 0x1a & 1) == 0) {
      fVar4 = DAT_00b0a664 / *(float *)(param_1 + 0xf8);
      *(float *)(param_1 + 0x174) =
           (local_5c * *(float *)(param_1 + 0xd0) +
           local_58 * *(float *)(param_1 + 0xdc) + local_54 * *(float *)(param_1 + 0xe8)) * fVar4 *
           fVar1;
      *(float *)(param_1 + 0x16c) =
           (local_5c * *(float *)(param_1 + 200) +
           local_58 * *(float *)(param_1 + 0xd4) + local_54 * *(float *)(param_1 + 0xe0)) * fVar4 *
           fVar1;
      *(float *)(param_1 + 0x170) =
           (local_5c * *(float *)(param_1 + 0xcc) +
           local_58 * *(float *)(param_1 + 0xd8) + local_54 * *(float *)(param_1 + 0xe4)) * fVar4 *
           fVar1;
      return;
    }
    *(float *)(param_1 + 0x1d0) = fVar1;
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  return;
}



#pragma code_seg(".text$005B7580")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005b7580(int param_1, int _edx, undefined1 *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  uint *puVar12;
  char cVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  
  *param_2 = 1;
  fVar14 = (float10)FUN_00913761((double)*(float *)(*(int *)(param_1 + 0x24) + 0xc),
                                 (double)*(float *)(*(int *)(param_1 + 0x24) + 0x10));
  *(float *)(param_2 + 8) = (float)fVar14;
  *(undefined4 *)(param_2 + 4) = 0;
  fVar14 = (float10)FUN_00913761((double)*(float *)(param_1 + 0x200),
                                 (double)*(float *)(param_1 + 0x20c));
  fVar15 = (float10)FUN_00913761((double)*(float *)(param_1 + 0x204),
                                 (double)*(float *)(param_1 + 0x210));
  fVar16 = (float10)FUN_00913761((double)*(float *)(param_1 + 0x208),
                                 (double)*(float *)(param_1 + 0x214));
  *(float *)(param_2 + 0x14) = (float)fVar16;
  *(float *)(param_2 + 0x10) = (float)fVar15;
  *(float *)(param_2 + 0xc) = (float)fVar14;
  iVar10 = *(int *)(param_1 + 0x24);
  fVar14 = (float10)FUN_00913761((double)*(float *)(iVar10 + 0x30),(double)*(float *)(iVar10 + 0x3c)
                                );
  fVar15 = (float10)FUN_00913761((double)*(float *)(iVar10 + 0x34),(double)*(float *)(iVar10 + 0x40)
                                );
  fVar16 = (float10)FUN_00913761((double)*(float *)(iVar10 + 0x38),(double)*(float *)(iVar10 + 0x44)
                                );
  *(float *)(param_2 + 0x24) = (float)fVar16;
  *(float *)(param_2 + 0x20) = (float)fVar15;
  *(float *)(param_2 + 0x1c) = (float)fVar14;
  fVar14 = (float10)FUN_00913761((double)*(float *)(*(int *)(param_1 + 0x24) + 0x48),
                                 (double)*(float *)(*(int *)(param_1 + 0x24) + 0x4c));
  fVar1 = (float)(fVar14 * (float10)*(float *)(param_1 + 0x1cc));
  fVar11 = *(float *)(param_2 + 0x24) * *(float *)(param_2 + 0x24) +
           *(float *)(param_2 + 0x20) * *(float *)(param_2 + 0x20) +
           *(float *)(param_2 + 0x1c) * *(float *)(param_2 + 0x1c);
  if (0.0 < fVar11) {
    fVar11 = fVar1 / SQRT(fVar11);
    *(float *)(param_2 + 0x1c) = fVar11 * *(float *)(param_2 + 0x1c);
    *(float *)(param_2 + 0x20) = fVar11 * *(float *)(param_2 + 0x20);
    *(float *)(param_2 + 0x24) = fVar11 * *(float *)(param_2 + 0x24);
  }
  iVar10 = *(int *)(param_1 + 0x24);
  if (0.0 < *(float *)(iVar10 + 0xf0)) {
    fVar11 = *(float *)(param_2 + 0xc) - *(float *)(iVar10 + 0xf4);
    fVar2 = *(float *)(param_2 + 0x10) - *(float *)(iVar10 + 0xf8);
    fVar3 = *(float *)(param_2 + 0x14) - *(float *)(iVar10 + 0xfc);
    fVar4 = fVar2 * fVar2 + fVar3 * fVar3 + fVar11 * fVar11;
    if ((0.0 <= fVar4) && (0.0001 <= ABS(fVar4))) {
      fVar4 = *(float *)(iVar10 + 0xf0) / SQRT(fVar4);
      *(float *)(param_2 + 0x1c) = fVar11 * fVar4 + *(float *)(param_2 + 0x1c);
      *(float *)(param_2 + 0x20) = fVar2 * fVar4 + *(float *)(param_2 + 0x20);
      *(float *)(param_2 + 0x24) = fVar3 * fVar4 + *(float *)(param_2 + 0x24);
    }
  }
  fVar2 = *(float *)(param_2 + 0xc) * *(float *)(param_1 + 0x90) +
          *(float *)(param_1 + 0x94) * *(float *)(param_2 + 0x10) +
          *(float *)(param_1 + 0x98) * *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_1 + 0x9c) * *(float *)(param_2 + 0xc) +
          *(float *)(param_1 + 0xa0) * *(float *)(param_2 + 0x10) +
          *(float *)(param_1 + 0xa4) * *(float *)(param_2 + 0x14);
  fVar4 = *(float *)(param_1 + 0xa8) * *(float *)(param_2 + 0xc) +
          *(float *)(param_1 + 0xac) * *(float *)(param_2 + 0x10) +
          *(float *)(param_1 + 0xb0) * *(float *)(param_2 + 0x14);
  *(float *)(param_2 + 0xc) = fVar2;
  *(float *)(param_2 + 0x10) = fVar3;
  *(float *)(param_2 + 0x14) = fVar4;
  fVar11 = *(float *)(param_1 + 0xc0);
  fVar2 = fVar2 * fVar11;
  *(float *)(param_2 + 0xc) = fVar2;
  fVar3 = fVar3 * fVar11;
  *(float *)(param_2 + 0x10) = fVar3;
  fVar4 = fVar4 * fVar11;
  *(float *)(param_2 + 0x14) = fVar4;
  *(float *)(param_2 + 0xc) = fVar2 + *(float *)(param_1 + 0xb4);
  *(float *)(param_2 + 0x10) = fVar3 + *(float *)(param_1 + 0xb8);
  *(float *)(param_2 + 0x14) = fVar4 + *(float *)(param_1 + 0xbc);
  fVar11 = *(float *)(param_1 + 0x98);
  fVar2 = *(float *)(param_2 + 0x24);
  fVar3 = *(float *)(param_1 + 0x94);
  fVar4 = *(float *)(param_1 + 0x90);
  fVar5 = *(float *)(param_1 + 0xa4);
  fVar6 = *(float *)(param_2 + 0x24);
  fVar7 = *(float *)(param_1 + 0xa0);
  fVar8 = *(float *)(param_2 + 0x1c);
  fVar9 = *(float *)(param_1 + 0x9c);
  *(float *)(param_2 + 0x24) =
       *(float *)(param_2 + 0x1c) * *(float *)(param_1 + 0xa8) +
       *(float *)(param_1 + 0xac) * *(float *)(param_2 + 0x20) +
       *(float *)(param_1 + 0xb0) * *(float *)(param_2 + 0x24);
  *(float *)(param_2 + 0x1c) =
       fVar4 * *(float *)(param_2 + 0x1c) + fVar3 * *(float *)(param_2 + 0x20) + fVar11 * fVar2;
  *(float *)(param_2 + 0x20) = fVar8 * fVar9 + fVar7 * *(float *)(param_2 + 0x20) + fVar5 * fVar6;
  *(float *)(param_2 + 0x1c) = *(float *)(param_1 + 0xfc) + *(float *)(param_2 + 0x1c);
  *(float *)(param_2 + 0x20) = *(float *)(param_1 + 0x100) + *(float *)(param_2 + 0x20);
  *(float *)(param_2 + 0x24) = *(float *)(param_1 + 0x104) + *(float *)(param_2 + 0x24);
  if (((**(uint **)(param_1 + 0x24) & _DAT_00b22e18) == 0) ||
     (cVar13 = FUN_005b71e0(), cVar13 != '\0')) {
    puVar12 = *(uint **)(param_1 + 0x24);
    if ((*puVar12 >> 5 & 1) != 0) {
      fVar11 = 1.0;
      if ((float)puVar12[0x37] != 0.0) {
        fVar2 = *(float *)(param_1 + 0x7c) * *(float *)(param_2 + 0x1c) +
                *(float *)(param_2 + 0x20) * *(float *)(param_1 + 0x80) +
                *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x84);
        fVar11 = *(float *)(param_2 + 0x1c) * *(float *)(param_1 + 0x70) +
                 *(float *)(param_2 + 0x20) * *(float *)(param_1 + 0x74) +
                 *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x78);
        fVar11 = SQRT(fVar2 * fVar2 + fVar11 * fVar11) / (float)puVar12[0x37];
      }
      fVar2 = *(float *)puVar12[0x2b];
      fVar1 = DAT_00b0a664 / fVar1;
      *(float *)(param_2 + 0xc) =
           *(float *)(param_2 + 0x1c) * 0.5 * fVar11 * fVar2 * fVar1 + *(float *)(param_2 + 0xc);
      *(float *)(param_2 + 0x10) =
           *(float *)(param_2 + 0x20) * 0.5 * fVar11 * fVar2 * fVar1 + *(float *)(param_2 + 0x10);
      *(float *)(param_2 + 0x14) =
           fVar1 * fVar2 * fVar11 * *(float *)(param_2 + 0x24) * 0.5 + *(float *)(param_2 + 0x14);
    }
    param_2[0x18] = 0;
    fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0x68);
    fVar14 = (float10)FUN_00913761((double)(1.0 - fVar1),(double)(fVar1 + 1.0));
    *(float *)(param_2 + 0x28) =
         (float)(fVar14 * (float10)*(float *)(param_1 + 0x1e4) *
                (float10)*(float *)(param_1 + 0x1c8));
    fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0x6c);
    fVar14 = (float10)FUN_00913761((double)(1.0 - fVar1),(double)(fVar1 + 1.0));
    *(float *)(param_2 + 0x2c) = (float)fVar14;
    fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0x78);
    fVar14 = (float10)FUN_00913761((double)(1.0 - fVar1),(double)(fVar1 + 1.0));
    *(float *)(param_2 + 0x34) = (float)fVar14;
    fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0x7c);
    fVar14 = (float10)FUN_00913761((double)(1.0 - fVar1),(double)(fVar1 + 1.0));
    *(float *)(param_2 + 0x38) = (float)fVar14;
    fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0x80);
    fVar14 = (float10)FUN_00913761((double)(1.0 - fVar1),(double)(fVar1 + 1.0));
    *(float *)(param_2 + 0x3c) = (float)fVar14;
    fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0x84);
    fVar14 = (float10)FUN_00913761((double)(1.0 - fVar1),(double)(fVar1 + 1.0));
    *(float *)(param_2 + 0x40) = (float)fVar14;
    if (*(float *)(*(int *)(param_1 + 0x24) + 0x70) <= 0.0) {
      *(undefined4 *)(param_2 + 0x30) = 0x3f800000;
    }
    else {
      fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0x70);
      fVar14 = (float10)FUN_00913761((double)-fVar1,(double)fVar1);
      *(float *)(param_2 + 0x30) = (float)fVar14;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x24) + 8) & 1) == 0) {
      *(float *)(param_2 + 0x28) =
           *(float *)(*(int *)(param_1 + 0x1e8) + 4) * *(float *)(param_2 + 0x28);
    }
    if ((**(uint **)(param_1 + 0x24) >> 0x16 & 1) != 0) {
      *(float *)(param_2 + 0x28) = *(float *)(param_1 + 0xc0) * *(float *)(param_2 + 0x28);
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 0xd5) == '\x01') {
      fVar14 = (float10)fpatan(-(float10)*(float *)(param_1 + 0xa8),
                               (float10)*(float *)(param_1 + 0x90));
      *(float *)(param_2 + 0x30) =
           (float)(fVar14 * (float10)_DAT_00b0a660 + (float10)*(float *)(param_2 + 0x30));
    }
  }
  return;
}



#pragma code_seg(".text$005B7C20")
undefined4 *  FUN_005b7c20()
{
  undefined4 *puVar1;
  
  puVar1 = DAT_00b0a688;
  if (DAT_00b0a688 == (undefined4 *)0x0) {
    FUN_005a61b0();
    puVar1 = DAT_00b0a688;
  }
  DAT_00b0a688 = (undefined4 *)*puVar1;
  FUN_005b9df0();
  puVar1[7] = DAT_00b22d70;
  puVar1[8] = DAT_00b22d70;
  puVar1[9] = DAT_00b22d70;
  puVar1[0xe] = DAT_00b22d70;
  puVar1[0xf] = DAT_00b22d70;
  puVar1[0x10] = DAT_00b22d70;
  ((uint (__fastcall*)())FUN_005b7580)(puVar1);
  return puVar1;
}



/* mac: cSC4ParticlesEffect::SetDescription (mac 00415cb8, string) */
#pragma code_seg(".text$005B7C90")
void __fastcall FUN_005b7c90(int *param_1, int _edx, int param_2)
{
  uint register0x00000010;
  uint stack0xffffffe4;
  uint stack0xffffffe8;

  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  float *pfVar10;
  float10 fVar11;
  
  iVar2 = param_1[9];
  if (param_2 != iVar2) {
    if (param_2 != 0) {
      FUN_005af940();
    }
    param_1[9] = param_2;
    if (iVar2 != 0) {
      FUN_005b1c80();
    }
  }
  *(undefined1 *)((int)param_1 + 0x21a) = 0;
  ((uint (*)())FUN_005b2260)(*(undefined1 *)(param_1[9] + 0xd4));
  FUN_005b74c0(*(undefined4 *)(param_1[9] + 0xd0));
  (**(code **)(*param_1 + 0x40))(param_1 + 10);
  pfVar10 = (float *)(param_1[9] + 0x14);
  if (*(float *)(param_1[9] + 0x14) <= 1e-06) {
    pfVar10 = (float *)register0x00000010;
  }
  fVar1 = *pfVar10;
  param_1[0x22] = -1;
  param_1[0x73] = 0x3f800000;
  param_1[0x74] = 0x3f800000;
  param_1[0x78] = 0x3f800000;
  param_1[0x79] = 0x3f800000;
  *(double *)(param_1 + 0x4c) = (double)(1.0 / fVar1);
  param_1[0x75] = DAT_00b0a668;
  param_1[0x76] = DAT_00b0a66c;
  param_1[0x77] = DAT_00b0a670;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  iVar2 = param_1[9];
  param_1[0x83] = *(int *)(iVar2 + 0x5c);
  param_1[0x84] = *(int *)(iVar2 + 0x60);
  param_1[0x85] = *(int *)(iVar2 + 100);
  param_1[0x80] = *(int *)(iVar2 + 0x50);
  param_1[0x81] = *(int *)(iVar2 + 0x54);
  param_1[0x82] = *(int *)(iVar2 + 0x58);
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  uVar3 = *(uint *)param_1[9];
  if ((uVar3 >> 0xc & 1) != 0) {
    if (((uVar3 >> 0xe & 1) == 0) && ((uVar3 >> 0xf & 1) == 0)) {
      fVar11 = (float10)(**(code **)(*(int *)param_1[0x7c] + 0x74))();
      param_1[0x81] = (int)(float)(fVar11 + (float10)(float)param_1[0x81]);
      param_1[0x84] = (int)(float)(fVar11 + (float10)(float)param_1[0x84]);
    }
    if ((*(uint *)param_1[9] >> 0xd & 1) == 0) {
      param_1[0x80] = 0;
      param_1[0x83] = param_1[0x7d];
      param_1[0x82] = 0;
      param_1[0x85] = param_1[0x7e];
    }
    else {
      FUN_005b7030(0);
    }
  }
  iVar2 = param_1[9];
  if (((0.0001 <= ABS(*(float *)(iVar2 + 0x18c) - DAT_00b22d70)) ||
      (0.0001 <= ABS(*(float *)(iVar2 + 400) - DAT_00b22d70))) ||
     (0.0001 <= ABS(*(float *)(iVar2 + 0x194) - DAT_00b22d70))) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = '\0';
  }
  *(char *)(param_1 + 0x57) = cVar5;
  if (cVar5 != '\0') {
    param_1[0x58] = *(int *)(iVar2 + 0x18c);
    param_1[0x59] = *(int *)(iVar2 + 400);
    param_1[0x5a] = *(int *)(iVar2 + 0x194);
  }
  piVar4 = DAT_00b43d1c;
  if ((*(uint *)param_1[9] >> 8 & 1) != 0) {
    puVar7 = (undefined1 *)FUN_0090cf54(8);
    *puVar7 = 0;
    piVar8 = (int *)FUN_0090f574(&stack0xffffffe8,"%s_terrain",*(undefined4 *)(param_1[9] + 0x160));
    iVar2 = *piVar4;
    uVar9 = (**(code **)(*piVar8 + 0x14))();
    uVar6 = (**(code **)(iVar2 + 0x14))(uVar9);
    *(undefined1 *)(param_1 + 0x86) = uVar6;
    FUN_0090cf63(&PTR_FUN_00a80810);
    puVar7 = (undefined1 *)FUN_0090cf54(8);
    *puVar7 = 0;
    piVar8 = (int *)FUN_0090f574(&stack0xffffffe4,"%s_water",*(undefined4 *)(param_1[9] + 0x160));
    iVar2 = *piVar4;
    uVar9 = (**(code **)(*piVar8 + 0x14))();
    uVar6 = (**(code **)(iVar2 + 0x14))(uVar9);
    *(undefined1 *)((int)param_1 + 0x219) = uVar6;
    FUN_0090cf63(&PTR_FUN_00a80810);
  }
  return;
}



/* mac: cSC4ParticlesEffect::TriggerEffect (mac 00413ae2, fp) */
#pragma code_seg(".text$005B8290")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005b8290(int param_1, int _edx, char *param_2)
{
  uint stack0xffffffc0;

  int *piVar1;
  int *piVar2;
  char *pcVar3;
  char cVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *unaff_ESI;
  undefined4 *unaff_retaddr;
  int **ppiVar7;
  int *local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((DAT_00b22d68 & 1) == 0) {
    DAT_00b22d68 = DAT_00b22d68 | 1;
    DAT_00b22d5c = (undefined1 *)0x0;
    _DAT_00b22d60 = (undefined1 *)0x0;
    _DAT_00b22d64 = (undefined1 *)0x0;
    DAT_00b22d5c = (undefined1 *)FUN_0090cf54(8);
    _DAT_00b22d64 = DAT_00b22d5c + 8;
    _DAT_00b22d60 = DAT_00b22d5c;
    **(uint**)&DAT_00b22d5c = 0;
    _atexit(FUN_00a7b960);
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x24) + 0x160);
  local_3c = (int *)0x0;
  pcVar3 = param_2;
  if ((undefined1 **)puVar5 != &DAT_00b22d5c) {
    FUN_00408a70(*puVar5,*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x164),&param_2);
    pcVar3 = param_2;
  }
  do {
    pcVar6 = pcVar3;
    pcVar3 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  FUN_0040ebc0(param_2,pcVar6,&param_2);
  piVar2 = local_3c;
  piVar1 = DAT_00b43d1c;
  if (local_3c != (int *)0x0) {
    local_3c = (int *)0x0;
    (**(code **)(*piVar2 + 8))();
  }
  ppiVar7 = &local_3c;
  cVar4 = (**(code **)(*piVar1 + 0x1c))(DAT_00b22d5c);
  if (cVar4 != '\0') {
    uStack_18 = *unaff_retaddr;
    uStack_14 = unaff_retaddr[1];
    uStack_10 = unaff_retaddr[2];
    local_3c = (int *)0x3f800000;
    uStack_30 = 0;
    uStack_24 = 0;
    uStack_38 = 0;
    uStack_2c = 0x3f800000;
    uStack_20 = 0;
    uStack_34 = 0;
    uStack_28 = 0;
    uStack_1c = 0x3f800000;
    uStack_c = 0x3f800000;
    (**(code **)(*unaff_ESI + 0x20))(&stack0xffffffc0);
    (*(code*)(*ppiVar7)[3])(0);
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))();
  }
  return;
}



/* mac: cSC4ParticlesEffect::Update (mac 00416414, fp) */
#pragma code_seg(".text$005B8540")
undefined4 __fastcall FUN_005b8540(int *param_1, int _edx, float param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char cVar10;
  int *piVar11;
  undefined4 *puVar12;
  float10 fVar13;
  
  if (*(char *)((int)param_1 + 9) != '\0') {
    if ((char)param_1[0x46] != '\0') {
      param_2 = param_2 + *(float *)(param_1[9] + 0x1c);
      *(undefined1 *)(param_1 + 0x46) = 0;
    }
    param_1[0x42] = (int)param_2;
    *(double *)(param_1 + 0x44) = (double)(param_2 + (float)*(double *)(param_1 + 0x44));
    fVar13 = (float10)(**(code **)(*(int *)param_1[0x7c] + 0x74))();
    param_1[0x7f] = (int)(float)fVar13;
    if ((*(uint *)param_1[9] >> 0xd & 1) != 0) {
      FUN_005b7030(0);
    }
    iVar6 = param_1[9];
    if ((*(int *)(iVar6 + 0x1a4) == *(int *)(iVar6 + 0x1a8)) || (*(float *)(iVar6 + 0x1b0) <= 0.0))
    {
      param_1[0x5b] = 0;
      param_1[0x5c] = 0;
      param_1[0x5d] = 0;
    }
    else {
      ((uint (__fastcall*)())FUN_005b6c40)();
    }
    iVar6 = param_1[9];
    fVar1 = *(float *)(iVar6 + 0xec);
    iVar7 = param_1[0x7a];
    fVar2 = *(float *)(iVar7 + 8);
    fVar3 = *(float *)(iVar7 + 0xc);
    fVar4 = *(float *)(iVar6 + 0xe0);
    fVar5 = *(float *)(iVar6 + 0xe4);
    param_1[0x51] =
         (int)(*(float *)(iVar6 + 0xe8) + (float)param_1[0x56] + (float)param_1[0x5d] +
              fVar1 * *(float *)(iVar7 + 0x10));
    param_1[0x4f] = (int)(fVar4 + (float)param_1[0x54] + (float)param_1[0x5b] + fVar1 * fVar2);
    param_1[0x50] = (int)(fVar5 + (float)param_1[0x55] + (float)param_1[0x5c] + fVar1 * fVar3);
    if (*(int *)param_1[9] < 0) {
      FUN_005b8410();
    }
    piVar11 = *(int **)param_1[5];
    if (piVar11 != (int *)param_1[5]) {
      do {
        pcVar8 = (char *)piVar11[2];
        if ((*pcVar8 == '\0') ||
           (cVar10 = (**(code **)(*param_1 + 0x50))(pcVar8,param_1[0x42]), cVar10 == '\0')) {
          puVar12 = (undefined4 *)*piVar11;
          puVar9 = (undefined4 *)piVar11[1];
          *puVar9 = puVar12;
          puVar12[1] = puVar9;
          FUN_0090cf63(piVar11);
          param_1[6] = param_1[6] + -1;
          (**(code **)(param_1[1] + 0x40))(pcVar8);
        }
        else {
          puVar12 = (undefined4 *)*piVar11;
        }
        piVar11 = puVar12;
      } while (puVar12 != (undefined4 *)param_1[5]);
    }
    if (*(char *)((int)param_1 + 0x21a) == '\0') {
      (**(code **)(*param_1 + 0x3c))();
    }
    if ((param_3 == 0) || (param_1[6] < 1)) {
      (**(code **)(*param_1 + 0x4c))();
    }
    else {
      (**(code **)(*param_1 + 0x38))(param_3);
      if ((*(byte *)param_1[9] & 1) != 0) {
        FUN_007d31b0(&DAT_00b0a668);
      }
      FUN_007d2d20();
      FUN_007d4530(param_1 + 7);
      if (param_1[0x7b] == 0) {
        (**(code **)(*param_1 + 0x44))(param_3);
      }
      else {
        (**(code **)(*param_1 + 0x48))();
      }
      if ((*(byte *)param_1[9] & 1) != 0) {
        FUN_007d3290();
      }
    }
    cVar10 = FUN_005b9d40();
    if ((cVar10 == '\0') && ((*(uint *)param_1[9] >> 0x17 & 1) != 0)) {
      ((uint (__fastcall*)())FUN_005b2730)(param_1[0x42]);
    }
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$005B87B0")
void __fastcall FUN_005b87b0(int *param_1, int _edx, float param_2)
{
  int *piVar1;
  float fVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  float10 fVar6;
  float fVar7;
  double dVar8;
  bool bVar9;
  char cVar10;
  float *pfVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  float10 fVar15;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  
  uVar3 = *(uint *)param_1[9];
  local_1c = *(float *)param_1[0x7a] * (float)param_1[0x78] * (float)param_1[0x71];
  if ((uVar3 >> 0x13 & 1) == 0) {
    if ((uVar3 >> 0x14 & 1) == 0) {
      if ((uVar3 >> 0x15 & 1) == 0) goto LAB_005b882a;
      fVar2 = (float)param_1[0x30];
      fVar7 = fVar2 * (float)param_1[0x30];
    }
    else {
      fVar2 = (float)param_1[0x30];
      fVar7 = fVar2;
    }
    local_1c = fVar7 * fVar2 * local_1c;
  }
  else {
    local_1c = local_1c * (float)param_1[0x30];
  }
LAB_005b882a:
  bVar9 = false;
  do {
    pfVar11 = (float *)&DAT_00aa0cf4;
    if (param_2 <= 0.06666667) {
      pfVar11 = &param_2;
    }
    local_18 = *pfVar11;
    uVar3 = param_1[0x4a] + 1;
    fVar2 = local_18 * (float)*(double *)(param_1 + 0x4c) + (float)*(double *)(param_1 + 0x48);
    *(double *)(param_1 + 0x48) = (double)fVar2;
    fVar7 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    if (fVar7 < fVar2) {
      puVar4 = (uint *)param_1[9];
      param_1[0x4a] = uVar3;
      uVar5 = puVar4[6];
      if ((uVar5 == 0) || (uVar3 != uVar5)) {
        if (0.0 <= (float)puVar4[10]) {
          fVar7 = (float)(int)uVar3;
          if ((int)uVar3 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          bVar9 = true;
          local_18 = local_18 - (fVar2 - fVar7) * (float)puVar4[5];
          *(double *)(param_1 + 0x48) = (double)fVar7;
        }
      }
      else {
        if ((*puVar4 >> 3 & 1) == 0) {
          (**(code **)(*param_1 + 4))();
          return;
        }
        param_1[0x4a] = uVar5 - 1;
        dVar8 = (double)(int)puVar4[6];
        if ((int)puVar4[6] < 0) {
          dVar8 = dVar8 + 4294967296.0;
        }
        *(double *)(param_1 + 0x48) = dVar8 - 1e-06;
      }
    }
    pfVar11 = *(float **)(param_1[9] + 0x88);
    iVar12 = (*(int *)(param_1[9] + 0x8c) - (int)pfVar11 >> 2) + -1;
    if (iVar12 == 0) {
      fVar2 = *pfVar11;
    }
    else {
      fVar2 = (float)param_1[0x4a];
      if (param_1[0x4a] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar7 = (float)iVar12;
      if (iVar12 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar7 = fVar7 * ((float)*(double *)(param_1 + 0x48) - fVar2);
      fVar2 = (fVar7 - 0.5) + 12582912.0;
      iVar12 = (int)fVar2 + -0x4b3fffff;
      iVar14 = (int)fVar2 + -0x4b400000;
      if (fVar7 == (float)iVar12) {
        iVar14 = iVar12;
      }
      fVar2 = (float)iVar14;
      if (iVar14 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (fVar7 - fVar2 <= 0.0) {
        fVar2 = pfVar11[iVar14];
      }
      else {
        fVar2 = (pfVar11[iVar14 + 1] - pfVar11[iVar14]) * (fVar7 - fVar2) + pfVar11[iVar14];
      }
    }
    fVar2 = fVar2 * local_18 * local_1c + (float)param_1[0x4e];
    param_1[0x4e] = (int)fVar2;
    fVar7 = (fVar2 - 0.5) + 12582912.0;
    iVar12 = (int)fVar7 + -0x4b3fffff;
    local_10 = (int)fVar7 + -0x4b400000;
    if (fVar2 == (float)iVar12) {
      local_10 = iVar12;
    }
    fVar7 = (float)local_10;
    param_1[0x4e] = (int)(fVar2 - fVar7);
    if (local_10 != 0) {
      local_14 = param_2;
      if (0 < local_10) {
        piVar1 = param_1 + 1;
        do {
          pcVar13 = (char *)(**(code **)(*piVar1 + 0x3c))();
          if (pcVar13 != (char *)0x0) {
            if ((*pcVar13 == '\0') ||
               (cVar10 = (**(code **)(*param_1 + 0x50))(pcVar13,local_14), cVar10 == '\0')) {
              (**(code **)(*piVar1 + 0x40))();
            }
            else {
              if (*(int *)param_1[9] < 0) {
                FUN_005b84c0();
              }
              (**(code **)(*piVar1 + 0x2c))();
            }
          }
          local_14 = local_14 - local_18 / fVar7;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
    }
    param_2 = param_2 - local_18;
    if (bVar9) {
      fVar15 = (float10)FUN_00913761((double)*(float *)(param_1[9] + 0x28),
                                     (double)*(float *)(param_1[9] + 0x2c));
      fVar6 = (float10)param_2;
      param_2 = (float)(fVar6 - fVar15);
      if (fVar6 - fVar15 < (float10)0.0) {
        param_1[100] = (int)-param_2;
        return;
      }
    }
  } while (0.0 < param_2);
  return;
}



#pragma code_seg(".text$005B8B50")
void __fastcall FUN_005b8b50(int *param_1, int _edx, float param_2)
{
  int iVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  char cVar9;
  char *pcVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  int local_c;
  
  fVar5 = param_2 * (float)*(double *)(param_1 + 0x4c) + (float)*(double *)(param_1 + 0x48);
  *(double *)(param_1 + 0x48) = (double)fVar5;
  fVar6 = (float)param_1[0x4a];
  if (param_1[0x4a] < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  if (fVar5 < fVar6 != (fVar5 == fVar6)) {
    return;
  }
  fVar3 = **(float **)(param_1[9] + 0x88);
  if ((20.0 < fVar3) && ((*(byte *)(param_1[9] + 8) & 1) == 0)) {
    fVar3 = *(float *)param_1[0x7a] * (float)param_1[0x78] * (float)param_1[0x71] * fVar3;
  }
  fVar7 = fVar3 + 0.5 + 12582912.0;
  iVar1 = (int)fVar7 + -0x4b400001;
  iVar11 = (int)fVar7 + -0x4b400000;
  if (fVar3 == (float)iVar1) {
    iVar11 = iVar1;
  }
  if (fVar6 < fVar5) {
    do {
      fVar5 = (float)param_1[0x4a];
      if (param_1[0x4a] < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = ((float)*(double *)(param_1 + 0x48) - fVar5) * *(float *)(param_1[9] + 0x14);
      if ((fVar5 < *(float *)(param_1[9] + 0x10)) && (iVar11 != 0)) {
        piVar2 = param_1 + 1;
        local_c = iVar11;
        do {
          pcVar10 = (char *)(**(code **)(*piVar2 + 0x3c))();
          if (pcVar10 != (char *)0x0) {
            if ((*pcVar10 == '\0') ||
               (cVar9 = (**(code **)(*param_1 + 0x50))(pcVar10,fVar5), cVar9 == '\0')) {
              (**(code **)(*piVar2 + 0x40))();
            }
            else {
              if (*(int *)param_1[9] < 0) {
                FUN_005b84c0();
              }
              (**(code **)(*piVar2 + 0x2c))();
            }
          }
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      iVar1 = param_1[0x4a];
      iVar4 = param_1[9];
      param_1[0x4a] = iVar1 + 1U;
      if ((*(uint *)(iVar4 + 0x18) != 0) && (*(uint *)(iVar4 + 0x18) <= iVar1 + 1U)) {
        (**(code **)(*param_1 + 4))();
        return;
      }
      if (0.0 <= *(float *)(iVar4 + 0x28)) {
        fVar12 = (float10)FUN_00913761((double)*(float *)(iVar4 + 0x28),
                                       (double)*(float *)(iVar4 + 0x2c));
        fVar12 = (float10)*(double *)(param_1 + 0x48) -
                 fVar12 * (float10)*(double *)(param_1 + 0x4c);
        *(double *)(param_1 + 0x48) = (double)fVar12;
        fVar13 = (float10)param_1[0x4a];
        if (param_1[0x4a] < 0) {
          fVar13 = fVar13 + (float10)4294967296.0;
        }
        if (fVar12 < fVar13) {
          fVar13 = (float10)param_1[0x4a];
          if (param_1[0x4a] < 0) {
            fVar13 = fVar13 + (float10)4294967296.0;
          }
          param_1[100] = (int)(float)((fVar13 - fVar12) * (float10)*(float *)(param_1[9] + 0x14));
          *(double *)(param_1 + 0x48) = (double)fVar13;
          return;
        }
      }
      dVar8 = (double)param_1[0x4a];
      if (param_1[0x4a] < 0) {
        dVar8 = dVar8 + 4294967296.0;
      }
    } while (dVar8 < *(double *)(param_1 + 0x48));
  }
  return;
}



/* mac: cSC4ParticlesEffect::UpdateParticlePhysicsExtra (mac 00417dc8, fp) */
#pragma code_seg(".text$005B9790")
undefined1 __fastcall FUN_005b9790(int param_1, int _edx, undefined1 *param_2, float param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint *puVar6;
  float *pfVar7;
  float fVar8;
  char cVar9;
  float *pfVar10;
  int iVar11;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_10;
  float local_4;
  
  fVar1 = *(float *)(param_2 + 4);
  *(float *)(param_2 + 4) = param_3 + fVar1;
  if (*(float *)(param_2 + 8) <= param_3 + fVar1) {
    *param_2 = 0;
    return 0;
  }
  do {
    pfVar10 = (float *)&DAT_00aa0cf4;
    if (param_3 <= 0.06666667) {
      pfVar10 = &param_3;
    }
    fVar1 = *pfVar10;
    if ((**(uint **)(param_1 + 0x24) >> 0x1c & 1) == 0) {
      local_10 = fVar1 * *(float *)(param_2 + 0x24);
      *(float *)(param_2 + 0xc) = fVar1 * *(float *)(param_2 + 0x1c) + *(float *)(param_2 + 0xc);
      *(float *)(param_2 + 0x10) = fVar1 * *(float *)(param_2 + 0x20) + *(float *)(param_2 + 0x10);
      *(float *)(param_2 + 0x14) = local_10 + *(float *)(param_2 + 0x14);
    }
    else {
      FUN_005b6600(param_2,fVar1);
    }
    local_4 = fVar1 * *(float *)(param_1 + 0x144);
    local_5c = fVar1 * *(float *)(param_1 + 0x13c) + *(float *)(param_2 + 0x1c);
    local_58 = fVar1 * *(float *)(param_1 + 0x140) + *(float *)(param_2 + 0x20);
    *(float *)(param_2 + 0x1c) = local_5c;
    local_54 = local_4 + *(float *)(param_2 + 0x24);
    *(float *)(param_2 + 0x20) = local_58;
    *(float *)(param_2 + 0x24) = local_54;
    puVar6 = *(uint **)(param_1 + 0x24);
    if ((*puVar6 >> 0x1b & 1) != 0) {
      fVar3 = *(float *)(param_1 + 0x178) - *(float *)(param_2 + 0xc);
      local_48 = fVar3;
      fVar4 = *(float *)(param_1 + 0x17c) - *(float *)(param_2 + 0x10);
      local_44 = fVar4;
      local_40 = *(float *)(param_1 + 0x180) - *(float *)(param_2 + 0x14);
      fVar2 = fVar3 * fVar3 + fVar4 * fVar4 + local_40 * local_40;
      if (0.0 < fVar2) {
        fVar2 = SQRT(fVar2);
        local_50 = 1.0;
        pfVar10 = &local_50;
        fVar5 = DAT_00b0a664 / fVar2;
        local_48 = fVar3 * fVar5;
        local_44 = fVar4 * fVar5;
        local_40 = local_40 * fVar5;
        local_60 = fVar2 / (float)puVar6[0x6c];
        if (local_60 <= 1.0) {
          pfVar10 = &local_60;
        }
        pfVar7 = (float *)puVar6[0x69];
        iVar11 = ((int)(puVar6[0x6a] - (int)pfVar7) >> 2) + -1;
        if (iVar11 == 0) {
          fVar2 = *pfVar7;
        }
        else {
          local_4c = (float)iVar11;
          fVar2 = (float)iVar11;
          if (iVar11 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar2 = fVar2 * *pfVar10;
          fVar8 = (fVar2 - 0.5) + 12582912.0;
          local_60 = (float)((int)fVar8 + -0x4b3fffff);
          local_4c = (float)((int)fVar8 + -0x4b400000);
          if (fVar2 == (float)(int)local_60) {
            local_4c = local_60;
          }
          fVar8 = (float)(int)local_4c;
          if ((int)local_4c < 0) {
            fVar8 = fVar8 + 4.2949673e+09;
          }
          if (fVar2 - fVar8 <= 0.0) {
            fVar2 = pfVar7[(int)local_4c];
          }
          else {
            fVar2 = (pfVar7[(int)local_4c + 1] - pfVar7[(int)local_4c]) * (fVar2 - fVar8) +
                    pfVar7[(int)local_4c];
          }
        }
        local_2c = fVar4 * fVar5 * fVar2;
        local_28 = local_40 * fVar2;
        *(float *)(param_2 + 0x1c) = local_5c + fVar3 * fVar5 * fVar2;
        *(float *)(param_2 + 0x20) = local_58 + local_2c;
        *(float *)(param_2 + 0x24) = local_54 + local_28;
      }
    }
    fVar3 = 1.0 - param_3 * *(float *)(*(int *)(param_1 + 0x24) + 0x100);
    *(float *)(param_2 + 0x1c) = fVar3 * *(float *)(param_2 + 0x1c);
    *(float *)(param_2 + 0x20) = fVar3 * *(float *)(param_2 + 0x20);
    *(float *)(param_2 + 0x24) = fVar3 * *(float *)(param_2 + 0x24);
    fVar3 = *(float *)(param_2 + 0xc);
    fVar4 = *(float *)(param_2 + 0x10);
    fVar2 = *(float *)(param_2 + 0x14);
    local_24 = fVar3 * *(float *)(param_1 + 200) +
               fVar4 * *(float *)(param_1 + 0xcc) + fVar2 * *(float *)(param_1 + 0xd0);
    local_20 = fVar4 * *(float *)(param_1 + 0xd8) +
               fVar2 * *(float *)(param_1 + 0xdc) + fVar3 * *(float *)(param_1 + 0xd4);
    fVar5 = *(float *)(param_1 + 0xf8);
    local_3c = local_24 * fVar5 + *(float *)(param_1 + 0xec);
    local_38 = local_20 * fVar5 + *(float *)(param_1 + 0xf0);
    local_34 = fVar5 * (fVar3 * *(float *)(param_1 + 0xe0) +
                       fVar4 * *(float *)(param_1 + 0xe4) + fVar2 * *(float *)(param_1 + 0xe8)) +
               *(float *)(param_1 + 0xf4);
    if ((((local_3c <= 0.0) || (local_34 <= 0.0)) || (*(float *)(param_1 + 500) <= local_3c)) ||
       (*(float *)(param_1 + 0x1f8) <= local_34)) {
      if ((**(uint **)(param_1 + 0x24) >> 0xb & 1) != 0) goto LAB_005b9b41;
    }
    else if ((((**(uint **)(param_1 + 0x24) >> 8 & 1) != 0) ||
             ((**(uint **)(param_1 + 0x24) >> 10 & 1) != 0)) &&
            (cVar9 = FUN_005b8dc0(param_2,&local_3c,fVar1), cVar9 == '\0')) {
LAB_005b9b41:
      *param_2 = 0;
      return 0;
    }
    param_3 = param_3 - fVar1;
    if (param_3 <= 0.0) {
      if ((*(byte *)(*(int *)(param_1 + 0x24) + 4) & 1) != 0) {
        FUN_005b8020(param_2);
      }
      return *param_2;
    }
  } while( true );
}


