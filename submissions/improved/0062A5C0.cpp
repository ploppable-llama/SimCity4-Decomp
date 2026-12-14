typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned long undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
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
/* WARNING: Removing unreachable block (ram,0x0062b3c6) */ /* WARNING: Removing unreachable block (ram,0x0062b3d0) */ /* WARNING: Removing unreachable block (ram,0x0062bad2) */ void __cdecl FUN_0062a5c0(int *param_1, int _edx, int *param_2);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_0045d460(...);
uint FUN_0045d4f0(...);
uint FUN_0049a050(...);
uint FUN_004afad0(...);
uint FUN_004f0940(...);
uint FUN_004fba20(...);
uint FUN_00602680(...);
uint FUN_00605b30(...);
uint FUN_00623e60(...);
uint FUN_00624dd0(...);
uint FUN_006266e0(...);
uint FUN_00635cb0(...);
uint FUN_00647570(...);
uint FUN_00647b20(...);
uint FUN_0065e710(...);
uint FUN_006601a0(...);
uint FUN_00660360(...);
uint FUN_006db4a0(...);
uint FUN_00745980(...);
uint FUN_00829bc0(...);
uint FUN_008793ec(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
extern undefined DAT_0000000c;
extern undefined DAT_00a829b0;
extern undefined DAT_00aa835c;
extern undefined DAT_00aa8390;
extern undefined DAT_00aa83a0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43d0c;
extern undefined PTR_FUN_00a82a20;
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

#define GM472F(n) virtual void f##n();
#define GM472F10(n) GM472F(n##0) GM472F(n##1) GM472F(n##2) GM472F(n##3) GM472F(n##4) GM472F(n##5) GM472F(n##6) GM472F(n##7) GM472F(n##8) GM472F(n##9)
struct gm472Q { GM472F(0) GM472F(1) GM472F(2) GM472F(3) virtual void S10(); };
struct gm472B1 { unsigned char v; };
struct gm472O {
  virtual char QI(unsigned, void *);
  virtual void AddRef();
  virtual void Release();
  GM472F(3) GM472F(4) GM472F(5) GM472F(6) GM472F(7)
  virtual char S20(unsigned);
  GM472F(9) GM472F(10)
  virtual void S2c(unsigned);
  virtual unsigned S30();
  GM472F(13) GM472F(14) GM472F(15) GM472F(16) GM472F(17) GM472F(18) GM472F(19)
  virtual void S50(int);
  GM472F(21) GM472F(22) GM472F(23) GM472F(24) GM472F(25) GM472F(26) GM472F(27) GM472F(28) GM472F(29) GM472F(30) GM472F(31) GM472F(32) GM472F(33)
  virtual void S88(void *);
  GM472F(35) GM472F(36)
  virtual void S94(int, int);
  virtual unsigned S98(int);
  virtual void S9c(int, int, int);
  virtual unsigned Sa0();
  GM472F(41) GM472F(42) GM472F(43) GM472F(44) GM472F(45) GM472F(46) GM472F(47)
  virtual gm472Q *Sc0();
  GM472F(49) GM472F(50) GM472F(51) GM472F(52) GM472F(53) GM472F(54) GM472F(55) GM472F(56) GM472F(57) GM472F(58)
  virtual void Sec(unsigned *, unsigned *);
  GM472F(60) GM472F(61) GM472F(62) GM472F(63) GM472F(64) GM472F(65) GM472F(66) GM472F(67) GM472F(68)
  virtual unsigned char S114();
  virtual void S118(gm472B1);
};
struct gm472P {
  GM472F(0)
  virtual void AddRef();
  virtual void Release();
  GM472F(3) GM472F(4)
  virtual void S14(unsigned);
  GM472F(6) GM472F(7) GM472F(8) GM472F(9) GM472F(10) GM472F(11)
  virtual void S30(gm472Q *);
  GM472F(13) GM472F(14) GM472F(15) GM472F(16) GM472F(17) GM472F(18) GM472F(19)
  GM472F10(2)
  GM472F(30) GM472F(31) GM472F(32)
  virtual void S84(gm472Q *);
};
struct gm472I { virtual char QI(unsigned, void *); GM472F(1) virtual void Release(); gm472O *Get(); };
struct gm472C { gm472P *Ctor(); };
struct gm472M1 { GM472F(0) GM472F(1) GM472F(2) virtual void Add(gm472P *); };
struct gm472M2 { GM472F10(0) GM472F10(1) GM472F(20) virtual void S54(gm472Q *, int, int); };
struct gm472X44 { GM472F10(0) GM472F10(1) GM472F(20) GM472F(21) GM472F(22) GM472F(23) virtual float S60(); };
struct gm472G { GM472F10(0) GM472F10(1) GM472F10(2) GM472F(30) GM472F(31) virtual char Get(void *, unsigned, unsigned, unsigned); };
struct gm472A { GM472F(0) GM472F(1) GM472F(2) virtual void *Alloc(int); virtual void Free(void *); };
struct gm472Fw { GM472F(0) GM472F(1) GM472F(2) GM472F(3) GM472F(4) virtual void S14(unsigned, unsigned, void *); };
struct gm472Sp { gm472A *p; void Rel(); };
struct gm472LN { gm472LN *next; gm472LN *prev; gm472O *v; };
struct gm472L { gm472LN *h; void Clear(); };
struct gm472T;
struct gm472M3 {
  GM472F(0) GM472F(1) GM472F(2) GM472F(3) GM472F(4) GM472F(5) GM472F(6) GM472F(7)
  virtual void S20(gm472T *, gm472Q *, char *);
  GM472F(9) GM472F(10) GM472F(11)
  virtual void S30(gm472O *, gm472L *, int, int);
};
extern gm472A *gm472_alloc;
extern gm472M1 *gm472_m1;
extern gm472M2 *gm472_m2;
extern unsigned gm472_prime[];
extern unsigned gm472_flag[];
extern int gm472_xoff[];
extern int gm472_zoff[];
void *gm472_new(int);
void gm472_del(void *);
void *gm472_new2(int);
gm472Fw *gm472_fw();
gm472M3 *gm472_m3();
int gm472_bit(unsigned);
void gm472_lfree(gm472L *, int);
static __forceinline gm472A *gm472_getA() {
  if (gm472_alloc == 0) {
    gm472Sp t;
    t.p = 0;
    gm472Fw *f = gm472_fw();
    if (f != 0) f->S14(0x3ae4bea3, 0x3ae4beab, &t);
    gm472_alloc = t.p;
    t.Rel();
  }
  return gm472_alloc;
}
struct gm472SN { char color; gm472SN *parent; gm472SN *left; gm472SN *right; gm472O *v; };
struct gm472SR { void *a; char ok; };
struct gm472S {
  gm472SN *h;
  int n;
  void Ins(gm472SR *, gm472O *const *);
  void Er(gm472SN *);
  __forceinline void Make() {
    h = 0;
    h = (gm472SN *)gm472_new(0x14);
    n = 0;
    h->color = 0;
    h->parent = 0;
    h->left = h;
    h->right = h;
  }
  __forceinline void Clear() {
    if (n != 0) {
      gm472SN *x = h->parent;
      while (x != 0) {
        Er(x->right);
        gm472SN *y = x->left;
        gm472_del(x);
        x = y;
      }
      h->left = h;
      h->parent = 0;
      h->right = h;
      n = 0;
    }
  }
};
struct gm472HN { gm472HN *next; unsigned key; };
struct gm472HR { void *a; void *b; char ok; };
struct gm472V {
  gm472HN **b;
  gm472HN **e;
  gm472HN **c;
  void Reserve(unsigned);
  void Fill(gm472HN **, unsigned, gm472HN *const *);
};
struct gm472H {
  char pad;
  gm472V v;
  int n;
  void Init(int);
  void Clear();
  void Resize(int);
  void Ins(gm472HR *, const unsigned *);
  void Er(const unsigned *);
  __forceinline void Add(unsigned k) {
    Resize(n + 1);
    gm472HR r;
    Ins(&r, &k);
  }
};
struct gm472D {
  gm472O **cur;
  gm472O **first;
  gm472O **last;
  gm472O ***node;
  gm472O **fcur;
  gm472O **ffirst;
  gm472O **flast;
  gm472O ***fnode;
  gm472O ***map;
  unsigned mapsize;
  void Init(int);
  void PushAux(gm472O *const *);
  void Realloc(int, int);
  __forceinline void Push(gm472O *const &v) {
    if (fcur != flast - 1) {
      if (fcur != 0) *fcur = v;
      fcur = fcur + 1;
    } else {
      gm472O *c = v;
      if (mapsize - (unsigned)(fnode - map) < 2) Realloc(1, 0);
      gm472O ***nn = fnode + 1;
      *nn = (gm472O **)gm472_new(0x80);
      if (fcur != 0) *fcur = c;
      fnode = nn;
      gm472O **p = *nn;
      ffirst = p;
      flast = p + 0x20;
      fcur = p;
    }
  }
};
static __forceinline void gm472_scan(gm472O *o, gm472S *s) {
  gm472L l;
  l.h = 0;
  gm472LN *nn = (gm472LN *)gm472_getA()->Alloc(0xc);
  nn->next = nn;
  nn->prev = nn;
  l.h = nn;
  gm472_m3()->S30(o, &l, 0, 0);
  gm472LN *end = l.h;
  for (gm472LN *it = end->next; it != end; it = it->next) {
    gm472O *e = it->v;
    gm472O *q = 0;
    e->QI(0xa821ef94, &q);
    if (q != 0) {
      gm472SR r;
      s->Ins(&r, &q);
      if (!r.ok) q->Release();
    }
    e->Release();
  }
  l.Clear();
  gm472LN *hd = l.h;
  gm472_getA()->Free(hd);
}
struct gm472E { int a; int b; int c; };
struct gm472Sub { char pad[0x28]; void Flush(); };
struct gm472Y { char pad[0x11c]; void Reset(); void Start(int, float); void Set(int, unsigned); };
struct gm472Vec { gm472O **b; gm472O **e; };
struct gm472Quad { unsigned a; unsigned b; unsigned c; unsigned d; };
struct gm472T {
  GM472F10(0) GM472F10(1) GM472F10(2) GM472F10(3) GM472F10(4)
  GM472F(50) GM472F(51) GM472F(52) GM472F(53) GM472F(54)
  virtual void Sdc(gm472E **, gm472L *, int);
  char p04[0x18];
  gm472Sub a1c;
  gm472X44 *x44;
  gm472G *grid;
  int p4c;
  char b50;
  char p51[2];
  char b53;
  char p54[0x24];
  int x78;
  char p7c[8];
  gm472H h84;
  gm472E *vb;
  gm472E *ve;
  char pa0[0x84];
  gm472Y y124;
  unsigned w;
  unsigned h;
  int stride;
  char p24c[0x118];
  unsigned layer;
  void Refresh(int, int);
  void FUN_0062a5c0(gm472Vec *p);
};
#pragma code_seg(".text$0062A5C0")
void gm472T::FUN_0062a5c0(gm472Vec *p)
{
    if (p->b == p->e)
    {
        return;
    }
    char saved = b50;
    b53 = 1;
    b50 = 1;
    gm472D dq;
    dq.cur = 0;
    dq.first = 0;
    dq.last = 0;
    dq.node = 0;
    dq.fcur = 0;
    dq.ffirst = 0;
    dq.flast = 0;
    dq.fnode = 0;
    dq.map = 0;
    dq.mapsize = 0;
    dq.Init(0);
    gm472H h1;
    h1.v.b = 0;
    h1.v.e = 0;
    h1.v.c = 0;
    h1.n = 0;
    h1.Init(100);
    gm472H h2;
    h2.v.b = 0;
    h2.v.e = 0;
    h2.v.c = 0;
    h2.n = 0;
    h2.Init(100);
    {
        gm472O **it = p->b;
        gm472O **end = p->e;
        for (; it != end; ++it)
        {
            gm472O *o = *it;
            gm472O *tmp = o;
            if (dq.fcur != dq.flast - 1)
            {
                if (dq.fcur != 0)
                {
                    *dq.fcur = o;
                }
                dq.fcur = dq.fcur + 1;
            }
            else
            {
                dq.PushAux(&tmp);
            }
            unsigned ix, iz;
            o->Sec(&ix, &iz);
            unsigned k = (iz << 16) + ix;
            h2.Resize(h2.n + 1);
            gm472HR r;
            h2.Ins(&r, &k);
        }
    }
    do
    {
        gm472S setA;
        setA.Make();
        gm472S setB;
        setB.Make();
        gm472H h3;
        h3.v.b = 0;
        h3.v.e = 0;
        h3.v.c = 0;
        h3.n = 0;
        {
            unsigned *pf = gm472_prime;
            int len = 0x1c;
            do
            {
                int half = len >> 1;
                if (pf[half] < 100)
                {
                    int d = -1 - half;
                    pf = pf + half + 1;
                    len += d;
                }
                else
                {
                    len = half;
                }
            }
            while (len > 0);
            unsigned sz = 0xfffffffb;
            if (pf != gm472_prime + 0x1c)
            {
                sz = *pf;
            }
            h3.v.Reserve(sz);
            gm472HN *fill = 0;
            gm472HN *fill_s1;
            h3.v.Fill(h3.v.e, sz, &fill_s1);
            h3.n = 0;
        }
        {
            gm472O **c = dq.cur;
            if (dq.fcur != c)
            {
                gm472O **fst = dq.first;
                do
                {
                    gm472O *o = *c;
                    if (o != 0)
                    {
                        o->AddRef();
                    }
                    if (c != dq.last - 1)
                    {
                        c = c + 1;
                    }
                    else
                    {
                        if (fst != 0)
                        {
                            gm472_del(fst);
                        }
                        gm472O ***nd = dq.node;
                        fst = nd[1];
                        nd = nd + 1;
                        dq.node = nd;
                        dq.first = fst;
                        dq.last = fst + 0x20;
                        c = fst;
                    }
                    dq.cur = c;
                    unsigned flags = o->S30();
                    {
                        gm472O *tmp = o;
                        gm472SR rb;
                        setB.Ins(&rb, &tmp);
                        if (!rb.ok)
                        {
                            o->Release();
                            o->Release();
                        }
                        else
                        {
                            tmp = o;
                            gm472SR ra;
                            setA.Ins(&ra, &tmp);
                            if (!ra.ok)
                            {
                                o->Release();
                            }
                            unsigned hx, hz;
                            o->Sec(&hx, &hz);
                            int rot = -2;
                            int shift = 0;
                            int off = 0;
                            int cnt = 4;
                            do
                            {
                                unsigned tz = *(int *)((char *)gm472_zoff + off) + hz;
                                unsigned tx = *(int *)((char *)gm472_xoff + off) + hx;
                                if (tx < w && tz < h)
                                {
                                    gm472O *t = 0;
                                    gm472O *raw = 0;
                                    if (grid->Get(&raw, tx, tz, layer))
                                    {
                                        char ok = raw->QI(0xa821ef94, &t);
                                        if (raw != 0)
                                        {
                                            raw->Release();
                                        }
                                        if (ok)
                                        {
                                            char found = 0;
                                            int i = 0;
                                            do
                                            {
                                                if (gm472_flag[i] & flags)
                                                {
                                                    unsigned bits = o->S98(i) >> shift;
                                                    if (bits & 4)
                                                    {
                                                        t->AddRef();
                                                        dq.Push(t);
                                                        t->S9c(i, rot & 3, 0);
                                                        unsigned key = (hz << 16) + hx;
                                                        gm472HN *n = h2.v.b[key % (unsigned)(h2.v.e - h2.v.b)];
                                                        for (; n != 0; n = n->next)
                                                        {
                                                            if (n->key == key)
                                                            {
                                                                break;
                                                            }
                                                        }
                                                        if (n != 0)
                                                        {
                                                            h2.Add((tz << 16) + tx);
                                                        }
                                                    }
                                                    else
                                                    {
                                                        if ((char)bits != 0)
                                                        {
                                                            int dir = rot & 3;
                                                            t->S9c(i, dir, 0);
                                                            if (i == 10)
                                                            {
                                                                dir = dir + dir;
                                                                unsigned char b = t->S114();
                                                                gm472B1 nb;
                                                                nb.v = (unsigned char)((b & ~(unsigned char)(3 << dir)) + (unsigned char)(0 << dir));
                                                                t->S118(nb);
                                                            }
                                                            found = 1;
                                                            if (t->S98(i) == 0)
                                                            {
                                                                unsigned v = t->S30() & 0x1fff;
                                                                if (v & (v - 1))
                                                                {
                                                                    t->S2c(gm472_flag[i]);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                i++;
                                            }
                                            while (i < 0xd);
                                            if (found)
                                            {
                                                if (t->S20(0x200000))
                                                {
                                                    h1.Add((tz << 16) + tx);
                                                }
                                                else
                                                {
                                                    if (t->S20(0x400000))
                                                    {
                                                        if (t->S20(0x100000))
                                                        {
                                                            gm472_scan(t, &setA);
                                                        }
                                                        else
                                                        {
                                                            t->AddRef();
                                                            dq.Push(t);
                                                        }
                                                    }
                                                    else
                                                    {
                                                        h1.Add((tz << 16) + tx);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (raw != 0)
                                        {
                                            raw->Release();
                                        }
                                    }
                                    if (t != 0)
                                    {
                                        t->Release();
                                    }
                                }
                                off += 4;
                                shift += 8;
                                rot++;
                                cnt--;
                            }
                            while (cnt != 0);
                            if (flags & 0x80000)
                            {
                                gm472I *ifc = 0;
                                o->QI(0x8a4bd52b, &ifc);
                                if (ifc != 0)
                                {
                                    ifc->Release();
                                }
                                gm472O *got = ifc->Get();
                                got->AddRef();
                                dq.Push(got);
                            }
                            if (flags & 0x100000)
                            {
                                gm472_scan(o, &setA);
                            }
                            o->Release();
                            fst = dq.first;
                            c = dq.cur;
                        }
                    }
                }
                while (dq.fcur != c);
            }
        }
        a1c.Flush();
        {
            gm472SN *end = setA.h;
            gm472SN *it = end->left;
            if (it != end)
            {
                do
                {
                    gm472O *o;
                    o = it->v;
                    gm472M1 *mgr = gm472_m1;
                    gm472C *mem = (gm472C *)gm472_new2(0x2c);
                    gm472P *np;
                    if (mem != 0)
                    {
                        np = mem->Ctor();
                    }
                    else
                    {
                        np = 0;
                    }
                    if (np != 0)
                    {
                        np->AddRef();
                    }
                    np->S14(0xaa7a014d);
                    np->S30(o->Sc0());
                    np->S84(o->Sc0());
                    gm472P *c_63 = np;
                    mgr->Add(c_63);
                    c_63->Release();
                    char keep = 0;
                    unsigned ox, oz;
                    o->Sec(&ox, &oz);
                    unsigned key = (oz << 16) + ox;
                    gm472HN *n = h2.v.b[key % (unsigned)(h2.v.e - h2.v.b)];
                    for (; n != 0; n = n->next)
                    {
                        if (n->key == key)
                        {
                            break;
                        }
                    }
                    if (n != 0)
                    {
                        gm472M2 * c_19 = gm472_m2;
                        c_19->S54(o->Sc0(), 0, 0);
                    }
                    else
                    {
                        gm472_m3()->S20(this, o->Sc0(), &keep);
                    }
                    if (keep)
                    {
                        h1.Add((oz << 16) + ox);
                    }
                    else
                    {
                        unsigned ek = (oz << 16) + ox;
                        h1.Er(&ek);
                    }
                    o->Sc0()->S10();
                    o->Release();
                    gm472SN *nx = it->right;
                    if (nx != 0)
                    {
                        it = nx;
                        nx = it->left;
                        if (nx != 0)
                        {
                            do
                            {
                                it = nx;
                                nx = it->left;
                            }
                            while (nx != 0);
                        }
                    }
                    else
                    {
                        nx = it->parent;
                        if (it == nx->right)
                        {
                            do
                            {
                                it = nx;
                                nx = nx->parent;
                            }
                            while (it == nx->right);
                        }
                        if (it->right != nx)
                        {
                            it = nx;
                        }
                    }
                }
                while (it != end);
            }
        }
        setA.Clear();
        h84.Clear();
        y124.Reset();
        {
            gm472E *dst = vb;
            gm472E *src = ve;
            int cnt = (int)(ve - src);
            ve = dst;
            if (cnt > 0)
            {
                do
                {
                    gm472E *s = src;
                    gm472E *d = dst;
                    d->a = s->a;
                    d->b = s->b;
                    d->c = s->c;
                    src = src + 1;
                    dst = dst + 1;
                    cnt--;
                }
                while (cnt != 0);
            }
        }
        y124.Start(0, (float)(x44->S60() + 20.0f));
        {
            gm472HN **bk = h1.v.b;
            unsigned sz = (unsigned)(h1.v.e - bk);
            unsigned i = 0;
            gm472HN *cur = 0;
            for (; i < sz; i++)
            {
                if (bk[i] != 0)
                {
                    cur = bk[i];
                    break;
                }
            }
            while (cur != 0)
            {
                unsigned k = cur->key;
                unsigned kx = k & 0xffff;
                unsigned kz = k >> 16;
                unsigned x0;
                if (kx > 2)
                {
                    x0 = kx - 2;
                }
                else
                {
                    x0 = 0;
                }
                unsigned x1 = kx + 2;
                if (x1 >= w)
                {
                    x1 = w - 1;
                }
                unsigned z0;
                z0 = kz > 2 ? kz - 2 : 0;
                unsigned z1 = kz + 2;
                if (z1 >= h)
                {
                    z1 = h - 1;
                }
                unsigned z = z0;
                if (z <= z1)
                {
                    unsigned zk = z << 16;
                    do
                    {
                        unsigned x = x0;
                        if (x <= x1)
                        {
                            do
                            {
                                gm472O *t = 0;
                                if (x < w && z < h)
                                {
                                    gm472O *raw = 0;
                                    if (grid->Get(&raw, x, z, layer))
                                    {
                                        char ok = raw->QI(0xa821ef94, &t);
                                        if (raw != 0)
                                        {
                                            raw->Release();
                                        }
                                        if (ok)
                                        {
                                            int idx = stride * z + x;
                                            int m = 0xf;
                                            if (t->S20(0x200000))
                                            {
                                                unsigned a = t->Sa0();
                                                if ((a & 3) == 0)
                                                {
                                                    m = 0xe;
                                                }
                                                if ((a & 9) == 0)
                                                {
                                                    m &= ~2;
                                                }
                                                if ((a & 0xc) == 0)
                                                {
                                                    m &= ~4;
                                                }
                                                if ((a & 6) == 0)
                                                {
                                                    m &= ~8;
                                                }
                                            }
                                            gm472Quad q;
                                            t->S88(&q);
                                            if (m & 1)
                                            {
                                                y124.Set(idx, q.a);
                                            }
                                            if (m & 2)
                                            {
                                                y124.Set(stride + idx, q.b);
                                            }
                                            if (m & 4)
                                            {
                                                int a_62 = stride + idx + 1;
                                                y124.Set(a_62, q.c);
                                            }
                                            if (m & 8)
                                            {
                                                y124.Set(idx + 1, q.d);
                                            }
                                            if (!t->S20(0x400000))
                                            {
                                                h84.Add(x + zk);
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (raw != 0)
                                        {
                                            raw->Release();
                                        }
                                    }
                                    if (t != 0)
                                    {
                                        t->Release();
                                    }
                                }
                                x++;
                            }
                            while (x <= x1);
                            bk = h1.v.b;
                        }
                        z++;
                        zk += 0x10000;
                    }
                    while (z <= z1);
                }
                gm472HN *nx = cur->next;
                if (nx != 0)
                {
                    cur = nx;
                }
                else
                {
                    unsigned s2 = (unsigned)(h1.v.e - bk);
                    unsigned b2 = cur->key % s2;
                    nx = 0;
                    for (b2 = b2 + 1; b2 < s2; b2++)
                    {
                        nx = bk[b2];
                        if (nx != 0)
                        {
                            break;
                        }
                    }
                    cur = nx;
                }
            }
        }
        h1.Clear();
        x78 = 0;
        Refresh(-1, 1);
        {
            gm472L l2;
            l2.h = 0;
            gm472LN *hd = (gm472LN *)gm472_new(0xc);
            hd->next = hd;
            hd->prev = hd;
            l2.h = hd;
            Sdc(&vb, &l2, 0);
            {
                unsigned i = 0;
                gm472HN *cur = 0;
                if (i < (unsigned)(h84.v.e - h84.v.b))
                {
                    do
                    {
                        if (h84.v.b[i] != 0)
                        {
                            cur = h84.v.b[i];
                            break;
                        }
                        i++;
                    }
                    while (i < (unsigned)(h84.v.e - h84.v.b));
                }
                while (cur != 0)
                {
                    unsigned k = cur->key;
                    gm472O *raw = 0;
                    unsigned kz = k >> 16;
                    if (grid->Get(&raw, k & 0xffff, kz, layer))
                    {
                        gm472O *o;
                        if (raw != 0)
                        {
                            o = (gm472O *)((char *)raw - 4);
                        }
                        else
                        {
                            o = 0;
                        }
                        if (o->S20(0x200000))
                        {
                            o->S50(0);
                            if (raw != 0)
                            {
                                raw->Release();
                            }
                        }
                        else
                        {
                            unsigned ox, oz;
                            o->Sec(&ox, &oz);
                            unsigned v = o->S30() & 0x1fff;
                            unsigned hi = (v - 1) & v;
                            if (hi == 0 || (hi & (hi - 1)) != 0)
                            {
                                goto generic;
                            }
                            {
                                unsigned lo = hi ^ v;
                                int ia = gm472_bit(lo);
                                int ib = gm472_bit(hi);
                                unsigned a = o->S98(ia);
                                unsigned val = o->S98(ib);
                                int ca = (int)((((a & 0x7070707) + 0x7070707) & 0x8080808) * 0x1010101 >> 0x1b);
                                int cb = (int)((((val & 0x7070707) + 0x7070707) & 0x8080808) * 0x1010101 >> 0x1b);
                                if (ca < cb)
                                {
                                    int tc;
                                    val = a;
                                    tc = ca;
                                    ca = cb;
                                    cb = tc;
                                    ib = ia;
                                    hi = lo;
                                }
                                if (ca == cb)
                                {
                                    goto generic;
                                }
                                int i2 = 0;
                                int sh = 0;
                                do
                                {
                                    if (val & (0xff << sh))
                                    {
                                        unsigned tx = gm472_xoff[i2] + ox;
                                        unsigned tz = gm472_zoff[i2] + oz;
                                        gm472O *t = 0;
                                        if (tx < w && tz < h)
                                        {
                                            gm472O *raw2 = 0;
                                            if (!(grid->Get(&raw2, tx, tz, layer)))
                                            {
                                                if (raw2 != 0)
                                                {
                                                    raw2->Release();
                                                }
                                            }
                                            else
                                            {
                                                char ok = raw2->QI(0xa821ef94, &t);
                                                if (raw2 != 0)
                                                {
                                                    raw2->Release();
                                                }
                                                if (ok)
                                                {
                                                    t->S9c(ib, (i2 - 2) & 3, 0);
                                                    if (t->S98(ib) == 0)
                                                    {
                                                        unsigned v2 = t->S30() & 0x1fff;
                                                        if (v2 & (v2 - 1))
                                                        {
                                                            t->S2c(hi);
                                                        }
                                                    }
                                                    h1.Add((tz << 16) + tx);
                                                }
                                            }
                                            if (t != 0)
                                            {
                                                t->Release();
                                            }
                                        }
                                    }
                                    sh += 8;
                                    i2++;
                                }
                                while (sh < 0x20);
                                o->S94(ib, 0);
                                o->S2c(hi);
                                h1.Add((oz << 16) + ox);
                                goto done;
                            }
                            generic:
                            o->AddRef();
                            dq.Push(o);
                            done:
                            if (raw != 0)
                            {
                                raw->Release();
                            }
                        }
                    }
                    else
                    {
                        if (0 != raw)
                        {
                            raw->Release();
                        }
                    }
                    gm472HN *nx = cur->next;
                    if (nx != 0)
                    {
                        cur = nx;
                    }
                    else
                    {
                        unsigned b3 = k % (unsigned)(h84.v.e - h84.v.b);
                        unsigned s3 = (unsigned)(h84.v.e - h84.v.b);
                        nx = 0;
                        for (b3 = b3 + 1; b3 < s3; b3++)
                        {
                            nx = h84.v.b[b3];
                            if (nx != 0)
                            {
                                break;
                            }
                        }
                        cur = nx;
                    }
                }
            }
            gm472_lfree(&l2, 1);
            gm472LN *ln = l2.h->next;
            while (ln != l2.h)
            {
                gm472LN *d = ln;
                ln = ln->next;
                gm472_del(d);
            }
            l2.h->next = l2.h;
            l2.h->prev = l2.h;
            gm472_del(l2.h);
        }
        h3.Clear();
        if (h3.v.b != 0)
        {
            gm472_del(h3.v.b);
        }
        setB.Clear();
        if (setB.h != 0)
        {
            gm472_del(setB.h);
        }
        setA.Clear();
        if (setA.h != 0)
        {
            gm472_del(setA.h);
        }
    }
    while (h1.n != 0 || dq.fcur != dq.cur);
    b50 = saved;
    h2.Clear();
    if (h2.v.b != 0)
    {
        gm472_del(h2.v.b);
    }
    h1.Clear();
    if (h1.v.b != 0)
    {
        gm472_del(h1.v.b);
    }
    if (dq.map != 0)
    {
        gm472O ***e = dq.fnode + 1;
        for (gm472O ***i = dq.node; i < e; i++)
        {
            if (*i != 0)
            {
                gm472_del(*i);
            }
        }
        gm472_del(dq.map);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: hash-bucket scan put break before cur = bk[i], so the whole neighbour height loop (Get/QI/S20/Sa0/S88 calls) was dead code; also drops the volatile copy of np and the align(8) on the quad
// improves: 0062A5C0
