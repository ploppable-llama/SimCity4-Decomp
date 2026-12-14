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
/* WARNING: Removing unreachable block (ram,0x0056cfc1) */ undefined4 __fastcall FUN_0056cf50(int param_1, unsigned char _edx, int *param_2, int *param_3);
void __fastcall FUN_0056d0e0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0056d310(int *param_1, int _edx, float param_2);
void __fastcall FUN_0056d4d0(int *param_1);
void __fastcall FUN_0056d530(int *param_1);
void __fastcall FUN_0056d6e0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0056d9a0(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0056de40(int *param_1);
undefined1 __fastcall FUN_0056e340(int *param_1, int _edx, int param_2);
/* WARNING: Type propagation algorithm not settling */ undefined4 __fastcall FUN_0056e5c0(int *param_1, int _edx, float param_2, float param_3);
void __fastcall FUN_0056efe0(int *param_1);
void __fastcall FUN_0056f1e0(int *param_1);
void __fastcall FUN_0056f3f0(int param_1, int _edx, int *param_2, int param_3);
undefined4 __fastcall FUN_0056f480(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0056f670(int param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_0056f700(int *param_1);
void __fastcall FUN_0056f800(int param_1, int _edx, int *param_2, undefined4 param_3);
bool __fastcall FUN_0056fa70(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00570270(int *param_1, int _edx, float param_2);
void __fastcall FUN_005704d0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00570ae0(int param_1);
undefined4 __fastcall FUN_00570df0(int *param_1, int _edx, int param_2);
void  FUN_00571630(uint *param_1);
int * __fastcall FUN_00572360(int *param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00572770(int *param_1, int _edx, float param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char __fastcall FUN_00572cf0(int *param_1, int _edx, float param_2, float param_3);
int __fastcall FUN_00573230(int param_1, int _edx, int param_2);
void __fastcall FUN_005732d0(int *param_1);
void __fastcall FUN_005732f0(int *param_1);
void __fastcall FUN_005734e0(undefined4 *param_1);
void __fastcall FUN_00573580(uint *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, uint param_5, char param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005736a0(int *param_1, int _edx, undefined4 param_2, float param_3);
void __fastcall FUN_00574260(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_00574340(int param_1, int _edx, int *param_2);
void __fastcall FUN_005743d0(int param_1);
uint FUN_00407fa0(...);
uint FUN_00408480(...);
uint FUN_00459e80(...);
uint FUN_0046b4a0(...);
uint FUN_004b0390(...);
uint FUN_004fa960(...);
uint FUN_00507bf0(...);
uint FUN_00508740(...);
uint FUN_00508c50(...);
uint FUN_00509070(...);
uint FUN_0050a7b0(...);
uint FUN_0050ba50(...);
uint FUN_0050c990(...);
uint FUN_0050cb80(...);
uint FUN_005101d0(...);
uint FUN_00511450(...);
uint FUN_005140a0(...);
uint FUN_005447b0(...);
uint FUN_00566e00(...);
uint FUN_00566e60(...);
uint FUN_00567080(...);
uint FUN_005671d0(...);
uint FUN_00567310(...);
uint FUN_00567df0(...);
uint FUN_00567e80(...);
uint FUN_005681b0(...);
uint FUN_00568ba0(...);
uint FUN_005698e0(...);
uint FUN_0056a440(...);
uint FUN_0056af90(...);
uint FUN_0056c090(...);
uint FUN_0056c430(...);
uint FUN_0056c910(...);
uint FUN_0056c940(...);
uint FUN_0056cec0(...);
uint FUN_0056cfe0(...);
uint FUN_0056d060(...);
uint FUN_0056d5f0(...);
uint FUN_0056d770(...);
uint FUN_0056d7f0(...);
uint FUN_0056d8b0(...);
uint FUN_0056d920(...);
uint FUN_0056f740(...);
uint FUN_0056fd60(...);
uint FUN_00570c50(...);
uint FUN_00570cc0(...);
uint FUN_00570d10(...);
uint FUN_00570d60(...);
uint FUN_005710a0(...);
uint FUN_00571880(...);
uint FUN_005723d0(...);
uint FUN_00574230(...);
uint FUN_005d99a0(...);
uint FUN_005d9fd0(...);
uint FUN_005dada0(...);
uint FUN_006d64b0(...);
uint FUN_007257c0(...);
uint FUN_007c61a0(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090f574(...);
uint FUN_00913b74(...);
uint FUN_009d7e63(...);
uint FUN_009eef04(...);
uint FUN_009f0090(...);
uint FUN_00a7b5d0(...);
extern undefined DAT_00a9de5c;
extern undefined DAT_00a9de63;
extern undefined DAT_00b0a160;
extern undefined DAT_00b21b9c;
extern undefined DAT_00b22a80;
extern undefined DAT_00b22aa4;
extern undefined DAT_00b22aa8;
extern undefined DAT_00b22ab8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d54;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9da8c;
extern undefined PTR_FUN_00a9da9c;
extern undefined PTR_FUN_00a9dab0;
extern undefined PTR_FUN_00a9db14;
extern undefined PTR_FUN_00a9db30;
extern undefined PTR_FUN_00a9dbb8;
extern undefined _DAT_00b0a178;
extern undefined _DAT_00b0a17c;
extern undefined _DAT_00b0a180;
extern undefined _DAT_00b0a184;
extern undefined _DAT_00b0a188;
extern undefined _DAT_00b0a18c;
extern undefined _DAT_00b22aa4;
extern undefined _DAT_00b22aac;
extern undefined _DAT_00b22ab0;
extern undefined _DAT_00b22ab4;
extern undefined _DAT_00b22ac8;
extern undefined _DAT_00b22acc;
extern undefined _DAT_00b22ad0;
extern undefined _DAT_00b22ad4;


template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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

struct TC_00573580_4 { int FUN_00573580(int,int,int,int); };
struct TC_0056f670_0 { int FUN_0056f670(); };
struct TC_00573230_0 { int FUN_00573230(); };
struct TC_00570df0_4 { int FUN_00570df0(int,int,int,int); };
#define _DAT_00b22ad4 (*(float*)&_DAT_00b22ad4)
#define _DAT_00b22ad0 (*(float*)&_DAT_00b22ad0)
#define _DAT_00b0a188 (*(float*)&_DAT_00b0a188)
#define _DAT_00b0a184 (*(float*)&_DAT_00b0a184)
#define DAT_00b22a80 (*(int*)&DAT_00b22a80)
#define D10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct V7_455 { D10(a) D10(b) D10(c) D10(d) D10(e) virtual void x0(); virtual void x1(); virtual void s52(int,int,uint,int,int,int,int); };
struct Iter455 { int *n; void *t; __forceinline Iter455(int *a, void *b) { n = a; t = b; } };
struct Sub455 { int *p; int a; W_prmw<int> b; void FUN_00459e80(const Sub455 *); };
struct S455 {
  int *p;
  Sub455 sub;
  int m[3];
  char c;
  int d;
  char e, f;
  __forceinline S455() { p = 0; sub.p = 0; sub.a = 0; sub.b = 0; m[0] = DAT_00b22a80; m[1] = DAT_00b22a80; m[2] = DAT_00b22a80; m[3] = DAT_00b22a80; m[4] = DAT_00b22a80; m[5] = DAT_00b22a80; }
  __forceinline S455(const S455 &o) {
    p = o.p;
    if (p != 0) VC0(p,1);
    sub.FUN_00459e80(&o.sub);
    m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5];
    c = o.c; d = o.d; e = o.e; f = o.f;
  }
  __forceinline ~S455() {
    if (sub.p != 0) FUN_0090cf63(sub.p);
    if (p != 0) VC0(p,2);
  }
};
struct V3C { int *p; int *q4; int *q8; int pad[6]; int a20,a24,a28,a2c,a30,a34; char c38;  };
struct TC2_00507bf0 { void FUN_00507bf0(); };
struct TC2_0050a7b0 { void FUN_0050a7b0(undefined4, float); };
struct TC2_004b0390 { void FUN_004b0390(int **); };
struct TC2_00566e60 { int FUN_00566e60(int *); };
struct TC2_0056d5f0 { void FUN_0056d5f0(int); };
struct TC2_005723d0 { void FUN_005723d0(float); };
struct TC2_0056d7f0 { void * FUN_0056d7f0(int *); };
struct TC2_0056fd60 { void FUN_0056fd60(Iter455,int *,S455 *,S455 *); };
struct TC2_0056f670 { void FUN_0056f670(S455, S455, bool); };
struct TC2_0056d770 { void FUN_0056d770(int **); };
struct TC2_00573580 { void FUN_00573580(int *,V3C *,char *,int,int); };
struct TC2_00573230 { int *FUN_00573230(int *); };
struct TC2_00570c50 { void FUN_00570c50(); };
struct TC2_00570df0 { void FUN_00570df0(Iter455,Iter455,int *); };
struct TC2_005710a0 { long FUN_005710a0(Iter455,int); };
__forceinline void RR455(int **r) { int *t = *r; if (t != 0) { *r = 0; VC0(t,2); } }
__forceinline int *HN455(int *n, int *t) {
  int *nx = (int *)n[0];
  if (nx != 0) return nx;
  uint i = (uint)n[1] % (uint)((t[2] - t[1]) >> 2);
  uint c = (uint)((t[2] - t[1]) >> 2);
  nx = 0;
  do { if (++i >= c) break; nx = *(int **)(t[1] + i * 4); } while (nx == 0);
  return nx;
}
#define HNEXT(n,t) (n) = HN455((n),(t));
#define HB(vt,lab) i = 0; bk = (int *)(vt)[1]; if (0 < (uint)(((vt)[2] - (int)bk) >> 2)) { do { if (bk[i] != 0) goto lab; i = i + 1; } while (i < (uint)(((vt)[2] - (vt)[1]) >> 2)); }
#define TBL(o) ((int *)(self + (o)))
#pragma code_seg(".text$005736A0")
  void __fastcall FUN_005736a0(int *param_1, int _edx, undefined4 param_2, float param_3)
{
    int *it1[2];
    int *n, *m, *q, *qe, *a, *b, *cur, *lst, *tb, *el, *ve, *node;
    int *t, *t2;
    int *ob2;
    {
        int *it2[2];
        int *self;
        {
            int *bk;
            int *list;
            int c1, c2, ai, bi, an, bn, off1, off2;
            uint i;
            char f1, f2, fl, ch;
            {
                V3C v;
                self = param_1;
                ((TC2_00507bf0 *)param_1)->FUN_00507bf0();
                if (DAT_00b21b9c != 0)
                {
                    ((TC2_0050a7b0 *)param_1)->FUN_0050a7b0(param_2, param_3);
                    return;
                }
                if (_DAT_00b22ad4 < _DAT_00b0a188)
                {
                    _DAT_00b22ad4 = _DAT_00b22ad4 + param_3;
                }
                else
                {
                    _DAT_00b22ad4 = 0.0f;
                    ((TC2_004b0390 *)(param_1 + 0x2a3))->FUN_004b0390(it1);
                    n = it1[0];
                    if (n != 0)
                    {
                        t = (int *)it1[1];
                        do
                        {
                            if (n[2] != 0 || n[3] != 0)
                            {
                                f1 = 0;
                                f2 = 0;
                                ((TC2_004b0390 *)(param_1 + 0x2a3))->FUN_004b0390(it2);
                                m = it2[0];
                                if (m == 0)
                                {
                                    goto LAB_7fa;
                                }
                                t2 = (int *)it2[1];
                                do
                                {
                                    q = (int *)m[4];
                                    qe = (int *)m[5];
                                    if (q != qe)
                                    {
                                        a = (int *)n[2];
                                        b = (int *)n[3];
                                        do
                                        {
                                            if ((int *)*q == a)
                                            {
                                                f1 = 1;
                                            }
                                            if (b == (int *)*q)
                                            {
                                                f2 = 1;
                                            }
                                            q = q + 0xf;
                                        }
                                        while (q != qe);
                                    }
                                    HNEXT(m,t2)
            it2[0] = m;
                                }
                                while (m != 0);
                                if (f1 != 0)
                                {
                                    goto LAB_813;
                                }
                                LAB_7fa:
                                if (n[2] != 0)
                                {
                                    RR455((int **)&n[2]);
                                }
                                LAB_813:
                                if (f2 == 0 && n[3] != 0)
                                {
                                    RR455((int **)&n[3]);
                                }
                            }
                            HNEXT(n,t)
        it1[0] = n;
                        }
                        while (n != 0);
                    }
                }
                if ((char)VC0(param_1,13) == 0)
                {
                    int *obj;
                    cur = (int *)*(int *)self[0x11];
                    if (cur != (int *)self[0x11])
                    {
                        do
                        {
                            obj = (int *)cur[2];
                            cur = (int *)*cur;
                            int * c_4 = obj;
                            if (c_4 != 0 && ((c_4[0xaa] - c_4[0xa9]) & 0xfffffff0U) != 0)
                            {
                                c1 = ((TC2_00566e60 *)self)->FUN_00566e60(c_4);
                                lst = (int *)*(int *)self[0x11];
                                if (lst != (int *)self[0x11])
                                {
                                    do
                                    {
                                        ob2 = (int *)lst[2];
                                        LAB_a0b:
                                        lst = (int *)*lst;
                                        if (ob2 != 0 && ob2 != c_4 && ((ob2[0xaa] - ob2[0xa9]) & 0xfffffff0U) != 0)
                                        {
                                            bn = (ob2[0xaa] - ob2[0xa9]) >> 4;
                                            an = (c_4[0xaa] - c_4[0xa9]) >> 4;
                                            c2 = ((TC2_00566e60 *)self)->FUN_00566e60(ob2);
                                            int an_ip440 = an + -1;
                                            ai = 0;
                                            if (an_ip440 > 0)
                                            {
                                                int bn_ip177 = bn + -1;
                                                do
                                                {
                                                    off2 = 0;
                                                    bi = 0;
                                                    if (bn_ip177 > 0)
                                                    {
                                                        off1 = ai * 0x10;
                                                        do
                                                        {
                                                            if (*(int *)(c_4[0xa9] + off1) == *(int *)(off2 + ob2[0xa9]) && *(int *)(c_4[0xa9] + off1 + 4) == *(int *)(off2 + ob2[0xa9] + 4))
                                                            {
                                                                if (c1 != 0 || c2 != 0)
                                                                {
                                                                    if (c1 > c2)
                                                                    {
                                                                        ((TC2_0056d5f0 *)c_4)->FUN_0056d5f0(ai);
                                                                    }
                                                                    else
                                                                    {
                                                                        ((TC2_0056d5f0 *)ob2)->FUN_0056d5f0(bi);
                                                                    }
                                                                    goto LAB_a0b;
                                                                }
                                                                ((V7_455 *)c_4)->s52(0x49,0,0xbf800000,0,0,0,0);
                                                            }
                                                            bi = bi + 1;
                                                            off2 = off2 + 0x10;
                                                        }
                                                        while (bi < bn_ip177);
                                                    }
                                                    ai = ai + 1;
                                                }
                                                while (ai < an_ip440);
                                            }
                                        }
                                    }
                                    while (lst != (int *)self[0x11]);
                                }
                            }
                        }
                        while (cur != (int *)self[0x11]);
                    }
                }
                ((TC2_005723d0 *)self)->FUN_005723d0(param_3);
                self = self;
                if (*(char *)(self + 0x2a2) != 0)
                {
                    *(char *)(self + 0x2a2) = 0;
                    list = 0;
                    list = (int *)FUN_0090cf54(0x3c);
                    list[0] = (int)list;
                    list[1] = (int)list;
                    VC1((int *)VC0(*(uint **)&DAT_00b43cec,69),31,&list);
                    cur = (int *)*list;
                    if (cur != list)
                    {
                        param_1 = (int *)list;
                        do
                        {
                            cur = (int *)*cur;
                            {
                                int *k = cur + 2;
                                node = *(int **)(tb[1] + ((uint)cur[2] % (uint)((tb[2] - tb[1]) >> 2)) * 4);
                                if (node != 0)
                                {
                                    do
                                    {
                                        if (cur[2] == node[1])
                                        {
                                            break;
                                        }
                                        node = (int *)*node;
                                    }
                                    while (node != 0);
                                    if (node != 0)
                                    {
                                        q = (int *)node[4];
                                        if (q != (int *)node[5])
                                        {
                                            fl = (char)cur[7];
                                            do
                                            {
                                                if (fl == 0)
                                                {
                                                    if (q[1] == *k && q[2] == cur[3])
                                                    {
                                                        break;
                                                    }
                                                    q = q + 0xf;
                                                }
                                                else
                                                {
                                                    if (q[1] == *k && *(short *)((int)q + 0x1a) == *(short *)((int)cur + 0x1e) &&
                      (short)q[7] == (short)cur[8])
                                                    {
                                                        break;
                                                    }
                                                    q = q + 0xf;
                                                }
                                            }
                                            while ((int *)node[5] != q);
                                        }
                                        if ((int *)node[5] != q)
                                        {
                                            ((TC2_0056d7f0 *)(q + 1))->FUN_0056d7f0(k);
                                            if (*q != 0)
                                            {
                                                S455 sa;
                                                {
                                                    S455 sb;
                                                    ((TC2_0056fd60 *)self)->FUN_0056fd60(Iter455(node,tb),q,&sa,&sb);
                                                    ((TC2_0056f670 *)*q)->FUN_0056f670(sa, sb, 0);
                                                }
                                            }
                                        }
                                        else
                                        {
                                            v.p = 0;
                                            v.q4 = 0;
                                            v.q8 = 0;
                                            v.a20 = 0;
                                            v.a24 = 0;
                                            v.a28 = 0;
                                            v.a2c = 0;
                                            v.a30 = 0;
                                            v.a34 = 0;
                                            ((TC2_0056d7f0 *)&v.q4)->FUN_0056d7f0(k);
                                            el = (int *)node[5];
                                            ve = node + 4;
                                            v.c38 = 0;
                                            if ((int *)node[6] != el)
                                            {
                                                ve[1] = ve[1] + 0x3c;
                                                if (el != 0)
                                                {
                                                    *el = (int)v.p;
                                                    if (v.p != 0)
                                                    {
                                                        VC0(v.p,1);
                                                    }
                                                    ((TC2_0056d770 *)(el + 1))->FUN_0056d770(&v.q4);
                                                    *(char *)(el + 0xe) = 0;
                                                }
                                            }
                                            else
                                            {
                                                ((TC2_00573580 *)ve)->FUN_00573580(el,&v,&ch,1,1);
                                            }
                                            if (v.a2c != 0)
                                            {
                                                FUN_0090cf63(v.a2c);
                                            }
                                            if (v.a20 != 0)
                                            {
                                                FUN_0090cf63(v.a20);
                                            }
                                            if (v.q8 != 0)
                                            {
                                                VC0(v.q8,2);
                                            }
                                            if (v.q4 != 0)
                                            {
                                                VC0(v.q4,2);
                                            }
                                            if (v.p != 0)
                                            {
                                                VC0(v.p,2);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        while (!(cur == param_1));
                        tb = self + 0x2a3;
                    }
                    HB(TBL(0x2a3),LAB_e9f)
    goto LAB_f9c;
                    LAB_e9f:
                    if (node != 0)
                    {
                        do
                        {
                            q = (int *)node[4];
                            qe = (int *)node[5];
                            if (q != qe)
                            {
                                do
                                {
                                    a = (int *)*list;
                                    if (a != list)
                                    {
                                        do
                                        {
                                            if (fl == 0)
                                            {
                                                if (q[1] == a[2] && q[2] == a[3])
                                                {
                                                    goto LAB_f43;
                                                }
                                            }
                                            fl = (char)a[7];
                                            if (fl != 0)
                                            {
                                                if (q[1] == a[2] && *(short *)((int)q + 0x1a) == *(short *)((int)a + 0x1e) &&
                      (short)q[7] == (short)a[8])
                                                {
                                                    goto LAB_f43;
                                                }
                                            }
                                            a = (int *)*a;
                                        }
                                        while (list != a);
                                    }
                                    if (*q != 0)
                                    {
                                        ((V7_455 *)*q)->s52(0x49,0,0xbf800000,0,0,0,0);
                                    }
                                    q = ((TC2_00573230 *)(node + 4))->FUN_00573230(q);
                                    if (q == qe)
                                    {
                                        break;
                                    }
                                    q = q + -0xf;
                                    LAB_f43:
                                    qe = (int *)node[5];
                                    q = q + 0xf;
                                }
                                while (q != qe);
                            }
                            HNEXT(node,TBL(0x2a3))
                        }
                        while (node != 0);
                    }
                    node = (int *)bk[i];
                    LAB_f9c:
                    ((TC2_00570c50 *)&list)->FUN_00570c50();
                    if (list != 0)
                    {
                        FUN_0090cf63(list);
                    }
                }
            }
            if (_DAT_00b22ad0 < _DAT_00b0a184)
            {
                _DAT_00b22ad0 = _DAT_00b22ad0 + param_3;
            }
            else
            {
                _DAT_00b22ad0 = 0.0f;
                if ((char)VC0(self,13) == 0)
                {
                    tb = self + 0x2a3;
                    HB(((int *)tb),LAB_03a)
      goto LAB_120;
                    LAB_03a:
                    node = (int *)bk[i];
                    if (node != 0)
                    {
                        do
                        {
                            if (node[2] == 0 && (int *)node[1] != 0 && VC0((int *)node[1],35) == 0)
                            {
                                q = (int *)node[4];
                                if (q != (int *)node[5])
                                {
                                    do
                                    {
                                        if (*q == 0)
                                        {
                                            a = *(int **)(tb[1] + ((uint)q[2] % (uint)((tb[2] - tb[1]) >> 2)) * 4);
                                            if (a != 0)
                                            {
                                                do
                                                {
                                                    if (a[1] == q[2])
                                                    {
                                                        break;
                                                    }
                                                    a = (int *)*a;
                                                }
                                                while (a != 0);
                                                int * c_93 = a;
                                                if (c_93 != 0 && VC0((int *)c_93[1],35) != 0)
                                                {
                                                    goto LAB_0cf;
                                                }
                                            }
                                            ((TC2_00570df0 *)self)->FUN_00570df0(Iter455(node,tb),Iter455(a,tb),q);
                                        }
                                        LAB_0cf:
                                        q = q + 0xf;
                                    }
                                    while ((int *)node[5] != q);
                                }
                            }
                            HNEXT(node,((int *)tb))
                        }
                        while (node != 0);
                    }
                }
            }
            LAB_120:
            tb = self + 0x2ad;
            HB(((int *)tb),LAB_18c)
  node = 0;
            goto LAB_156;
            LAB_18c:
            node = (int *)bk[i];
        }
        LAB_156:
        if (node != 0)
        {
            do
            {
                if ((int *)node[1] != 0 && node[2] == 0)
                {
                    if ((char)VC1((int *)VC0((int *)node[1],6),3,0x6c36283c) != 0)
                    {
                        ((TC2_005710a0 *)self)->FUN_005710a0(Iter455(node,tb),0x4411);
                    }
                    else
                    {
                        if ((char)VC1((int *)VC0((int *)node[1],6),3,0xcc3a1723) != 0)
                        {
                            ((TC2_005710a0 *)self)->FUN_005710a0(Iter455(node,tb),0x4419);
                        }
                        else
                        {
                            ((TC2_005710a0 *)self)->FUN_005710a0(Iter455(node,tb),0x4416);
                        }
                    }
                }
                HNEXT(node,((int *)tb))
            }
            while (node != 0);
        }
        ((TC2_0050a7b0 *)self)->FUN_0050a7b0(param_2, param_3);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft truncates the tick threshold _DAT_00b0a188 to an unsigned char before comparing, reads it1[0] before FUN_004B0390 fills it (uninitialised list head), and declares FUN_0050A7B0's float delta as int (a float->int conversion the original does not do; asm pushes the raw dwords); fixed, threshold test written as the original's if (acc < limit) accumulate else reset, volatiles removed (the strip alone gives 0.484); function prologue now matches through the first iterator call
// improves: 005736A0
