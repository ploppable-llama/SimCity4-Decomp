typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata;
#define int3() do{}while(0)
typedef unsigned long long uint5; typedef unsigned long long uint6; typedef unsigned long long uint7; typedef int int3; typedef long long int5; typedef long long int6; typedef long long int7; typedef unsigned long long ulonglong2; typedef unsigned char undefined9;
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
/* WARNING: Removing unreachable block (ram,0x00493635) */ /* WARNING: Removing unreachable block (ram,0x00493605) */ /* WARNING: Removing unreachable block (ram,0x00493616) */ /* WARNING: Removing unreachable block (ram,0x00493642) */ undefined4 __fastcall FUN_004933a0(int param_1, int _edx, int *param_2, undefined4 param_3, int *param_4);
undefined4 __fastcall FUN_004a0d70(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 *param_4, float *param_5);
undefined4 __fastcall FUN_004a3240(int param_1, int _edx, undefined4 param_2, int *param_3);
/* WARNING (jumptable): Unable to track spacebase fully for stack */ /* WARNING: Removing unreachable block (ram,0x004ab716) */ void __fastcall FUN_004aa6d0(int *****param_1);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00413f70(...);
uint FUN_00413fe0(...);
uint FUN_004422a0(...);
uint FUN_00478140(...);
uint FUN_0048f290(...);
uint FUN_0048f380(...);
uint FUN_004906b0(...);
uint FUN_00490820(...);
uint FUN_00492cc0(...);
uint FUN_0049d8b0(...);
uint FUN_0049df00(...);
uint FUN_0049f8a0(...);
uint FUN_0049fa80(...);
uint FUN_004a03b0(...);
uint FUN_004a78e0(...);
uint FUN_004a7a20(...);
uint FUN_004a8c90(...);
uint FUN_004a9de0(...);
uint FUN_004f20a0(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005ea080(...);
uint FUN_005fd3c0(...);
uint FUN_00602680(...);
uint FUN_007257c0(...);
uint FUN_008793ec(...);
uint FUN_0090cf63(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
extern undefined DAT_00000004;
extern undefined DAT_00000008;
extern undefined DAT_00000009;
extern undefined DAT_0000000b;
extern undefined DAT_0000000c;
extern undefined DAT_00b207e4;
extern undefined DAT_00b21cc1;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d8c;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a8fabc;
extern undefined PTR_FUN_00a8fad4;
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



int __cdecl ABI_007257c0(int,int,int,int,int);
void __cdecl ABI_004a9de0(int,int,int,int,int);
void __cdecl ABI_004a7a20(int,int,int,int);
__int64 __cdecl ABI_005e55e0(int);
int __cdecl ABI_005e5620(int);
int __cdecl ABI_009133da(int);
__int64 __cdecl ABI_0090cf63(int);
//@@block 004AA6D0
struct GMCell { int kind; int x; int z; char on; };
struct GMOwner { char pad[0x94]; GMCell *begin; GMCell *end; };
struct GMBitVec { uint *sp; int so; uint *fp; int fo; uint *eos; void FUN_00478140(int, int); };
struct GMRect { int xmin; int zmin; int xmax; int zmax; };
struct GMPt { int x; int z; };
struct GMGrid { void *vt; uint rows; int cols; int cap; uint **data; long FUN_004422a0(int, int, char *); int _pad_prm[12]; };
struct GMNode { GMNode *next; GMNode *prev; void *occ; };
struct GMList { GMNode *node; void FUN_00413e60(); };
struct GMAT { void *p; void FUN_00411870(); };
struct GMRefObj { void *vt0; void *vt1; int pad; unsigned arg; void FUN_005ea080(); };
struct GMMsgNew { GMMsgNew *FUN_009134d6(); };
#define GMD5(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e();
struct GMOcc { virtual bool q(uint, void *); };
struct GMLot {
  virtual void d0(); virtual void d1(); virtual void rel();
  GMD5(e0) GMD5(e1) GMD5(e2) virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
  virtual bool has(int);
  GMD5(g0) GMD5(g1) virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
  virtual void setv(int, int);
  virtual int getv(int);
};
struct GMTer {
  GMD5(a0) virtual void d5();
  virtual void s6(int, int, int, bool);
  virtual void s7(int, int, int);
  virtual void d8(); virtual void d9(); virtual void d10();
  virtual int s11(int, int, int);
};
struct GMIf {
  virtual void d0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void d5(); virtual void d6();
  virtual void s7(int, int, int, int, int, int, int, int);
};
struct GMSim { GMD5(a0) virtual void d5(); virtual void s6(int, void *, int, int, int, void *, int, int, int, int, int); };
struct GMCam { GMD5(a0) GMD5(b0) virtual void s10(); virtual void s11(void *, int, int, int, int, int, int, int, int, int); };
#define GM_G (*(V1 **)&DAT_00b207e4)
#define GM_ENSURE(t) if (GM_G == 0) { t.p = 0; uint *m_ = (uint *)FUN_008793ec(); if (m_) VC3(m_, 5, 0x3ae4bea3, 0x3ae4beab, &t.p); GM_G = (V1 *)t.p; t.FUN_00411870(); }
#define GM_POS(v, i) n_ = (v).so + (i); p_ = (v).sp + n_ / 32; r_ = n_ % 32; if (r_ < 0) { r_ += 32; --p_; }
#define GM_CLR(rc, g, xx, zz) { uint d_ = (zz) - rc.zmin; uint *w_ = &g.data[(xx) - rc.xmin][d_ >> 5]; uint m2_ = 1 << (d_ & 0x1f); *w_ = *w_ & ~m2_; }
__forceinline GMCell *gm_copy(GMCell *f, GMCell *l, GMCell *d) {
  for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; }
  return d;
}
#pragma code_seg(".text$004AA6D0")
void __fastcall FUN_004aa6d0(int *****param_1)
{
    int val;
    GMAT t5;
    int z;
    GMLot *o2;
    GMNode *l3;
    GMOwner *self = (GMOwner *)param_1;
    GMList list3;
    __declspec(align(8)) GMRect rect;
    uint *city = *(uint **)&DAT_00b43cec;
    GMTer *ter = *(GMTer **)&DAT_00b43d8c;
    GMBitVec a, b;
    char tmp;
    int n_;
    {
        uint *p_;
        int r_;
        uint w_;
        uint m_;
        int maxX = VC0(city, 93) - 1;
        {
            int maxZ = VC0(city, 94) - 1;
            {
                GMCell *cur = self->begin;
                GMCell *last = self->end;
                GMCell *next, *f;
                if (cur != last)
                {
                    do
                    {
                        next = cur + 1;
                        for (f = next; f != last; f++)
                        {
                            if (f->kind == cur->kind && f->x == cur->x && f->z == cur->z)
                            {
                                break;
                            }
                        }
                        if (last != f)
                        {
                            if (self->end != next)
                            {
                                int a_5 = (int)next;
                                GMCell * c_132 = self->end;
                                ABI_007257c0(a_5, (int)c_132, (int)cur, (int)&tmp, 0);
                            }
                            self->end--;
                            next = cur;
                        }
                        last = self->end;
                        cur = next;
                    }
                    while (last != cur);
                }
                last = self->end;
                cur = self->begin;
                if (cur != last)
                {
                    int depth = 0;
                    int m = (last - cur);
                    if (m != 1)
                    {
                        do
                        {
                            depth++;
                            m >>= 1;
                        }
                        while (m != 1);
                    }
                    ABI_004a9de0((int)cur, (int)last, 0, depth * 2, (int)FUN_004a78e0);
                    if ((last - cur) > 16)
                    {
                        FUN_004a8c90(cur, cur + 16, FUN_004a78e0);
                        ABI_004a7a20((int)(cur + 16), (int)last, 0, (int)FUN_004a78e0);
                    }
                    else
                    {
                        FUN_004a8c90(cur, last, FUN_004a78e0);
                    }
                }
            }
            long cnt2 = self->end - self->begin;
            int i = 0;
            a.sp = 0;
            a.so = 0;
            a.fp = 0;
            a.fo = 0;
            a.eos = 0;
            a.FUN_00478140(cnt2, 1);
            b.sp = 0;
            b.so = 0;
            b.fp = 0;
            b.fo = 0;
            b.eos = 0;
            b.FUN_00478140(cnt2, 0);
            GMCell *cell = self->begin;
            if (cell != self->end)
            {
                int count = 0;
                do
                {
                    if (cell->on)
                    {
                        int kk = cell->kind;
                        if (kk == 3)
                        {
                            count++;
                            bool bit = !(count % 2);
                            GM_POS(a, i);
                            m_ = 1 << r_;
                            w_ = *p_;
                            if (bit)
                            {
                                w_ |= m_;
                            }
                            else
                            {
                                w_ &= ~m_;
                            }
                            *p_ = w_;
                            if (cell->x >= 0)
                            {
                                if (cell->z <= maxZ)
                                {
                                    bit = !bit;
                                }
                            }
                            if (!DAT_00b21cc1)
                            {
                                bit = !bit;
                            }
                            GM_POS(b, i);
                            m_ = 1 << r_;
                            w_ = *p_;
                            if (bit)
                            {
                                w_ |= m_;
                            }
                            else
                            {
                                w_ &= ~m_;
                            }
                            *p_ = w_;
                        }
                        if (kk == 12)
                        {
                            count++;
                            bool bit = !(count % 2);
                            GM_POS(a, i);
                            m_ = 1 << r_;
                            w_ = *p_;
                            if (bit)
                            {
                                w_ |= m_;
                            }
                            else
                            {
                                w_ &= ~m_;
                            }
                            *p_ = w_;
                            if (cell->x >= 0 && cell->z <= maxZ)
                            {
                                bit = !bit;
                            }
                            if (!DAT_00b21cc1)
                            {
                                bit = !bit;
                            }
                            GM_POS(b, i);
                            m_ = 1 << r_;
                            w_ = *p_;
                            if (bit)
                            {
                                w_ |= m_;
                            }
                            else
                            {
                                w_ &= ~m_;
                            }
                            *p_ = w_;
                        }
                        if (kk == 8)
                        {
                            count++;
                            bool bit = !(count % 2);
                            GM_POS(a, i);
                            m_ = 1 << r_;
                            w_ = *p_;
                            if (bit)
                            {
                                w_ |= m_;
                            }
                            else
                            {
                                w_ &= ~m_;
                            }
                            *p_ = w_;
                            if (cell->x >= 0 && cell->z <= maxZ)
                            {
                                bit = !bit;
                            }
                            if (!DAT_00b21cc1)
                            {
                                bit = !bit;
                            }
                            GM_POS(b, i);
                            m_ = 1 << r_;
                            w_ = *p_;
                            if (bit)
                            {
                                w_ |= m_;
                            }
                            else
                            {
                                w_ &= ~m_;
                            }
                            *p_ = w_;
                        }
                    }
                    cell++;
                    i++;
                }
                while (cell != self->end);
            }
            cell = self->begin;
            int i_s1 = 0;
            if (cell != self->end)
            {
                uint *mgr = *(uint **)&DAT_00b43d0c;
                do
                {
                    int x = cell->x;
                    z = cell->z;
                    int side, x1, x2, z1, z2;
                    if (x < 0)
                    {
                        z2 = z;
                        side = 0;
                        x1 = 0;
                        x2 = 2;
                        z1 = z;
                    }
                    else
                    {
                        if (z <= -1)
                        {
                            x1 = x;
                            side = 1;
                            z1 = 0;
                            z2 = 2;
                            x2 = x;
                        }
                        else
                        {
                            if (x > maxX)
                            {
                                x2 = maxX - 2;
                                z2 = z;
                                z1 = z;
                                x1 = maxX;
                                side = 2;
                            }
                            else
                            {
                                z1 = maxZ;
                                x1 = x;
                                side = 3;
                                z2 = maxZ - 2;
                                x2 = x;
                            }
                        }
                    }
                    int kind = cell->kind;
                    int mask = 0xff << (side * 8);
                    int extra = 1;
                    val = 2 << (side * 8);
                    int arg;
                    GMIf *iface;
                    uint *v;
                    int zi;
                    int xi;
                    int zb;
                    int za;
                    int xb;
                    int xa;
                    GMGrid grid;
                    uint *q1, *q2;
                    switch (kind)
                    {
                        case 2: arg = 0; break;
                        case 1: arg = 1; break;
                        case 10: arg = 11; break;
                        case 8: arg = 6; break;
                        case 3: arg = 2; break;
                        case 12: arg = 12; break;
                        case 7: arg = 8; break;
                        case 4: arg = 5; break;
                        case 11: arg = 9; break;
                        case 5: arg = 4; extra = 3; break;
                        case 6: arg = 7; extra = 2; break;
                        default:
                        GM_POS(b, i_s1);
                        m_ = 1 << r_;
                        ter->s6(kind, x, z, (*p_ & m_) != 0);
                        goto next_cell;
                    }
                    {
                        iface = (GMIf *)VC2(FUN_00602680(), 5, arg, 0);
                        if (iface)
                        {
                            iface->s1();
                            if (cell->on)
                            {
                                GMTer * c_98 = ter;
                                if (c_98->s11(cell->kind, cell->x, (cell->z)) != 0)
                                {
                                    goto rel;
                                }
                                GM_POS(a, i_s1);
                                m_ = 1 << r_;
                                if (*p_ & m_)
                                {
                                    v = (uint *)VC0(*(uint **)&DAT_00b43cec, 40);
                                    xa = x1;
                                    xb = x2;
                                    if (x1 > x2)
                                    {
                                        xa = x2;
                                        xb = x1;
                                    }
                                    za = z1;
                                    zb = z2;
                                    if (z1 > z2)
                                    {
                                        za = z2;
                                        zb = z1;
                                    }
                                    tmp = 1;
                                    rect.xmin = xa;
                                    rect.zmin = za;
                                    rect.xmax = xb;
                                    rect.zmax = zb;
                                    grid.FUN_004422a0(xb - xa + 1, zb - za + 1, &tmp);
                                    xi = xa;
                                    while (xi <= xb)
                                    {
                                        zi = za;
                                        if (zi <= zb)
                                        {
                                            do
                                            {
                                                if (cell->kind == 4)
                                                {
                                                    q1 = 0;
                                                    VC4(mgr, 33, &q1, xi, zi, 0x2890d4de);
                                                    if (q1)
                                                    {
                                                        VC0(q1, 2);
                                                        GM_CLR(rect, grid, xi, zi);
                                                    }
                                                    else
                                                    {
                                                        q2 = 0;
                                                        VC4(mgr, 33, &q2, xi, zi, 0x990b2ea);
                                                        if (q2)
                                                        {
                                                            GM_CLR(rect, grid, xi, zi);
                                                            VC0(q2, 2);
                                                        }
                                                    }
                                                }
                                                else
                                                {
                                                    if (VC2(v, 11, xi, zi))
                                                    {
                                                        GM_CLR(rect, grid, xi, zi);
                                                    }
                                                }
                                                zi++;
                                            }
                                            while (zi <= zb);
                                        }
                                        xi++;
                                    }
                                    {
                                        GMRefObj *d;
                                        GMRefObj *np = (GMRefObj *)FUN_005e55e0(0x10);
                                        if (np)
                                        {
                                            np->FUN_005ea080();
                                            np->vt0 = &PTR_FUN_00a8fad4;
                                            np->vt1 = &PTR_FUN_00a8fabc;
                                            np->arg = extra;
                                            d = np;
                                        }
                                        else
                                        {
                                            d = 0;
                                        }
                                        if (d)
                                        {
                                            VC0(d, 1);
                                        }
                                        (*(GMSim **)&DAT_00b43d00)->s6(1, &rect, 0, 1, 0, d, 0, 0, 0, 0, 0);
                                        iface->s3();
                                        if (cell->kind == 4)
                                        {
                                            (*(GMCam **)&DAT_00b43d14)->s11(&rect, 0, 1, 1, 0, 1, 0, 0, 0, 0);
                                        }
                                        if (d)
                                        {
                                            VC0(d, 2);
                                        }
                                    }
                                    (grid.vt) = &PTR_FUN_00a86364;
                                    if (grid.data)
                                    {
                                        for (uint ri = 0; ri < grid.rows; ri++)
                                        {
                                            FUN_005e5620(grid.data[ri]);
                                        }
                                        FUN_005e5620(grid.data);
                                    }
                                }
                                GM_POS(b, i_s1);
                                m_ = 1 << r_;
                                ter->s6(cell->kind, cell->x, cell->z, (*p_ & m_) != 0);
                                GM_POS(a, i_s1);
                                m_ = 1 << r_;
                                if (!(*p_ & m_))
                                {
                                    goto rel;
                                }
                                iface->s7(x1, z1, x2, z2, 0, 0, 1, -1);
                                char found = 0;
                                GMList list;
                                list.node = 0;
                                GMAT t1;
                                GM_ENSURE(t1);
                                GMNode *l1 = (GMNode *)VC1(GM_G, 3, 0xc);
                                l1->next = l1;
                                l1->prev = l1;
                                list.node = l1;
                                GMPt pt;
                                pt.x = x1;
                                pt.z = z1;
                                GMList list_s1;
                                VC5(mgr, 41, &list_s1, &pt, &pt, cell->kind == 4 ? 0x2890d4de : 0xc772bf98, -1);
                                GMNode *n1 = list_s1.node->next;
                                if (list_s1.node != n1)
                                {
                                    do
                                    {
                                        if (kind == 4)
                                        {
                                            found = 1;
                                            break;
                                        }
                                        {
                                            GMLot *o1;
                                            o1 = 0;
                                            if (((GMOcc *)n1->occ)->q(0xa821ef94, &o1) && o1->has(arg))
                                            {
                                                found = 1;
                                                if (o1)
                                                {
                                                    o1->rel();
                                                }
                                                break;
                                            }
                                            if (o1)
                                            {
                                                o1->rel();
                                            }
                                        }
                                        n1 = n1->next;
                                    }
                                    while (n1 != list_s1.node);
                                }
                                VC1(mgr, 48, &list_s1);
                                if (!found)
                                {
                                    ter->s7(cell->kind, cell->x, cell->z);
                                }
                                uint flags = 0;
                                GMList list2;
                                list2.node = 0;
                                {
                                    GMAT t2;
                                    GM_ENSURE(t2);
                                }
                                GMNode *l2 = (GMNode *)VC1(GM_G, 3, 0xc);
                                l2->next = l2;
                                l2->prev = l2;
                                list2.node = l2;
                                VC5(*(uint **)&DAT_00b43d0c, 41, &list2, &pt, &pt, 0xc772bf98, -1);
                                GMNode *n2 = list2.node->next;
                                if (n2 != list2.node)
                                {
                                    do
                                    {
                                        o2 = 0;
                                        if (((GMOcc *)n2->occ)->q(0xa821ef94, &o2) && o2->has(arg))
                                        {
                                            int vv = o2->getv(arg);
                                            flags = vv & 0x4040404;
                                            o2->setv(arg, (vv & ~mask) | val);
                                        }
                                        if (o2)
                                        {
                                            o2->rel();
                                        }
                                        n2 = n2->next;
                                    }
                                    while (n2 != list2.node);
                                }
                                VC1(*(uint **)&DAT_00b43d0c, 48, &list2);
                                if (flags)
                                {
                                    if (!(!(flags & 4)))
                                    {
                                        pt.x--;
                                    }
                                    else
                                    {
                                        if (!(!(flags & 0x400)))
                                        {
                                            pt.z--;
                                        }
                                        else
                                        {
                                            if (flags & 0x40000)
                                            {
                                                pt.x++;
                                            }
                                            else
                                            {
                                                if (flags & 0x4000000)
                                                {
                                                    pt.z++;
                                                }
                                            }
                                        }
                                    }
                                    VC5(*(uint **)&DAT_00b43d0c, 41, &list2, &pt, &pt, 0xc772bf98, -1);
                                    GMNode *n3 = list2.node->next;
                                    if (n3 != list2.node)
                                    {
                                        do
                                        {
                                            {
                                                GMLot *o3 = 0;
                                                if (((GMOcc *)n3->occ)->q(0xa821ef94, &o3) && o3->has(arg))
                                                {
                                                    int vv = o3->getv(arg);
                                                    int a_87 = (vv & ~mask) | val;
                                                    o3->setv(arg, a_87);
                                                }
                                                if (o3)
                                                {
                                                    o3->rel();
                                                }
                                            }
                                            GMNode * n3_ip153 = n3->next;
                                        }
                                        while (list2.node != n3);
                                    }
                                    VC1(*(uint **)&DAT_00b43d0c, 48, &list2);
                                }
                                iface->s7(x1, z1, x2, z2, 0, 0, 1, -1);
                                list2.FUN_00413e60();
                                {
                                    GMNode *fn = list2.node;
                                    {
                                        GMAT t3;
                                        GM_ENSURE(t3);
                                    }
                                    VC1(GM_G, 4, fn);
                                }
                                list_s1.FUN_00413e60();
                                {
                                    GMNode *fn = list_s1.node;
                                    {
                                        GMAT t4;
                                        GM_ENSURE(t4);
                                    }
                                    VC1(GM_G, 4, fn);
                                }
                            }
                            else
                            {
                                if (0 == ter->s11(cell->kind, cell->x, cell->z))
                                {
                                    goto rel;
                                }
                                ter->s7(cell->kind, cell->x, cell->z);
                                uint flags = 0;
                                list3.node = 0;
                                GM_ENSURE(t5);
                                l3 = (GMNode *)VC1(GM_G, 3, 0xc);
                                l3->next = l3;
                                l3->prev = l3;
                                GMPt pt3;
                                pt3.x = x1;
                                pt3.z = z1;
                                list3.node = l3;
                                VC5(*(uint **)&DAT_00b43d0c, 41, &list3, &pt3, &pt3, 0xc772bf98, -1);
                                GMNode *n4 = list3.node->next;
                                if (n4 != list3.node)
                                {
                                    do
                                    {
                                        {
                                            GMLot *o4 = 0;
                                            if (((GMOcc *)n4->occ)->q(0xa821ef94, &o4) && o4->has(arg))
                                            {
                                                GMLot * c_14 = *(GMLot**)&o4;
                                                int vv = c_14->getv(arg);
                                                flags = vv & 0x4040404;
                                                c_14->setv(arg, vv & ~mask);
                                            }
                                            if (o4)
                                            {
                                                o4->rel();
                                            }
                                        }
                                        n4 = n4->next;
                                    }
                                    while (n4 != list3.node);
                                }
                                VC1(*(uint **)&DAT_00b43d0c, 48, &list3);
                                if (flags)
                                {
                                    if (flags & 4)
                                    {
                                        pt3.x--;
                                    }
                                    else
                                    {
                                        if (flags & 0x400)
                                        {
                                            pt3.z--;
                                        }
                                        else
                                        {
                                            if (flags & 0x40000)
                                            {
                                                pt3.x++;
                                            }
                                            else
                                            {
                                                if (flags & 0x4000000)
                                                {
                                                    pt3.z++;
                                                }
                                            }
                                        }
                                    }
                                    GMNode *n5 = list3.node->next;
                                    VC5(*(uint **)&DAT_00b43d0c, 41, &list3, &pt3, &pt3, 0xc772bf98, -1);
                                    if (n5 != list3.node)
                                    {
                                        do
                                        {
                                            GMLot *o5 = 0;
                                            if (((GMOcc *)n5->occ)->q(0xa821ef94, &o5))
                                            {
                                                if (o5->has(arg))
                                                {
                                                    int vv = o5->getv(arg);
                                                    {
                                                        int a_65 = vv & ~mask;
                                                        o5->setv(arg, a_65);
                                                    }
                                                }
                                            }
                                            if (o5)
                                            {
                                                o5->rel();
                                            }
                                            n5 = n5->next;
                                        }
                                        while (n5 != list3.node);
                                    }
                                    VC1(*(uint **)&DAT_00b43d0c, 48, &list3);
                                }
                                iface->s3();
                                iface->s7(x1, z1, x1, z1, 0, 0, 1, -1);
                                list3.FUN_00413e60();
                                {
                                    GMNode *fn = list3.node;
                                    GMAT t6;
                                    GM_ENSURE(t6);
                                    VC1(GM_G, 4, fn);
                                }
                            }
                            rel:
                            iface->s4();
                            iface->s2();
                        }
                    }
                    next_cell:
                    cell++;
                    i_s1++;
                }
                while (cell != self->end);
            }
        }
    }
    self->end = gm_copy(self->end, self->end, self->begin);
    {
        void *mp = (void *)ABI_009133da(0x2c);
        GMIf *msg;
        msg = mp ? (GMIf *)((GMMsgNew *)mp)->FUN_009134d6() : 0;
        if (msg)
        {
            msg->s1();
        }
        VC1(msg, 5, 0x6ac284f3);
        VC2(*(uint **)&DAT_00b43ccc, 4, msg, 0);
        msg->s2();
    }
    if (b.sp)
    {
        ABI_0090cf63((int)b.sp);
    }
    if (a.sp)
    {
        ABI_0090cf63((int)a.sp);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the kind switch did not follow the jump table at 0x4ab7b8: case 8 left arg uninitialised, case 12 and 7 fell through to wrong values, case 11 gave no arg and case 9/default never reached the ter->s6 call (dead code after break). Now 1->1, 2->0, 3->2, 4->5, 5->4/extra 3, 6->7/extra 2, 7->8, 8->6, 10->11, 11->9, 12->12, default -> s6 path. Also drops the volatile end read
// improves: 004AA6D0
