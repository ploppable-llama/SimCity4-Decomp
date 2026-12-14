typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned unsigned short undefined2;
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
void __stdcall FUN_00584bb0(int param_1, int _edx, int param_2, int param_3, int param_4);
int *  FUN_00585110(...);
int __fastcall FUN_00585190(int param_1);
undefined4 __cdecl FUN_0058b630(int param_1, int _edx, char *param_2, undefined4 param_3, char *param_4);
void __fastcall FUN_0058d560(int param_1, int _edx, uint *param_2, int param_3);
undefined4  FUN_0058f720(int *param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4 __fastcall FUN_00592a10(int *param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x0059316d) */ /* WARNING: Removing unreachable block (ram,0x00593170) */ /* WARNING: Removing unreachable block (ram,0x0059319d) */ undefined4 __fastcall FUN_00593120(int param_1, int _edx, int param_2);
void  FUN_0059ca70(int *param_1, int param_2);
void  FUN_0059d1d0(int *param_1, int param_2);
uint FUN_00407fa0(...);
uint FUN_00408420(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00418a40(...);
uint FUN_0041e270(...);
uint FUN_0043fb60(...);
uint FUN_0044d3a0(...);
uint FUN_00464130(...);
uint FUN_00464180(...);
uint FUN_004c1390(...);
uint FUN_004f0940(...);
uint FUN_004f20a0(...);
uint FUN_0051c9f0(...);
uint FUN_0051ca60(...);
uint FUN_00583b10(...);
uint FUN_00584250(...);
uint FUN_005844c0(...);
uint FUN_00584a80(...);
uint FUN_00586700(...);
uint FUN_00586720(...);
uint FUN_00586ac0(...);
uint FUN_00586ef0(...);
uint FUN_00587010(...);
uint FUN_00587170(...);
uint FUN_00589e80(...);
uint FUN_0058b4a0(...);
uint FUN_0058d4d0(...);
uint FUN_0058dce0(...);
uint FUN_0058de30(...);
uint FUN_0058e170(...);
uint FUN_0058e870(...);
uint FUN_0058ec40(...);
uint FUN_0058f980(...);
uint FUN_005906c0(...);
uint FUN_005922a0(...);
uint FUN_00597db0(...);
uint FUN_0059d6c0(...);
uint FUN_0059d7e0(...);
uint FUN_005b26f0(...);
uint FUN_005bbc10(...);
uint FUN_005e55e0(...);
uint FUN_00602600(...);
uint FUN_00676cc0(...);
uint FUN_0067a250(...);
uint FUN_0067a320(...);
uint FUN_0067a660(...);
uint FUN_0067a7d0(...);
uint FUN_0067bba0(...);
uint FUN_0067bf90(...);
uint FUN_0067c060(...);
uint FUN_007c61a0(...);
uint FUN_007d5030(...);
uint FUN_007f6770(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_0090fc5b(...);
uint FUN_00915e8e(...);
uint FUN_00915eb5(...);
uint FUN_009d7e63(...);
uint FUN_009dd1d0(...);
uint FUN_009eef04(...);
extern undefined DAT_00a8dd04;
extern undefined DAT_00aa03d0;
extern undefined DAT_00b024f4;
extern undefined DAT_00b207e4;
extern undefined DAT_00b22c30[];
extern undefined DAT_00b22c34;
extern undefined DAT_00b22c5c;
extern undefined DAT_00b22cc0;
extern undefined DAT_00b22d2c[];
extern undefined DAT_00b22d30;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern uint iRam00000000;
uint _tolower;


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



struct TC_00586720_1 { void FUN_00586720(int); };
struct TC_005b26f0_1 { int FUN_005b26f0(int); };
struct TC_007f6770_2 { char FUN_007f6770(int,int); };
struct TC_0051ca60_5 { int FUN_0051ca60(int,int,int,int,int); };
struct TC_007c61a0_5 { int FUN_007c61a0(int,int,int,int,int); };
__int64 __cdecl ABI_0090cf63(int);
void __cdecl ABI_005906c0(int,int,int,int,int);
void __cdecl ABI_0058f980(int,int,int);
void __cdecl ABI_0058e170(int,int,int,int);
struct TC_007d5030_2 { void FUN_007d5030(int,int); };
struct TC_0058e870_2 { void FUN_0058e870(int,int); };
struct TC_0058ec40_1 { char FUN_0058ec40(int); };
#define M464(T,o) (*(T*)(param_1+(o)))
struct Pr464 { float k; int* o; };
struct V4464 { int** b; int** e; int** c; void FUN_0051ca60(int**,int**,int*,int,int);
  inline void push(int*const& x,int* tag){ if (e!=c) { if (e!=0) *e=x; e=e+1; } else FUN_0051ca60(e,(int**)&x,tag,1,1); } };
struct V8464 { Pr464* b; Pr464* e; Pr464* c; short FUN_007c61a0(Pr464*,Pr464*,int*,int,int);
  inline void push(const Pr464& x,int* tag){ if (e!=c) { if (e!=0) *e=x; e=e+1; } else FUN_007c61a0(e,(Pr464*)&x,tag,1,1); } };
struct Bx464 { float a[3]; float b[3]; };
struct Ob593 { void FUN_005b26f0(Bx464*); void* FUN_005b26f0(void*,void*); char FUN_007f6770(); void FUN_00586720(int); void FUN_007d5030(void*,void*); void FUN_0058e870(int,int); char FUN_0058ec40(int); void FUN_005922a0(); };
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
void* FUN_009eeb70(void*,void*,int);
#define BIT464(o) (((char)(**(uint**)((o)+9)>>4))&1)
#define LOOP464(B,E,A) \
    ip=M464(int*,B); \
    if (ip!=M464(int*,E)) do { \
      if ((char)VC0(M464(int**,A)[*ip],2)) { \
        int** pe=&M464(int**,A)[*ip]; \
        ((Ob593*)*pe)->FUN_005b26f0(&box); \
        if (!BIT464(*pe) && !((Ob593*)VC2(M464(int*,0xddc),8,&box.a,&box.b))->FUN_007f6770()) { \
          int* ox=*pe; \
          ((V4464*)(param_1+0xdac))->push(ox,&param_2); \
        } else { \
          int* ob=*pe; \
          float sz[3]; \
          Pr464 t; \
          *(int*)&sz[0]=ob[0x65]; *(int*)&sz[1]=ob[0x66]; *(int*)&sz[2]=ob[0x67]; \
          t.k=sign*sz[axis]+*(float*)(ob[9]+0xd8); \
          t.o=ob; \
          ((V8464*)(param_1+0xda0))->push(t,&param_2); \
        } \
      } \
      ip++; \
    } while (ip!=M464(int*,E));
#define M464(T,o) (*(T*)(param_1+(o)))
void* FUN_009eeb70(void*,void*,int);
struct Pr464b { float k; int* o; };
struct V4464b { int** b; int** e; int** c; void FUN_0051ca60(int**,int**,int*,int,int);
  inline void push(int*const& x,int* tag){ if (e!=c) { if (e!=0) *e=x; e=e+1; } else FUN_0051ca60(e,(int**)&x,tag,1,1); }
  static inline int** cpy(int** f,int** l,int** d){ if (l==f) return d; { int cb=(char*)l-(char*)f; FUN_009eeb70(d,f,cb); return (int**)((char*)d+cb); } }
  inline void clear(){ int** l=e; e=cpy(l,e,b); } };
struct V8464b { Pr464b* b; Pr464b* e; Pr464b* c; short FUN_007c61a0(Pr464b*,Pr464b*,int*,int,int);
  inline void push(const Pr464b& x,int* tag){ if (e!=c) { if (e!=0) *e=x; e=e+1; } else FUN_007c61a0(e,(Pr464b*)&x,tag,1,1); }
  static inline Pr464b* cpy(Pr464b* f,Pr464b* l,Pr464b* d){ for (int n=l-f;n>0;--n){ *d=*f; ++f; ++d; } return d; }
  inline void clear(){ Pr464b* l=e; e=cpy(l,e,b); } };
struct Bx464b { float a[3]; float b[3]; };
struct Ob593b { void FUN_005b26f0(Bx464b*); void* FUN_005b26f0(void*,void*); char FUN_007f6770(); void FUN_00586720(int); void FUN_007d5030(void*,void*); void FUN_0058e870(int,int); char FUN_0058ec40(int); void FUN_005922a0(); };
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
#undef LOOP464
#undef BIT464
#define BIT464(o) (((char)(**(uint**)((o)+9)>>4))&1)
#define LOOP464(B,E,A) \
    ip=M464(int*,B); \
    if (ip!=M464(int*,E)) do { \
      if ((char)VC0(M464(int**,A)[*ip],2)) { \
        int** pe=&M464(int**,A)[*ip]; \
        ((Ob593b*)*pe)->FUN_005b26f0(&box); \
        if (!BIT464(*pe) && !((Ob593b*)VC2(M464(int*,0xddc),8,&box.a,&box.b))->FUN_007f6770()) { \
          int* ox=*pe; \
          ((V4464b*)(param_1+0xdac))->push(ox,&param_2); \
        } else { \
          int* ob=*pe; \
          float sz[3]; \
          Pr464b t; \
          *(int*)&sz[0]=ob[0x65]; *(int*)&sz[1]=ob[0x66]; *(int*)&sz[2]=ob[0x67]; \
          t.k=sign*sz[axis]+*(float*)(ob[9]+0xd8); \
          t.o=ob; \
          ((V8464b*)(param_1+0xda0))->push(t,&param_2); \
        } \
      } \
      ip++; \
    } while (ip!=M464(int*,E));
#define M464(T,o) (*(T*)(param_1+(o)))
void* FUN_009eeb70(void*,void*,int);
struct Pr464c { int k; int* o; };
struct V4464c { int** b; int** e; int** c; void FUN_0051ca60(int**,int**,int*,int,int);
  inline void push(int*const& x,int* tag){ if (e!=c) { if (e!=0) *e=x; e=e+1; } else FUN_0051ca60(e,(int**)&x,tag,1,1); }
  static inline int** cpy(int** f,int** l,int** d){ if (l==f) return d; { int cb=(char*)l-(char*)f; FUN_009eeb70(d,f,cb); return (int**)((char*)d+cb); } }
  inline void clear(){ int** l=e; e=cpy(l,e,b); } };
struct V8464c { Pr464c* b; Pr464c* e; Pr464c* c; short FUN_007c61a0(Pr464c*,Pr464c*,int*,int,int);
  inline void push(const Pr464c& x,int* tag){ if (e!=c) { if (e!=0) *e=x; e=e+1; } else FUN_007c61a0(e,(Pr464c*)&x,tag,1,1); }
  static inline Pr464c* cpy(Pr464c* f,Pr464c* l,Pr464c* d){ for (int n=l-f;n>0;--n){ *d=*f; ++f; ++d; } return d; }
  inline void clear(){ Pr464c* l=e; e=cpy(l,e,b); } };
struct Bx464c { float a[3]; float b[3]; };
struct Ob593c { void* FUN_005b26f0(Bx464c*); char FUN_007f6770(); void FUN_00586720(int); void FUN_007d5030(void*,void*); void FUN_0058e870(int,int); char FUN_0058ec40(int); void FUN_005922a0(); };
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
#undef LOOP464
#undef BIT464
#define BIT464(o) (((char)(**(uint**)((o)+9)>>4))&1)
#define LOOP464(B,E,A) \
    ip=M464(int*,B); \
    if (ip!=M464(int*,E)) do { \
      if ((char)VC0(M464(int**,A)[*ip],2)) { \
        int** pe=&M464(int**,A)[*ip]; \
        ((Ob593c*)*pe)->FUN_005b26f0(&box); \
        if (!BIT464(*pe) && !((Ob593c*)VC2(M464(int*,0xddc),8,&box.a,&box.b))->FUN_007f6770()) { \
          int* ox=*pe; \
          ((V4464c*)(param_1+0xdac))->push(ox,&param_2); \
        } else { \
          int* ob=*pe; \
          float sz[3]; \
          Pr464c t; \
          *(int*)&sz[0]=ob[0x65]; *(int*)&sz[1]=ob[0x66]; *(int*)&sz[2]=ob[0x67]; \
          t.k=sign*sz[axis]+*(float*)(ob[9]+0xd8); \
          t.o=ob; \
          ((V8464c*)(param_1+0xda0))->push(t,&param_2); \
        } \
      } \
      ip++; \
    } while (ip!=M464(int*,E));
#pragma code_seg(".text$00593120")
undefined4 __fastcall FUN_00593120(int param_1, int _edx, int param_2)
{
    int *ox;
    uint axis;
    float sign;
    int* ip;
    Bx464c box;
    if (*(char*)(*(int*)(*(int*)(param_2+0x38)+0xc)+0x39c)==0)
    {
        if (0 != M464(char,0xd98))
        {
            ((Ob593c*)M464(int*,0xd94))->FUN_00586720(param_2);
        }
        ((V8464c*)(param_1+0xda0))->clear();
        ((V4464c*)(param_1+0xdac))->clear();
        switch (*(int*)(param_2+0x18))
        {
            case 0:
            sign=1.0f;
            axis=2;
            break;
            case 1:
            axis=0;
            sign=-1.0f;
            break;
            case 2:
            sign=-1.0f;
            axis=2;
            break;
            case 3:
            axis=0;
            sign=1.0f;
            break;
        }
        LOOP464(0xbf0,0xbf4,0xbe4)
    LOOP464(0xc38,0xc3c,0xc2c)
    ip=M464(int*,0xc5c);
        if (ip!=M464(int*,0xc60))
        {
            do
            {
                if ((char)VC0(M464(int**,0xc50)[*ip],2))
                {
                    int** pe=&M464(int**,0xc50)[*ip];
                    ((Ob593c*)*pe)->FUN_005b26f0(&box);
                    if (BIT464(*pe) || ((Ob593c*)VC2(M464(int*,0xddc),8,&box.a,&box.b))->FUN_007f6770())
                    {
                        int* ob=*pe;
                        float sz[3];
                        Pr464c t;
                        *(int*)&sz[0]=ob[0x65];
                        *(int*)&sz[1]=ob[0x66];
                        *(int*)&sz[2]=ob[0x67];
                        Pr464c* e=M464(Pr464c*,0xda4);
                        *(float*)&t.k=sign*sz[axis]+*(float*)(ob[9]+0xd8);
                        t.o=ob;
                        if (e != M464(Pr464c*,0xda8))
                        {
                            if (e!=0)
                            {
                                *e=t;
                            }
                            M464(Pr464c*,0xda4)=M464(Pr464c*,0xda4)+1;
                        }
                        else
                        {
                            uint sz0=e-M464(Pr464c*,0xda0);
                            uint n1=1;
                            uint* pm=&n1;
                            if (!(sz0<1))
                            {
                                pm=&sz0;
                            }
                            n1=*pm+sz0;
                            Pr464c* nb = n1!=0 ? (Pr464c*)FUN_0090cf54(n1*8) : 0;
                            Pr464c* dst=nb;
                            for (Pr464c* src=M464(Pr464c*,0xda0); src!=e; ++src, ++dst)
                            {
                                if (dst != 0)
                                {
                                    *dst=*src;
                                }
                            }
                            if (dst != 0)
                            {
                                *dst=t;
                            }
                            ++dst;
                            if (M464(Pr464c*,0xda0)!=0)
                            {
                                FUN_0090cf63(M464(Pr464c*,0xda0));
                            }
                            M464(Pr464c*,0xda0)=nb;
                            M464(Pr464c*,0xda4)=dst;
                            M464(Pr464c*,0xda8)=nb+n1;
                        }
                    }
                    else
                    {
                        ox = *pe;
                        ((V4464c*)(param_1+0xdac))->push(ox,&param_2);
                    }
                }
                ip++;
            }
            while (ip!=M464(int*,0xc60));
        }
        {
            float e4, f94, bc, cnt;
            Pr464c* eb;
            Pr464c* ee;
            int cmp;
            e4=(float)*(int*)(*(int*)(*(int*)(param_2+0x38)+0x18)+0xe4);
            *(int*)&f94=*(int*)(*(int*)(*(int*)(param_2+0x38)+0x24)+0x94);
            bc=*(float*)(*(int*)(*(int*)(param_2+0x38)+0x24)+0xbc);
            cnt=(float)M464(uint,0xc8c);
            if (cnt>e4)
            {
                M464(float,0xc9c)=(((1.0f-bc)*e4)/cnt+bc)*M464(float,0xc9c);
            }
            else
            {
                goto slow;
            }
            if (M464(int,0xc8c)<0)
            {
                cnt=cnt+4.2949673e+09;
            }
            sort:
            ee=M464(Pr464c*,0xda4);
            eb=M464(Pr464c*,0xda0);
            M464(int,0xc8c)=0;
            *(char*)&cmp=0;
            if (eb!=ee)
            {
                long m=ee-eb;
                int lg=0;
                while (m!=1)
                {
                    m>>=1;
                    lg++;
                }
                ABI_005906c0((int)eb,(int)ee,0,lg*2,cmp);
                if (ee-eb>0x10)
                {
                    ABI_0058f980((int)eb,(int)(eb+0x10),cmp);
                    ABI_0058e170((int)(eb+0x10),(int)ee,0,cmp);
                }
                else
                {
                    goto small;
                }
            }
            goto after;
            slow:
            if (M464(float,0xc9c)<f94)
            {
                float x=((1.0f-bc)*e4+cnt*bc)*M464(float,0xc9c);
                if (x<cnt*f94)
                {
                    M464(float,0xc9c)=x/cnt;
                    M464(float,0xc9c)=x;
                }
                else
                {
                    *(int*)&M464(float,0xc9c)=*(int*)&f94;
                    M464(float,0xc9c)=x;
                }
            }
            goto sort;
            small:
            ABI_0058f980((int)eb,(int)ee,cmp);
            after:
            ;
        }
        if (*(char*)(*(int*)(*(int*)(param_2+0x38)+0xc)+0x1bc)!=0)
        {
            Pr464c* it=M464(Pr464c*,0xda0);
            int** ip2;
            if (it!=M464(Pr464c*,0xda4))
            {
                do
                {
                    VC2(it->o,9,M464(int,0x1b8),param_2);
                    M464(int,0xc8c)+=it->o[6];
                    it++;
                }
                while (it!=M464(Pr464c*,0xda4));
            }
            ip2=M464(int**,0xdb0);
            if (ip2!=M464(int**,0xdac))
            {
                do
                {
                    VC2(ip2[-1],9,M464(int,0x1b8),0);
                    ip2--;
                }
                while (ip2!=M464(int**,0xdac));
            }
        }
        if (*(char*)(*(int*)(*(int*)(param_2+0x38)+0xc)+0x35c)!=0)
        {
            Pr464c* it=M464(Pr464c*,0xda0);
            if (it!=M464(Pr464c*,0xda4))
            {
                do
                {
                    float col[4];
                    col[0]=0.0f;
                    col[1]=1.0f;
                    col[2]=0.0f;
                    col[3]=0.3f;
                    ((Ob593c*)param_2)->FUN_007d5030(((Ob593c*)it->o)->FUN_005b26f0(&box),col);
                    it++;
                }
                while (it!=M464(Pr464c*,0xda4));
            }
        }
        {
            M464(int,0xc98)=0;
            int* jp=M464(int*,0xbcc);
            if (jp!=M464(int*,0xbd0))
            {
                do
                {
                    if ((char)VC0(M464(int**,0xbc0)[*jp],2))
                    {
                        VC1(M464(int**,0xbc0)[*jp],9,M464(int,0x1b8));
                        M464(int,0xc98)++;
                    }
                    jp++;
                }
                while (jp!=M464(int*,0xbd0));
            }
        }
        M464(int,0xc94)=M464(Pr464c*,0xda4)-M464(Pr464c*,0xda0);
        if (M464(float,0xd44)>0.0f && *(char*)(*(int*)(*(int*)(param_2+0x38)+0xc)+0x3fc)!=0)
        {
            ((Ob593c*)(param_1-4))->FUN_0058e870(param_2,M464(int,0x1b8));
        }
        if (M464(float,0xd88)>0.0f)
        {
            ((Ob593c*)(param_1-4))->FUN_0058ec40(M464(int,0x1b8));
        }
        ((Ob593c*)(param_1-4))->FUN_005922a0();
        M464(int,0x1b8)=0;
        M464(int,0x1b4)=0;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: third occupant loop pushed garbage: compared/stored through an uninitialised end pointer e, set t.k only after the push, pre-incremented dst before copying (off by one) and never wrote t.o in the fast path; now the inline vector<Pr> push_back with realloc as in the asm. Also V4 clear moved after the V8 clear (original order), duplicate box2 local dropped, volatiles removed
// improves: 00593120
