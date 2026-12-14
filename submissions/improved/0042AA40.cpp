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
undefined4 __fastcall FUN_00408c70(int *param_1, int _edx, int param_2);
/* WARNING: Removing unreachable block (ram,0x0040fa70) */ /* WARNING: Removing unreachable block (ram,0x0040fa98) */ uint __fastcall FUN_0040fa10(int param_1);
/* WARNING: Removing unreachable block (ram,0x00410a45) */ undefined4 __fastcall FUN_00410100(int *param_1, int _edx, int param_2);
void  FUN_00415480(...);
void  FUN_00416030(...);
void  FUN_004166b0(...);
/* WARNING: Removing unreachable block (ram,0x00416e2f) */ /* WARNING: Removing unreachable block (ram,0x00416ca1) */ undefined4 __fastcall FUN_004169e0(int param_1, int _edx, int *param_2);
long  FUN_00417af0(int *param_1, int *param_2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void  FUN_00421030(...);
/* WARNING: Removing unreachable block (ram,0x00423f58) */ /* WARNING: Removing unreachable block (ram,0x00423f31) */ /* WARNING: Removing unreachable block (ram,0x00423f7f) */ /* WARNING: Removing unreachable block (ram,0x00423fa6) */ void __fastcall FUN_00423e20(int param_1);
/* WARNING: Removing unreachable block (ram,0x00428470) */ /* WARNING: Removing unreachable block (ram,0x004282fd) */ /* WARNING: Removing unreachable block (ram,0x00428314) */ /* WARNING: Removing unreachable block (ram,0x00428303) */ /* WARNING: Removing unreachable block (ram,0x00428316) */ /* WARNING: Removing unreachable block (ram,0x00428490) */ void __fastcall FUN_00427770(int param_1, int _edx, int param_2, uint param_3, uint param_4, char param_5);
void __fastcall FUN_0042aa40(int param_1);
/* WARNING: Removing unreachable block (ram,0x0042beab) */ /* WARNING: Removing unreachable block (ram,0x0042beb7) */ /* WARNING: Removing unreachable block (ram,0x0042bec0) */ undefined4 __fastcall FUN_0042bdb0(int *param_1);
undefined4 __fastcall FUN_004352b0(int param_1, int _edx, int *param_2, int *param_3);
uint FUN_004079a0(...);
uint FUN_004079f0(...);
uint FUN_00407fa0(...);
uint FUN_004081d0(...);
uint FUN_00408480(...);
uint FUN_004084e0(...);
uint FUN_004085a0(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408ae0(...);
uint FUN_00408b90(...);
uint FUN_00408c20(...);
uint FUN_0040ae00(...);
uint FUN_0040d910(...);
uint FUN_0040d9d0(...);
uint FUN_0040da10(...);
uint FUN_0040dab0(...);
uint FUN_0040daf0(...);
uint FUN_0040e260(...);
uint FUN_0040e960(...);
uint FUN_0040fd10(...);
uint FUN_0040fd90(...);
uint FUN_00411570(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00413fe0(...);
uint FUN_00414250(...);
uint FUN_00414290(...);
uint FUN_004177b0(...);
uint FUN_00417870(...);
uint FUN_004178b0(...);
uint FUN_00417a00(...);
uint FUN_00423430(...);
uint FUN_00423db0(...);
uint FUN_00424380(...);
uint FUN_00424b80(...);
uint FUN_00424f00(...);
uint FUN_00425890(...);
uint FUN_004259e0(...);
uint FUN_00425a80(...);
uint FUN_00425b80(...);
uint FUN_00426ea0(...);
uint FUN_00427640(...);
uint FUN_00429080(...);
uint FUN_0042a420(...);
uint FUN_004311b0(...);
uint FUN_00431260(...);
uint FUN_00431290(...);
uint FUN_004312a0(...);
uint FUN_004312b0(...);
uint FUN_004312c0(...);
uint FUN_00431400(...);
uint FUN_00431640(...);
uint FUN_00432030(...);
uint FUN_00432960(...);
uint FUN_004329a0(...);
uint FUN_00432ba0(...);
uint FUN_00435170(...);
uint FUN_0043d1f0(...);
uint FUN_0043fde0(...);
uint FUN_004467a0(...);
uint FUN_00473ec0(...);
uint FUN_004f20a0(...);
uint FUN_004f5a00(...);
uint FUN_0050a2a0(...);
uint FUN_0051ca60(...);
uint FUN_005447b0(...);
uint FUN_00578390(...);
uint FUN_005e55e0(...);
uint FUN_005f98c0(...);
uint FUN_005f9ab0(...);
uint FUN_005fb4e0(...);
uint FUN_005fb550(...);
uint FUN_005fb5c0(...);
uint FUN_005fb630(...);
uint FUN_005fb6a0(...);
uint FUN_005fb730(...);
uint FUN_005fb770(...);
uint FUN_005fb900(...);
uint FUN_005fb9c0(...);
uint FUN_005fbe40(...);
uint FUN_005fc9b0(...);
uint FUN_00603040(...);
uint FUN_00603300(...);
uint FUN_00603580(...);
uint FUN_00606870(...);
uint FUN_0068d1b0(...);
uint FUN_00698cd0(...);
uint FUN_007478f0(...);
uint FUN_0081f910(...);
uint FUN_008793ec(...);
uint FUN_0089058f(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_0090e20a(...);
uint FUN_0090e4b6(...);
uint FUN_0090e8a6(...);
uint FUN_0090ec57(...);
uint FUN_0090f06c(...);
uint FUN_0090f45f(...);
uint FUN_0090f4b3(...);
uint FUN_0090f50f(...);
uint FUN_0090f574(...);
uint FUN_00911466(...);
uint FUN_0091286f(...);
uint FUN_009128a3(...);
uint FUN_00912beb(...);
uint FUN_00913c72(...);
uint FUN_00913d7a(...);
uint FUN_009d7e63(...);
uint FUN_009eef04(...);
extern undefined DAT_00000008;
extern undefined DAT_0000000c;
extern undefined DAT_00000040;
extern undefined DAT_00a809ec;
extern undefined DAT_00a809f4;
extern undefined DAT_00a80a1c;
extern undefined DAT_00a80a28;
extern undefined DAT_00a80a40;
extern undefined DAT_00a80a54;
extern undefined DAT_00a8136c;
extern undefined DAT_00a81380;
extern undefined DAT_00a81388;
extern undefined DAT_00a81394;
extern undefined DAT_00a82800;
extern undefined DAT_00a82804;
extern undefined DAT_00a82810;
extern undefined DAT_00a85450;
extern undefined DAT_00a8546c;
extern undefined DAT_00a85470;
extern undefined DAT_00b07d3c;
extern undefined DAT_00b207c0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b20860;
extern undefined DAT_00b20874;
extern undefined DAT_00b20888;
extern undefined DAT_00b2089c;
extern undefined DAT_00b208b0;
extern undefined DAT_00b208c4;
extern undefined DAT_00b208d8;
extern undefined DAT_00b208ec;
extern undefined DAT_00b20900;
extern undefined DAT_00b20914;
extern undefined DAT_00b20928;
extern undefined DAT_00b2093c;
extern undefined DAT_00b20950;
extern undefined DAT_00b20e04;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d3c;
extern undefined DAT_00b43d60;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d7c;
extern undefined DAT_00b43d94;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43db0;
extern undefined DAT_00b43dc0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s__atrg__00b07c6c;
extern undefined PTR_s_advices_00b07c60;
extern undefined PTR_s_advices_00b07c90;
extern undefined PTR_s_advisor_heads_00b07c98;
extern undefined PTR_s_sc4___advice__08x_08x_00b07ce0;
extern uint iRam00000000;
extern code *pcRam0574c34b;
uint unique0x10000833;
uint _auStack_a0;
uint NAN;
uint unique0x10000e1c;
uint unique0x10000ccc;

/* mac: cSC4Advice::Init (mac 0032ca64, fp) */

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





__int64 __cdecl ABI_005e55e0(int);
char __cdecl ABI_00603040(int,int,int,int);
__int64 __cdecl ABI_0090cf63(int);
//@@block 0042AA40
extern undefined DAT_00a85470; extern undefined DAT_00a8546c; extern undefined DAT_00a85460; extern undefined DAT_00a85454;
extern undefined DAT_00a85450; extern undefined DAT_00a85440; extern undefined DAT_00a85430; extern undefined DAT_00a85420;
extern undefined DAT_00a85410; extern undefined DAT_00a85400; extern undefined DAT_00a853f4; extern undefined DAT_00a853dc;
extern undefined DAT_00a853c8; extern undefined DAT_00a853b4; extern undefined DAT_00a8539c; extern undefined DAT_00a8538c;
extern undefined DAT_00a8537c; extern undefined DAT_00a85364; extern undefined DAT_00a85354; extern undefined DAT_00a8533c;
extern undefined DAT_00a85324; extern undefined DAT_00a85310; extern undefined DAT_00a852f4; extern undefined DAT_00a852e8;
extern undefined DAT_00a852d8; extern undefined DAT_00a852cc; extern undefined DAT_00a852b8; extern undefined DAT_00a852ac;
extern undefined DAT_00a8529c; extern undefined DAT_00a8528c; extern undefined DAT_00a8527c; extern undefined DAT_00a8526c;
extern undefined DAT_00a8525c;
extern float DAT_00a80aa0; extern double DAT_00a80ab0; extern double DAT_00a80990;
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
#define G504N(a) ((const char*)&DAT_00##a)
#define G504G(T,a) (*(T**)&DAT_00##a)
#define G504D1(x) virtual void x();
#define G504D2(x) G504D1(x##a) G504D1(x##b)
#define G504D4(x) G504D2(x##a) G504D2(x##b)
#define G504D5(x) G504D4(x##c) G504D1(x##d)
#define G504D10(x) G504D5(x##e) G504D5(x##f)

struct G504Str { G504D1(a) virtual void AddRef(); virtual void Release(); G504D10(b) G504D1(c) virtual void CopyTo(void*); };
struct G504Ctx {
  G504D10(a) G504D1(b) virtual void Pop(int);
  G504D10(c) G504D5(d) G504D4(e) virtual void PushNumber(double); G504D1(f) virtual void PushName(const char*);
  G504D5(g) G504D4(h) virtual void Push(int); virtual void NewTable(); G504D1(i) virtual void SetTable(int);
  G504D2(j) G504D1(k) virtual int Ref(int);
  G504D10(l) G504D5(m) G504D2(n) G504D1(o) virtual void PushStr(G504Str*, int);
  __forceinline void SetI(const char* n, int v) { PushName(n); PushNumber((double)v); SetTable(-3); }
  __forceinline void SetD(const char* n, const double &v) { PushName(n); PushNumber(v); SetTable(-3); }
};
struct G504Land { G504D10(a) G504D10(b) G504D5(c) G504D4(d) virtual unsigned char Slope(int,int); G504D5(e) G504D2(f) virtual float Eq(int,int,int); virtual float Hq(int,int,int); };
struct G504ByteMap { G504D5(a) G504D2(b) virtual unsigned char At(int,int); virtual unsigned char Max(int,int,int,int); };
struct G504ShortMap { G504D5(a) G504D2(b) virtual short At(int,int); };
struct G504ByteProv { G504D5(a) virtual G504ByteMap* Get(); };
struct G504ShortProv { G504D5(a) virtual G504ShortMap* Get(int); };
struct G504Occ { G504D10(a) G504D2(b) G504D1(c) virtual G504ShortMap* Map(); };
struct G504OccMgr { G504D10(a) G504D10(b) G504D10(c) G504D2(d) virtual G504Occ* Find(int); };
struct G504Obj { G504D2(a) virtual void Release(); G504D5(b) virtual void Pos(float*); };
struct G504Node { G504Node* next; G504Node* prev; G504Obj* val; };
struct G504List { G504Node* head; unsigned int best; float f; unsigned char FUN_00413e60(); };
struct G504CovA { G504D5(a) virtual G504ByteMap* Get(); G504D1(b) virtual char Dist(G504Obj*,int,float*); G504D10(c) G504D2(d) G504D1(e) virtual unsigned int Police(G504List*); };
struct G504CovB { G504D5(a) virtual G504ByteMap* Get(); G504D2(b) virtual char Dist(G504Obj*,int,float*); G504D10(c) G504D2(d) G504D1(e) virtual unsigned int Fire(G504List*); };
struct G504Z { G504D10(a) G504D10(b) G504D2(c) virtual int Scale(int); };
struct G504Net { G504D10(a) virtual G504ByteMap* Traffic(); G504D10(b) G504D2(c) virtual float Flag(int,int,int); };
struct G504Cec { G504D10(a) G504D10(b) G504D10(c) G504D10(d) G504D10(e) G504D10(f) G504D5(g) G504D4(h) virtual G504Net* Net();
  G504D10(i) G504D1(j) virtual G504Z* Zoom(); G504D10(k) G504D1(l) virtual int Size(); };
struct G504PowerSim { G504D10(a) G504D10(b) G504D10(c) G504D1(d) virtual char On(int); };
struct G504WaterSim { G504D5(a) G504D4(b) virtual char On(int); };
struct G504Bld { G504D2(a) G504D1(b) virtual int Id(); G504D5(c) G504D2(d) virtual int Touch(); G504D5(e) G504D2(f) virtual void SetName(void*);
  unsigned char FUN_00424f00(); };
struct G504Rect { int l, t, r, b; };
struct G504Lot { G504D10(a) G504D4(b) virtual void Rect(G504Rect*); G504D10(c) G504D2(d) G504D1(e) virtual char Road(); G504D10(f) G504D2(g) virtual int Age(); };
struct G504E4 { G504D10(a) G504D10(b) G504D10(c) G504D2(d) G504D1(e) virtual void Copy(G504Str*); };
struct G504B8 { G504D10(a) G504D10(b) G504D5(c) G504D2(d) virtual void Tell(G504Bld*, G504Str*); };
struct G504Cond { G504D10(a) G504D10(b) G504D10(c) G504D5(d) virtual unsigned char Level(); };
struct G504D08 { G504D10(a) G504D4(b) virtual G504Cond* Find(int); };
struct G504Raw { void* vt; char* b; char* e; char* c; int rc;
  void FUN_00603580(int,int,int); void FUN_0090e20a(G504Str*); int _pad_prm[1]; };
struct G504Win { G504D10(a) G504D10(b) G504D10(c) G504D5(d) virtual int Height(); G504D10(e) G504D5(f) virtual void Draw(G504Raw*, int, G504Rect*, int); };
struct G504App { G504D5(a) virtual G504Win* Win(int); G504D10(b) G504D10(c) G504D5(d) G504D4(e) virtual int Style(int); };
struct G504Alloc { G504D2(a) G504D1(b) virtual void* Alloc(int); virtual void Free(void*); };
struct G504GZ { G504D5(a) virtual void Get(int,int,void*); };
struct G504Ref { void* p; long FUN_00411870(); };
struct G504Name { void FUN_00425b80(); void FUN_0043d1f0(int); };
struct G504Thing { G504Thing* FUN_00578390(); };
struct G504SRef { void* p; void FUN_005447b0(void*); };

__forceinline G504Alloc* G504GetAlloc() {
  if (G504G(G504Alloc,b207e4) == 0) {
    G504Ref r;
    r.p = 0;
    G504GZ* gz = (G504GZ*)FUN_008793ec();
    if (gz != 0) gz->Get(0x3ae4bea3, 0x3ae4beab, &r);
    G504G(void,b207e4) = r.p;
    r.FUN_00411870();
  }
  return G504G(G504Alloc,b207e4);
}
__forceinline G504Str* G504NewStr() {
  G504Raw* s = (G504Raw*)(int)ABI_005e55e0(0x14);
  if (s != 0) {
    s->b = 0;
    s->e = 0;
    s->c = 0;
    char* p = (char*)FUN_0090cf54(8);
    s->b = p;
    s->e = p;
    s->c = p + 8;
    *p = 0;
    s->vt = (void*)&PTR_FUN_00a80810;
    s->rc = 0;
  } else {
    s = 0;
  }
  return (G504Str*)s;
}

struct G504Tract {
  char pad0[0xb8]; G504B8 b8; char padbc[0xc4-0xbc];
  G504Bld* c4; int x; int z; float fx; float fy; float fz; G504Lot* lot; G504Bld* e0; G504E4* e4;
  char pade8[0xfc-0xe8]; int ifc; char pad100[0x10c-0x100]; unsigned short type;
  char pad10e[0x154-0x10e]; int commute; char pad158[0x164-0x158]; int ref;
  G504SRef s168; G504Str* s16c; G504Str* s170; G504Str* s174; char pad178[4]; float eq; float hq;
  char pad184[0x1dc-0x184]; float deq; float dhq; char pad1e4[0x1f0-0x1e4]; G504Ctx* ctx;
  char pad1f4[0x298-0x1f4]; int i298;
  void FUN_00429080(); void FUN_00427770(int,int,int,int,int); void FUN_0042a420(); unsigned int FUN_00424b80(G504Obj*);
  void Run();
  __forceinline void MakeStr(G504Str*& f, const char* name) {
    if (f == 0) {
      G504Str* s = G504NewStr();
      G504Str* old = f;
      if (s != old) {
        if (s != 0) s->AddRef();
        f = s;
        if (old != 0) old->Release();
      }
      G504Ctx* c = ctx;
      G504Str* cur = f;
      c->PushName(name);
      cur->AddRef();
      int r = G504G(G504Cec,b43cec)->Zoom()->Scale(1);
      c->PushStr(cur, r);
      c->SetTable(-3);
    }
  }
};

#pragma code_seg(".text$0042AA40")
void G504Tract::Run()
{
    G504Rect rc;
    G504Raw c_16;
    G504Raw str_s1;
    FUN_00429080();
    G504PowerSim* power = G504G(G504PowerSim,b43da0);
    G504WaterSim* water = G504G(G504WaterSim,b43d94);
    if (ref == 0 && ctx != 0)
    {
        ctx->NewTable();
        ref = ctx->Ref(1);
        FUN_00427770(-1, -1, -1, -1, 1);
    }
    if (ctx == 0 || ref <= 0)
    {
        return;
    }
    G504CovB* fire = G504G(G504CovB,b43d78);
    G504Land* land = G504G(G504Land,b43da4);
    G504CovA* police = G504G(G504CovA,b43d98);
    G504Ctx* c_69 = ctx;
    c_69->Push(ref);
    G504Bld *& pm_c4 = c4;
    if (pm_c4)
    {
        {
            G504Rect rect;
            lot->Rect(&rect);
            float v = land->Eq(x, z, type);
            if (v > 0.0f)
            {
                eq = v;
            }
            c_69->SetI(G504N(a85470), (int)eq);
            v = land->Hq(x, z, type);
            if (v > 0.0f)
            {
                hq = v;
            }
            c_69->SetI(G504N(a8546c), (int)hq);
            c_69->SetI(G504N(a85460), (int)deq);
            c_69->SetI(G504N(a85454), (int)dhq);
            c_69->SetI(G504N(a85450), land->Slope(x, z));
            c_69->SetI(G504N(a85440), pm_c4->FUN_00424f00());
            if (s168.p == 0)
            {
                G504Thing* t = (G504Thing*)(int)ABI_005e55e0(0x14);
                s168.FUN_005447b0(t != 0 ? t->FUN_00578390() : 0);
                ((G504Name*)G504N(a85430))->FUN_00425b80();
            }
            pm_c4->SetName(s168.p);
            c_69->SetI(G504N(a85420), lot->Road() != 0);
            c_69->SetI(G504N(a85410), power->On((pm_c4->Id())) != 0);
            c_69->SetI(G504N(a85400), water->On(pm_c4->Id()) != 0);
            c_69->SetI(G504N(a853f4), G504G(G504ByteProv,b43d70)->Get()->At(x, z));
            {
                G504ByteMap* m = police->Get();
                c_69->SetI(G504N(a853dc), m->Max(rect.l, rect.t, (rect.r - rect.l + 1), rect.b - rect.t + 1));
            }
            {
                G504ByteMap* m = fire->Get();
                int a_121 = rect.r - rect.l + 1;
                c_69->SetI(G504N(a853c8), m->Max(rect.l, rect.t, a_121, rect.b - rect.t + 1));
            }
            G504ShortProv* poll = G504G(G504ShortProv,b43d9c);
            c_69->SetI(G504N(a853b4), poll->Get(0)->At(x, z));
            c_69->SetI(G504N(a8539c), poll->Get(1)->At(x, z));
            c_69->SetI(G504N(a8538c), poll->Get(2)->At(x, z));
            c_69->SetI(G504N(a8537c), poll->Get(3)->At(x, z));
            c_69->SetI(G504N(a85364), i298);
            {
                G504Occ* occ = 0;
                switch (type)
                {
                    case 1:
                    occ = G504G(G504OccMgr,b43d68)->Find(0x1010);
                    break;
                    case 2:
                    occ = G504G(G504OccMgr,b43d68)->Find(0x1020);
                    break;
                    case 3:
                    occ = G504G(G504OccMgr,b43d68)->Find(0x1030);
                    break;
                }
                if (occ != 0)
                {
                    ((G504Name*)G504N(a85354))->FUN_0043d1f0((occ->Map()->At(x, z)));
                }
            }
            c_69->SetI(G504N(a8533c), lot->Age());
            FUN_0042a420();
            G504List list;
            list.head = 0;
            {
                G504Node* h = (G504Node*)G504GetAlloc()->Alloc(0xc);
                h->next = h;
                h->prev = h;
                list.f = *(float*)&DAT_00b20e04;
                list.head = h;
                list.best = 0xffffffff;
            }
            list.FUN_00413e60();
            if (police->Police(&list) > 0)
            {
                G504Node* n = list.head->next;
                list.FUN_00413e60();
                if (n != list.head)
                {
                    do
                    {
                        G504Obj* o = n->val;
                        unsigned int d = FUN_00424b80(o);
                        if (d < list.best)
                        {
                            if (police->Dist(o, 0, &list.f))
                            {
                                list.best = d;
                            }
                        }
                        o->Release();
                        n = n->next;
                    }
                    while (n != list.head);
                }
            }
            c_69->SetI(G504N(a85324), (int)(list.f * DAT_00a80aa0));
            list.f = *(float*)&DAT_00b20e04;
            list.best = 0xffffffff;
            list.FUN_00413e60();
            if (fire->Fire(&list) > 0)
            {
                G504Node* n = list.head->next;
                if (n != list.head)
                {
                    do
                    {
                        G504Obj* o = n->val;
                        float p[3];
                        o->Pos(p);
                        float dx = fx - p[0];
                        float dz = fz - p[2];
                        unsigned int d = (unsigned int)(int)(float)sqrt(dz * dz + dx * dx);
                        if ((d < list.best) && (fire->Dist(o, 0, &list.f)))
                        {
                            list.best = d;
                        }
                        o->Release();
                        G504Node* c_17 = n->next;
                        n = c_17;
                    }
                    while (n != list.head);
                }
                list.FUN_00413e60();
            }
            c_69->SetI(G504N(a85310), (int)(list.f * DAT_00a80aa0));
            rect.l--;
            rect.t--;
            rect.r++;
            rect.b++;
            int m = G504G(G504Cec,b43cec)->Size() - 1;
            if (rect.l < 0)
            {
                rect.l = 0;
            }
            if (rect.t < 0)
            {
                rect.t = 0;
            }
            if (!(rect.r <= m))
            {
                rect.r = m;
            }
            if (rect.b > m)
            {
                rect.b = m;
            }
            unsigned char best = 0;
            G504Net* net = G504G(G504Cec,b43cec)->Net();
            {
                int i;
                i = rect.l;
                while (i <= rect.r)
                {
                    int k = rect.b;
                    if (0.0f != net->Flag(1, i, k))
                    {
                        unsigned char t = net->Traffic()->At(i, k);
                        if (t > best)
                        {
                            best = t;
                        }
                    }
                    if (0.0f != net->Flag(1, i, k))
                    {
                        unsigned char t = net->Traffic()->At(i, k);
                        if (t > best)
                        {
                            best = t;
                        }
                    }
                    k = rect.t;
                    i++;
                }
                for (i = rect.t + 1; i < rect.b; i++)
                {
                    int k = rect.l;
                    if (0.0f != net->Flag(1, k, i))
                    {
                        unsigned char t = net->Traffic()->At(k, i);
                        if (t > best)
                        {
                            best = t;
                        }
                    }
                    k = rect.r;
                    if (0.0f != net->Flag(1, k, i))
                    {
                        unsigned char t = net->Traffic()->At(k, i);
                        if (t > best)
                        {
                            best = t;
                        }
                    }
                }
            }
            c_69->SetI(G504N(a852f4), best);
            list.FUN_00413e60();
            G504GetAlloc()->Free(list.head);
        }
    }
    MakeStr(s170, G504N(a852e8));
    MakeStr(s16c, G504N(a852d8));
    MakeStr(s174, G504N(a852cc));
    c_69->SetI(G504N(a852b8), commute);
    if (e0 != 0 || e4 != 0)
    {
        c_69->SetD(G504N(a852ac), DAT_00a80ab0);
        c_69->SetD(G504N(a8529c), DAT_00a80990);
        if (0 != s170)
        {
            if (e4 != 0)
            {
                unsigned id;
                switch (type)
                {
                    case 1:
                    id = 0x8a538a68;
                    break;
                    case 2:
                    id = 0x8a538a69;
                    break;
                    case 3:
                    id = 0x8a538a70;
                    break;
                    default:
                    goto no_tell;
                }
                ABI_00603040((int)s170, 0xea231e96, id, 0);
            }
            else
            {
                if (e0 != 0)
                {
                    b8.Tell(e0, s170);
                }
            }
        }
    }
    no_tell:
    if (e0 != 0)
    {
        int touched = e0->Touch();
        c_69->SetD(G504N(a8528c), DAT_00a80990);
        {
            G504Cond* cond = G504G(G504D08,b43d08)->Find(e0->Id());
            unsigned char level;
            level = cond != 0 ? cond->Level() : 0;
            c_69->SetI(G504N(a8527c), level);
        }
        c_69->SetI(G504N(a8526c), power->On((e0->Id())) != 0);
        if (*(int*)fire == 5)
        {
            c_69->SetD(G504N(a8525c), DAT_00a80ab0);
        }
        else
        {
            G504Ctx* c_54 = c_69;
            c_54->SetI(G504N(a8525c), water->On(e0->Id()) != 0);
        }
        e0->SetName(s16c);
    }
    else
    {
        if (e4 != 0)
        {
            c_69->SetD(G504N(a8528c), DAT_00a80ab0);
            c_69->SetD(G504N(a8527c), DAT_00a80990);
            G504Ctx* c_63 = c_69;
            c_63->SetD(G504N(a8526c), DAT_00a80ab0);
            c_63->SetD(G504N(a8525c), DAT_00a80ab0);
            G504Raw tmp;
            tmp.FUN_00603580(0xea231e96, 0x6a662504, 1);
            G504Raw tmp_s1;
            s16c->CopyTo(&tmp_s1);
            e4->Copy(s174);
            tmp_s1.vt = (void*)&PTR_FUN_00a80810;
            if (tmp_s1.b != 0)
            {
                ABI_0090cf63((int)tmp_s1.b);
            }
        }
        else
        {
            c_69->SetD(G504N(a852ac), DAT_00a80990);
            c_69->SetI(G504N(a8529c), ifc);
        }
    }
    {
        G504Win* w = ((G504App*)FUN_00913c72())->Win(0x68963c4c);
        rc.b = w->Height();
        rc.l = 0;
        rc.t = 0;
        rc.r = 200;
        G504Raw str;
        str.b = 0;
        str.e = 0;
        str.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        str.e = p;
        str.c = p + 8;
        *p = 0;
        str.b = p;
        str.vt = (void*)&PTR_FUN_00a80810;
        str.rc = 0;
        int style = ((G504App*)FUN_00913c72())->Style(0x5377be31);
        c_16 = str;
        str.FUN_0090e20a(s16c);
        G504Win* c_197 = w;
        c_197->Draw(&str, style, &rc, 0);
        s16c->CopyTo(&str_s1);
        c_69->Pop(1);
        str_s1.vt = (void*)&PTR_FUN_00a80810;
        if (str_s1.b != 0)
        {
            ABI_0090cf63((int)str_s1.b);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: G504Tract layout was off: padding after b8 put c4..e4 4 bytes low (0xc0.. instead of 0xc4..), the stray _dbt_prm_62[10] pushed commute/ref/s168..s174 4 bytes high, pad178[6] put eq/hq at 0x180/0x184 and ctx landed at 0x1f8; every member read now hits the original offsets (0xc4-0xe4, 0x10c, 0x164-0x180, 0x1dc, 0x1f0). Also drops the volatile locals
// improves: 0042AA40
