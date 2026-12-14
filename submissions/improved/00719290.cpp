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
void __fastcall FUN_00712190(int *param_1, int _edx, uint param_2, undefined1 *param_3);
int * __fastcall FUN_00712280(int *param_1, int _edx, int *param_2);
undefined4 *  FUN_00712330(int *param_1, int *param_2, undefined4 *param_3);
void __fastcall FUN_007138b0(int param_1);
void __fastcall FUN_00713ab0(int param_1, int _edx, byte param_2, int param_3, int param_4);
int * __fastcall FUN_00713b70(int param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5);
void  FUN_00714460(int *param_1);
void __fastcall FUN_00714740(int *param_1, int _edx, int param_2, short param_3, int param_4, uint param_5, uint param_6);
ushort __fastcall FUN_00714940(int param_1, int _edx, undefined1 param_2, undefined1 param_3, uint param_4);
int __stdcall FUN_00714aa0(int param_1, int _edx, int param_2, uint param_3);
undefined4  FUN_00714be0(...);
void __fastcall FUN_007153c0(int param_1, int _edx, undefined4 param_2, int param_3, int param_4);
void __fastcall FUN_007155d0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00715790(int param_1, int _edx, int *param_2, char param_3);
void  FUN_00715940(int param_1, uint param_2, int *param_3, int param_4);
unsigned  FUN_00715cb0(undefined4 *param_1);
void __fastcall FUN_00715fb0(int param_1, int _edx, int param_2, int param_3, uint param_4, uint param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00716180(uint *param_1, char *param_2);
/* WARNING: Removing unreachable block (ram,0x007171a7) */ /* WARNING: Removing unreachable block (ram,0x00717a09) */ /* WARNING: Removing unreachable block (ram,0x00717a10) */ /* WARNING: Removing unreachable block (ram,0x00717a14) */ /* WARNING: Removing unreachable block (ram,0x00717a1e) */ /* WARNING: Removing unreachable block (ram,0x00717869) */ /* WARNING: Removing unreachable block (ram,0x00717870) */ /* WARNING: Removing unreachable block (ram,0x00717874) */ /* WARNING: Removing unreachable block (ram,0x0071787e) */ /* WARNING: Removing unreachable block (ram,0x007178a0) */ /* WARNING: Removing unreachable block (ram,0x00717a40) */ /* WARNING: Removing unreachable block (ram,0x007178bc) */ /* WARNING: Removing unreachable block (ram,0x007178c0) */ /* WARNING: Removing unreachable block (ram,0x007178cd) */ /* WARNING: Removing unreachable block (ram,0x00717a5e) */ /* WARNING: Removing unreachable block (ram,0x00717a62) */ /* WARNING: Removing unreachable block (ram,0x00717a77) */ void __fastcall FUN_00716ae0(int param_1);
void __fastcall FUN_00717ec0(int param_1, int _edx, int param_2, uint param_3, uint param_4, int param_5);
/* WARNING: Removing unreachable block (ram,0x007187e9) */ void __fastcall FUN_007184e0(int param_1);
void __fastcall FUN_00718800(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void  FUN_00718a30(int param_1, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_00718ac0(int param_1);
void __fastcall FUN_00718bb0(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00718c40(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x00718e2e) */ void __fastcall FUN_00718d20(int param_1, int _edx, int *param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x007190fd) */ void __fastcall FUN_00718f90(int param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_00719250(int *param_1, int _edx, undefined4 param_2);
bool __fastcall FUN_00719290(int param_1);
void __fastcall FUN_00719910(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, int param_9, undefined4 param_10);
void __fastcall FUN_0071a860(ushort **param_1, int _edx, ushort *param_2, uint param_3, int param_4, int param_5);
void  FUN_0071be50(undefined1 *param_1, int *param_2);
void  FUN_0071c0c0(int param_1, int param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0071c63a) */ /* WARNING: Removing unreachable block (ram,0x0071c645) */ /* WARNING: Removing unreachable block (ram,0x0071c664) */ /* WARNING: Removing unreachable block (ram,0x0071c668) */ void __fastcall FUN_0071c250(int param_1, int _edx, int *param_2);
undefined4 __cdecl FUN_0071c6c0(int param_1, int _edx, int param_2, int param_3);
uint FUN_0040daf0(...);
uint FUN_00411870(...);
uint FUN_00411d70(...);
uint FUN_00413e60(...);
uint FUN_00423320(...);
uint FUN_0043fde0(...);
uint FUN_00459e80(...);
uint FUN_00461190(...);
uint FUN_00461210(...);
uint FUN_004641b0(...);
uint FUN_00465760(...);
uint FUN_00497a00(...);
uint FUN_004a0350(...);
uint FUN_004b0390(...);
uint FUN_004f0940(...);
uint FUN_004fba20(...);
uint FUN_0050c3b0(...);
uint FUN_0053dc50(...);
uint FUN_00554400(...);
uint FUN_0056d770(...);
uint FUN_00570c50(...);
uint FUN_005cbd90(...);
uint FUN_005cf610(...);
uint FUN_005d17c0(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4480(...);
uint FUN_005f4620(...);
uint FUN_005f4700(...);
uint FUN_005f4760(...);
uint FUN_005fd450(...);
uint FUN_005fd480(...);
uint FUN_005fd4f0(...);
uint FUN_005fdac0(...);
uint FUN_005fe330(...);
uint FUN_005fe6b0(...);
uint FUN_005ff000(...);
uint FUN_005ff100(...);
uint FUN_005ff510(...);
uint FUN_005ffb40(...);
uint FUN_005ffcc0(...);
uint FUN_0060cee0(...);
uint FUN_0060d170(...);
uint FUN_0060d1f0(...);
uint FUN_0060d270(...);
uint FUN_0060e210(...);
uint FUN_00624dd0(...);
uint FUN_006266e0(...);
uint FUN_0068bf80(...);
uint FUN_006bdf10(...);
uint FUN_006d6000(...);
uint FUN_006d64b0(...);
uint FUN_006d6510(...);
uint FUN_006d6c30(...);
uint FUN_006d7820(...);
uint FUN_006d90f0(...);
uint FUN_006fcbd0(...);
uint FUN_0070d780(...);
uint FUN_0070d8a0(...);
uint FUN_0070da40(...);
uint FUN_0070dba0(...);
uint FUN_0070dd30(...);
uint FUN_0070ddd0(...);
uint FUN_0070de70(...);
uint FUN_0070dff0(...);
uint FUN_0070eab0(...);
uint FUN_0070eb60(...);
uint FUN_0070eed0(...);
uint FUN_0070ef50(...);
uint FUN_0070f970(...);
uint FUN_0070f9c0(...);
uint FUN_0070f9f0(...);
uint FUN_0070fb30(...);
uint FUN_0070fb70(...);
uint FUN_0070fc70(...);
uint FUN_007104a0(...);
uint FUN_007109b0(...);
uint FUN_00710a70(...);
uint FUN_00710b80(...);
uint FUN_00710dd0(...);
uint FUN_00710f90(...);
uint FUN_007114e0(...);
uint FUN_00711810(...);
uint FUN_00711cd0(...);
uint FUN_00713e90(...);
uint FUN_00713f30(...);
uint FUN_00713f90(...);
uint FUN_00714560(...);
uint FUN_007145e0(...);
uint FUN_007169c0(...);
uint FUN_00717d30(...);
uint FUN_00717e00(...);
uint FUN_00718930(...);
uint FUN_00724760(...);
uint FUN_00725170(...);
uint FUN_00745980(...);
uint FUN_007c61a0(...);
uint FUN_00829bc0(...);
uint FUN_008793ec(...);
uint FUN_00890198(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090cff9(...);
uint FUN_0090d031(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913a06(...);
uint FUN_00913a46(...);
uint FUN_009eef04(...);
uint FUN_009f0a20(...);
extern undefined DAT_0000000c;
extern undefined DAT_00ab3164;
extern undefined DAT_00ab3174;
extern undefined DAT_00ab31a8;
extern undefined DAT_00ab31d0;
extern undefined DAT_00ab3214;
extern undefined DAT_00ab3244;
extern undefined DAT_00ab325c;
extern undefined DAT_00ab326c;
extern undefined DAT_00ab3280;
extern undefined DAT_00ab3394;
extern undefined DAT_00b207dc;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b4b100;
extern undefined DAT_00b4b110;
extern undefined DAT_00b4b33c;
extern undefined DAT_00b4b340;
extern undefined _DAT_00b4b344;
uint NAN;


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

int _memmove(...);
struct IV_00719290 { int **b; int **e; int **cap;
  void FUN_004fba20(int **pos, uint n, int *val);
  void er(int **f, int **l) {
    if (l == e) { e = f; }
    else { int n = (char *)e - (char *)l; e = (int **)(_memmove(f, l, n) + n); }
  }
};
struct TC_00461190_2 { void FUN_00461190(int,int); };
struct TC_004a0350_2 { void FUN_004a0350(int,int); };
struct TC_0090d031_1 { void FUN_0090d031(int); };
struct TC_0090cff9_1 { void FUN_0090cff9(int); };
struct TC_00718930_0 { void FUN_00718930(); };
struct TC_00411d70_0 { void FUN_00411d70(); };
struct TC_0070eed0_1 { void FUN_0070eed0(int); };
struct TC_00724760_0 { void FUN_00724760(); };
struct SP_00411870 { int *p; short FUN_00411870(); };
#pragma code_seg(".text$00719290")
  bool __fastcall FUN_00719290(int param_1)
{
    undefined4 *puVar1;
    undefined4 *puVar2;
    undefined4 uVar4;
    undefined4 *puVar5;
    int iVar6;
    int *piVar7;
    int iVar8;
    int *piVar9;
    int iVar10;
    uint uVar11;
    {
        undefined4 *puVar3;
        int iVar12;
        int iStack_c;
        int *piStack_8;
        int iStack_4;
        if (*(char *)(param_1 + 0xc) != '\0')
        {
            *(undefined1 *)(param_1 + 0xc) = 0;
            if (*(int **)(param_1 + 0x1c) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x1c),2);
                *(undefined4 *)(param_1 + 0x1c) = 0;
            }
            if (*(int **)(param_1 + 0x14) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x14),2);
                *(undefined4 *)(param_1 + 0x14) = 0;
            }
            if (*(int **)(param_1 + 0x30) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x30),4);
                VC0(*(int **)(param_1 + 0x30),2);
                *(undefined4 *)(param_1 + 0x30) = 0;
            }
            if (*(int **)(param_1 + 0x34) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x34),4);
                VC0(*(int **)(param_1 + 0x34),2);
                *(undefined4 *)(param_1 + 0x34) = 0;
            }
            if (*(int **)(param_1 + 0x38) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x38),4);
                VC0(*(int **)(param_1 + 0x38),2);
                *(undefined4 *)(param_1 + 0x38) = 0;
            }
            if (*(int **)(param_1 + 0x3c) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x3c),4);
                VC0(*(int **)(param_1 + 0x3c),2);
                *(undefined4 *)(param_1 + 0x3c) = 0;
            }
            if (*(int **)(param_1 + 0x40) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x40),4);
                VC0(*(int **)(param_1 + 0x40),2);
                *(undefined4 *)(param_1 + 0x40) = 0;
            }
            if (*(int **)(param_1 + 0x44) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x44),4);
                VC0(*(int **)(param_1 + 0x44),2);
                *(undefined4 *)(param_1 + 0x44) = 0;
            }
            IV_00719290 *pV = (IV_00719290 *)(param_1 + 0x164);
            if (*(int *)(param_1 + 0x168) != *(int *)(param_1 + 0x164))
            {
                for (uVar11 = 0; uVar11 < (uint)(pV->e - pV->b); uVar11++)
                {
                    VC0(pV->b[uVar11],4);
                    VC0(pV->b[uVar11],2);
                    pV->b[uVar11] = 0;
                }
                {
                    int **l = pV->e;
                    iStack_4 = 0;
                    uint c_189 = (l - pV->b);
                    if (c_189 > 0)
                    {
                        pV->er(pV->b, l);
                    }
                    else
                    {
                        pV->FUN_004fba20(l, 0 - c_189, &iStack_4);
                    }
                }
            }
            if (*(int **)(param_1 + 0x170) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x170),4);
                VC0(*(int **)(param_1 + 0x170),2);
                *(undefined4 *)(param_1 + 0x170) = 0;
            }
            if (*(int **)(param_1 + 0x48) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x48),4);
                VC0(*(int **)(param_1 + 0x48),2);
                *(undefined4 *)(param_1 + 0x48) = 0;
            }
            if (*(int **)(param_1 + 0x174) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x174),4);
                VC0(*(int **)(param_1 + 0x174),2);
                *(undefined4 *)(param_1 + 0x174) = 0;
            }
            ((TC_00461190_2 *)(param_1 + 0x4c))->FUN_00461190(*(int *)(param_1 + 0x4c),*(int *)(param_1 + 0x50));
            if (*(int **)(param_1 + 0x700) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x700),4);
                VC0(*(int **)(param_1 + 0x700),2);
                *(undefined4 *)(param_1 + 0x700) = 0;
            }
            if (*(int **)(param_1 + 0x704) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x704),4);
                VC0(*(int **)(param_1 + 0x704),2);
                *(undefined4 *)(param_1 + 0x704) = 0;
            }
            piVar7 = (int *)(param_1 + 0x7c);
            if (*(int *)(param_1 + 0x80) != *(int *)(param_1 + 0x7c) && (iVar12 = (*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c)) / 0xc, 0 < iVar12))
            {
                iStack_c = 0;
                iStack_4 = iVar12;
                do
                {
                    iVar12 = *(int *)(*piVar7 + 4 + iStack_c) - *(int *)(*piVar7 + iStack_c) >> 2;
                    piStack_8 = (int *)0x0;
                    if (0 < iVar12)
                    {
                        do
                        {
                            puVar2 = *(undefined4 **)(*(int *)(*piVar7 + iStack_c) + (int)piStack_8 * 4);
                            if (puVar2 != (undefined4 *)0x0)
                            {
                                do
                                {
                                    puVar1 = (undefined4 *)puVar2[5];
                                    uVar11 = (uint)puVar2 & 0xfffff800;
                                    *puVar2 = *(undefined4 *)(uVar11 + 8);
                                    *(undefined4 **)(uVar11 + 8) = puVar2;
                                    iVar8 = *(int *)(uVar11 + 0xc) + -1;
                                    *(int *)(uVar11 + 0xc) = iVar8;
                                    if (iVar8 == 0)
                                    {
                                        ((TC_0090d031_1 *)0xb0d484)->FUN_0090d031(uVar11);
                                    }
                                    else
                                    {
                                        if (iVar8 == 0x4000003f)
                                        {
                                            ((TC_0090cff9_1 *)0xb0d484)->FUN_0090cff9(uVar11);
                                        }
                                    }
                                    puVar2 = puVar1;
                                }
                                while (puVar1 != (undefined4 *)0x0);
                            }
                            piStack_8 = (int *)((int)piStack_8 + 1);
                        }
                        while ((int)piStack_8 < iVar12);
                    }
                    iStack_c = iStack_c + 0xc;
                    int iStack_4_ip294 = iStack_4 + -1;
                }
                while (iStack_4 != 0);
            }
            ((TC_004a0350_2 *)piVar7)->FUN_004a0350(*piVar7,piVar7[1]);
            FUN_005e5620(*(undefined4 *)(param_1 + 0x58));
            *(undefined4 *)(param_1 + 0x58) = 0;
            if (*(int *)(param_1 + 0x6fc) != 0)
            {
                FUN_005e5620(*(int *)(param_1 + 0x6fc));
                *(undefined4 *)(param_1 + 0x6fc) = 0;
            }
            if (*(int **)(param_1 + 0x724) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x724),2);
                *(undefined4 *)(param_1 + 0x724) = 0;
            }
            if (*(int **)(param_1 + 0x728) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x728),2);
                *(undefined4 *)(param_1 + 0x728) = 0;
            }
            {
                uVar11 = 0;
                if ((uint)(*(int *)(param_1 + 0x714) - (int)piVar7 >> 2) > 0)
                {
                    do
                    {
                        if (*piVar9 != 0)
                        {
                            piVar9 = (int *)piVar7[uVar11];
                            goto joined_r0x007195fe;
                        }
                        uVar11 = uVar11 + 1;
                        piVar9 = piVar9 + 1;
                    }
                    while (uVar11 < (uint)(((int *)(param_1 + 0x70c))[2] - ((int *)(param_1 + 0x70c))[1] >> 2));
                }
                piVar9 = piVar7;
                piVar7 = *(int **)(param_1 + 0x710);
                if (piVar9 != (int *)0x0)
                {
                    do
                    {
                        VC0((int *)piVar9[2],2);
                        piVar7 = (int *)*piVar9;
                        if (piVar7 == (int *)0x0)
                        {
                            uint sz;
                            uVar11 = (uint)piVar9[1] % (uint)(((int *)(param_1 + 0x70c))[2] - ((int *)(param_1 + 0x70c))[1] >> 2);
                            sz = (uint)(((int *)(param_1 + 0x70c))[2] - ((int *)(param_1 + 0x70c))[1] >> 2);
                            do
                            {
                                uint uVar11_ip364 = uVar11 + 1;
                                if (uVar11_ip364 >= sz)
                                {
                                    break;
                                }
                                piVar9 = *(int **)(((int *)(param_1 + 0x70c))[1] + uVar11_ip364 * 4);
                            }
                            while (piVar9 == (int *)0x0);
                            piVar9 = (int *)0x0;
                        }
                        else
                        {
                            piVar9 = piVar7;
                        }
                    }
                    while (piVar9 != (int *)0x0);
                }
                piVar9 = (int *)0x0;
                joined_r0x007195fe:
                ((TC_00718930_0 *)((int *)(param_1 + 0x70c)))->FUN_00718930();
            }
            if (*(int *)(param_1 + 0x818) != 0)
            {
                FUN_005e5620(*(int *)(param_1 + 0x818));
                *(undefined4 *)(param_1 + 0x818) = 0;
            }
            if (*(int **)(param_1 + 0x830) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x830),2);
                *(undefined4 *)(param_1 + 0x830) = 0;
            }
            if (*(int **)(param_1 + 0x834) != (int *)0x0)
            {
                VC0(*(int **)(param_1 + 0x834),2);
                *(undefined4 *)(param_1 + 0x834) = 0;
            }
            iVar12 = *(int *)(param_1 + 0x904);
            if (iVar12 != 0)
            {
                if (*(int *)(iVar12 + 4) != 0)
                {
                    puVar2 = *(undefined4 **)(*(int *)(iVar12 + 4) + 4);
                    puVar5 = (undefined4 *)*puVar2;
                    if (puVar5 != puVar2)
                    {
                        do
                        {
                            puVar1 = (undefined4 *)*puVar5;
                            if (iVar12 == puVar5[2])
                            {
                                puVar3 = (undefined4 *)puVar5[1];
                                *puVar3 = (undefined4)(puVar1);
                                puVar1[1] = (undefined4)(puVar3);
                                FUN_0090cf63(puVar5);
                            }
                            puVar5 = puVar1;
                        }
                        while (puVar1 != puVar2);
                    }
                }
                FUN_005e5620(iVar12);
                *(undefined4 *)(param_1 + 0x904) = 0;
            }
            if (*(int *)(param_1 + 0x910) != 0)
            {
                FUN_005e5620(*(int *)(param_1 + 0x910));
                *(undefined4 *)(param_1 + 0x910) = 0;
            }
            iVar12 = *(int *)(param_1 + 0x908);
            if (iVar12 != 0)
            {
                ((TC_00411d70_0 *)(iVar12 + 4))->FUN_00411d70();
                uVar4 = *(undefined4 *)(iVar12 + 4);
                if (*(int **)&DAT_00b207dc == (int *)0x0)
                {
                    SP_00411870 sp;
                    sp.p = (int *)0x0;
                    piVar7 = (int *)FUN_008793ec();
                    if (piVar7 != (int *)0x0)
                    {
                        VC3(piVar7,5,0x3ae4bea3,0x3ae4beab,&sp);
                    }
                    *(int **)&DAT_00b207dc = sp.p;
                    sp.FUN_00411870();
                }
                VC1(*(uint**)&DAT_00b207dc,4,uVar4);
                FUN_005e5620(iVar12);
                *(undefined4 *)(param_1 + 0x908) = 0;
            }
            if (*(int **)(param_1 + 0x18) != (int *)0x0)
            {
                iVar12 = param_1 + 4;
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0xc2c09554);
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0x8dac3e7);
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0x99ef1142);
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0x99ef1143);
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0x26d31ec1);
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0xe8bda2e7);
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0xc53d10aa);
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0x8a0d15da);
                VC2(*(int **)(param_1 + 0x18),6,iVar12,0xea0d163e);
                VC0(*(int **)(param_1 + 0x18),2);
                *(undefined4 *)(param_1 + 0x18) = 0;
            }
            piVar7 = (int *)VC0(*(uint**)&DAT_00b43cec,50);
            if (piVar7 != (int *)0x0)
            {
                VC1(piVar7,20,param_1 + 4);
            }
            iVar12 = *(int *)(param_1 + 0xb8);
            iVar8 = *(int *)(iVar12 + 8);
            piVar7 = (int *)(param_1 + 0xb8);
            if (iVar8 != iVar12)
            {
                do
                {
                    VC0(*(int **)(iVar8 + 0x14),2);
                    iVar10 = *(int *)(iVar8 + 0xc);
                    iVar6 = iVar8;
                    if (iVar10 != 0)
                    {
                        iVar6 = iVar10;
                        iVar10 = *(int *)(iVar6 + 8);
                        if (iVar10 != 0)
                        {
                            do
                            {
                                iVar6 = iVar10;
                                iVar10 = *(int *)(iVar6 + 8);
                            }
                            while (iVar10 != 0);
                        }
                    }
                    else
                    {
                        iVar10 = *(int *)(iVar8 + 4);
                        if (iVar8 == *(int *)(iVar10 + 0xc))
                        {
                            do
                            {
                                iVar6 = iVar10;
                                iVar10 = *(int *)(iVar6 + 4);
                            }
                            while (iVar6 == *(int *)(iVar10 + 0xc));
                        }
                        if (*(int *)(iVar6 + 0xc) != iVar10)
                        {
                            iVar6 = iVar10;
                        }
                    }
                    iVar8 = iVar6;
                }
                while (iVar8 != iVar12);
            }
            if (piVar7[1] != 0)
            {
                iVar12 = *(int *)(*piVar7 + 4);
                if (iVar12 != 0)
                {
                    do
                    {
                        ((TC_0070eed0_1 *)piVar7)->FUN_0070eed0(*(int *)(iVar12 + 0xc));
                        iVar8 = *(int *)(iVar12 + 8);
                        FUN_0090cf63(iVar12);
                        iVar12 = iVar8;
                    }
                    while (iVar8 != 0);
                }
                *(int *)(*piVar7 + 8) = *piVar7;
                *(undefined4 *)(*piVar7 + 4) = 0;
                *(int *)(*piVar7 + 0xc) = *piVar7;
                piVar7[1] = 0;
            }
            piVar7 = *(int **)(param_1 + 0xc4);
            if (piVar7 != (int *)0x0)
            {
                *(undefined4 *)(param_1 + 0xc4) = 0;
                VC0(piVar7,2);
            }
            piVar7 = *(int **)(param_1 + 0x108);
            if (piVar7 != (int *)0x0)
            {
                ((TC_00724760_0 *)piVar7)->FUN_00724760();
                piVar7 = *(int **)(param_1 + 0x108);
                if (piVar7 != (int *)0x0)
                {
                    *(undefined4 *)(param_1 + 0x108) = 0;
                    VC0(piVar7,2);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft (volatile) reads the vector at this+0x590/0x5a0 (int* arithmetic on this) and zeroes the element before calling its Release, i.e. calls Release through null; fixed loop calls Shutdown+Release then stores 0, no volatile
// improves: 00719290
