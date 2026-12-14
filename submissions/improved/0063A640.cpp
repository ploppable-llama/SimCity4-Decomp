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
void __fastcall FUN_00636ab0(int param_1, int _edx, uint param_2);
void __fastcall FUN_006371e0(int param_1);
undefined1 __fastcall FUN_00637a80(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00637b90(int param_1, int _edx, int *param_2);
void __fastcall FUN_00638160(int param_1, int _edx, int param_2);
void __fastcall FUN_006383a0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_006385d0(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_00638710(int *param_1);
uint __fastcall FUN_00638770(int param_1, int _edx, float *param_2);
void __fastcall FUN_00638b40(int param_1);
void __fastcall FUN_00638e80(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
void __fastcall FUN_00638fa0(int param_1, int _edx, int *param_2, int param_3, int param_4);
void __fastcall FUN_00639170(int *param_1, int _edx, undefined4 param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x00639408) */ undefined1 __fastcall FUN_006392f0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00639490(int *param_1, int _edx, int *param_2);
void __fastcall FUN_0063a640(int param_1, int _edx, int param_2);
void __fastcall FUN_0063b1a0(int param_1, int _edx, int param_2);
int __fastcall FUN_0063b340(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0063b7f0(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_0063b830(int *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, undefined4 param_5, uint param_6);
bool  FUN_0063bf30(byte param_1);
undefined4  FUN_0063bf50(byte param_1);
bool  FUN_0063bf70(byte param_1);
void __fastcall FUN_0063c290(int param_1, int _edx, undefined *param_2);
void __fastcall FUN_0063c380(int param_1, int _edx, undefined *param_2);
int * __fastcall FUN_0063c6a0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0063c720(undefined4 *param_1, int _edx, int *param_2);
int  FUN_0063c7a0(int *param_1);
undefined4 * __fastcall FUN_0063c890(int param_1, int _edx, byte *param_2);
undefined4 __fastcall FUN_0063c920(int *param_1, int _edx, undefined4 param_2, uint *param_3);
int  FUN_0063c960(undefined4 *param_1);
void __fastcall FUN_0063c9b0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
/* WARNING: Removing unreachable block (ram,0x0063cabc) */ void __fastcall FUN_0063caa0(int param_1, int _edx, int param_2);
void  FUN_0063d080(undefined4 param_1, int param_2);
void  FUN_0063d1e0(int param_1, int param_2);
uint FUN_00408480(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00414250(...);
uint FUN_0045d460(...);
uint FUN_0045d4f0(...);
uint FUN_00467b80(...);
uint FUN_004b2400(...);
uint FUN_004f0940(...);
uint FUN_004f20c0(...);
uint FUN_004f5a00(...);
uint FUN_004fba20(...);
uint FUN_0050a2a0(...);
uint FUN_0050da70(...);
uint FUN_0051c880(...);
uint FUN_0051c950(...);
uint FUN_005650a0(...);
uint FUN_00605b30(...);
uint FUN_00606b50(...);
uint FUN_00608cd0(...);
uint FUN_00609a00(...);
uint FUN_00620f00(...);
uint FUN_00620fc0(...);
uint FUN_00620ff0(...);
uint FUN_00621440(...);
uint FUN_006240d0(...);
uint FUN_00624610(...);
uint FUN_00624bf0(...);
uint FUN_00624dd0(...);
uint FUN_00624e60(...);
uint FUN_006251f0(...);
uint FUN_00626000(...);
uint FUN_00626130(...);
uint FUN_00626240(...);
uint FUN_00626eb0(...);
uint FUN_006274b0(...);
uint FUN_006287d0(...);
uint FUN_00628bd0(...);
uint FUN_00629cf0(...);
uint FUN_00629eb0(...);
uint FUN_0062be80(...);
uint FUN_0062bfe0(...);
uint FUN_0062c0f0(...);
uint FUN_0062c2f0(...);
uint FUN_0062c4b0(...);
uint FUN_0062c510(...);
uint FUN_0062c590(...);
uint FUN_0062f610(...);
uint FUN_0062fb90(...);
uint FUN_00632830(...);
uint FUN_00632ad0(...);
uint FUN_00632ef0(...);
uint FUN_00633220(...);
uint FUN_00633970(...);
uint FUN_006355c0(...);
uint FUN_00635cb0(...);
uint FUN_00636910(...);
uint FUN_00637720(...);
uint FUN_00637780(...);
uint FUN_006384e0(...);
uint FUN_00638600(...);
uint FUN_00638ae0(...);
uint FUN_00639040(...);
uint FUN_0063b130(...);
uint FUN_0063bff0(...);
uint FUN_0063c0b0(...);
uint FUN_0063c1c0(...);
uint FUN_0063c600(...);
uint FUN_00644710(...);
uint FUN_00647570(...);
uint FUN_00647830(...);
uint FUN_00647a20(...);
uint FUN_00647b40(...);
uint FUN_00647e20(...);
uint FUN_00647e40(...);
uint FUN_00648f10(...);
uint FUN_0065e710(...);
uint FUN_006601a0(...);
uint FUN_00660b10(...);
uint FUN_0066b340(...);
uint FUN_007257c0(...);
uint FUN_00735320(...);
uint FUN_0079fa90(...);
uint FUN_007c61a0(...);
uint FUN_008793ec(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090fe93(...);
uint FUN_00910bd3(...);
uint FUN_009dd1d0(...);
extern undefined DAT_00a829b0;
extern undefined DAT_00aa8b20;
extern undefined DAT_00aa8b30;
extern undefined DAT_00aa8b74;
extern undefined DAT_00aa8b84;
extern undefined DAT_00aa8bd8;
extern undefined DAT_00b207e4;
extern undefined DAT_00b452b0;
extern undefined DAT_00b452b4;
extern undefined DAT_00b452b8;
extern undefined DAT_00b452c8;
extern undefined DAT_00b452e4;
extern undefined DAT_00b460e6;
extern undefined DAT_00b460e8;
extern undefined DAT_00b460ea;
extern undefined PTR_DAT_00aa845c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a82a20;
extern undefined PTR_FUN_00aa8c5c;
extern undefined PTR_PTR_00aa8c58;
extern uint iRam00000000;
uint NAN;
uint _auStack_44;

/* mac: cSC4NetworkTool::ComputeInitialSmoothingSet (mac 00142c92, fp) */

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

struct TC_00638fa0_4 { int FUN_00638fa0(int,int,int,int); };
//@@block 0063A640
struct gm477_e3 { int x, z, d; };
struct gm477_vec { gm477_e3 *b, *e, *c; };
struct gm477_pr { int x, z; };
struct gm477_ht {
  int a; int **b; int **e; int **c; int n;
  void FUN_0050da70(void *);
  void FUN_0045d4f0(int);
  void FUN_004fba20(int **, int, int *);
  void FUN_008eba60();
  void FUN_004f0940(int);
  void FUN_00624dd0(void *, void *);
  int FUN_00647a20(int);
  int FUN_00633220(int);
  int FUN_00647570();
  void FUN_00638fa0(int, void *, int, void *, void *);
};
#pragma code_seg(".text$0063A640")
void __fastcall FUN_0063a640(int param_1, int _edx, int param_2)
{
    char *self = (char *)param_1;

    gm477_e3 *end = 0;
    gm477_e3 *beg = 0;
    gm477_e3 *cap = 0;
    gm477_vec A;
    gm477_vec B;
    struct { int x, z; } pr;
    unsigned char saved;
    char rv[12];
    A.b = beg;
    A.e = end;
    A.c = cap;
    B.b = 0;
    B.e = 0;
    B.c = 0;
    int i = 0;
    for (;;)
    {
        int off = i * 0xc;
        uint *r = (uint *)(*(char **)(self + 0x54) + off);
        uint k = r[0];
        if (k <= r[1])
        {
            do
            {
                pr.x = *(int *)(*(char **)(self + 0x60) + k * 8);
                pr.z = ((int *)(*(char **)(self + 0x60) + k * 8))[1];
                k = k + 1;
                if (end == cap)
                {
                    uint sz = end - beg;
                    uint one = 1;
                    uint *pm = &one;
                    if (sz >= 1)
                    {
                        pm = &sz;
                    }
                    uint nc = *pm + sz;
                    gm477_e3 *mem;
                    if (nc != 0)
                    {
                        mem = (gm477_e3 *)FUN_0090cf54(nc * 0xc);
                    }
                    else
                    {
                        mem = 0;
                    }
                    gm477_e3 *dst = mem;
                    if (beg != end)
                    {
                        int delta = (char *)beg - (char *)mem;
                        do
                        {
                            if (dst != 0)
                            {
                                dst->x = ((gm477_e3 *)((char *)dst + delta))->x;
                                dst->z = ((gm477_e3 *)((char *)dst + delta))->z;
                                dst->d = ((gm477_e3 *)((char *)dst + delta))->d;
                                beg = A.b;
                                end = A.e;
                            }
                            dst = dst + 1;
                        }
                        while ((gm477_e3 *)((char *)dst + delta) != end);
                    }
                    if (dst != 0)
                    {
                        dst->x = pr.x;
                        dst->z = pr.z;
                        dst->d = -1;
                    }
                    end = dst + 1;
                    if (beg != 0)
                    {
                        FUN_0090cf63(beg);
                    }
                    beg = mem;
                    cap = mem + nc;
                    A.b = beg;
                    A.c = cap;
                }
                else
                {
                    if (end != 0)
                    {
                        end->x = pr.x;
                        end->z = pr.z;
                        end->d = -1;
                    }
                    end = end + 1;
                }
                A.e = end;
            }
            while (k <= *(uint *)(*(char **)(self + 0x54) + off + 4));
        }
        int last = *(int *)(self + 0x70) - 1;
        if (i == last)
        {
            break;
        }
        i = last;
    }
    if (beg != end)
    {
        do
        {
            gm477_e3 *c = A.b;
            if (c != A.e)
            {
                do
                {
                    char *me = self;
                    unsigned char *tile = (unsigned char *)((gm477_ht *)(me + 0x1c))->FUN_00647a20(((c->z << 0x10) + c->x));
                    tile[0x10] = 1;
                    if (tile[0x57] == 0)
                    {
                        tile[0x57] = 1;
                        int key = (c->z << 0x10) + c->x;
                        gm477_ht *tb = (gm477_ht *)(me + 0x84);
                        tb->FUN_004f0940(tb->n + 1);
                        tb->FUN_00624dd0(rv,&key);
                    }
                    int n = (((*(uint *)(tile + 0x18 + param_2 * 4) & 0x7070707) + 0x7070707 & 0x8080808) * 0x1010101) >> 0x1b;
                    if ((n >= 1) && (n <= 2))
                    {
                        int ex = -1;
                        int px, pz;
                        if ((*(int **)(tile + 0xc) != 0))
                        {
                            if (((char)VC1(*(int **)(tile + 0xc),8,0x80000) != '\0'))
                            {
                                int *obj = 0;
                                if ((char)VC2(*(int **)(tile + 0xc),0,0x8a4bd52b,&obj) != '\0')
                                {
                                    int *m = (int *)((gm477_ht *)obj)->FUN_00647570();
                                    int ox, oz;
                                    VC2(m,59,&ox,&oz);
                                    px = ox;
                                    pz = oz;
                                    if (ox < c->x)
                                    {
                                        ex = 0;
                                    }
                                    else
                                    {
                                        if (oz < c->z)
                                        {
                                            ex = 1;
                                        }
                                        else
                                        {
                                            if (ox > c->x)
                                            {
                                                ex = 2;
                                            }
                                            else
                                            {
                                                if (oz > c->z)
                                                {
                                                    ex = 3;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (obj != 0)
                                {
                                    VC0(obj,2);
                                }
                            }
                        }
                        int opp = c->d;
                        int side = -1;
                        unsigned char *nb = 0;
                        int j;
                        for (j = 0; j < 4; j++)
                        {
                            if (((tile[0x50] >> ((unsigned char)j << 1)) & 3) != 0)
                            {
                                int nx = ((int *)&DAT_00aa8b74)[j] + c->x;
                                int nz = ((int *)&DAT_00aa8b84)[j] + c->z;
                                if (j == ex)
                                {
                                    nz = pz;
                                    nx = px;
                                }
                                char *me2 = self;
                                if (((uint)nx < *(uint *)(me2 + 0x240)) && ((uint)nz < *(uint *)(me2 + 0x244)))
                                {
                                    unsigned char *t = (unsigned char *)((gm477_ht *)me2)->FUN_00633220((nz << 0x10) + nx);
                                    if ((t != 0) && (t[0x52] == 0))
                                    {
                                        if ((t[0x10] != 0) && ((opp < 0) || (j == opp)))
                                        {
                                            opp = j;
                                        }
                                        else
                                        {
                                            side = j;
                                            nb = t;
                                        }
                                    }
                                }
                            }
                        }
                        if ((opp >= 0) && (side >= 0))
                        {
                            int sh = side * 2;
                            unsigned char nv = (unsigned char)(tile[0x50] >> (opp * 2)) & 3;
                            unsigned char cur = (unsigned char)(tile[0x50] >> sh) & 3;
                            if (side == (opp ^ 1))
                            {
                                nv = nv ^ 3;
                            }
                            if (cur != nv)
                            {
                                saved = nv;
                                tile[0x50] = (unsigned char)(~(unsigned char)(3 << sh) & tile[0x50]) + (unsigned char)(nv << sh);
                                if (nb != 0)
                                {
                                    pr.z = *(int *)(nb + 4);
                                    pr.x = *(int *)nb;
                                    int dd = side - 2U & 3;
                                    int s2 = dd * 2;
                                    nb[0x50] = (unsigned char)(~(unsigned char)(3 << s2) & nb[0x50]) + (unsigned char)(nv << s2);
                                    gm477_e3 *be = B.e;
                                    if (be != B.c)
                                    {
                                        if (be != 0)
                                        {
                                            be->x = pr.x;
                                            be->z = pr.z;
                                            be->d = dd;
                                        }
                                        be = be + 1;
                                        B.e = be;
                                    }
                                    else
                                    {
                                        uint sz = be - B.b;
                                        uint one = 1;
                                        uint *pm = &one;
                                        if (sz >= 1)
                                        {
                                            pm = &sz;
                                        }
                                        uint nc = *pm + sz;
                                        gm477_e3 *mem;
                                        if (nc != 0)
                                        {
                                            mem = (gm477_e3 *)FUN_0090cf54(nc * 0xc);
                                        }
                                        else
                                        {
                                            mem = 0;
                                        }
                                        gm477_e3 *bb = B.b;
                                        gm477_e3 *dst = mem;
                                        if (bb != be)
                                        {
                                            int delta = (char *)bb - (char *)mem;
                                            do
                                            {
                                                if (dst != 0)
                                                {
                                                    gm477_e3 *s = (gm477_e3 *)((char *)dst + delta);
                                                    dst->x = s->x;
                                                    dst->z = s->z;
                                                    dst->d = s->d;
                                                }
                                                dst = dst + 1;
                                            }
                                            while ((gm477_e3 *)((char *)dst + delta) != be);
                                            bb = B.b;
                                        }
                                        if (dst != 0)
                                        {
                                            dst->x = pr.x;
                                            dst->z = pr.z;
                                            dst->d = dd;
                                        }
                                        be = dst + 1;
                                        if (bb != 0)
                                        {
                                            FUN_0090cf63(bb);
                                        }
                                        B.b = mem;
                                        B.c = mem + nc;
                                        B.e = be;
                                    }
                                }
                            }
                        }
                    }
                    c = c + 1;
                }
                while (c != A.e);
            }
            gm477_e3 *ob = A.b;
            gm477_e3 *oc = A.c;
            A.b = B.b;
            B.b = ob;
            A.e = B.e;
            A.c = B.c;
            B.c = oc;
            B.e = ob;
        }
        while (A.b != A.e);
    }
    gm477_ht *src = (gm477_ht *)(self + 0x84);
    gm477_ht T1;
    gm477_ht T2;
    T1.b = 0;
    T1.e = 0;
    T1.c = 0;
    T1.n = 0;
    T1.FUN_0050da70(src);
    T2.b = 0;
    T2.e = 0;
    T2.c = 0;
    T2.n = 0;
    uint *pp = (uint *)&DAT_00a829b0;
    int cnt = 0x1c;
    while (cnt > 0)
    {
        int h = cnt >> 1;
        if (pp[h] < 100)
        {
            int dl = -1 - h;
            pp = pp + h + 1;
            cnt = cnt + dl;
        }
        else
        {
            cnt = h;
        }
    }
    int prime = -5;
    if ((int)pp != (int)(&PTR_FUN_00a82a20))
    {
        prime = *pp;
    }
    T2.FUN_0045d4f0(prime);
    int zero = 0;
    T2.FUN_004fba20(T2.e,prime,&zero);
    T2.n = 0;
    while (T1.n != 0)
    {
        uint bc = T1.e - T1.b;
        uint bi;
        for (bi = 0; bi < bc; bi++)
        {
            if (T1.b[bi] != 0)
            {
                int *node = T1.b[bi];
                if (node != 0)
                {
                    int soff = param_2 * 4 + 0x18;
                    do
                    {
                        uint *key = (uint *)(node + 1);
                        unsigned char *t = (unsigned char *)((gm477_ht *)self)->FUN_00633220(*key);
                        uint cnts[4];
                        cnts[1] = 0;
                        cnts[2] = 0;
                        cnts[0] = 0;
                        cnts[3] = 0;
                        int kk = 0;
                        int sh2 = 0;
                        int sh8;
                        for (sh8 = 0; sh8 < 0x20; sh8 += 8)
                        {
                            uint dir = ((*(uint *)(soff + t) >> sh8) + kk) & 3;
                            uint val = ((uint)t[0x50] >> sh2) & 3;
                            if (val != 0)
                            {
                                uint *slot = &cnts[dir];
                                if (((dir ^ kk) & 2) == 0)
                                {
                                    val = val ^ 3;
                                }
                                if ((*slot != 0))
                                {
                                    if ((*slot != val))
                                    {
                                        int s = dir * 2;
                                        t[0x50] = (unsigned char)(~(unsigned char)(3 << s) & t[0x50]) + (unsigned char)(0 << s);
                                        uint k0 = *key;
                                        uint nx = (k0 & 0xffff) + ((int *)&DAT_00aa8b74)[dir];
                                        uint nz = (k0 >> 0x10) + ((int *)&DAT_00aa8b84)[dir];
                                        if ((nx < *(uint *)(self + 0x240)) && (nz < *(uint *)(self + 0x244)))
                                        {
                                            unsigned char *nb = (unsigned char *)((gm477_ht *)self)->FUN_00633220((nz << 0x10) + nx);
                                            if (nb != 0)
                                            {
                                                uint d2 = dir - 2 & 3;
                                                int s2 = d2 + d2;
                                                nb[0x50] = (unsigned char)(~(unsigned char)(3 << s2) & nb[0x50]) + (unsigned char)(0 << s2);
                                                if (nb[0x57] == 0)
                                                {
                                                    nb[0x57] = 1;
                                                    T2.FUN_004f0940(T2.n + 1);
                                                    T2.FUN_00624dd0(rv,key);
                                                }
                                            }
                                        }
                                    }
                                }
                                *slot = val;
                            }
                            kk = kk + 1;
                            sh2 = sh2 + 2;
                        }
                        int *nx2 = (int *)*node;
                        if (nx2 == 0)
                        {
                            uint nb2 = T1.e - T1.b;
                            uint hi = *key % nb2;
                            nx2 = 0;
                            while (++hi < nb2)
                            {
                                nx2 = T1.b[hi];
                                if (nx2 != 0)
                                {
                                    break;
                                }
                            }
                        }
                        node = nx2;
                    }
                    while (node != 0);
                }
                break;
            }
        }
        {
            uint bc2 = T2.e - T2.b;
            uint bj;
            int first;
            for (bj = 0; bj < bc2; bj++)
            {
                if (T2.b[bj] != 0)
                {
                    first = (int)T2.b[bj];
                    goto found;
                }
            }
            first = 0;
            found:
            src->FUN_00638fa0(first,&T2,0,&T2,&saved);
        }
        int **tb = T2.b;
        int **te = T2.e;
        int **tc = T2.c;
        int tn = T2.n;
        T2.b = T1.b;
        T2.e = T1.e;
        T1.b = tb;
        T1.e = te;
        T2.c = T1.c;
        T1.c = tc;
        tn = tn;
        T2.n = T1.n;
        T1.n = tn;
        T2.FUN_008eba60();
    }
    T2.FUN_008eba60();
    if (T2.b != 0)
    {
        FUN_0090cf63(T2.b);
    }
    T1.FUN_008eba60();
    if (T1.b != 0)
    {
        FUN_0090cf63(T1.b);
    }
    if (B.b != 0)
    {
        FUN_0090cf63(B.b);
    }
    if (A.b != 0)
    {
        FUN_0090cf63(A.b);
    }
    return;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the hash-table fill (004fba20) got an uninitialised zero_s1 instead of &zero (original stores 0 into [esp+0x3c] and passes its address); the bucket advance after a chain end never incremented hi (re-read the same next bucket forever; original inc edx at 63AE20); the first-node search for 00638fa0 overwrote param_2, which the next pass reads again for the slot offset (63AC76; original keeps the node in eax). Both volatiles (vself, soff) removed
// improves: 0063A640
