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
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint __fastcall FUN_005603f0(int *param_1);
uint FUN_00408480(...);
uint FUN_00414250(...);
uint FUN_00462c10(...);
uint FUN_0046b4a0(...);
uint FUN_004fa960(...);
uint FUN_00508c50(...);
uint FUN_0055bf70(...);
uint FUN_0055c030(...);
uint FUN_0055ea20(...);
uint FUN_0055f3f0(...);
uint FUN_0055f7b0(...);
uint FUN_0055f930(...);
uint FUN_00602640(...);
uint FUN_0090cf63(...);
extern undefined DAT_00000010;
extern undefined DAT_00b09a04;
extern undefined DAT_00b09a08;
extern undefined DAT_00b09a0c;
extern undefined DAT_00b22978;
extern undefined DAT_00b43d3c;
extern undefined PTR_DAT_00b0a0d8;
extern undefined _DAT_00b0a0e8;

/* mac: cSC4Vehicle::DoPlayerDriveTick (mac 000a577c, fp) */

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

int ABS(...);
int fpatan(...);
//@@block 005603F0
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(sin, cos, sqrt, fabs, atan2)
namespace g512 {
struct Vec3 { float x, y, z; };
#define G512_3(p) virtual void p##a(); virtual void p##b(); virtual void p##c();
#define G512_10(p) G512_3(p##a) G512_3(p##b) G512_3(p##c) virtual void p##z();
#define G512_30(p) G512_10(p##a) G512_10(p##b) G512_10(p##c)
#define G512_NEAR(p) ((float)fabs((p).x - *(float*)&DAT_00b09a04) < 0.0001f && (float)fabs((p).y - *(float*)&DAT_00b09a08) < 0.0001f && (float)fabs((p).z - *(float*)&DAT_00b09a0c) < 0.0001f)
#define G512_ONE (*(float*)&_DAT_00b0a0e8)
#define G512_ZERO (*(float*)&DAT_00b22978)
extern float kSpeedScale; // constant at 00A8FAF0
extern float kMinusOne; // -1.0f at 00A952E0
#define G512_CP(d,s) ((d).x=(s).x,(d).y=(s).y,(d).z=(s).z)
struct T4 { float a, b, c, d; };
struct Fx {
  G512_3(a) virtual void d(); virtual void e();
  virtual void Enable(int);
  virtual void Disable(int);
};
struct Str { char data[11]; void Init(const char*); void Done(); };
struct List { void* b; void* e; void* c; void Assign(List*); };
struct Net {
  G512_3(a) virtual void d(); virtual void e(); virtual void f();
  virtual List* Find(List* r, int a, Vec3* p, unsigned char m0, int m1, float radius);
};
struct Path { Vec3* pts; };
struct X {
  G512_30(a) G512_10(b) G512_3(c) G512_3(d) G512_3(e)
  virtual Net* GetNet();
};
struct Road {
  G512_3(a)
  virtual int SegAt(int s, int f);
  virtual void d();
  virtual Path* Pick(int a, bool b, int c, Vec3* p, int* s, int z);
  G512_10(e) G512_3(f)
  virtual int Nearest(Vec3* p, void* r);
  G512_10(g) G512_3(h) G512_3(i) G512_3(j)
  virtual bool Probe(int m, Vec3* a, Vec3* b, float d, Vec3* o, int* s, int* t);
  virtual void k(); virtual void l();
};
struct Y { char p0[0x34]; float m34; char p38[0x5c - 0x38]; float m5c; };
struct C { Y* Get(); };
struct A {
  char p0[0xc]; C* mc; char p10[0x64 - 0x10]; Y* m64;
  inline Y* GetY() { return m64 ? m64 : (mc ? mc->Get() : 0); }
};
struct Xf { unsigned char a, b; float r[9]; Vec3 t; float s; int _pad_prm[8]; };
struct Sink { G512_3(a) virtual void d(); virtual void e(); virtual void f(); virtual void g(); virtual void h(); virtual void Set(Xf*); };
struct V {
  char p0[0x38]; Vec3 m38; Vec3 m44; Vec3 m50; float m5c; unsigned int m60;
  char p64[0x70 - 0x64]; float** m70; Sink* m74; char p78[0x80 - 0x78]; float m80;
  char p84[0x8c - 0x84]; float m8c; char p90[0xe6 - 0x90]; char me6; W_prmw<char> me7;
  char pe8[0x228 - 0xe8]; bool m228;
};
struct Sub { float Get(); };
struct Terrain {
  virtual bool Query(unsigned int id, Terrain** r);
  virtual void AddRef();
  virtual void Release();
  virtual void d(); virtual void e();
  virtual float Height(int x, int z);
};
struct Svc { G512_3(a) virtual void d(); virtual void e(); virtual void f(); virtual void g(); virtual Terrain* Get(unsigned int id); virtual void i(); virtual void j(); virtual bool Ready(); };
struct Obj {
  G512_10(a) G512_3(b)
  virtual void Stop(int);
  virtual void c1(); virtual void c2();
  virtual void Steer(Vec3* p, Vec3* d);
  G512_10(d) G512_3(e)
  virtual void SetFlag(int f, int on);
  virtual bool TestFlag(bool f);
  G512_3(f) G512_3(g)
  virtual float Speed();
  G512_3(h) virtual void h1(); virtual void h2();
  virtual void Play(Str* s, int a, int b);
  virtual void Halt(Str* s, int a);
  G512_10(i)
  virtual V* Vehicle();
  G512_10(j)
  virtual A* Info();
  G512_30(k) G512_3(l) virtual void l1();
  virtual void Notify(int k, int on);
  G512_10(m) G512_10(n) G512_3(o) G512_3(p) G512_3(q)
  virtual void Attach(X* x, int s, Path* p, int f);
  virtual bool Advance(float d, Vec3* cur, Vec3* o, int* seg, Path* p, int* t);
  G512_30(r) G512_3(s) G512_3(t) virtual void t1();
  virtual void Route(X* x, Vec3* f, int* o, int a);
  G512_10(u) G512_3(v) virtual void v1(); virtual void v2();
  virtual bool Move(float step, V* v, float dist, Y* y, X* x);
  virtual void w1(); virtual void w2();
  virtual bool Collide(Vec3* p, float* t);

  char p4[0x40 - 4]; Vec3 m40; Vec3 m4c; Vec3 m58; char p64[0x7c - 0x64]; float m7c;
  char p80[0x94 - 0x80]; float m94; char p98[0x1a0 - 0x98]; Sub m1a0;
  char p1a1[0x1ec - 0x1a1]; X* m1ec; Road* m1f0; int m1f4; Path* m1f8; int m1fc;
  char p200[0x260 - 0x200]; int m260; Vec3 m264; Vec3 m270;

  X* f55c030(V* v, unsigned char* b, Vec3* p, int z);
  float f55ea20(V* v, Y* y, unsigned char a, bool b, float dt);
  bool f508c50(float dt);
  Path* f55bf70(Net* n, List* l, Vec3* p, int* i, int* s);
  bool f55f930(Vec3* d);
  void f55f7b0(Vec3 p, float t, V* v, Y* y);
  void f55f3f0(V* v, Y* y);
  bool Update(float dt);
};
__forceinline int CeilF(float x) {
  float t = x + 0.5f;
  t = t + 12582912.0f;
  int r = *(int*)&t + 0xb4c00000;
  int r1 = r - 1;
  if ((float)r1 == x) r = r1;
  return r;
}
__forceinline int FloorF(float x) {
  float t = x - 0.5f + 12582912.0f;
  int r = *(int*)&t + 0xb4c00000;
  int r1 = r + 1;
  if ((float)r1 == x) r = r1;
  return r;
}
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005603F0")
bool Obj::Update(float dt)
{
    int flags;
    Vec3 oldPos;
    Vec3 c_271 = oldPos;
    Vec3 p2c;
    G512_CP(c_271, m40);
    V* v = Vehicle();
    if (!v)
    {
        return false;
    }
    A* info = Info();
    if (!info)
    {
        return false;
    }
    Y* y = info->GetY();
    if (!y)
    {
        return false;
    }
    if ((float)v->m60 > y->m5c)
    {
        return true;
    }
    bool idle = true;
    if (!(v->m80 <= 0.0f))
    {
        idle = false;
    }
    if (m1a0.Get() < 0.0f)
    {
        ((Fx*)FUN_00602640())->Enable(0x12);
    }
    else
    {
        ((Fx*)FUN_00602640())->Disable(0x12);
    }
    bool ret = f508c50(dt);
    if (!ret)
    {
        return false;
    }
    bool blocked = true;
    if (v->m8c == kMinusOne)
    {
        blocked = false;
    }
    unsigned char found;
    Vec3* cur = &m264;
    X* x = f55c030(v, &found, cur, 0);
    blocked = blocked ? found == 0 : x == 0;
    if (blocked != v->m228)
    {
        Notify(10, blocked);
        v->m228 = blocked;
    }
    bool started = idle && v->m80 > 0.0f && blocked;
    f55ea20(v, y, started, x != 0, dt);
    float frac = dt * 0.030303031f;
    unsigned int n = CeilF(frac);
    float speed = m1a0.Get();
    float step = dt / (float)n;
    float dist = step * speed;
    Str str;
    if (blocked || !x)
    {
        SetFlag(0x2000, 1);
        if (x != m1ec)
        {
            Attach(x, 0, 0, 1);
        }
        if (m1ec && v->m228)
        {
            ((Fx*)FUN_00602640())->Enable(5);
        }
        if (m1ec == 0 && m1a0.Get() != 0.0f)
        {
            ((Fx*)FUN_00602640())->Enable(0x10);
            ((Fx*)FUN_00602640())->Enable(5);
            str.Init(*(const char**)&PTR_DAT_00b0a0d8);
            Play(&str, 0, 1);
        }
        else
        {
            ((Fx*)FUN_00602640())->Disable(0x10);
            str.Init(*(const char**)&PTR_DAT_00b0a0d8);
            Halt(&str, 0);
        }
        str.Done();
        {
            float t;
            unsigned int i;
            {
                Vec3 hit;
                for (i = 0; i < n; i++)
                {
                    ret = Move(step, v, dist, y, x);
                    hit.y = G512_ZERO;
                    hit.x = G512_ZERO;
                    hit.z = G512_ZERO;
                    t = 1.0;
                    if (Collide(&hit, &t))
                    {
                        goto collided2;
                    }
                }
                collided2:
                f55f7b0(hit, t, v, y);
            }
            goto after;
        }
    }
    else
    {
        ((Fx*)FUN_00602640())->Disable(5);
        ((Fx*)FUN_00602640())->Disable(0x10);
        str.Init(*(const char**)&PTR_DAT_00b0a0d8);
        Halt(&str, 0);
        str.Done();
        float h = v->m5c;
        float co = (float)cos(h);
        Vec3 dir;
        float si = (float)sin(h);
        T4 S, A, B;
        float a0 = si * 0.0f;
        G512_CP(dir, m58);
        float b0 = 0.0 * co;
        S.a = si;
        S.b = si;
        A.a = a0;
        A.b = a0;
        A.c = a0;
        B.a = b0;
        B.b = b0;
        B.c = b0;
        B.d = b0;
        B.b = B.b - S.b;
        B.d = B.d - A.b;
        float e0 = co - A.c;
        A.b = A.a;
        A.c = S.a;
        S.a = A.a + co;
        A.b = A.b + B.a;
        A.c = A.c + B.c;
        float yz = dir.y * 0.0f;
        Vec3 hit, cp;
        float r0 = B.b * dir.x + dir.z * S.a + yz;
        hit.x = G512_ZERO;
        hit.y = G512_ZERO;
        hit.z = G512_ZERO;
        cp.x = G512_ZERO;
        cp.y = G512_ZERO;
        cp.z = G512_ZERO;
        float r1 = B.d * dir.x + dir.z * A.b + dir.y;
        float r2 = e0 * dir.x + dir.z * A.c + yz;
        dir.x = r2;
        dir.y = r1;
        dir.z = r0;
        Vec3 fwd;
        Vec3 c_367 = dir;
        G512_CP(fwd, c_367);
        float t;
        int seg;
        Vec3 fwd_s1;
        if (TestFlag(0x2000) || G512_NEAR(*cur))
        {
            Net* net = x->GetNet();
            int idx = 0;
            Path* path = 0;
            Route(x, &fwd_s1, &flags, 1);
            *(unsigned char*)&flags = 0xff;
            seg = m1fc;
            List list;
            int seg_s1;
            int idx_s1;
            if (list.b == list.e)
            {
                List tmp;
                if (list.b != list.e)
                {
                    path = f55bf70(net, &list, cur, &idx_s1, &seg_s1);
                }
                list.Assign(net->Find(&tmp, 1, cur, 0xff, 0xff, 16.0f));
                if (tmp.b)
                {
                    FUN_0090cf63(tmp.b);
                }
            }
            net->Find(&list, 1, cur, 0xff, flags, 16.0f);
            if (0 == (path = f55bf70(net, &list, cur, &idx_s1, &seg_s1)))
            {
                List tmp;
                if (list.b != list.e)
                {
                    path = f55bf70(net, &list, cur, &idx_s1, &seg_s1);
                    Path* c_158 = path;
                }
                list.Assign(net->Find(&tmp, 1, cur, 0xff, 0xff, 16.0f));
                if (tmp.b)
                {
                    FUN_0090cf63(tmp.b);
                }
            }
            Attach(x, idx_s1, path, 1);
            if (path)
            {
                m1fc = seg_s1;
            }
            if (list.b)
            {
                FUN_0090cf63(list.b);
            }
        }
        SetFlag(0x2000, 0);
        {
            unsigned int i;
            int* pseg = &m1fc;
            for (i = 0; i < n; ++i)
            {
                if (!Advance(dist, cur, &cp, pseg, m1f8, &m260) && !f55f930(&dir))
                {
                    goto fail;
                }
                {
                    Vec3* s = m1f8->pts + *pseg;
                    float dz;
                    dz = s[1].z - s[0].z;
                    float dx = s[1].x - s[0].x;
                    float dy = s[1].y - s[0].y;
                    float len = dx * dx + dz * dz + dy * dy;
                    if (1e-05f < (float)sqrt(len))
                    {
                        float inv = (float)(G512_ONE / sqrt(len));
                        dir.x = dx * inv;
                        dir.y = dy * inv;
                        dir.z = inv * dz;
                        if (!G512_NEAR(m270))
                        {
                            Vec3 d2, sum;
                            d2.z = dir.z + dir.z;
                            d2.y = dir.y + dir.y;
                            d2.x = dir.x + dir.x;
                            sum.z = d2.z + m270.z;
                            sum.x = d2.x + m270.x;
                            *W_addr(sum.y) = d2.y + m270.y;
                            float k = G512_ONE * 0.33333334f;
                            float ry = k * sum.y;
                            dir.x = k * sum.x;
                            dir.y = ry;
                            dir.z = (k * sum.z);
                        }
                    }
                    else
                    {
                        if (!G512_NEAR(m270))
                        {
                            G512_CP(dir, m270);
                        }
                        else
                        {
                            dir.x = 0.0f;
                            dir.y = 0.0f;
                            dir.z = 1.0f;
                        }
                    }
                }
                G512_CP(m4c, cp);
                {
                    float L = m7c;
                    Vec3 o;
                    float oz = dir.z * L;
                    o.y = dir.y * L;
                    o.x = dir.x * L;
                    oz *= 0.5f;
                    float hy = cp.y - o.y;
                    o.y = o.y * 0.5f;
                    o.x = o.x * 0.5f;
                    float hz = cp.z - oz;
                    hit.x = cp.x - o.x;
                    hit.y = hy;
                    Steer(&hit, &dir);
                    hit.z = hz;
                }
                G512_CP(m270, dir);
                G512_CP(*cur, cp);
                SetFlag(0x20, 0);
                {
                    float L = m7c;
                    Vec3 o;
                    o.z = dir.z * L;
                    o.y = dir.y * L;
                    o.x = L * dir.x;
                    v->m44.x = cp.x - o.x;
                    (v->m44).y = (cp.y - o.y);
                    (v->m44).z = (cp.z - o.z);
                    Vec3 c_655 = dir;
                    G512_CP(v->m50, c_655);
                    G512_CP(v->m38, c_655);
                }
                hit.x = G512_ZERO;
                hit.y = G512_ZERO;
                hit.z = G512_ZERO;
                t = 1.0f;
                if (Collide(&hit, &t))
                {
                    goto collided;
                }
            }
            goto done;
            fail:
            Stop(0);
            return true;
            collided:
            f55f7b0(hit, t, v, y);
        }
        done:
        if ((m1f8 && -y->m34 > v->m5c) || v->m5c > y->m34)
        {
            int i1c = 0;
            int o14;
            Route(m1ec, &fwd_s1, &o14, 1);
            int i1c_s1;
            Path* p = m1f0->Pick(1, (*((char*)&m1f4 + 1)) != 0, o14, cur, &i1c_s1, 0);
            if (p && p != m1f8)
            {
                Vec3 q;
                G512_CP(q, *cur);
                if ((float)fabs(q.y - m264.y) < 4.0f)
                {
                    m1fc = (m1f0->Nearest(&q, p));
                    Attach(m1ec, i1c_s1, p, 1);
                    G512_CP(m4c, q);
                }
            }
        }
        if (Speed() > 0.0f && m1f8 && (v->me6 || v->me7))
        {
            float oz = m58.x;
            float ox = -m58.z;
            if (v->me6)
            {
                ox = -ox;
                float oz_ip25 = -oz;
            }
            Vec3 o68;
            o68.z = G512_ZERO;
            o68.x = G512_ZERO;
            o68.y = G512_ZERO;
            float inv = G512_ONE / (float)sqrt(ox * ox + oz * oz);
            int s18 = 0;
            ox *= inv;
            float oy = inv * 0.0f;
            oz = inv * oz;
            float l2 = ox * ox + oz * oz + oy * oy;
            if (l2 > 0.0f)
            {
                float k = 5.0f / (float)sqrt(l2);
                oy *= k;
                oz = k * oz;
                ox *= k;
            }
            p2c.x = ox + m58.x;
            p2c.y = oy + m58.y;
            p2c.z = oz + m58.z;
            int o14;
            if (m1f0->Probe(m1f4, &m40, &p2c, 0.8f, &o68, &s18, &o14))
            {
                Road* r = m1f0;
                Vec3* a_101 = &o68;
                r->Nearest(a_101, (void*)r->SegAt(s18, 0));
                if ((float)fabs(o68.y - m40.y) < 4.0f)
                {
                    Attach(x, s18, 0, 1);
                    m1fc = o14;
                }
            }
        }
    }
    after:
    if (v->m74)
    {
        Xf xf;
        G512_CP(xf.t, m40);
        xf.r[0] = 1.0;
        xf.r[3] = 0.0f;
        xf.r[6] = 0.0f;
        xf.r[1] = 0.0;
        xf.r[4] = 1.0;
        xf.r[7] = 0.0f;
        xf.r[2] = 0.0f;
        xf.r[5] = 0.0f;
        xf.r[8] = 1.0;
        xf.s = 1.0;
        xf.b = 1;
        Xf* a_82 = &xf;
        v->m74->Set(a_82);
        xf.a = 1;
    }
    if (v->m70)
    {
        if (*v->m70)
        {
            float* o = *v->m70;
            o[0] = m40.x;
            o[1] = m40.z;
            o[6] = -(float)atan2(m58.x, m58.z);
            o[4] = o[10] + m40.y;
            float vz = speed * m58.z * kSpeedScale;
            o[2] = speed * m58.x * kSpeedScale;
            o[3] = vz;
        }
    }
    {
        Svc* svc = *(Svc**)&DAT_00b43d3c;
        if (svc->Ready())
        {
            Terrain* tr = (*(Svc**)&DAT_00b43d3c)->Get(0xc4c90997);
            if (tr)
            {
                Terrain* ht = 0;
                tr->AddRef();
                if (tr->Query(0xa9b5ab9e, &ht))
                {
                    int ix = FloorF(m40.x * 0.0625f);
                    int iz = FloorF(m40.z * 0.0625f);
                    float hgt = ht->Height(ix, iz);
                    if (hgt > 0.0f)
                    {
                        unsigned int c_134 = v->m60;
                        v->m60 += FloorF(hgt * 3.0f);
                        f55f3f0(v, y);
                    }
                }
                if (ht)
                {
                    ht->Release();
                }
                tr->Release();
            }
        }
    }
    float ex = m40.x - oldPos.x;
    float ey = m40.y - oldPos.y;
    float ez = m40.z - oldPos.z;
    m94 = (float)sqrt(ex * ex + ez * ez + ey * ey) / dt;
    return ret;
}







#pragma code_seg()
}




#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: Road::Probe was declared in vtable slot 41 (+0xa4) behind two placeholder slots; the original calls it at +0x9c (slot 39), so Probe now comes before the k/l placeholders. Also removes the volatile T4 locals and volatile reinterpret reads (one read a float field as a Y* and was unused)
// improves: 005603F0
