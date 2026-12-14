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
int * __fastcall FUN_0072c370(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
void __fastcall FUN_0072c810(int *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0072c8e0(int param_1);
void __fastcall FUN_0072cae0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5);
int *  FUN_0072cda0(int *param_1, int *param_2, uint param_3);
void __fastcall FUN_0072d200(int *param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int *param_6, undefined4 param_7);
void __fastcall FUN_0072db60(int param_1);
int __fastcall FUN_0072e080(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, int *param_6, int *param_7);
int __fastcall FUN_0072e2b0(int param_1, int _edx, int *param_2, int *param_3, uint param_4);
bool  FUN_0072e520(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5, int *param_6);
void __fastcall FUN_0072e6a0(int *param_1);
void __fastcall FUN_0072e9b0(int param_1, int _edx, int param_2);
void __fastcall FUN_0072ec60(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0072edd0(int param_1);
int * __fastcall FUN_0072f7d0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_0072fab0(int *param_1, int _edx, int *param_2, undefined4 param_3);
int * __fastcall FUN_0072fca0(int param_1, int _edx, undefined4 param_2);
bool __fastcall FUN_0072fe80(int param_1, int _edx, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, undefined4 param_6);
void  FUN_0072ff80(...);
uint __fastcall FUN_007306c0(float param_1, int _edx, int param_2, char *param_3, int param_4, int param_5, undefined4 param_6, int *param_7);
void __fastcall FUN_00730d30(int *param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_00732450(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007328d0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00732bf0(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007335a0(int param_1);
void __stdcall FUN_00733770(int param_1, int _edx, int *param_2, undefined4 *param_3);
void __fastcall FUN_00733f30(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_00733fa0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_00734030(int param_1);
/* WARNING: Removing unreachable block (ram,0x00734443) */ /* WARNING: Removing unreachable block (ram,0x007344b2) */ /* WARNING: Removing unreachable block (ram,0x007344e7) */ /* WARNING: Removing unreachable block (ram,0x007344fb) */ /* WARNING: Removing unreachable block (ram,0x00734501) */ /* WARNING: Removing unreachable block (ram,0x007344dc) */ char __stdcall FUN_00734380(int param_1, int _edx, int *param_2);
void __cdecl FUN_00734680(undefined4 *param_1);
void  FUN_00734850(...);
undefined4 * __fastcall FUN_007348d0(undefined4 *param_1);
undefined4  FUN_00734af0(...);
undefined4 __fastcall FUN_00734b60(int *param_1, int _edx, int param_2, undefined4 *param_3);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ bool __fastcall FUN_00734b90(int *param_1, int _edx, int *param_2);
int __fastcall FUN_00734d00(undefined4 *param_1);
void __fastcall FUN_00734d20(undefined4 *param_1);
uint FUN_00408480(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00413fe0(...);
uint FUN_00441a60(...);
uint FUN_004422a0(...);
uint FUN_00442640(...);
uint FUN_00458960(...);
uint FUN_0045f9b0(...);
uint FUN_004638b0(...);
uint FUN_00466610(...);
uint FUN_00473ec0(...);
uint FUN_00489660(...);
uint FUN_00489a50(...);
uint FUN_0049fc70(...);
uint FUN_004a0350(...);
uint FUN_004b0390(...);
uint FUN_004fba20(...);
uint FUN_005650a0(...);
uint FUN_005d1290(...);
uint FUN_005d17c0(...);
uint FUN_005d9730(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f9140(...);
uint FUN_005f9390(...);
uint FUN_00602160(...);
uint FUN_00602680(...);
uint FUN_0060c890(...);
uint FUN_0060ce90(...);
uint FUN_0060cee0(...);
uint FUN_006809e0(...);
uint FUN_006bf430(...);
uint FUN_006c1e50(...);
uint FUN_00729e70(...);
uint FUN_00729ec0(...);
uint FUN_0072a2a0(...);
uint FUN_0072abe0(...);
uint FUN_0072ac20(...);
uint FUN_0072ac60(...);
uint FUN_0072ad00(...);
uint FUN_0072af30(...);
uint FUN_0072b180(...);
uint FUN_0072b480(...);
uint FUN_0072b8d0(...);
uint FUN_0072b950(...);
uint FUN_0072bae0(...);
uint FUN_0072bbd0(...);
uint FUN_0072be50(...);
uint FUN_0072c0e0(...);
uint FUN_0072c180(...);
uint FUN_0072cb90(...);
uint FUN_0072d440(...);
uint FUN_0072f850(...);
uint FUN_00730ba0(...);
uint FUN_00731c80(...);
uint FUN_00731f60(...);
uint FUN_00734000(...);
uint FUN_00734600(...);
uint FUN_00734860(...);
uint FUN_007e98c0(...);
uint FUN_00829bc0(...);
uint FUN_008793ec(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_009136b1(...);
uint FUN_00913c46(...);
uint FUN_009eef04(...);
extern undefined DAT_0000000c;
extern undefined DAT_00ab3680;
extern undefined DAT_00ab3780;
extern undefined DAT_00ab3864;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cc0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d20;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4b390;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00ab36fc;
extern undefined PTR_FUN_00ab3794;
extern undefined PTR_FUN_00ab37ac;
extern undefined PTR_FUN_00ab37c0;
extern undefined PTR_FUN_00ab3830;
extern undefined PTR_FUN_00ab3868;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab3710;
extern undefined PTR_s_PlopAllBuildings_00ab36db_1_00b0d4a8;
extern undefined PTR_s_PlopAllLots_00b0d4a4;
extern uint iRam5386d516;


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

struct TC_0072fe80_4 { int FUN_0072fe80(int,int,int,int); };
struct TC_0072fca0_2 { int FUN_0072fca0(int,int); };


struct TC_0072a2a0_5 { void FUN_0072a2a0(int,int,int,int,int); };
struct TS_00730D30 { void FUN_00730d30(int *param_2, int param_3); };
#define param_1 ((int *)this)
#pragma code_seg(".text$00730D30")
void TS_00730D30::FUN_00730d30(int *param_2, int param_3)
{
    undefined4 uVar1;
    bool bVar2;
    unsigned bVar3;
    int iVar4;
    char cVar5;
    int *piVar6;
    unsigned iVar7;
    {
        int iVar8;
        int iVar9;
        uint uStack_18;
        int acStack_14 [4];
        uint uStack_10;
        char acStack_c [4];
        uint uStack_8;
        int iStack_4;
        uVar1 = *(undefined4 *)(&DAT_00ab3680 + param_3 * 4);
        if (0 < param_2[1])
        {
            iVar9 = *param_2;
            iVar8 = param_2[1] + -1;
            bVar2 = false;
            int * c_215 = param_2;
            if (iVar9 <= c_215[2])
            {
                do
                {
                    if (cVar5 != '\0')
                    {
                        iVar7 = 0;
                        uint c_45 = uStack_18;
                        uStack_18 = 0;
                        iStack_4 = -1;
                        do
                        {
                            cVar5 = ((TC_0072fe80_4*)(iVar9))->FUN_0072fe80((int)(iVar8),(int)(uVar1),(int)(iVar7),(int)(param_3));
                            if ((cVar5 != '\0') && (uStack_18 = uStack_18 + 1, iVar4 = iVar7, 1 < (int)uStack_18))
                            {
                                break;
                            }
                            iStack_4 = iVar4;
                            iVar4 = iStack_4;
                            iVar7 = iVar7 + 1;
                        }
                        while (iVar7 < 4);
                        if (1 == uStack_18 && (iStack_4 == 0))
                        {
                            bVar2 = true;
                        }
                        cVar5 = VC3(param_1,8,iVar9,iVar8,0x40);
                        int * c_125 = param_1;
                        if (((((cVar5 != '\0') &&
                (((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x40)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,0,6), cVar5 != '\0')) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x40)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,2,6), cVar5 != '\0')))))) ||
               ((cVar5 = VC3(c_125,8,iVar9,iVar8,1), cVar5 != '\0' &&
                (((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(1)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,0,0), cVar5 != '\0')) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(1)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,2,0), cVar5 != '\0')))))))) ||
              ((cVar5 = VC3(c_125,8,iVar9,iVar8,0x400), cVar5 != '\0' &&
               (((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x400)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,0,10), cVar5 != '\0')) ||
                ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x400)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,2,10), cVar5 != '\0')))))))) ||
             (((cVar5 = VC3(param_1,8,iVar9,iVar8,8), cVar5 != '\0' &&
               (((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(8)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,0,3), cVar5 != '\0')) ||
                ((((*(char *)((int)c_125 + 0x99) == '\0' &&
                   (((cVar5 = VC4((int *)c_125[0x12],9,iVar9,iVar8,8,acStack_14),
                     cVar5 != '\0' ||
                     (cVar5 = (**(code **)(*(int *)c_125[0x11] + 0x24))
                                        (iVar9,iVar8,0x800,acStack_14), cVar5 != '\0')) &&
                    (acStack_14[0] != '\0')))) ||
                  ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(8)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,2,3), cVar5 != '\0')))) ||
                 ((*(char *)((int)c_125 + 0x99) == '\0' &&
                  (((cVar5 = VC4((int *)c_125[0x12],9,iVar9,iVar8,8,&uStack_10),
                    cVar5 != '\0' ||
                    (cVar5 = (**(code **)(*(int *)c_125[0x11] + 0x24))
                                       (iVar9,iVar8,0x800,&uStack_10), cVar5 != '\0')) &&
                   ((uStack_10 & 0xff0000) != 0)))))))))) ||
              ((cVar5 = VC3(c_125,8,iVar9,iVar8,0x800), cVar5 != '\0' &&
               (((((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x800)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,0,0xb), cVar5 != '\0')) ||
                  ((*(char *)((int)c_125 + 0x99) == '\0' &&
                   (((cVar5 = VC4((int *)c_125[0x12],9,iVar9,iVar8,8,acStack_c),
                     cVar5 != '\0' ||
                     (cVar5 = (**(code **)(*(int *)c_125[0x11] + 0x24))
                                        (iVar9,iVar8,0x800,acStack_c), cVar5 != '\0')) &&
                    (acStack_c[0] != '\0')))))) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x800)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,2,0xb), cVar5 != '\0')))) ||
                ((*(char *)((int)c_125 + 0x99) == '\0' &&
                 (((cVar5 = VC4((int *)c_125[0x12],9,iVar9,iVar8,8,&uStack_8),
                   cVar5 != '\0' ||
                   (cVar5 = VC4((int *)c_125[0x11],9,iVar9,iVar8,0x800,&uStack_8)
                   , cVar5 != '\0')) && ((uStack_8 & 0xff0000) != 0))))))))))))
                        {
                            bVar3 = true;
                            break;
                        }
                    }
                    cVar5 = VC3(param_1,8,iVar9,iVar8,uVar1);
                    int iVar9_ip154 = iVar9 + 1;
                }
                while (c_215[2] >= iVar9);
                if ((bVar2) && (!bVar3))
                {
                    ((TC_0072a2a0_5*)(*c_215))->FUN_0072a2a0((int)(c_215[1]),(int)(c_215[2]),(int)(c_215[1]),(int)(1),(int)(0));
                }
            }
            bVar3 = false;
        }
        iVar9 = param_2[3];
        iVar8 = VC0((int *)param_1[9],94);
        if (iVar9 < iVar8 + -1)
        {
            iVar8 = *param_2;
            iVar9 = iVar9 + 1;
            bVar2 = false;
            bVar3 = false;
            if (iVar8 <= param_2[2])
            {
                if ((bVar2) && (!bVar3))
                {
                    ((TC_0072a2a0_5*)(*param_2))->FUN_0072a2a0((int)(param_2[3]),(int)(param_2[2]),(int)(param_2[3]),(int)(1),(int)(0));
                }
                do
                {
                    cVar5 = VC3(param_1,8,iVar8,iVar9,uVar1);
                    if (cVar5 != '\0')
                    {
                        uStack_8 = 0;
                        iVar7 = 0;
                        iStack_4 = -1;
                        do
                        {
                            cVar5 = ((TC_0072fe80_4*)(iVar8))->FUN_0072fe80((int)(iVar9),(int)(uVar1),(int)(iVar7),(int)(param_3));
                            iVar4 = iStack_4;
                            iStack_4 = iVar4;
                            if ((cVar5 != '\0') && (uStack_8 = uStack_8 + 1, iVar4 = iVar7, 1 < (int)uStack_8))
                            {
                                break;
                            }
                            iVar7 = iVar7 + 1;
                        }
                        while (iVar7 <= 3);
                        if ((uStack_8 == 1) && (iStack_4 == 2))
                        {
                            bVar2 = true;
                        }
                        cVar5 = VC3(param_1,8,iVar8,iVar9,0x40);
                        if ((((cVar5 != '\0') &&
               (((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x40)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,0,6), cVar5 != '\0')) ||
                ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x40)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,2,6), cVar5 != '\0')))))) ||
              ((cVar5 = VC3(param_1,8,iVar8,iVar9,1), cVar5 != '\0' &&
               (((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(1)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,0,0), cVar5 != '\0')) ||
                ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(1)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,2,0), cVar5 != '\0')))))))) ||
             ((((cVar5 = VC3(param_1,8,iVar8,iVar9,0x400), cVar5 != '\0' &&
                (((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x400)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,0,10), cVar5 != '\0')) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x400)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,2,10), cVar5 != '\0')))))) ||
               ((cVar5 = VC3(param_1,8,iVar8,iVar9,8), cVar5 != '\0' &&
                ((((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(8)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,0,3), cVar5 != '\0')) ||
                  (((*(char *)((int)param_1 + 0x99) == '\0' &&
                    (((cVar5 = VC4((int *)param_1[0x12],9,iVar8,iVar9,8,acStack_c),
                      cVar5 != '\0' ||
                      (cVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))
                                         (iVar8,iVar9,0x800,acStack_c), cVar5 != '\0')) &&
                     (acStack_c[0] != '\0')))) ||
                   ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(8)), piVar6 != (int *)0x0 &&
                    (cVar5 = VC2(piVar6,47,2,3), cVar5 != '\0')))))) ||
                 ((*(char *)((int)param_1 + 0x99) == '\0' &&
                  (((cVar5 = VC4((int *)param_1[0x12],9,iVar8,iVar9,8,&uStack_10),
                    cVar5 != '\0' ||
                    (cVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))
                                       (iVar8,iVar9,0x800,&uStack_10), cVar5 != '\0')) &&
                   ((uStack_10 & 0xff0000) != 0)))))))))) ||
              ((cVar5 = VC3(param_1,8,iVar8,iVar9,0x800), cVar5 != '\0' &&
               (((((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x800)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,0,0xb), cVar5 != '\0')) ||
                  ((*(char *)((int)param_1 + 0x99) == '\0' &&
                   (((cVar5 = VC4((int *)param_1[0x12],9,iVar8,iVar9,8,acStack_14),
                     cVar5 != '\0' ||
                     (cVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))
                                        (iVar8,iVar9,0x800,acStack_14), cVar5 != '\0')) &&
                    (acStack_14[0] != '\0')))))) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x800)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,2,0xb), cVar5 != '\0')))) ||
                ((*(char *)((int)param_1 + 0x99) == '\0' &&
                 (((cVar5 = VC4((int *)param_1[0x12],9,iVar8,iVar9,8,&uStack_18),
                   cVar5 != '\0' ||
                   (cVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))
                                      (iVar8,iVar9,0x800,&uStack_18), cVar5 != '\0')) &&
                  ((uStack_18 & 0xff0000) != 0))))))))))))
                        {
                            bVar3 = true;
                            break;
                        }
                    }
                    int iVar8_ip210 = iVar8 + 1;
                }
                while (iVar8 <= param_2[2]);
            }
        }
        if (*param_2 > 0)
        {
            iVar9 = param_2[1];
            iVar8 = *param_2 + -1;
            bVar2 = false;
            bVar3 = false;
            if (iVar9 <= param_2[3])
            {
                do
                {
                    cVar5 = VC3(param_1,8,iVar8,iVar9,uVar1);
                    if ('\0' != cVar5)
                    {
                        iVar7 = 0;
                        uStack_8 = 0;
                        do
                        {
                            iVar4 = iStack_4;
                            iVar7 = iVar7 + 1;
                            iStack_4 = iVar4;
                            cVar5 = ((TC_0072fe80_4*)(iVar8))->FUN_0072fe80((int)(iVar9),(int)(uVar1),(int)(iVar7),(int)(param_3));
                            if ((cVar5 != '\0') && (uStack_8 = uStack_8 + 1, iVar4 = iVar7, 1 < (int)uStack_8))
                            {
                                break;
                            }
                        }
                        while (iVar7 < 4);
                        if ((uStack_8 == 1) && (iStack_4 == 3))
                        {
                            bVar2 = true;
                        }
                        iStack_4 = -1;
                        cVar5 = VC3(param_1,8,iVar8,iVar9,0x40);
                        if (((((cVar5 != '\0') &&
                (((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x40)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,1,6), cVar5 != '\0')) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x40)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,3,6), cVar5 != '\0')))))) ||
               ((cVar5 = VC3(param_1,8,iVar8,iVar9,1), cVar5 != '\0' &&
                (((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(1)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,1,0), cVar5 != '\0')) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(1)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,3,0), cVar5 != '\0')))))))) ||
              (((cVar5 = VC3(param_1,8,iVar8,iVar9,0x400), cVar5 != '\0' &&
                (((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x400)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,1,10), cVar5 != '\0')) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x400)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,3,10), cVar5 != '\0')))))) ||
               ((cVar5 = VC3(param_1,8,iVar8,iVar9,8), cVar5 != '\0' &&
                (((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(8)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,1,3), cVar5 != '\0')) ||
                 ((((*(char *)((int)param_1 + 0x99) == '\0' &&
                    (((cVar5 = VC4((int *)param_1[0x12],9,iVar8,iVar9,8,acStack_c),
                      cVar5 != '\0' ||
                      (cVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))
                                         (iVar8,iVar9,0x800,acStack_c), cVar5 != '\0')) &&
                     (acStack_c[1] != '\0')))) ||
                   ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(8)), piVar6 != (int *)0x0 &&
                    (cVar5 = VC2(piVar6,47,3,3), cVar5 != '\0')))) ||
                  ((*(char *)((int)param_1 + 0x99) == '\0' &&
                   (((cVar5 = VC4((int *)param_1[0x12],9,iVar8,iVar9,8,&uStack_10),
                     cVar5 != '\0' ||
                     (cVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))
                                        (iVar8,iVar9,0x800,&uStack_10), cVar5 != '\0')) &&
                    ((uStack_10 & 0xff000000) != 0)))))))))))))) ||
             ((cVar5 = VC3(param_1,8,iVar8,iVar9,0x800), cVar5 != '\0' &&
              (((((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x800)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,1,0xb), cVar5 != '\0')) ||
                 ((*(char *)((int)param_1 + 0x99) == '\0' &&
                  (((cVar5 = VC4((int *)param_1[0x12],9,iVar8,iVar9,8,acStack_14),
                    cVar5 != '\0' ||
                    (cVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))
                                       (iVar8,iVar9,0x800,acStack_14), cVar5 != '\0')) &&
                   (acStack_14[1] != '\0')))))) ||
                ((piVar6 = (int *)((TC_0072fca0_2*)(iVar8))->FUN_0072fca0((int)(iVar9),(int)(0x800)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,3,0xb), cVar5 != '\0')))) ||
               ((*(char *)((int)param_1 + 0x99) == '\0' &&
                (((cVar5 = VC4((int *)param_1[0x12],9,iVar8,iVar9,8,&uStack_18),
                  cVar5 != '\0' ||
                  (cVar5 = VC4((int *)param_1[0x11],9,iVar8,iVar9,0x800,&uStack_18)
                  , cVar5 != '\0')) && ((uStack_18 & 0xff000000) != 0))))))))))
                        {
                            bVar3 = true;
                            break;
                        }
                    }
                    iVar9 = iVar9 + 1;
                }
                while (iVar9 <= param_2[3]);
                if ((bVar2) && (!bVar3))
                {
                    ((TC_0072a2a0_5*)(*param_2))->FUN_0072a2a0((int)(param_2[1]),(int)(*param_2),(int)(param_2[3]),(int)(1),(int)(0));
                }
            }
        }
        iVar9 = param_2[2];
        iVar8 = VC0((int *)param_1[9],93);
        if (iVar9 < iVar8 + -1)
        {
            iVar8 = param_2[1];
            iVar9 = iVar9 + 1;
            bVar2 = false;
            bVar3 = false;
            if (iVar8 <= param_2[3])
            {
                if ((bVar2) && (!bVar3))
                {
                    ((TC_0072a2a0_5*)(param_2[2]))->FUN_0072a2a0((int)(param_2[1]),(int)(param_2[2]),(int)(param_2[3]),(int)(1),(int)(0));
                }
                do
                {
                    cVar5 = VC3(param_1,8,iVar9,iVar8,uVar1);
                    if (cVar5 != '\0')
                    {
                        iVar7 = 0;
                        uStack_8 = 0;
                        iStack_4 = -1;
                        do
                        {
                            cVar5 = ((TC_0072fe80_4*)(iVar9))->FUN_0072fe80((int)(iVar8),(int)(uVar1),(int)(iVar7),(int)(param_3));
                            if ((cVar5 != '\0') && (uStack_8 = uStack_8 + 1, iVar4 = iVar7, 1 < (int)uStack_8))
                            {
                                break;
                            }
                            iStack_4 = iVar4;
                            iVar4 = iStack_4;
                            iVar7 = iVar7 + 1;
                        }
                        while (iVar7 < 4);
                        cVar5 = VC3(param_1,8,iVar9,iVar8,0x40);
                        if ((uStack_8 == 1) && (iStack_4 == 1))
                        {
                            bVar2 = true;
                        }
                        int * c_13 = param_1;
                        int * c_25 = c_13;
                        if ((((((cVar5 != '\0') &&
                 (((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x40)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,1,6), cVar5 != '\0')) ||
                  ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x40)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,3,6), cVar5 != '\0')))))) ||
                ((cVar5 = VC3(c_25,8,iVar9,iVar8,1), cVar5 != '\0' &&
                 (((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(1)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,1,0), cVar5 != '\0')) ||
                  ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(1)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,3,0), cVar5 != '\0')))))))) ||
               ((cVar5 = VC3(c_25,8,iVar9,iVar8,0x400), cVar5 != '\0' &&
                (((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x400)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,1,10), cVar5 != '\0')) ||
                 ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x400)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,3,10), cVar5 != '\0')))))))) ||
              ((cVar5 = VC3(c_25,8,iVar9,iVar8,8), cVar5 != '\0' &&
               ((((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(8)), piVar6 != (int *)0x0 &&
                  (cVar5 = VC2(piVar6,47,1,3), cVar5 != '\0')) ||
                 (((*(char *)((int)c_25 + 0x99) == '\0' &&
                   (((cVar5 = VC4((int *)c_25[0x12],9,iVar9,iVar8,8,acStack_c),
                     cVar5 != '\0' ||
                     (cVar5 = (**(code **)(*(int *)c_25[0x11] + 0x24))
                                        (iVar9,iVar8,0x800,acStack_c), cVar5 != '\0')) &&
                    (acStack_c[1] != '\0')))) ||
                  ((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(8)), piVar6 != (int *)0x0 &&
                   (cVar5 = VC2(piVar6,47,3,3), cVar5 != '\0')))))) ||
                ((*(char *)((int)c_25 + 0x99) == '\0' &&
                 (((cVar5 = VC4((int *)c_25[0x12],9,iVar9,iVar8,8,&uStack_10),
                   cVar5 != '\0' ||
                   (cVar5 = (**(code **)(*(int *)c_25[0x11] + 0x24))
                                      (iVar9,iVar8,0x800,&uStack_10), cVar5 != '\0')) &&
                  ((uStack_10 & 0xff000000) != 0)))))))))) ||
             ((cVar5 = VC3(c_25,8,iVar9,iVar8,0x800), cVar5 != '\0' &&
              ((((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x800)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,1,0xb), cVar5 != '\0')) ||
                ((*(char *)((int)c_25 + 0x99) == '\0' &&
                 (((cVar5 = VC4((int *)c_25[0x12],9,iVar9,iVar8,8,acStack_14),
                   cVar5 != '\0' ||
                   (cVar5 = (**(code **)(*(int *)c_25[0x11] + 0x24))
                                      (iVar9,iVar8,0x800,acStack_14), cVar5 != '\0')) &&
                  (acStack_14[1] != '\0')))))) ||
               (((piVar6 = (int *)((TC_0072fca0_2*)(iVar9))->FUN_0072fca0((int)(iVar8),(int)(0x800)), piVar6 != (int *)0x0 &&
                 (cVar5 = VC2(piVar6,47,3,0xb), cVar5 != '\0')) ||
                ((*(char *)((int)c_25 + 0x99) == '\0' &&
                 (((cVar5 = VC4((int *)c_25[0x12],9,iVar9,iVar8,8,&uStack_18),
                   cVar5 != '\0' ||
                   (cVar5 = (**(code **)(*(int *)c_25[0x11] + 0x24))
                                      (iVar9,iVar8,0x800,&uStack_18), cVar5 != '\0')) &&
                  ((uStack_18 & 0xff000000) != 0))))))))))))
                        {
                            bVar3 = true;
                            break;
                        }
                    }
                    int iVar8_ip81 = iVar8 + 1;
                }
                while (iVar8 <= param_2[3]);
            }
        }
    }
    return;
}






#undef param_1
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: in two of the four neighbour scans the best draft breaks before setting the found flag (bVar3 = true dead after break; the original sets [esp+0x12] = 1 in all four), and it relies on volatile; both fixed
// improves: 00730D30
