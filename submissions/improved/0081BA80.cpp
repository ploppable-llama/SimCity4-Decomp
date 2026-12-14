typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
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
undefined1 __fastcall FUN_00819200(int param_1);
char *  FUN_00819290(int *param_1, int *param_2, char *param_3, char param_4, char param_5, char param_6);
char * __fastcall FUN_00819800(int param_1, int _edx, int param_2, int param_3, undefined4 param_4, int param_5, int param_6, char param_7);
undefined4 __fastcall FUN_0081a470(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5);
void __fastcall FUN_0081a850(int *param_1);
undefined4 * __fastcall FUN_0081a910(undefined4 *param_1);
void __fastcall FUN_0081aa00(undefined4 *param_1);
void __fastcall FUN_0081aaa0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0081aba0(undefined4 param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_0081abe0(int param_1, int _edx, undefined4 param_2);
int __fastcall FUN_0081ac20(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_0081ac80(int param_1, int _edx, undefined4 param_2, int param_3);
undefined4  FUN_0081b160(int param_1);
int __fastcall FUN_0081b7a0(int param_1, int _edx, int param_2, int param_3, int param_4, char param_5);
undefined4 __fastcall FUN_0081ba80(int param_1, int _edx, int param_2);
void __fastcall FUN_0081c9d0(int *param_1);
undefined4 __fastcall FUN_0081ccd0(int param_1);
undefined4 __fastcall FUN_0081cd40(int param_1);
undefined4  FUN_0081cda0(int param_1, undefined4 param_2, int param_3, undefined1 param_4, int param_5, int param_6, undefined4 param_7);
void __fastcall FUN_0081cee0(undefined4 *param_1);
undefined4 __fastcall FUN_0081d030(undefined4 param_1, int _edx, byte param_2);
void  FUN_0081d0f0(int param_1);
void __fastcall FUN_0081d300(int *param_1, int _edx, int *param_2, int param_3);
int * __fastcall FUN_0081d440(int *param_1, int _edx, int *param_2, int param_3, int param_4);
int __fastcall FUN_0081d700(int *param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_0081d7f0(uint param_1);
undefined4 * __fastcall FUN_0081d8d0(undefined4 *param_1);
int __fastcall FUN_0081d920(int param_1);
void  FUN_0081d960(int param_1);
bool  FUN_0081da00(int param_1);
undefined4 * __fastcall FUN_0081db10(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0081db70(int *param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_0081dbc0(undefined4 *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_0081dc10(undefined4 *param_1, int _edx, int param_2);
undefined1  FUN_0081dcb0(int param_1, undefined4 *param_2);
void __fastcall FUN_0081dd70(undefined4 *param_1);
undefined4 __fastcall FUN_0081ddc0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0081dde0(int *param_1, int _edx, undefined4 param_2);
uint FUN_00408000(...);
uint FUN_00408050(...);
uint FUN_004081d0(...);
uint FUN_00408480(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408ae0(...);
uint FUN_00408b90(...);
uint FUN_00408c20(...);
uint FUN_00408c40(...);
uint FUN_0040daf0(...);
uint FUN_0040ebc0(...);
uint FUN_0040f1b0(...);
uint FUN_00414250(...);
uint FUN_00417a70(...);
uint FUN_00424380(...);
uint FUN_004425c0(...);
uint FUN_004426c0(...);
uint FUN_00442e90(...);
uint FUN_0044d3a0(...);
uint FUN_0046f820(...);
uint FUN_004b5ca0(...);
uint FUN_004b5e10(...);
uint FUN_004b62a0(...);
uint FUN_005650a0(...);
uint FUN_00578390(...);
uint FUN_005d17c0(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_006004b0(...);
uint FUN_00662840(...);
uint FUN_006809e0(...);
uint FUN_008128a0(...);
uint FUN_00817790(...);
uint FUN_008177b0(...);
uint FUN_00817a00(...);
uint FUN_00817af0(...);
uint FUN_00817bd0(...);
uint FUN_00817d00(...);
uint FUN_00817f60(...);
uint FUN_00818020(...);
uint FUN_008180c0(...);
uint FUN_00818140(...);
uint FUN_008181e0(...);
uint FUN_00818400(...);
uint FUN_00818450(...);
uint FUN_00818c50(...);
uint FUN_00818ca0(...);
uint FUN_00818d20(...);
uint FUN_00818e10(...);
uint FUN_00818e60(...);
uint FUN_00818ed0(...);
uint FUN_00818f00(...);
uint FUN_008190c0(...);
uint FUN_00819170(...);
uint FUN_008196e0(...);
uint FUN_0081a880(...);
uint FUN_0081acf0(...);
uint FUN_0081c9b0(...);
uint FUN_0081ca90(...);
uint FUN_0081cba0(...);
uint FUN_0081d050(...);
uint FUN_0081d240(...);
uint FUN_0081dc60(...);
uint FUN_0081e400(...);
uint FUN_0081e720(...);
uint FUN_0081e790(...);
uint FUN_0081e7a0(...);
uint FUN_0081e7b0(...);
uint FUN_0081e7d0(...);
uint FUN_008215d0(...);
uint FUN_00821630(...);
uint FUN_008216c0(...);
uint FUN_008216d0(...);
uint FUN_00821c60(...);
uint FUN_00823660(...);
uint FUN_00823860(...);
uint FUN_008238d0(...);
uint FUN_00823940(...);
uint FUN_008239b0(...);
uint FUN_00823a20(...);
uint FUN_00823a90(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090eac5(...);
uint FUN_00918345(...);
uint FUN_00918374(...);
uint FUN_009183ad(...);
uint FUN_00918417(...);
uint FUN_009188a5(...);
uint FUN_009188f1(...);
uint FUN_00918b96(...);
uint FUN_00918c70(...);
uint FUN_00919474(...);
uint FUN_00919b00(...);
uint FUN_0091a1a6(...);
uint FUN_0091c570(...);
uint FUN_009205a0(...);
uint FUN_00920811(...);
uint FUN_00930b02(...);
uint FUN_00930b35(...);
uint FUN_00930b6d(...);
uint FUN_009dd0a0(...);
uint FUN_009dd1d0(...);
extern undefined DAT_00a8dcc0;
extern undefined DAT_00a8dcc2;
extern undefined DAT_00a92700;
extern undefined DAT_00a92702;
extern undefined DAT_00aa1634;
extern undefined DAT_00aa1636;
extern undefined DAT_00abfbb0;
extern undefined DAT_00abfd0c;
extern undefined DAT_00abfd18;
extern undefined DAT_00abfd23;
extern undefined DAT_00abfd28;
extern undefined DAT_00abfd30;
extern undefined DAT_00b4fda0;
extern undefined DAT_00b4fdac;
extern undefined DAT_00b4fdb2;
extern undefined DAT_00b4fe2c;
extern undefined DAT_00b4fe4c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abfca8;
extern undefined PTR_FUN_00abfd14;
extern undefined PTR_FUN_00abfd24;
extern undefined PTR_FUN_00ac003c;
extern undefined _DAT_00b4fdb0;
typedef uint __time32_t;

/* mac: HTTPMessage::DeleteMessageFile (mac 00440f42, fp) */

struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TC_0081b7a0_2 { int FUN_0081b7a0(int,int); };
struct TC_0081a470_4 { bool FUN_0081a470(int,int,int,int); };
struct TC_00819800_4 { int FUN_00819800(int,int,int,int); };
int FID_conflict___time32(...);
int _memmove(...);
int __stricmp(...);
int _atol(...);
//@@block 0081BA80
extern "C" int __cdecl memcmp(const void *, const void *, size_t);
extern "C" size_t __cdecl strlen(const char *);
#pragma intrinsic(memcmp)
#pragma intrinsic(strlen)
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
#pragma intrinsic(_byteswap_ulong)
extern undefined DAT_00a806f0;
struct Item81 { int x0; int status; int t; uint retries; int x10; char *req; void *x18; int x1c; };
struct Node81 { Node81 *next; Node81 *prev; Item81 v; };
struct Vec81 {
  char *b; char *e; char *c;
  void FUN_00408a70(char *, char *, char *); void FUN_004425c0(int, int); void FUN_0040ebc0(char *, char *, char *);
  void FUN_004081d0(char *, char *, char *);
};
struct Str81 { void *vt; Vec81 s; int x; };
struct Sa81 { char d[0xa]; int FUN_0081e7d0(int, int); void FUN_0081e7b0(char *); void FUN_0081e7a0(int); void FUN_0081e790(uint); };
struct Url81 { char d[0xc0]; void FUN_00821c60(char *); int FUN_00823860(); int FUN_008216d0(); void FUN_008128a0(); };
struct Res81 { int FUN_0081e400(void *, int, int, int *); };
struct Resp81 {
  int x0; int x4; char pad[0x44]; Vec81 s4c;
  short FUN_00818140(uint *, uint *); char FUN_00819170(int, Vec81 *, int); Resp81 *FUN_0081a910();
};
struct P81 { int x0; char b4; char b5; char b6; int n8; char sock[0x60]; Item81 *x6c; };
struct Sock81 { void FUN_008215d0(); };
struct Self81 {
  char pad0[0x68]; char b68; char pad69[0x2b]; int *log94; int *log98; char pad9c[8]; int mtx; int padA8; int xac; Node81 *lst; Res81 *res;
  char padb8[0x28]; uint to; int ce4; int ce8;
  char FUN_0081b160(char *); void FUN_00817af0(void *); int FUN_0081b7a0(P81 *, Resp81 *, Item81 *, int);
  int FUN_00819800(P81 *, Resp81 *, Vec81 *, Item81 *, int, char); bool FUN_0081a470(P81 *, Item81 *, int, int, Vec81 *, char);
  void FUN_008196e0(Item81 *);
};
#define VT81 ((void *)&PTR_FUN_00a80810)
#define INS81 \
    item.x10 = 0; item.status = 1; pos = self->lst->next; \
    node = (Node81 *)FUN_0090cf54(0x28); \
    dst = &node->v; \
    if (dst != 0) *dst = item; \
    prev = pos->prev; node->prev = prev; node->next = pos; prev->next = node; pos->prev = node; \
    VC0(mtx, 2);
#define ERASE81(V, TA, TC) \
    hb = (V).b; he = (V).e; TA = he - hb; TC = 0xffffffff; pm = TA < TC ? &TA : &TC; \
    last = hb + *pm; \
    if (hb != last) { tail = he - last; cnt = tail + 1; if (cnt != 0) _memmove(hb, last, cnt); (V).e = hb + tail; }
__forceinline void Swap81(uint& x) { x = _byteswap_ulong(x); }
#pragma code_seg(".text$0081BA80")
undefined4 __fastcall FUN_0081ba80(int param_1, int _edx, int param_2)
{
    Self81 *self = (Self81 *)param_1;
    P81 *p = (P81 *)param_2;
    Item81 item;
    char ok, tag, retry, chunked;
    uint t14, t18, t20, t24;
    uint *pm;
    Str81 s, host;
    Vec81 hdr, body, raw;
    Sa81 sa, sa2;
    Url81 url;
    uint a98, a9c;
    int addr, proto, oldport, port;
    uint remain, sent, retval;
    char buf[0x400];
    char *hb, *he, *last, *fp, *wp, *lp, *cp;
    int tail;
    uint cnt;
    int *mtx;
    char *sock;
    Node81 *lst, *pos, *node, *prev;
    Item81 *dst;
    Resp81 *resp;
    int c, r, clen;
    uint sz;
    cp = (char *)FUN_0090cf54(8);
    host.s.c = cp + 8;
    host.s.b = cp;
    host.s.e = cp;
    *cp = 0;
    host.vt = VT81;
    host.x = 0;
    oldport = 0;
    sa.FUN_0081e7d0(0, 0);
    a9c = 1;
    a98 = 1;
    retry = 1;
    cp = (char *)FUN_0090cf54(8);
    body.b = cp;
    body.e = cp;
    *cp = 0;
    body.c = cp + 8;
    if (p->b5 != 0)
    {
        goto L92a;
    }
    top:
    if (p->n8 > 0)
    {
        goto L794;
    }
    L33:
    mtx = &self->mtx;
    VC0(mtx, 1);
    lst = self->lst;
    if (lst->next == lst)
    {
        goto L8fd;
    }
    {
        item = lst->next->v;
        node = lst->next;
        pos = node->next;
        prev = node->prev;
        prev->next = pos;
        ok = 1;
        pos->prev = prev;
        FUN_0090cf63(node);
        p->x6c = &item;
        item.t = FID_conflict___time32((__time32_t *)0);
        VC0(mtx, 2);
        url.FUN_00821c60(item.req + 0x1c);
        c = url.FUN_00823860();
        {
            Vec81 *src = c != 0 ? (Vec81 *)(c + 4) : 0;
            char *b, *dp;
            int n;
            uint cap;
            s.s.b = 0;
            s.s.e = 0;
            s.s.c = 0;
            b = src->b;
            t18 = src->e - b;
            t14 = 0xffffffff;
            if (t18 < t14)
            {
                pm = &t18;
            }
            else
            {
                pm = &t14;
            }
            n = (b + *pm) - b;
            cap = n + 1;
            if (cap <= 0xffffffff && cap != 0)
            {
                dp = (char *)FUN_0090cf54(cap);
                s.s.b = dp;
                s.s.e = dp;
                s.s.c = dp + cap;
            }
            else
            {
                FUN_009dd1d0(&DAT_00a806f0);
                dp = s.s.e;
            }
            if (n > 0)
            {
                do
                {
                    *dp = *b;
                    ++b;
                    ++dp;
                    --n;
                }
                while (n != 0);
            }
            s.s.e = dp;
            *dp = 0;
        }
        s.vt = VT81;
        s.x = 0;
        port = url.FUN_008216d0();
        cp = s.s.b;
        if (*(int *)(item.req + 0x50) - *(int *)(item.req + 0x4c) != 0)
        {
            goto LCA7;
        }
        if (self->FUN_0081b160(item.req) == 0)
        {
            goto L7a6;
        }
        proto = FUN_00817bd0(*(int *)(item.req + 0xc), -1);
        LCA7:
        sock = p->sock;
        if ((char)VC0(sock, 1) != 0 && (char)VC0(sock, 57) != 0 && (short)port == (short)oldport &&
      __stricmp(cp, host.s.b) == 0)
        {
        }
        else
        {
            self->FUN_00817af0(sock);
            if ((char)FUN_0081e720(cp) != 0)
            {
                sa.FUN_0081e7b0(cp);
            }
            else
            {
                if (self->res->FUN_0081e400(&s, 0, 0, &addr) != 1)
                {
                    goto L7ba;
                }
                sa.FUN_0081e7a0(addr);
            }
            host.s.FUN_00408a70(s.s.b, s.s.e, &tag);
            oldport = port;
            if ((short)port != 0)
            {
                t14 = (ushort)port;
                Swap81(t14);
            }
            else
            {
                t14 = 0x50;
                Swap81(t14);
            }
            sa.FUN_0081e790(t14 >> 0x10);
            tag = 0;
            if ((char)VC0(sock, 5) != 0)
            {
                t14 = 0x4000;
                if ((char)VC1(sock, 35, &t14) == 0)
                {
                    t14 = 0x20000;
                }
                sz = 0x20000;
                if (t14 <= sz)
                {
                    do
                    {
                        if ((char)VC1(sock, 47, sz) != 0)
                        {
                            break;
                        }
                        sz = sz >> 1;
                    }
                    while (sz >= t14);
                }
                if ((char)VC1(sock, 36, &t14) == 0)
                {
                    t14 = 0x8000;
                }
                sz = 0x8000;
                if (t14 <= sz)
                {
                    do
                    {
                        if ((char)VC1(sock, 48, sz) != 0)
                        {
                            break;
                        }
                        sz = sz >> 1;
                    }
                    while (sz >= t14);
                }
                if ((char)VC1(sock, 7, sa2.FUN_0081e7d0(0, 0)) != 0)
                {
                    VC3(sock, 60, &sa, &tag, 0);
                }
            }
            if (tag == 0)
            {
                goto L7b0;
            }
        }
        FUN_00408ae0(&raw, item.req + 0x4c, item.req + 0x68);
        remain = raw.e - raw.b;
        sent = 0;
        ERASE81(body, t18, t20)
  if (remain == 0) goto L0B6;
        LF20:
        if (p->b6 != 0)
        {
            goto L0B6;
        }
        if (p->b5 != 0)
        {
            goto L0B6;
        }
        if (self->to + item.t >= (uint)FID_conflict___time32((__time32_t *)0))
        {
            sock = p->sock;
            if ((char)VC1(sock, 27, 1000) != 0 || (char)VC0(sock, 57) == 0)
            {
                wp = raw.b + sent;
                if ((char)VC3(sock, 67, wp, &remain, 0) == 0)
                {
                    goto L1E3;
                }
                if (remain != 0)
                {
                    if (self->b68 != 0)
                    {
                        uint n = remain;
                        if (n == 0xffffffff)
                        {
                            n = strlen(wp);
                        }
                        VC2(self->log98, 16, wp, n);
                    }
                    self->ce4 = self->ce4 + remain;
                    remain = (raw.e - (sent + remain)) - raw.b;
                }
            }
            sock = p->sock;
            if ((char)VC1(sock, 26, 0) != 0)
            {
                t18 = 0x400;
                if ((char)VC2(sock, 65, buf, &t18) == 0)
                {
                    goto L0F5;
                }
                if (t18 != 0)
                {
                    if (self->b68 != 0)
                    {
                        uint n = t18;
                        if (n == 0xffffffff)
                        {
                            n = strlen(buf);
                        }
                        VC2(self->log94, 16, buf, n);
                    }
                    self->ce8 = self->ce8 + t18;
                    body.FUN_0040ebc0(buf, buf + t18, &tag);
                }
            }
            if (remain != 0)
            {
                goto LF20;
            }
            L0B6:
            if (raw.b != 0)
            {
                FUN_0090cf63(raw.b);
            }
            if (p->b6 != 0)
            {
                goto L81C;
            }
            c = FUN_005e55e0(0x78);
            if (c != 0)
            {
                resp = ((Resp81 *)c)->FUN_0081a910();
                goto L294;
                L0F5:
                if (item.retries > 2 || retry == 0)
                {
                    goto L7CE;
                }
                mtx = &self->mtx;
                VC0(mtx, 1);
                item.retries = item.retries + 1;
                INS81
  hb = host.s.b;
                he = host.s.e;
                t20 = he - hb;
                t24 = 0xffffffff;
                pm = t20 < t24 ? &t20 : &t24;
                L19B:
                last = hb + *pm;
                if (hb != last)
                {
                    tail = he - last;
                    cnt = tail + 1;
                    host.s.e = hb + tail;
                    if (cnt != 0)
                    {
                        _memmove(hb, last, cnt);
                    }
                }
                oldport = 0;
                self->FUN_00817af0(p->sock);
                fp = raw.b;
                goto L581;
                L1E3:
                if (item.retries > 2 || retry == 0)
                {
                    goto L7CE;
                }
                item.retries = item.retries + 1;
                mtx = &self->mtx;
                VC0(mtx, 1);
                INS81
  hb = host.s.b;
                he = host.s.e;
                t20 = he - hb;
                t18 = 0xffffffff;
                pm = t20 < t18 ? &t20 : &t18;
                goto L19B;
            }
            else
            {
                resp = 0;
            }
            L294:
            resp->x4 = resp->x4 + 1;
            resp->s4c.FUN_004081d0(body.b, body.e, &tag);
            retval = self->FUN_0081b7a0(p, resp, &item, 0);
            t18 = retval;
            if (retval != 0)
            {
                resp->FUN_00818140(&a9c, &a98);
                if (a9c <= 1)
                {
                    if (a9c < 1)
                    {
                        goto L30A;
                    }
                    if (a98 >= 1)
                    {
                        goto L311;
                    }
                    L30A:
                    retry = 0;
                    goto L316;
                    L311:
                    retry = 1;
                    L316:
                    clen = 0;
                    cp = (char *)FUN_0090cf54(8);
                    hdr.b = cp;
                    hdr.e = cp;
                    *cp = 0;
                    hdr.c = cp + 8;
                    chunked = 0;
                    if (resp->FUN_00819170(0x26, &hdr, 0) != 0)
                    {
                        clen = _atol(hdr.b);
                    }
                    if (resp->FUN_00819170(5, &hdr, 0) != 0)
                    {
                        if (memcmp(hdr.b, "chunked", 8) == 0)
                        {
                            chunked = 1;
                        }
                    }
                    if (clen == 0 && chunked == 0)
                    {
                        if (resp->FUN_00819170(2, &hdr, clen) != 0)
                        {
                            he = hdr.e;
                            hb = hdr.b;
                            if ((uint)(he - hb) > 5)
                            {
                                lp = hb + 5;
                                if (lp != he)
                                {
                                    hdr.e = lp;
                                    _memmove(lp, he, 1);
                                }
                            }
                            if (memcmp(hb, "close", 6) != 0)
                            {
                                goto L597;
                            }
                        }
                        if (proto != 2 && proto != 4)
                        {
                            goto L597;
                        }
                        if ((int)t18 < 200)
                        {
                            goto L597;
                        }
                        if ((int)t18 > 299)
                        {
                            goto L597;
                        }
                        clen = 0x7fffffff;
                    }
                    r = self->FUN_00819800(p, resp, &body, &item, clen, chunked);
                    hb = body.b;
                    he = body.e;
                    if (he != hb)
                    {
                        resp->FUN_00818140(&t14, &t20);
                        t20 = he - hb;
                        t14 = 0xffffffff;
                        pm = t20 < t14 ? &t20 : &t14;
                        last = hb + *pm;
                        if (hb != last)
                        {
                            tail = he - last;
                            cnt = tail + 1;
                            if (cnt != 0)
                            {
                                _memmove(hb, last, cnt);
                            }
                            body.e = hb + tail;
                        }
                    }
                    if (r == 0)
                    {
                        if (item.status == 5 || item.status == 7 || item.retries > 2 || retry == 0)
                        {
                            goto L7EA;
                        }
                        mtx = &self->mtx;
                        VC0(mtx, 1);
                        item.retries = item.retries + 1;
                        INS81
  host.s.FUN_004425c0(0, -1);
                        oldport = 0;
                        self->FUN_00817af0(p->sock);
                        fp = hdr.b;
                        L581:
                        if (fp != 0)
                        {
                            FUN_0090cf63(fp);
                        }
                        goto L75D;
                    }
                    L597:
                    if (hdr.b != 0)
                    {
                        FUN_0090cf63(hdr.b);
                    }
                    item.x18 = resp;
                    r = self->FUN_0081a470(p, &item, proto, t18, &body, retry);
                    if (r != 1 && r != 2)
                    {
                        goto L821;
                    }
                    ERASE81(host.s, t20, t18)
  oldport = 0;
                    self->FUN_00817af0(p->sock);
                    if (r != 1)
                    {
                        goto L821;
                    }
                    goto L75D;
                }
                else
                {
                    goto L311;
                }
            }
            else
            {
                if (item.status == 5 || item.status == 7 || item.retries > 2 || retry == 0)
                {
                    goto L80F;
                }
                mtx = &self->mtx;
                VC0(mtx, 1);
                item.retries = item.retries + 1;
                INS81
  ERASE81(host.s, t20, t18)
  oldport = 0;
                self->FUN_00817af0(p->sock);
            }
            L75D:
            s.vt = VT81;
            if (s.s.b != 0)
            {
                FUN_0090cf63(s.s.b);
            }
            url.FUN_008128a0();
            if (p->n8 < 1)
            {
                goto L33;
            }
            L794:
            FUN_009205a0(1000000);
            goto L8E9;
            L7a6:
            item.status = 2;
            goto L81C;
            L7b0:
            item.status = 4;
            goto L81C;
            L7ba:
            item.status = 3;
            goto L81C;
            L7c4:
            item.status = 5;
            goto L7D6;
            L7CE:
            item.status = 6;
            L7D6:
            ok = 0;
            if (raw.b != 0)
            {
                FUN_0090cf63(raw.b);
            }
            goto L821;
            L7EA:
            if (item.status == 1)
            {
                item.status = 6;
            }
        }
        else
        {
            goto L7c4;
        }
        ok = 0;
        if (hdr.b != 0)
        {
            FUN_0090cf63(hdr.b);
        }
        goto L821;
        L80F:
        if (item.status == 1)
        {
            item.status = 6;
        }
        L81C:
        ok = 0;
        L821:
        if (p->b6 != 0 || p->b5 != 0)
        {
            p->b6 = 0;
            item.status = 7;
        }
        else
        {
            if (ok != 0)
            {
                goto L8A8;
            }
        }
        ERASE81(host.s, t20, t18)
  oldport = 0;
        self->FUN_00817af0(p->sock);
        L8A8:
        if (p->b5 == 0)
        {
            self->FUN_008196e0(&item);
        }
    }
    p->x6c = 0;
    s.vt = VT81;
    if (s.s.b != 0)
    {
        FUN_0090cf63(s.s.b);
    }
    url.FUN_008128a0();
    L8E9:
    if (p->b5 == 0)
    {
        goto top;
    }
    goto L92a;
    L8fd:
    p->b4 = 0;
    self->FUN_00817af0(p->sock);
    VC0(mtx, 2);
    L92a:
    mtx = &self->mtx;
    VC0(mtx, 1);
    sock = p->sock;
    self->xac = 0;
    self->FUN_00817af0(sock);
    ((Sock81 *)sock)->FUN_008215d0();
    FUN_005e5620(p);
    VC0(mtx, 2);
    if (body.b != 0)
    {
        FUN_0090cf63(body.b);
    }
    if (host.s.b == 0)
    {
        return 0;
    }
    else
    {
        FUN_0090cf63(host.s.b);
        return 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the host-string copy loop never advanced the source or the count (do { ++dp; *dp = *b; } while (n != 0), an endless loop writing one past the start) and the port passed to the socket-address setter was t14 >> 16 of the unswapped port (the byte-swapped value was computed into a dead local), so it always passed 0; now copies byte by byte and passes htons(port); higher rel comes from t14/t18 trading stack slots once the volatile reads are gone
// improves: 0081BA80
