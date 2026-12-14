typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
uint __stdcall FUN_006e9520(int param_1, int _edx, undefined4 param_2, int param_3);
uint __fastcall FUN_006e96e0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006e9770(int *param_1, int _edx, int param_2, uint *param_3, uint *param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 __fastcall FUN_006ea740(int param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_006ea840(int param_1);
void __fastcall FUN_006eb5f0(int *param_1, int _edx, undefined4 *param_2, int *param_3);
void __fastcall FUN_006ee110(int *param_1, int _edx, uint param_2, uint param_3);
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_006f3b70(undefined4 ****param_1, int _edx, int *param_2);
void __fastcall FUN_006f4080(int param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_006f5a80(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
uint __fastcall FUN_006f6180(int param_1, int _edx, int param_2, int param_3, int *param_4);
undefined4 __fastcall FUN_006f6bc0(int param_1);
void  FUN_006f70e0(undefined4 param_1, float *param_2, int *param_3, undefined4 *param_4, float *param_5);
uint FUN_00408480(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00421660(...);
uint FUN_00427640(...);
uint FUN_0049cb10(...);
uint FUN_0049d1c0(...);
uint FUN_004f5a00(...);
uint FUN_0051ca60(...);
uint FUN_005650a0(...);
uint FUN_005e55e0(...);
uint FUN_005f4250(...);
uint FUN_005fd390(...);
uint FUN_005fd3c0(...);
uint FUN_005fd480(...);
uint FUN_00603e00(...);
uint FUN_00604350(...);
uint FUN_00604440(...);
uint FUN_00604570(...);
uint FUN_0060d310(...);
uint FUN_006d6920(...);
uint FUN_006e91c0(...);
uint FUN_006ea3f0(...);
uint FUN_006eb1c0(...);
uint FUN_006ebc10(...);
uint FUN_006edb40(...);
uint FUN_006f1450(...);
uint FUN_006f1530(...);
uint FUN_006f1620(...);
uint FUN_006f1ea0(...);
uint FUN_006f2220(...);
uint FUN_006f3330(...);
uint FUN_006f35d0(...);
uint FUN_007ebd30(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_00913a14(...);
uint FUN_009eef04(...);
extern undefined DAT_00000004;
extern undefined DAT_0000000c;
extern undefined DAT_00b207e4;
extern undefined DAT_00b20d58;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b4a5a8;
extern undefined DAT_00b4a5b0;
extern undefined DAT_00b4a5b8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00a879c4;
extern undefined PTR_FUN_00a879e0;
extern undefined PTR_FUN_00ab27dc;
extern undefined PTR_PTR_00a80784;
extern code *_DAT_00000008;
extern uint iRam00000000;
extern uint iRam029244db;
extern uint iRam6a3fcc37;
extern code *pcRam0000001c;

/* mac: cSC4PortDeveloper::GetLeastEfficientPort (mac 00095754, fp) */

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

#define GV1(p) virtual void p();
#define GV5(p) GV1(p##0) GV1(p##1) GV1(p##2) GV1(p##3) GV1(p##4)
#define GV10(p) GV5(p##a) GV5(p##b)
struct G1Elem { char a; uchar b; char pad[0x23]; uint key; char pad2[0xc]; };
struct G1Info { G1Elem* b; G1Elem* e; };
struct G1X { GV10(a) GV10(b) GV1(c0) GV1(c1) GV1(c2) virtual G1Info* s23(); };
struct G1Y { GV5(a) virtual G1Info* s5(); };
struct G1YSrc { GV5(a) virtual G1Y* s5(int,int); };
struct G1Lot { GV5(a) GV1(c0) GV1(c1) GV1(c2) GV1(c3) virtual G1X* s9(); GV10(d) GV10(e) GV5(f) GV1(g0) GV1(g1)
  virtual char s37(); GV5(h) GV1(i0) GV1(i1) GV1(i2) virtual int s46(int); GV10(j) GV1(k0) GV1(k1) GV1(k2) GV1(k3)
  virtual float* s61(float*); };
struct G1LotSrc { GV5(a) GV1(c0) virtual G1Lot* s6(int,int,int); };
struct G1Q { GV1(a0) GV1(a1) virtual void s2(); GV1(a3) GV1(a4) GV1(a5) GV1(a6) virtual uint s7(); };
struct G1Occ { virtual char s0(uint, G1Q**); virtual void s1(); virtual void s2(); GV1(a3) GV1(a4) GV1(a5)
  virtual void* s6(); GV10(b) GV10(c) virtual char s27(uint*); };
struct G1VecU { uint* b; uint* e; uint* c; void FUN_006d6920(int n, uint* val); void FUN_0051ca60(uint* pos, uint* val, char* tag, int n, int atend); };
struct G1Alg { GV1(a0) GV1(a1) GV1(a2) virtual uint s3(int*); GV1(a4) virtual char s5(); virtual uint s6(G1VecU*,int,int); };
struct G1Entry { int xy; G1Info* info; int idx; G1Occ* occ; };
struct G1Node { G1Node* next; G1Node* prev; G1Entry val; };
struct G1VecL { G1Node** b; G1Node** e; G1Node** c; void FUN_006f3330(int n, G1Node** val); };
struct G1Bits { uint* p; int off; uint* ep; int eoff; uint* end; bool FUN_0060d310(int n, int v); void FUN_006f1450(int n); };
struct G1N3 { G1N3* next; G1N3* prev; G1Occ* val; };
struct G1List3 { G1N3* head; void FUN_00413e60(); };
struct G1Mgr { GV10(a) GV10(b) GV1(c0) GV1(c1) GV1(c2) GV1(c3) virtual void s24(G1List3*, G1Lot*); GV1(d0) GV1(d1) GV1(d2) GV1(d3)
  virtual void s29(G1Occ*); GV1(e0) virtual void s31(G1List3*,int,int); };
struct G1Alloc { GV1(a0) GV1(a1) GV1(a2) virtual G1N3* s3(int); virtual void s4(G1N3*); };
struct G1Dir { GV5(a) virtual void s5(uint,uint,G1Alloc**); };
struct G1Hold { G1Alloc* p; void FUN_00411870(); };
struct G1Rand { char d[0x9cc]; uint FUN_00913a14(int lo, uint hi); };
struct G1XY { uchar x; uchar y; short pad; };
struct G1Self { char p0[0x38]; G1Rand rng; G1Alg** a04; G1Alg** a08; int a0c; G1LotSrc* a10; G1Mgr* a14; int a18; G1YSrc* a1c;
  void FUN_006f4080(int px, int py); char FUN_006f1620(G1Entry* e, int i); };
#define G1BIT(P,OFF,I,pw,bit) { int n_ = (OFF)+(I); pw = (P) + n_/32; bit = n_%32; if (bit<0) { bit += 32; pw--; } }
#define G1GETALLOC(a) a=*(G1Alloc**)&DAT_00b207e4; if (a==0) { G1Hold h_; h_.p=0; G1Dir* d_=(G1Dir*)FUN_008793ec(); \
  if (d_) d_->s5(0x3ae4bea3,0x3ae4beab,&h_.p); *(G1Alloc**)&DAT_00b207e4=h_.p; h_.FUN_00411870(); a=*(G1Alloc**)&DAT_00b207e4; }
#define G1DTORLIST(h) { G1Node* n_=(h)->next; while (n_!=(h)) { G1Node* t_=n_; n_=n_->next; FUN_0090cf63(t_); } (h)->next=(h); (h)->prev=(h); FUN_0090cf63(h); }
#pragma code_seg(".text$006F4080")
void G1Self::FUN_006f4080(int px, int py)
{
    uint *q_;
    int count, i, j, k, n, x, y, bit, c30, c34, c48, c4c, cnt, n2, idx, off, off2, m;
    uint total, tmp, key, per, rem, r, r1, rtmp, need, avail, v, w, mask;
    uint* pw;
    uint* v5;
    uint* p2;
    float sum, ftmp, avg, t;
    char chr;
    bool ok;
    int rect[4];
    G1VecL lists;
    G1VecU v2, v3, v4;
    G1Bits B1, B2;
    G1Node* head1;
    G1Node* head2;
    G1Node* tmpn;
    G1Node* node;
    G1Node* h;
    G1Node* pn;
    G1Lot* lot;
    G1Info* info;
    G1Alloc* al;
    G1List3 list3;
    G1N3* it;
    G1N3* end3;
    G1Occ* o;
    G1Q* q;
    G1XY xy;
    G1Entry* pe;
    G1Entry* en;
    G1X* xx;
    G1Y* yy;
    G1Info* einfo;
    int eidx;
    G1Occ* eocc;
    count = a08 - a04;
    lists.b = 0;
    lists.e = 0;
    lists.c = 0;
    head1 = (G1Node*)FUN_0090cf54(0x18);
    head1->next = head1;
    head1->prev = head1;
    tmpn = head1;
    lists.FUN_006f3330(count, &tmpn);
    head2 = (G1Node*)FUN_0090cf54(0x18);
    head2->next = head2;
    head2->prev = head2;
    rect[1] = py * 8;
    rect[0] = px * 8;
    rect[2] = rect[0] + 7;
    rect[3] = rect[1] + 7;
    v2.b = 0;
    v2.e = 0;
    v2.c = 0;
    B1.p = 0;
    B1.off = 0;
    (B1.ep) = 0;
    B1.eoff = 0;
    B1.end = 0;
    total = 0;
    tmp = 0;
    v2.FUN_006d6920(count, &tmp);
    B1.FUN_0060d310(count, 0);
    off = B1.off;
    for (i = 0; i < count; i++)
    {
        G1Alg** c_302 = a04;
        v = c_302[i]->s3(rect);
        v2.b[i] = v;
        G1BIT(B1.p, off, i, pw, bit);
        mask = 1 << bit;
        w = *pw;
        if (v > 0)
        {
            w |= mask;
        }
        else
        {
            w &= ~mask;
        }
        *pw = w;
        total += v2.b[i];
    }
    sum = 0.0f;
    cnt = 0;
    c30 = 0;
    c48 = 0;
    v3.b = 0;
    v3.e = 0;
    (v3.c) = 0;
    tmp = 0;
    v3.FUN_006d6920(count, &tmp);
    v4.b = 0;
    v4.e = 0;
    v4.c = 0;
    tmp = 0;
    v4.FUN_0051ca60(0, &tmp, &chr, 1, 1);
    for (x = rect[0]; x <= rect[2]; x++)
    {
        for (y = rect[1]; y <= rect[3]; y++)
        {
            lot = a10->s6(x, y, 1);
            if (lot)
            {
                if (!lot->s37())
                {
                    continue;
                }
                if (lot->s46(0) == 0)
                {
                    continue;
                }
                cnt++;
                sum += *lot->s61(&ftmp);
                xx = lot->s9();
                if (xx == 0)
                {
                    continue;
                }
                info = xx->s23();
            }
            else
            {
                G1Y* c_8 = *(G1Y**)&yy;
                yy = a1c->s5(x, y);
                if (yy == 0)
                {
                    continue;
                }
                info = yy->s5();
            }
            if (info == 0)
            {
                continue;
            }
            n = info->e - info->b;
            c34 = 0;
            c4c = 0;
            n2 = n;
            B2.p = 0;
            B2.off = 0;
            B2.ep = 0;
            B2.eoff = 0;
            B2.end = 0;
            B2.FUN_006f1450(n);
            B2.FUN_0060d310(n, 0);
            for (j = 0; j < n; j++)
            {
                if (info->b[j].a == 1)
                {
                    if ((info->b[j].b & 1))
                    {
                        G1BIT(B2.p, B2.off, j, pw, bit);
                        *pw |= 1 << bit;
                        c34++;
                    }
                }
            }
            list3.head = 0;
            G1GETALLOC(al);
            list3.head = al->s3(0xc);
            G1N3* c_129 = list3.head;
            c_129->next = c_129;
            c_129->prev = c_129;
            G1Lot* c_337 = *(G1Lot**)&lot;
            if (c_337)
            {
                a14->s24(&list3, c_337);
            }
            else
            {
                a14->s31(&list3, x, y);
            }
            off2 = B2.off;
            end3 = c_129;
            for (it = end3->next; it != end3; it = it->next)
            {
                o = it->val;
                if (!o->s27(&key))
                {
                    goto rel;
                }
                for (k = 0; k < n2; k++)
                {
                    if (info->b[k].key == key)
                    {
                        break;
                    }
                }
                if (k >= n2)
                {
                    o->s2();
                    c4c--;
                }
                else
                {
                    G1BIT(B2.p, B2.off, k, pw, bit);
                    if ((*pw & (1 << bit)) == 0)
                    {
                        goto rel;
                    }
                    G1BIT(B2.p, B2.off, k, pw, bit);
                    *pw &= ~(1 << bit);
                    c34--;
                    if ((char)FUN_005fd480(o->s6(), 0x89a1c16c, &idx) == 0)
                    {
                        goto rel;
                    }
                    ok = true;
                    if (a04[idx]->s5())
                    {
                        ok = false;
                        if (o->s0(0xe9793a65, &q))
                        {
                            v4.b[0] = q->s7();
                            if (a04[idx]->s6(&v4, x, y) == v4.b[0])
                            {
                                ok = true;
                            }
                            q->s2();
                        }
                    }
                    if (ok)
                    {
                        o->s1();
                        xy.x = (uchar)x;
                        h = lists.b[idx];
                        xy.y = (uchar)y;
                        node = (G1Node*)FUN_0090cf54(0x18);
                        en = &node->val;
                        if (en)
                        {
                            en->xy = *(int*)&xy;
                            en->info = info;
                            en->idx = k;
                            en->occ = o;
                        }
                        node->prev = h->prev;
                        node->next = h;
                        h->prev->next = node;
                        h->prev = node;
                        v3.b[idx]++;
                        c4c++;
                    }
                    else
                    {
                        a14->s29(o);
                        G1BIT(B2.p, B2.off, k, pw, bit);
                        *pw |= 1 << bit;
                        c34++;
                    }
                    rel:
                    o->s2();
                }
            }
            p2 = B2.p;
            for (j = 0; j < n2; j++)
            {
                G1BIT(p2, off2, j, pw, bit);
                if (*pw & (1 << bit))
                {
                    G1Occ* none;
                    xy.x = (uchar)x;
                    xy.y = (uchar)y;
                    none = 0;
                    node = (G1Node*)FUN_0090cf54(0x18);
                    en = &node->val;
                    if (en)
                    {
                        en->xy = *(int*)&xy;
                        en->info = info;
                        en->idx = j;
                        en->occ = none;
                    }
                    node->next = head2;
                    node->prev = head2->prev;
                    head2->prev->next = node;
                    head2->prev = node;
                }
            }
            c30 += c4c;
            c48 += c4c + c34;
            list3.FUN_00413e60();
            G1GETALLOC(al);
            G1Alloc* c_27 = al;
            c_27->s4(c_129);
            if (p2)
            {
                FUN_0090cf63(B2.p);
            }
        }
    }
    if (cnt == 0)
    {
        for (i = 0; i < count; i++)
        {
            h = lists.b[i];
            for (pn = h->next; pn != h; pn = (pn->next))
            {
                pn->val.occ->s2();
            }
        }
        if (v4.b)
        {
            FUN_0090cf63(v4.b);
        }
        if (v3.b)
        {
            FUN_0090cf63(v3.b);
        }
        if (B1.p)
        {
            FUN_0090cf63(B1.p);
        }
        if (v2.b)
        {
            FUN_0090cf63(v2.b);
        }
        G1DTORLIST(head1);
        G1DTORLIST(head2);
        goto done;
    }
    avg = sum / (float)cnt * (float)c48;
    t = (avg - 0.5f) + 12582912.0f;
    r = *(uint*)&t + 0xb4c00000;
    r1 = r + 1;
    rtmp = r1;
    if (avg == (float)(int)rtmp)
    {
        r = r1;
    }
    v5 = count != 0 ? (uint*)FUN_0090cf54(count * 4) : 0;
    if ((uint)count > 0)
    {
        uint c_ = count;
        for (; c_ != 0; c_--)
        {
            *q_ = 0;
            q_++;
        }
        q_ = v5;
    }
    per = r / total;
    rem = r % total;
    if (count > 0)
    {
        uint* q5 = v5;
        int df5 = (char*)v2.b - (char*)v5;
        int c5 = count;
        do
        {
            *q5 = *(uint*)((char*)q5 + df5) * per;
            q5++;
        }
        while (--c5 != 0);
    }
    m =*(rem < total ? &rem : &total);
    j = 0;
    for (i = 0; i < m;)
    {
        if (count - 1 == j)
        {
            j = 0;
        }
        else
        {
            j++;
        }
        if (v2.b[j] == 0)
        {
            continue;
        }
        v2.b[j]--;
        v5[j]++;
        i++;
    }
    if (count >= 1)
    {
        uint* pv3 = v3.b;
        long df53 = (char*)v5 - (char*)v3.b;
        long dfl3 = (char*)lists.b - (char*)v3.b;
        do
        {
            if (*(uint*)((char*)pv3 + df53) < *pv3)
            {
                r = rng.FUN_00913a14(0, *pv3);
                pn = (*(G1Node**)((char*)pv3 + dfl3))->next;
                if (r != 0)
                {
                    do
                    {
                        pn = pn->next;
                        r--;
                    }
                    while (r != 0);
                }
                pe = &pn->val;
                px = pe->xy;
                einfo = pe->info;
                eidx = pe->idx;
                eocc = pe->occ;
                a14->s29(eocc);
                eocc->s2();
                G1Node* c_349 = *(G1Node**)&pn->prev;
                c_349->next = pn->next;
                pn->next->prev = c_349;
                FUN_0090cf63(pn);
                {
                    G1Occ* none = 0;
                    node = (G1Node*)FUN_0090cf54(0x18);
                    en = &node->val;
                    if (en)
                    {
                        en->xy = px;
                        en->info = einfo;
                        en->idx = eidx;
                        en->occ = none;
                    }
                }
                node->next = head2;
                node->prev = head2->prev;
                head2->prev->next = node;
                head2->prev = node;
                c48++;
            }
            ++pv3;
        }
        while (--count != 0);
    }
    avail = c48 - c30;
    for (i = 0; i < count; ++i)
    {
        uint* pv = v3.b + i;
        uint* c_130 = *(uint**)&v5;
        uint h5 = *(uint*)((char*)pv + ((char*)c_130 - (char*)v3.b));
        if (h5 > *pv)
        {
            need = h5 - *pv;
            for (; need != 0 && (int)avail > 0; avail--)
            {
                r = rng.FUN_00913a14(0, avail);
                pn = head2->next;
                for (; r != 0; r--)
                {
                    pn = pn->next;
                }
                G1Node* c_358 = pn->prev;
                G1Node* c_10 = c_358;
                c_10->next = pn->next;
                if (FUN_006f1620(&pn->val, i))
                {
                    need--;
                }
                pn->next->prev = c_358;
                FUN_0090cf63(pn);
            }
        }
    }
    for (i = 0; i < count; i++)
    {
        h = lists.b[i];
        for (pn = h->next; pn != h; pn = pn->next)
        {
            pn->val.occ->s2();
        }
    }
    if (v5)
    {
        FUN_0090cf63(v5);
    }
    if (v4.b)
    {
        FUN_0090cf63(v4.b);
    }
    if (v3.b)
    {
        FUN_0090cf63(v3.b);
    }
    if (B1.p)
    {
        FUN_0090cf63(B1.p);
    }
    if (v2.b)
    {
        FUN_0090cf63(v2.b);
    }
    G1DTORLIST(head2);
    G1DTORLIST(head1);
    done:
    FUN_006f1ea0(lists.b, lists.e, &chr);
    if (lists.b)
    {
        FUN_0090cf63(lists.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft forced ok = true right before if (ok), so the rejection branch (a14->s29(o) at vtable +0x74, set bit in B2, c34++) was dead and never compiled; ok is now set true before the a04[idx]->s5() test and only cleared/re-set inside it; volatile casts removed
// improves: 006F4080
