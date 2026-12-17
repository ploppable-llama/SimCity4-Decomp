//@@block 005945B0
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
int * __fastcall FUN_00590ea0(int param_1);
int * __fastcall FUN_00591000(int param_1);
int * __fastcall FUN_00591160(int param_1);
undefined4 * __fastcall FUN_005912b0(undefined4 *param_1);
void __fastcall FUN_00591730(int param_1, int _edx, int param_2, int param_3, int *param_4);
int __fastcall FUN_005919d0(int param_1, int _edx, int param_2, char param_3);
/* WARNING: Removing unreachable block (ram,0x00592898) */ /* WARNING: Removing unreachable block (ram,0x005925d8) */ /* WARNING: Removing unreachable block (ram,0x005923cc) */ /* WARNING: Removing unreachable block (ram,0x00592484) */ /* WARNING: Removing unreachable block (ram,0x00592738) */ /* WARNING: Removing unreachable block (ram,0x005929df) */ void __fastcall FUN_005922a0(int param_1);
void __fastcall FUN_00593be0(int param_1, int _edx, int param_2);
void __fastcall FUN_00593d00(int param_1);
/* WARNING: Removing unreachable block (ram,0x005940c5) */ /* WARNING: Removing unreachable block (ram,0x00594052) */ /* WARNING: Removing unreachable block (ram,0x0059410e) */ void __fastcall FUN_00593e10(int *param_1);
undefined1 __fastcall FUN_00594120(int param_1, int _edx, int *param_2);
void __fastcall FUN_005945b0(int param_1);
undefined4 __fastcall FUN_00594a30(int param_1);
/* WARNING: Removing unreachable block (ram,0x005952ed) */ /* WARNING: Removing unreachable block (ram,0x005952bc) */ /* WARNING: Removing unreachable block (ram,0x005952c0) */ /* WARNING: Removing unreachable block (ram,0x00595728) */ /* WARNING: Removing unreachable block (ram,0x00595730) */ undefined4 __fastcall FUN_00595060(int param_1);
void  FUN_005958f0(...);
void  FUN_00595df0(...);
void  FUN_00596200(...);
void  FUN_00596630(int *param_1, int param_2);
void __fastcall FUN_00596750(int *param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_00596810(int *param_1, int _edx, int *param_2, int param_3);
void  FUN_00596970(int param_1);
void  FUN_00596ab0(int *param_1);
void  FUN_00596b70(...);
void __fastcall FUN_00596f50(int *param_1, int _edx, undefined4 param_2, int param_3);
void  FUN_00597140(int *param_1, int param_2);
void  FUN_005979b0(int *param_1, int param_2);
void  FUN_00597db0(int *param_1, int param_2);
void  FUN_00597fb0(int *param_1, int param_2);
void  FUN_00598120(int *param_1, int param_2);
void  FUN_00598430(int *param_1, int param_2);
void  FUN_005984d0(int *param_1, int param_2);
void __fastcall FUN_005988d0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_005989d0(int param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_00599750(int param_1);
void  FUN_005999cb(...);
void  FUN_00599b19(...);
uint FUN_00407990(...);
uint FUN_00407fa0(...);
uint FUN_00408480(...);
uint FUN_00408c40(...);
uint FUN_00409670(...);
uint FUN_0040ebc0(...);
uint FUN_00418a40(...);
uint FUN_00419490(...);
uint FUN_0041a920(...);
uint FUN_0041d490(...);
uint FUN_00424e70(...);
uint FUN_004495c0(...);
uint FUN_0048ff50(...);
uint FUN_0051ca60(...);
uint FUN_0054db10(...);
uint FUN_00568ba0(...);
uint FUN_00581f10(...);
uint FUN_00581f80(...);
uint FUN_00583190(...);
uint FUN_00583480(...);
uint FUN_00583e40(...);
uint FUN_00586890(...);
uint FUN_00586990(...);
uint FUN_005869c0(...);
uint FUN_00586d50(...);
uint FUN_00586dc0(...);
uint FUN_00587f30(...);
uint FUN_00588560(...);
uint FUN_00588760(...);
uint FUN_0058b330(...);
uint FUN_0058b9a0(...);
uint FUN_0058be50(...);
uint FUN_0058c580(...);
uint FUN_0058d870(...);
uint FUN_0058d8d0(...);
uint FUN_0058d9a0(...);
uint FUN_0058dba0(...);
uint FUN_0058dc50(...);
uint FUN_0058dd30(...);
uint FUN_0058de30(...);
uint FUN_0058de80(...);
uint FUN_0058df10(...);
uint FUN_0058e020(...);
uint FUN_0058e3e0(...);
uint FUN_0058e4a0(...);
uint FUN_0058e4e0(...);
uint FUN_0058e580(...);
uint FUN_0058e720(...);
uint FUN_0058f020(...);
uint FUN_0058f140(...);
uint FUN_0058f160(...);
uint FUN_0058f2e0(...);
uint FUN_0058f5a0(...);
uint FUN_0058f720(...);
uint FUN_0058fec0(...);
uint FUN_0058ff70(...);
uint FUN_00590380(...);
uint FUN_005905c0(...);
uint FUN_00590a60(...);
uint FUN_00590bc0(...);
uint FUN_00590d40(...);
uint FUN_005921b0(...);
uint FUN_00592a10(...);
uint FUN_00593b90(...);
uint FUN_00595000(...);
uint FUN_00595850(...);
uint FUN_00595d20(...);
uint FUN_00595d30(...);
uint FUN_005965b0(...);
uint FUN_00596f20(...);
uint FUN_00597bf0(...);
uint FUN_005a8ed0(...);
uint FUN_005ac1c0(...);
uint FUN_005b1c80(...);
uint FUN_005b2230(...);
uint FUN_005b26b0(...);
uint FUN_005be8f0(...);
uint FUN_005bfcd0(...);
uint FUN_005bfd70(...);
uint FUN_005bff80(...);
uint FUN_005e55e0(...);
uint FUN_005f9a20(...);
uint FUN_00602160(...);
uint FUN_00602230(...);
uint FUN_00602250(...);
uint FUN_00602600(...);
uint FUN_00676b80(...);
uint FUN_00676db0(...);
uint FUN_00677290(...);
uint FUN_00678b00(...);
uint FUN_0067a250(...);
uint FUN_0067a660(...);
uint FUN_0067a7d0(...);
uint FUN_0067aaf0(...);
uint FUN_0067bba0(...);
uint FUN_0067bc00(...);
uint FUN_0067bc70(...);
uint FUN_0067bcd0(...);
uint FUN_0067bf90(...);
uint FUN_0067c060(...);
uint FUN_0068c180(...);
uint FUN_007f9080(...);
uint FUN_00829bc0(...);
uint FUN_008793ec(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_0090eac5(...);
uint FUN_0091286f(...);
uint FUN_00912beb(...);
uint FUN_0091307c(...);
uint FUN_00913a06(...);
uint FUN_00913b74(...);
uint FUN_00914c25(...);
uint FUN_00914e14(...);
uint FUN_00919e96(...);
uint FUN_009206f6(...);
uint FUN_00932c23(...);
uint FUN_009d7e63(...);
uint FUN_009eef04(...);
extern undefined DAT_00a80bf0;
extern undefined DAT_00a82b98;
extern undefined DAT_00a96dcc;
extern undefined DAT_00a9f324;
extern char DAT_00a9f339[];
extern undefined DAT_00a9f32b;
extern undefined DAT_00a9f474;
extern undefined DAT_00a9ff18;
extern undefined DAT_00a9ffc8;
extern undefined DAT_00a9ffd4;
extern undefined DAT_00a9ffdc;
extern undefined DAT_00aa0084;
extern undefined DAT_00aa0098;
extern undefined DAT_00aa00a0;
extern undefined DAT_00aa01a0;
extern undefined DAT_00aa01c0;
extern undefined DAT_00b024f4;
extern undefined DAT_00b22c5c;
extern undefined DAT_00b22cc0;
extern undefined DAT_00b22d2c[];
extern undefined DAT_00b22d30;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca0;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dac;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined PTR_DAT_00b0a260;
extern undefined PTR_DAT_00b0a314;
extern undefined PTR_DAT_00b0a330;
extern undefined PTR_DAT_00b0a340;
extern undefined PTR_DAT_00b0a348;
extern undefined PTR_DAT_00b0a354;
extern undefined PTR_DAT_00b0a358;
extern undefined PTR_DAT_00b0a3b0;
extern undefined PTR_DAT_00b0a3bc;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9f198;
extern undefined PTR_FUN_00a9f1f8;
extern undefined PTR_FUN_00a9f210;
extern undefined PTR_FUN_00a9f240;
extern undefined PTR_FUN_00a9f250;
extern undefined PTR_FUN_00a9f264;
extern undefined PTR_FUN_00a9f85c;
extern undefined PTR_FUN_00a9f86c;
extern undefined PTR_FUN_00a9f87c;
extern undefined PTR_FUN_00a9f88c;
extern undefined PTR_FUN_00a9f89c;
extern undefined PTR_FUN_00a9f8ac;
extern undefined PTR_FUN_00a9f8bc;
extern undefined PTR_FUN_00a9f8d8;
extern undefined PTR_FUN_00a9f8e8;
extern undefined PTR_FUN_00a9f8f8;
extern undefined PTR_FUN_00a9f908;
extern undefined PTR_FUN_00a9f918;
extern undefined PTR_FUN_00a9f934;
extern undefined PTR_FUN_00a9f944;
extern undefined PTR_FUN_00a9f960;
extern undefined PTR_FUN_00a9f97c;
extern undefined PTR_FUN_00a9f998;
extern undefined PTR_FUN_00a9f9b4;
extern undefined PTR_FUN_00a9f9d0;
extern undefined PTR_FUN_00a9f9ec;
extern undefined PTR_FUN_00a9fa08;
extern undefined PTR_FUN_00a9fa18;
extern undefined PTR_FUN_00a9fa28;
extern undefined PTR_FUN_00a9fa38;
extern undefined PTR_FUN_00a9fa48;
extern undefined PTR_FUN_00a9fa58;
extern undefined PTR_FUN_00a9fa68;
extern undefined PTR_FUN_00a9fa78;
extern undefined PTR_FUN_00a9fa88;
extern undefined PTR_FUN_00a9fa98;
extern undefined PTR_FUN_00a9faa8;
extern undefined PTR_FUN_00a9fab8;
extern undefined PTR_FUN_00a9fac8;
extern undefined PTR_FUN_00a9fad8;
extern undefined PTR_FUN_00a9fae8;
extern undefined PTR_FUN_00a9faf8;
extern undefined PTR_FUN_00a9fb08;
extern undefined PTR_FUN_00a9fb18;
extern undefined PTR_FUN_00a9fb28;
extern undefined PTR_FUN_00a9fb38;
extern undefined PTR_FUN_00a9fb48;
extern undefined PTR_FUN_00a9fb58;
extern undefined PTR_FUN_00a9fb68;
extern undefined PTR_FUN_00a9fb78;
extern undefined PTR_FUN_00a9fbc8;
extern undefined PTR_FUN_00a9fbd8;
extern undefined PTR_FUN_00a9fbe8;
extern undefined PTR_FUN_00a9fbf8;
extern undefined PTR_FUN_00a9fc08;
extern undefined PTR_FUN_00a9fc18;
extern undefined PTR_FUN_00a9fc28;
extern undefined PTR_FUN_00a9fdc0;
extern undefined PTR_FUN_00a9fddc;
extern undefined PTR_FUN_00a9fdec;
extern undefined PTR_FUN_00a9fdfc;
extern undefined PTR_FUN_00a9fe0c;
extern undefined PTR_FUN_00a9fe1c;
extern undefined PTR_FUN_00a9fe2c;
extern undefined PTR_FUN_00a9fe3c;
extern undefined PTR_FUN_00a9fe4c;
extern undefined PTR_FUN_00a9fe5c;
extern undefined PTR_FUN_00a9fe6c;
extern undefined PTR_FUN_00a9fe7c;
extern undefined PTR_FUN_00a9fe8c;
extern undefined PTR_FUN_00a9fe9c;
extern undefined PTR_FUN_00a9feac;
extern undefined PTR_FUN_00a9ffd0;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00a9f0d8;
extern undefined PTR_s_Effect_00b0a264;
extern undefined PTR_s_HeapCheck_00a9f0bb_1_00b0a268;
extern undefined PTR_s_align_00b0a36c;
extern undefined PTR_s_alpha255_00b0a32c;
extern undefined PTR_s_alpha255_00b0a3ac;
extern undefined PTR_s_alpha_00b0a328;
extern undefined PTR_s_alpha_00b0a3a8;
extern undefined PTR_s_aspect_00b0a334;
extern undefined PTR_s_aspect_00b0a3b8;
extern undefined PTR_s_automataEffect_00b0a2f8;
extern undefined PTR_s_brushEffect_00b0a2e4;
extern undefined PTR_s_brushID_00b0a298;
extern undefined PTR_s_cameraEffect_00b0a300;
extern undefined PTR_s_camera_00b0a2b0;
extern undefined PTR_s_camera_00b0a450;
extern undefined PTR_s_chainEffect_00b0a2e0;
extern undefined PTR_s_collide_00b0a370;
extern undefined PTR_s_color255_00b0a320;
extern undefined PTR_s_color255_00b0a3a0;
extern undefined PTR_s_color_00b0a318;
extern undefined PTR_s_color_00b0a398;
extern undefined PTR_s_colour255_00b0a324;
extern undefined PTR_s_colour255_00b0a3a4;
extern undefined PTR_s_colour_00b0a31c;
extern undefined PTR_s_colour_00b0a39c;
extern undefined PTR_s_decalEffect_00b0a2cc;
extern undefined PTR_s_decal_00b0a394;
extern undefined PTR_s_demolishEffect_00b0a2ec;
extern undefined PTR_s_dynamicParticleEffect_00b0a2c8;
extern undefined PTR_s_dynamicParticle_00b0a380;
extern undefined PTR_s_effectBase_00b0a378;
extern undefined PTR_s_effectGroup_00b0a2a0;
extern undefined PTR_s_effectID_00b0a29c;
extern undefined PTR_s_effect_00b0a2c0;
extern undefined PTR_s_effectsResource_00b0a2b8;
extern undefined PTR_s_flashEffect_00b0a2d4;
extern undefined PTR_s_force_00b0a344;
extern undefined PTR_s_gameEffect_00b0a2f0;
extern undefined PTR_s_inject_00b0a35c;
extern undefined PTR_s_instance_00b0a2a4;
extern undefined PTR_s_light_00b0a3dc;
extern undefined PTR_s_loadResource_00b0a2bc;
extern undefined PTR_s_maintain_00b0a360;
extern undefined PTR_s_mapEffect_00b0a2f4;
extern undefined PTR_s_messageTrigger_00b0a2ac;
extern undefined PTR_s_modelID_00b0a290;
extern undefined PTR_s_model_00b0a368;
extern undefined PTR_s_particleEffect_00b0a2c4;
extern undefined PTR_s_particleSequence_00b0a30c;
extern undefined PTR_s_particles_00b0a310;
extern undefined PTR_s_randomWalk_00b0a34c;
extern undefined PTR_s_renderprop_00b0a288;
extern undefined PTR_s_rotate_00b0a338;
extern undefined PTR_s_rotate_00b0a3b4;
extern undefined PTR_s_scrubberEffect_00b0a2e8;
extern undefined PTR_s_select_00b0a308;
extern undefined PTR_s_sequenceEffect_00b0a2fc;
extern undefined PTR_s_sequence_00b0a3f8;
extern undefined PTR_s_setPriority_00b0a2b4;
extern undefined PTR_s_shakeEffect_00b0a2d0;
extern undefined PTR_s_shake_00b0a3c4;
extern undefined PTR_s_soundEffect_00b0a2dc;
extern undefined PTR_s_soundID_00b0a294;
extern undefined PTR_s_source_00b0a33c;
extern undefined PTR_s_stretch_00b0a350;
extern undefined PTR_s_terrainRepel_00b0a374;
extern undefined PTR_s_testEffect_00b0a2a8;
extern undefined PTR_s_textureID_00b0a28c;
extern undefined PTR_s_texture_00b0a364;
extern undefined PTR_s_texture_00b0a3c0;
extern undefined PTR_s_timedEffect_00b0a37c;
extern undefined PTR_s_tintEffect_00b0a2d8;
extern undefined PTR_s_visualEffect_00b0a304;
extern uint iRam00000000;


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

extern "C" int memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
struct S446 { void *vt; char *begin; char *end; char *cap; int x; };
struct A446 { void FUN_00407fa0(const char *, const char *, char *); void FUN_0040ebc0(void *, void *, char *); };
#define VT446 ((void*)&PTR_FUN_00a80810)
#define SINIT446(s) \
  (s).begin = 0; (s).end = 0; (s).cap = 0; \
  m = (char*)FUN_0090cf54(8); \
  (s).begin = m; (s).end = m; (s).cap = m + 8; \
  *m = 0; \
  (s).vt = VT446; (s).x = 0;
#define SDTOR446(s) \
  (s).vt = VT446; \
  if ((s).begin != 0) FUN_0090cf63((s).begin);
#define CSTR446(s) ((int (__fastcall*)(S446*))FUN_009d7e63)(&(s))
struct VBa446 { virtual void a446(); };
struct VBb446 { virtual void b446(); };
struct D446 : virtual VBa446, virtual VBb446 { virtual void f446(); };
#define ATTACH446 \
  VC1(*(int**)(self + 0xc7c),0,self); \
  { D446* d446 = *(D446**)(self + 0xc7c); vb = (int)(VBb446*)d446; } \
  VC1(*(int**)(self + 0xc78),5,vb);
#pragma code_seg(".text$005945B0")
void __fastcall FUN_005945b0(int self)
{
    S446 A;
    S446 C;
    char *m;
    char tmp;
    char flag;
    int *cfg;
    int *lock;
    int *iface;
    int *p14;
    int *p18;
    int *old;
    int *t;
    int vb;
    uint i;
    cfg = (int*)VC0((int*)FUN_008793ec(),21);
    SINIT446(A)
  flag = 1;
    {
    S446 B;
    B.begin = 0;
    B.end = 0;
    B.cap = 0;
    ((A446*)&B.begin)->FUN_00407fa0("packedeffects","",&tmp);
    B.vt = VT446;
    B.x = 0;
    tmp = (char)VC3(cfg,8,&B,&A,1);
    SDTOR446(B)
    }
  if (tmp != 0) {
    ((void (__fastcall*)(S446*))FUN_0090eac5)(&A);
    if (A.end - A.begin == 3 && memcmp(A.begin,"off",3) == 0) {
      flag = 0;
    }
    else if ((char)FUN_00418a40(&A.begin,&DAT_00a82b98) != 0) {
      flag = 1;
    }
  }
  SINIT446(C)
  FUN_00602250(&C);
    ((A446*)&C.begin)->FUN_0040ebc0(&DAT_00a9f324,&DAT_00a9f32b,&tmp);
    lock = (int*)(self + 0x94);
    VC0(lock,3);
    iface = *(int**)&DAT_00b43ca8;
    p14 = 0;
    {
    int key[3];
    if ((iface != 0) && (flag != 0))
    {
        key[0] = 0xea5118b0;
        key[1] = 0xea5118b1;
        key[2] = 1;
        if ((char)VC5(iface,4,key,0xca51189b,&p14,0,0) != 0)
        {
            VC1(p14,5,lock);
        }
        if ((char)FUN_00919e96(&C) != 0)
        {
            ATTACH446
      t = *(int**)(self + 0xc78);
            VC2(t,6,CSTR446(C),3);
            ((void (__fastcall*)(int))FUN_0058e4e0)(self);
        }
        else
        {
            ((void (__fastcall*)(int))FUN_00593e10)(self);
        }
    }
    p18 = 0;
    if (iface != 0)
    {
        if (VC2(iface,18,&p18,0xea5118b0) != 0)
        {
            for (i = 0; i < (uint)VC0(p18,9); i = i + 1)
            {
                t = (int*)VC1(p18,10,i);
                key[0] = t[0];
                key[1] = t[1];
                key[2] = t[2];
                if (key[2] != 1)
                {
                    if (p14 != 0)
                    {
                        old = p14;
                        p14 = 0;
                        VC0(old,2);
                    }
                    if ((char)VC5(iface,4,key,0xca51189b,&p14,0,0) != 0)
                    {
                        int * c_29 = p14;
                        VC1(c_29,5,lock);
                    }
                }
            }
        }
    }
    }
    if (flag == 0)
    {
        ATTACH446
    S446 D;
    SINIT446(D)
    FUN_00602230(&D);
        ((A446*)&D.begin)->FUN_0040ebc0((void*)"Effects\\config.fx",(void*)DAT_00a9f339,&tmp);
        t = *(int**)(self + 0xc78);
        VC2(t,6,CSTR446(D),3);
        t = *(int**)(self + 0xc78);
        VC2(t,6,CSTR446(C),2);
        ((void (__fastcall*)(int))FUN_0058e4e0)(self);
        {
        S446 E;
        SINIT446(E)
    FUN_005f9a20(2,&E);
        SDTOR446(E)
        }
    VC0(*(int**)(self + 0xc7c),2);
        SDTOR446(D)
    }
    VC0(lock,4);
    if (p18 != 0)
    {
        VC0(p18,2);
    }
    if (p14 != 0)
    {
        VC0(p14,2);
    }
    SDTOR446(C)
  SDTOR446(A)
}
#pragma code_seg()
















// submitted: ploppable-llama; model claude-opus-5-5
