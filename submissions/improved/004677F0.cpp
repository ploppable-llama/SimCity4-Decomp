typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned unsigned undefined4; typedef unsigned long long undefined5;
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
uint __fastcall FUN_00468410(int param_1, int _edx, char param_2, int *param_3, int param_4, uint param_5, undefined4 param_6, int *param_7, undefined4 *param_8, int param_9, int *param_10, undefined4 param_11, undefined4 param_12);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00466b90(...);
uint FUN_004676a0(...);
uint FUN_004676e0(...);
uint FUN_004677f0(...);
uint FUN_00467950(...);
uint FUN_00467aa0(...);
uint FUN_004681a0(...);
uint FUN_005e95c0(...);
uint FUN_005e9630(...);
uint FUN_005ea080(...);
uint FUN_00602680(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
extern undefined DAT_00b07f50;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43dc4;
extern undefined PTR_FUN_00a87fa8;
extern undefined PTR_FUN_00a87fc0;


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





struct TC_00467950_2 { void FUN_00467950(int,int); };
struct TC_00467aa0_2 { void FUN_00467aa0(int,int); };
struct TC_00466b90_2 { void FUN_00466b90(int,int); };
struct TC_005e9630_1 { char FUN_005e9630(int); };
struct TC_004677f0_2 { void FUN_004677f0(int,int); };
struct TC_004681a0_1 { void FUN_004681a0(int); };
struct TC_004676e0_1 { void FUN_004676e0(int); };
__int64 __cdecl ABI_0090cf63(int);
struct TC_004676a0_1 { void FUN_004676a0(int); };
#define DV4_451(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct VY451 {
  DV4_451(a) DV4_451(b)
  virtual char s8(int,int,int,int,int,int,int);
  virtual void c0();
  virtual void s10(int,int,int,int,int,int);
  virtual void s11(int,int,int,int);
};
struct Ret451 { int it; char ins; };
struct RB451 { int *head; int size; void FUN_00467950(Ret451 *,int **); void FUN_004676e0(int); void FUN_004676a0(int); };
struct AP451 { void FUN_00411870(); };
struct LS451 { void FUN_00413e60(); };
struct SP451 { int vp1; int vp2; int a; void FUN_005ea080(); char FUN_005e9630(int); void FUN_005e95c0(); int _pad_prm[3]; };
struct SF451 { void FUN_00466b90(int *,int **); void FUN_00467aa0(int *,int **); void FUN_004681a0(RB451 *); };
#define G451 (*(int **)&DAT_00b207e4)
#define GET451() if (G451 == 0) { tmpA = G451; { int *pp = (int *)FUN_008793ec(); if (pp != 0) { VC3(pp,5,0x3ae4bea3,0x3ae4beab,&tmpA); } } G451 = tmpA; ((AP451 *)&tmpA)->FUN_00411870(); }
#define ASSIGN451(slot,val) { int **s = (int **)(slot); int *old = *s; int *nw = (val); if (nw != old) { if (nw != 0) { VC0(nw,1); } *s = nw; if (old != 0) { VC0(old,2); } } }
#define RBINIT451(S) S.head = 0; S.head = (int *)FUN_0090cf54(0x14); S.size = 0; *(char *)S.head = 0; S.head[1] = 0; S.head[2] = (int)S.head; S.head[3] = (int)S.head;
#define INS451(S,o) v = (o); if (o != 0) { VC0(o,1); } (S).FUN_00467950(&ret,&v); if (o != 0) { VC0(o,2); }
extern undefined DAT_00b43d14;
struct DemRect { int x0, z0, x1, z1; };
struct DemRef { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct DemOccupantManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void FillRect(DemRect *rect, int a, int b, int c, int d, int e, int f, int g, int h, int i);
    virtual int CellType(int x, int z);
};
struct DemLotManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void AddCell(int x, int z, int a, int b, int group, DemRef **out, int c, int d, int e);
    virtual void vfn_0x5c();
    virtual void Begin(void *occupant);
};
struct DemOccupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void GetBounds(DemRect *rect);
    virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual int GetGroup();
};
struct DemCellMapBool {
    void *vt;
    unsigned w, h, words;
    unsigned **rows;
    DemCellMapBool *Init_004422A0(unsigned w_, unsigned h_, const char *fill);
    void DestroyData();
    __forceinline void CreateF(char fill, unsigned w_, unsigned h_) { Init_004422A0(w_, h_, &fill); }
    __forceinline DemCellMapBool(unsigned w_, unsigned h_, char fill) { Init_004422A0(w_, h_, &fill); }
    __forceinline DemCellMapBool() {}
    __forceinline void Create(unsigned w_, unsigned h_, char fill) { Init_004422A0(w_, h_, &fill); }
    __forceinline void CreateB(unsigned w_, unsigned h_, bool fill) { Init_004422A0(w_, h_, (const char *)&fill); }
};
extern char PTR_FUN_00a86364;
__forceinline void ClearOccupantArea(DemOccupantManager *occupants, DemRect rect, char fill)
{
    DemCellMapBool map;
    map.Init_004422A0(rect.x1 - rect.x0 + 1, rect.z1 - rect.z0 + 1, &fill);
    occupants->FillRect(&rect, 0, 1, 1, 0, 1, 1, 0, 0, 0);
    map.vt = &PTR_FUN_00a86364;
    map.DestroyData();
}
#pragma code_seg(".text$004677F0")
static __declspec(noinline) void UpdateOccupantCells(DemOccupant *occupant, char force, unsigned flags, int type)
{
    DemOccupantManager *occupants = *(DemOccupantManager **)&DAT_00b43d14;
    DemRect bounds;
    if (!force && !((1 << type) & 0x9800))
    {
        if ((flags & 0x800) || type < 7 || type > 9)
            return;
        occupant->GetBounds(&bounds);
        int group = occupant->GetGroup();
        DemLotManager *lots = *(DemLotManager **)&DAT_00b43d08;
        lots->Begin(occupant);
        for (int x = bounds.x0; x <= bounds.x1; x++)
        {
            for (int z = bounds.z0; z <= bounds.z1; z++)
            {
                if (occupants->CellType(x, z) == type)
                {
                    DemRef *ref;
                    lots->AddCell(x, z, 1, 1, group, &ref, 0, 0, 0);
                    if (ref)
                        ref->Release();
                }
            }
        }
        return;
    }

    occupant->GetBounds(&bounds);
    ClearOccupantArea(occupants, bounds, 1);
    }
#pragma code_seg()
#pragma code_seg(".text$00468410")
uint __fastcall FUN_00468410(int param_1, int _edx, char param_2, int *param_3, int param_4, uint param_5, undefined4 param_6, int *param_7, undefined4 *param_8, int param_9, int *param_10, undefined4 param_11, undefined4 param_12)
{
    int *c_16;
    __declspec(align(8)) longlong cost;
    longlong total;
    char flagA;
    char flagB;
    char ok;
    char live;
    char c16;
    char c17;
    byte b0;
    byte b1;
    char c;
    int cFlag;
    int mode;
    int ctr;
    int x;
    int y;
    int t;
    uint xi;
    uint yi;
    uint mask;
    int *cur;
    int *mgr;
    int *mgr2;
    int *tile;
    int *comp;
    int *node;
    int *n;
    int *it;
    int *o;
    int *v;
    int *tmpA;
    int *list78;
    int *l28;
    int *l20;
    int *l2c;
    int *l24;
    int *tmp70;
    int *tmp88;
    int *e;
    int r4[4];
    int rect[4];
    RB451 s1;
    RB451 s2;
    Ret451 ret;
    flagA = (param_5 & 0x300) != 0;
    flagB = ~(byte)(param_5 >> 0xc) & 1;
    ok = 1;
    if (param_2 != '\0' && (char)param_5 != '\0')
    {
        live = 1;
    }
    else
    {
        live = 0;
    }
    *(int **)(param_1 + 0x30) = param_3;
    mgr = *(int **)&DAT_00b43dc4;
    cur = 0;
    VC1(mgr,18,&cur);
    VC0(mgr,22);
    c16 = param_4 != 0 && (param_5 & 0x2000) == 0 ? 0 : 1;
    mode = 2;
    if (param_4 == 0)
    {
        mode = 1;
    }
    if (c16 == 0)
    {
        ASSIGN451(*(int *)(param_1 + 0x1c) + 0x30,cur)
    }
    ASSIGN451(*(int *)(param_1 + 0x1c) + 0x2c,param_7)
  *(char *)(*(int *)(param_1 + 0x1c) + 0x24) = 1;
    *(int *)(*(int *)(param_1 + 0x1c) + 0x28) = mode;
    {
        SP451 sp;
        sp.vp1 = (int)&PTR_FUN_00a87fc0;
        sp.FUN_005ea080();
        sp.vp2 = (int)&PTR_FUN_00a87fa8;
        RBINIT451(s1)
  mgr2 = *(int **)&DAT_00b43d08;
        ctr = 0;
        list78 = (int *)FUN_0090cf54(0xc);
        *list78 = (int)list78;
        list78[1] = (int)list78;
        RBINIT451(s2)
  x = *param_3;
        if (x <= param_3[2])
        {
            do
            {
                y = param_3[1];
                if (y <= param_3[3])
                {
                    do
                    {
                        xi = x - *param_3;
                        yi = y - param_3[1];
                        if (xi >= (uint)param_3[5])
                        {
                            goto Lnext;
                        }
                        if (yi >= (uint)param_3[6])
                        {
                            goto Lnext;
                        }
                        c = (*(uint *)(*(int *)(param_3[8] + xi * 4) + (yi >> 5) * 4) & (1 << (yi & 0x1f))) != 0;
                        if (c == '\0')
                        {
                            goto Lnext;
                        }
                        tile = (int *)VC3(mgr2,6,x,y,0);
                        if (tile != 0)
                        {
                            node = s2.head;
                            n = (int *)node[1];
                            it = node;
                            if (n != 0)
                            {
                                do
                                {
                                    if ((uint)n[4] >= (uint)tile)
                                    {
                                        it = n;
                                        n = (int *)n[2];
                                    }
                                    else
                                    {
                                        n = (int *)n[3];
                                    }
                                }
                                while (n != 0);
                                if (it != node && (uint)tile >= (uint)it[4])
                                {
                                    goto L703;
                                }
                            }
                            v = tile;
                            VC0(tile,1);
                            s2.FUN_00467950(&ret,&v);
                            VC0(tile,2);
                            comp = (int *)VC0(tile,48);
                            if (comp == 0)
                            {
                                goto L94a;
                            }
                            if ((char)VC0(tile,39) != '\0')
                            {
                                if ((char)VC1(*(int **)(param_1 + 0x1c),3,VC0(comp,3)) != '\0')
                                {
                                    goto L97a;
                                }
                            }
                            L6e1:
                            if (param_4 == 1 && comp != 0)
                            {
                                c = (char)VC1((int *)VC0(comp,3),14,2);
                                if (c == '\0')
                                {
                                    ok = c;
                                }
                            }
                        }
                        L703:
                        rect[2] = x;
                        rect[0] = x;
                        rect[3] = y;
                        rect[1] = y;
                        l28 = 0;
                        GET451()
          l28 = (int *)VC1(G451,3,0xc);
                        *l28 = (int)l28;
                        l28[1] = (int)l28;
                        ((SF451 *)param_1)->FUN_00466b90(rect,&l28);
                        if (e != l28)
                        {
                            do
                            {
                                o = (int *)e[2];
                                c = sp.FUN_005e9630((int)o);
                                if ((tile == 0 || c == '\0') && ((param_5 & 0x2000) == 0 || c != '\0'))
                                {
                                    INS451(s1,o)
                if (ret.ins != '\0') {
                  ctr = ctr + 1;
                }
                                }
                                e = (int *)*e;
                            }
                            while (e != l28);
                        }
                        VC1(*(int **)(param_1 + 0x28),48,&l28);
                        ((LS451 *)&l28)->FUN_00413e60();
                        e = (int *)*l28;
                        o = l28;
                        GET451()
          VC1(G451,4,o);
                        Lnext:
                        y = y + 1;
                    }
                    while (y <= param_3[3]);
                }
                x = x + 1;
            }
            while (x <= param_3[2]);
        }
        total = 0;
        l24 = 0;
        it = (int *)s1.head[2];
        GET451()
  l24 = (int *)VC1(G451,3,0xc);
        *l24 = (int)l24;
        l24[1] = (int)l24;
        if (it == s1.head)
        {
            goto Le46;
        }
        L925:
        o = (int *)it[4];
        if (param_2 == '\0')
        {
            goto Lccc;
        }
        if (live == 0)
        {
            cFlag = 1;
            goto Lcce;
            L94a:
            t = VC0(tile,33);
            if (t != 6 && t != 1)
            {
                goto L6e1;
            }
            if (cur != 0)
            {
                if ((char)VC1(cur,4,0x278128a0) == '\0')
                {
                    goto L6e1;
                }
            }
            L97a:
            c_16 = l20;
            l20 = 0;
            GET451()
  l20 = (int *)VC1(G451,3,0xc);
            *l20 = (int)l20;
            l20[1] = (int)l20;
            VC1(tile,49,&l20);
            {
                int *sl = (int *)(*(int *)(param_1 + 0x1c) + 0x30);
                int *old = (int *)*sl;
                c17 = 1;
                if (old != 0)
                {
                    *sl = 0;
                    VC0(old,2);
                }
            }
            e = (int *)*l20;
            if (e != l20)
            {
                do
                {
                    o = (int *)e[2];
                    if (t == 0x278128a0)
                    {
                        if ((char)VC1(*(int **)(param_1 + 0x1c),3,o) == '\0')
                        {
                            goto La45;
                        }
                    }
                    if (t == (int)0xa823821e)
                    {
                        if ((char)VC1(*(int **)(param_1 + 0x1c),3,o) == '\0')
                        {
                            goto La45;
                        }
                    }
                    t = VC0(o,7);
                    e = (int *)*e;
                }
                while (e != l20);
                goto La4a;
                La45:
                c17 = 0;
            }
            La4a:
            if (c16 == 0)
            {
                ASSIGN451(*(int *)(param_1 + 0x1c) + 0x30,cur)
            }
            if (c17 != 0)
            {
                VC0(tile,1);
                e = (int *)*list78;
                n = (int *)FUN_0090cf54(0xc);
                if (n + 2 != 0)
                {
                    n[2] = (int)tile;
                    VC0(tile,1);
                }
                node = (int *)e[1];
                *n = (int)e;
                n[1] = (int)node;
                *node = (int)n;
                e[1] = (int)n;
                VC0(tile,2);
                l2c = 0;
                GET451()
    l2c = (int *)VC1(G451,3,0xc);
                *l2c = (int)l2c;
                l2c[1] = (int)l2c;
                ((SF451 *)param_1)->FUN_00467aa0(tile,&l2c);
                e = (int *)*l2c;
                if (e != l2c)
                {
                    mask = param_5 & 0x2000;
                    do
                    {
                        o = (int *)e[2];
                        if (mask != 0)
                        {
                            n = (int *)*l20;
                            if (n == l20)
                            {
                                goto Lbca;
                            }
                            do
                            {
                                if ((int *)n[2] == o)
                                {
                                    goto Lb7d;
                                }
                                n = (int *)*n;
                            }
                            while (n != l20);
                            goto Lbca;
                            Lb7d:
                            if (n == l20)
                            {
                                goto Lbca;
                            }
                        }
                        INS451(s1,o)
        if (ret.ins != '\0') {
          ctr = ctr + 1;
        }
Lbca:
        e = (int *)*e;
                    }
                    while (e != l2c);
                }
                VC1(*(int **)(param_1 + 0x28),48,&l2c);
                ((LS451 *)&l2c)->FUN_00413e60();
                o = l2c;
                GET451()
    VC1(G451,4,o);
            }
            else
            {
                ok = 0;
            }
            VC1(*(int **)(param_1 + 0x28),48,&l20);
            ((LS451 *)&l20)->FUN_00413e60();
            o = l20;
            GET451()
  VC1(G451,4,o);
            goto L703;
            Lccc:
            cFlag = 0;
            Lcce:
            if (((VY451 *)param_1)->s8(cFlag,(int)o,param_4,param_5,(int)&cost,1,(int)&l24) != '\0')
            {
                if (live != 0)
                {
                    if (cur == 0 || (char)VC1(cur,3,o) != '\0')
                    {
                        VC1(o,8,r4);
                        VC4(*(int **)(param_1 + 0x20),95,r4[0],r4[2],&tmp70,&tmp88);
                        ((VY451 *)param_1)->s10((int)o,param_5,VC3(mgr2,6,tmp70,tmp88,0),o == param_10,param_11,param_12);
                    }
                    ((VY451 *)param_1)->s8(1,(int)o,param_4,param_5,(int)&cost,1,(int)&l24);
                }
                total = total + cost;
                if (param_9 != 0)
                {
                    INS451(*(RB451 *)param_9,o)
                }
            }
            if (it[3] != 0)
            {
                it = (int *)it[3];
                n = (int *)it[2];
                if (n != 0)
                {
                    do
                    {
                        n = (int *)it[2];
                        it = n;
                    }
                    while (n != 0);
                }
            }
            else
            {
                n = (int *)it[1];
                if (it == (int *)n[3])
                {
                    do
                    {
                        it = n;
                        n = (int *)n[1];
                    }
                    while (it == (int *)n[3]);
                }
                if ((int *)it[3] != n)
                {
                    it = n;
                }
            }
            if (it != s1.head)
            {
                goto L925;
            }
            Le46:
            if (live != 0)
            {
                if (ctr > 0)
                {
                    ((VY451 *)param_1)->s11(param_5,0,ctr,(int)param_3);
                }
            }
            if (param_2 != '\0')
            {
                VC1((int *)FUN_00602680(),7,1);
            }
            e = (int *)*list78;
            if (e != list78)
            {
                do
                {
                    o = (int *)e[2];
                    if (VC0(o,33) == 6)
                    {
                        VC2(o,22,&b1,&b0);
                        total = total + (uint)((uint)b1 * (uint)b0 * *(int *)&DAT_00b07f50);
                    }
                    e = (int *)*e;
                    if (param_2 != '\0')
                    {
                        n = (int *)VC0(o,9);
                        if ((n == 0 || (char)VC0(n,14) == '\0') && flagA != '\0')
                        {
                            VC2(*(int **)(param_1 + 0x24),14,o,flagB);
                        }
                        else
                        {
                            t = VC0(o,31);
                            VC1(*(int **)(param_1 + 0x24),12,o);
                            VC1(*(int **)(param_1 + 0x24),13,o);
                            UpdateOccupantCells((DemOccupant *)o, (char)param_6, param_5, t);
                        }
                    }
                }
                while (e != list78);
            }
            if ((int *)*l24 != l24)
            {
                do
                {
                    e = (int *)l24[1];
                    node = (int *)*e;
                    o = (int *)e[2];
                    n = (int *)e[1];
                    *n = (int)node;
                    node[1] = (int)n;
                    GET451()
      VC1(G451,4,e);
                    int * c_177 = o;
                    INS451(s1,c_177)
      if (param_9 != 0) {
        INS451(*(RB451 *)param_9,c_177)
      }
      VC0(c_177,2);
                }
                while ((int *)*l24 != l24);
            }
            if (param_2 != '\0')
            {
                ((SF451 *)param_1)->FUN_004681a0(&s1);
                VC1((int *)FUN_00602680(),7,0);
            }
            if (param_8 != 0)
            {
                *(longlong *)param_8 = total;
            }
            {
                int *sl = (int *)(*(int *)(param_1 + 0x1c) + 0x2c);
                int *old = (int *)*sl;
                if (old != 0)
                {
                    *sl = 0;
                    VC0(old,2);
                }
            }
            {
                int *sl = (int *)(*(int *)(param_1 + 0x1c) + 0x30);
                int *old = (int *)*sl;
                if (old != 0)
                {
                    *sl = 0;
                    VC0(old,2);
                }
            }
            *(char *)(*(int *)(param_1 + 0x1c) + 0x24) = 0;
            if (cur != 0)
            {
                VC0(cur,2);
            }
            *(int *)(param_1 + 0x30) = 0;
            ((LS451 *)&l24)->FUN_00413e60();
            o = l24;
            GET451()
  VC1(G451,4,o);
            if (s2.size != 0)
            {
                s2.FUN_004676e0(s2.head[1]);
                s2.head[2] = (int)s2.head;
                s2.head[1] = 0;
                s2.head[3] = (int)s2.head;
                s2.size = 0;
            }
            if (s2.head != 0)
            {
                ABI_0090cf63((int)s2.head);
            }
            n = (int *)*list78;
            if (n != list78)
            {
                do
                {
                    n = (int *)*n;
                    e = n;
                    if ((int *)e[2] != 0)
                    {
                        VC0((int *)e[2],2);
                    }
                    int a_105 = (int)e;
                    ABI_0090cf63(a_105);
                }
                while (n != list78);
            }
            *list78 = (int)list78;
            list78[1] = (int)list78;
            ABI_0090cf63((int)list78);
            if (s1.size != 0)
            {
                s1.FUN_004676a0(s1.head[1]);
                s1.head[2] = (int)s1.head;
                s1.head[1] = 0;
                s1.size = 0;
                s1.head[3] = (int)s1.head;
            }
            if (s1.head != 0)
            {
                ABI_0090cf63((int)s1.head);
            }
            sp.FUN_005e95c0();
            return ok;
        }
        else
        {
            goto Lccc;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// helpers-match: 004677F0 (file-static; integrated with their caller 00468410 once it matches)
// improves: 004677F0 00468410
