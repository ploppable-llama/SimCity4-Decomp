//@@block 00642220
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
uint __fastcall FUN_0063e9d0(int param_1, int _edx, undefined4 *param_2);
/* WARNING: Removing unreachable block (ram,0x006426db) */ /* WARNING: Removing unreachable block (ram,0x006426e0) */ /* WARNING: Removing unreachable block (ram,0x00642735) */ void  FUN_00642220(int param_1, int param_2, int param_3);
void  FUN_00643b70(int *param_1, float *param_2, undefined4 *param_3, char param_4);
void __fastcall FUN_00643fb0(int param_1, int _edx, int *param_2, int param_3, int *param_4, int param_5);
void __fastcall FUN_00645370(int param_1);
uint __fastcall FUN_0064a870(int param_1);
uint __fastcall FUN_0064ad90(int param_1);
/* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_0064d510(int param_1, int _edx, int *param_2);
uint __fastcall FUN_0064f170(int param_1, int _edx, int *param_2);
uint __fastcall FUN_0064f1d0(int param_1, int _edx, int *param_2);
void __fastcall FUN_006522f0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, int param_4, int ****param_5, int *param_6);
undefined4 __fastcall FUN_00657d00(int param_1);
uint FUN_00408a70(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00464130(...);
uint FUN_004641b0(...);
uint FUN_00464430(...);
uint FUN_00497180(...);
uint FUN_004fbd30(...);
uint FUN_0050bcb0(...);
uint FUN_005d6580(...);
uint FUN_005d7660(...);
uint FUN_005d77a0(...);
uint FUN_005fd390(...);
uint FUN_005fd480(...);
uint FUN_005fd4f0(...);
uint FUN_005fd5b0(...);
uint FUN_005ffcc0(...);
uint FUN_00602160(...);
uint FUN_00603580(...);
uint FUN_0061f4c0(...);
uint FUN_00620ec0(...);
uint FUN_00623ec0(...);
uint FUN_00638e80(...);
uint FUN_0063ddf0(...);
uint FUN_00640030(...);
uint FUN_00640230(...);
uint FUN_00640fa0(...);
uint FUN_00642030(...);
uint FUN_00643830(...);
uint FUN_006439c0(...);
uint FUN_00643e10(...);
uint FUN_006493b0(...);
uint FUN_00649ba0(...);
uint FUN_0064a6c0(...);
uint FUN_0064ac70(...);
uint FUN_0064cf40(...);
uint FUN_0064d020(...);
uint FUN_0064da00(...);
uint FUN_006520c0(...);
uint FUN_0066d1e0(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090fe93(...);
uint FUN_00910bd3(...);
uint FUN_009eef04(...);
extern undefined DAT_00000004;
extern undefined DAT_0000000c;
extern undefined DAT_00aa8f4c;
extern undefined DAT_00aa8f58;
extern undefined DAT_00aa8f68;
extern undefined DAT_00aa8fb8;
extern undefined DAT_00aa9048;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b46768;
extern undefined DAT_00b46778;
extern undefined DAT_3f80000c;
extern undefined PTR_FUN_00a80810;
uint _param_4;
uint NAN;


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

int _memmove(...);
extern undefined DAT_00a81054;
extern undefined DAT_00aa8d30;
extern undefined DAT_00a8fe78;
extern undefined DAT_00b43ca8;
#define GM6_KF(n) (*(float *)&n)
struct GM6_Seq { char *b, *e, *c; void FUN_00408a70(char *, char *, char *); };
struct GM6_Str { void *vt; GM6_Seq s; int i; GM6_Seq *FUN_00603580(int, int, int); };
struct GM6_E8 { int a; unsigned char b; char _5[3]; };
struct GM6_Pt { int x, y; };
struct GM6_V3 { int x, y, z; };
struct GM6_VE {
  GM6_E8 *b, *e, *c;
  void FUN_0066d1e0(int);
  bool FUN_00638e80(GM6_E8 *, unsigned, GM6_E8 *);
  static __forceinline GM6_E8 *gcopy(GM6_E8 *s, GM6_E8 *l, GM6_E8 *d) {
    for (int n = l - s; n > 0; --n) { *d = *s; ++d; ++s; }
    return d;
  }
  __forceinline void erase(GM6_E8 *f, GM6_E8 *l) { e = gcopy(l, e, f); }
  __forceinline void resize(unsigned n, GM6_E8 *val) {
    unsigned sz = e - b;
    if (n < sz) erase(b + n, e);
    else FUN_00638e80(e, n - sz, val);
  }
};
struct GM6_VF {
  int *b, *e, *c;
  void FUN_00464130(int, int *);
  void FUN_004641b0(int *, unsigned, int *);
  void FUN_00464430(GM6_VF *);
  __forceinline void erase(int *f, int *l) {
    int *d;
    if (l == e) d = f;
    else { int sz = (char *)e - (char *)l; d = (int *)((char *)_memmove(f, l, sz) + sz); }
    e = d;
  }
  __forceinline void resize(unsigned n, int *val) {
    unsigned sz = e - b;
    if (n < sz) erase(b + n, e);
    else FUN_004641b0(e, n - sz, val);
  }
  __forceinline void push_back(const int &v) {
    if (e != c) {
      if (e) *e = v;
      ++e;
    } else {
      int *old = e;
      unsigned sz = old - b;
      unsigned one = 1;
      const unsigned *m = &one;
      if (sz >= 1) m = &sz;
      unsigned cap = *m + sz;
      int *nb;
      if (cap) nb = (int *)FUN_0090cf54(cap * 4);
      else nb = 0;
      int *d;
      if (old == b) d = nb;
      else { int bytes = (char *)old - (char *)b; d = (int *)((char *)_memmove(nb, b, bytes) + bytes); }
      *d = v;
      int *ne = d + 1;
      if (b) FUN_0090cf63(b);
      b = nb; e = ne; c = nb + cap;
    }
  }
};
struct GM6_O {
  int x0, x4, x8, xc, x10;
  GM6_VE v14; GM6_VF v20;
  int x2c, x30, x34, x38, x3c, x40;
  GM6_VE v44; GM6_VF v50;
  int x5c;
  GM6_VF v60; GM6_VF v6c;
  int x78, x7c;
  GM6_VF v80; GM6_VF v8c;
  char b98, b99, _9a[2];
  int x9c, xa0, xa4, xa8, xac, xb0, xb4, xb8, xbc, xc0, xc4, xc8, xcc, xd0, xd4;
  char bd8, _d9[3];
  int xdc, xe0;
  GM6_V3 ve4, vf0, vfc, v108, v114, v120;
  float x12c, x130; W_prmw<int> x134; float x138, x13c; int x140;
  int x144, x148, x14c, x150, x154, _158;
  GM6_Seq s15c;
  int _168, _16c;
  union { double d170; int i170; };
  GM6_O *FUN_00640030();
  void FUN_00640230();
  void FUN_00640fa0(GM6_O *);
};
struct GM6_VO { GM6_O *b, *e, *c; void FUN_00642030(GM6_O *, GM6_O *, char *, int, int); };
void __cdecl ABI_005d77a0(void *, void *, float, void *);
#define GM6_KILL { GM6_Str *q_ = parts + 4; int m_ = 4; do { --q_; q_->vt = &PTR_FUN_00a80810; if (q_->s.b) FUN_0090cf63(q_->s.b); } while (--m_); }
#define GM6_PROP(id) (int *)VC1(props, 9, id)
#define GM6_RD(fn, id, f, def) { int *q_ = &o->f; if (!(char)fn(props, id, q_)) *q_ = (def); }
#define GM6_V5(p) ((int *)VC0(p, 5))
#pragma code_seg(".text$00642220")
void FUN_00642220(int param_1, int param_2, int param_3)
{
    char *mem;
    GM6_Str *a1 = (GM6_Str *)param_1;
    GM6_VO *vo = (GM6_VO *)param_3;
    GM6_Str parts[4];
    char al;
    GM6_Str *ps = parts;
    param_2 = (int)(4);
    {
        param_1 = (int)(param_2);
        do
        {
            ps->s.b = 0;
            ps->s.e = 0;
            mem = (char *)FUN_0090cf54(8);
            ps->s.c = 0;
            ps->s.b = mem;
            ps->s.e = mem;
            ps->s.c = mem + 8;
            *mem = 0;
            ps->vt = &PTR_FUN_00a80810;
            int *ps_i = &ps->i;
            *ps_i = 0;
            ++ps;
        }
        while (--param_1);
    }
    int count = 4;
    int key[3];
    key[0] = 0;
    key[1] = 0;
    key[2] = 0;
    GM6_O tmp;
    GM6_O *tp = tmp.FUN_00640030();
    if (vo->e != vo->c)
    {
        if (vo->e)
        {
            vo->e->FUN_00640fa0(tp);
        }
        ++vo->e;
    }
    else
    {
        vo->FUN_00642030(vo->e, tp, &al, 1, 1);
    }
    tmp.FUN_00640230();
    GM6_O *o = vo->e - 1;
    o->x0 = FUN_0090fe93(a1->s.b);
    GM6_Seq c_104 = ((GM6_Str *)param_2)->s;
    FUN_00910bd3(c_104.b, c_104.e - c_104.b, 0x2c, parts, &count);
    if (count != 4)
    {
        GM6_KILL;
        return;
    }
    key[0] = FUN_0090fe93(parts[0].s.b);
    key[1] = FUN_0090fe93(parts[1].s.b);
    key[2] = FUN_0090fe93(parts[2].s.b);
    int *res;
    if (!(char)VC5(*(uint **)&DAT_00b43ca8, 3, key, 0xa52160f5, &res, 0, 0))
    {
        --vo->e;
        vo->e->FUN_00640230();
        GM6_KILL;
        return;
    }
    if (&parts[3].s != &o->s15c)
    {
        o->s15c.FUN_00408a70(parts[3].s.b, parts[3].s.e, &al);
    }
    int *props = (int *)VC0(res, 7);
    int *pv = GM6_PROP(0x482cb441);
    if (pv)
    {
        pv = GM6_V5(pv);
        VC1(pv, 37, &o->x5c);
    }
    GM6_RD(FUN_005fd480, 0x482cb45f, xc, 1);
    int *pn = &o->x10;
    if (!(char)FUN_005fd480(props, 0x482cb442, pn))
    {
        *pn = 0;
    }
    o->v14.FUN_0066d1e0(*pn * o->xc);
    {
        param_2 = 0;
        int z1_s1;
        o->v60.FUN_00464130(*pn + 1, &z1_s1);
    }
    {
        int z2 = 0;
        int z2_s1;
        o->v6c.FUN_00464130(*pn, &z2_s1);
    }
    {
        int z3 = 0;
        o->v20.FUN_00464130(*pn, &z3);
    }
    if (*pn != 0)
    {
        pv = GM6_PROP(0x482cb443);
        if (pv)
        {
            pv = GM6_V5(pv);
            unsigned c = VC0(pv, 4);
            int *d = (int *)VC0(pv, 103);
            unsigned lim = *pn * o->xc;
            if (c > lim)
            {
                c = lim;
            }
            for (unsigned i = 0; i < c; ++i)
            {
                o->v14.b[i].a = d[i];
            }
        }
        pv = GM6_PROP(0x482cb444);
        if (pv)
        {
            pv = GM6_V5(pv);
            unsigned char *d = (unsigned char *)VC0(pv, 95);
            unsigned char c = (unsigned char)VC0(pv, 4);
            if ((unsigned)c > (unsigned)(o->x10 * o->xc))
            {
                c = (unsigned char)(o->x10 * o->xc);
            }
            for (int i = 0; i < c; ++i)
            {
                o->v14.b[i].b = d[i];
            }
        }
        pv = GM6_PROP(0x482cb44d);
        if (pv)
        {
            pv = GM6_V5(pv);
            int *d = (int *)VC0(pv, 111);
            unsigned c = VC0(pv, 4);
            if (c > (unsigned)o->x10)
            {
                c = o->x10;
            }
            unsigned i = 0;
            while (i < c)
            {
                o->v20.b[i] = d[i];
                ++i;
            }
            o->x7c = 0;
            unsigned j = 1;
            if (c > j)
            {
                float *fp = (float *)o->v20.b + 1;
                do
                {
                    if (*fp >= GM6_KF(DAT_00a81054))
                    {
                        o->x7c = j;
                    }
                    ++j;
                    ++fp;
                }
                while (j < c);
            }
        }
    }
    else
    {
        o->x7c = 0;
    }
    pv = GM6_PROP(0x482cb445);
    if (pv != 0)
    {
        int * c_82 = *(int * *)&pv;
        pv = GM6_V5(c_82);
        VC1(pv, 25, &o->x2c);
    }
    pv = GM6_PROP(0x482cb446);
    if (pv)
    {
        pv = GM6_V5(pv);
        VC1(pv, 13, &o->x30);
    }
    o->x40 = 0;
    o->x34 = 0;
    o->x38 = 0;
    pv = GM6_PROP(0x482cb448);
    if (pv)
    {
        pv = GM6_V5(pv);
        VC1(pv, 25, &o->x40);
        if ((unsigned)o->x40 > 0)
        {
            unsigned ne = o->xc * o->x40;
            {
                GM6_E8 ez;
                ez.a = 0;
                *(int *)&ez.b = 0;
            }
            GM6_E8 ez_s1;
            o->v44.resize(ne, &ez_s1);
            {
                int z4 = 0;
                o->v50.resize(o->x40, &z4);
            }
            pv = GM6_PROP(0x482cb447);
            if (pv)
            {
                pv = GM6_V5(pv);
                VC1(pv, 25, &o->x34);
            }
            if (!(char)FUN_005fd480(props, 0x482cb459, &o->x38))
            {
                o->x38 = o->x34;
            }
            int *p3c = &o->x3c;
            *p3c = 0;
            FUN_005fd4f0(props, 0x482cd465, p3c);
            pv = GM6_PROP(0x482cb449);
            if (pv)
            {
                pv = GM6_V5(pv);
                int *d = (int *)VC0(pv, 103);
                unsigned c = VC0(pv, 4);
                unsigned lim = o->x40 * o->xc;
                if (c > lim)
                {
                    c = lim;
                }
                for (unsigned i = 0; i < c; ++i)
                {
                    o->v44.b[i].a = d[i];
                }
            }
            pv = GM6_PROP(0x482cb44a);
            if (pv)
            {
                int * c_264 = pv;
                pv = GM6_V5(c_264);
                unsigned char *d = (unsigned char *)VC0(pv, 95);
                unsigned char c = (unsigned char)VC0(pv, 4);
                if ((unsigned)c > (unsigned)(o->x40 * o->xc))
                {
                    c = (unsigned char)(o->x40 * o->xc);
                }
                for (int i = 0; i < c; ++i)
                {
                    o->v44.b[i].b = d[i];
                }
            }
            pv = GM6_PROP(0x482cb44c);
            if (pv)
            {
                int * c_228 = pv = GM6_V5(pv);
                int *d = (int *)VC0(c_228, 111);
                unsigned c = VC0(pv, 4);
                if (c > (unsigned)o->x40)
                {
                    c = o->x40;
                }
                for (unsigned i = 0; i < c; ++i)
                {
                    o->v50.b[i] = d[i];
                }
            }
        }
    }
    GM6_VF *v80 = &o->v80;
    FUN_005ffcc0(props, 0x482cb44e, v80);
    o->x78 = 0;
    if (o->x10 != 0)
    {
        pv = GM6_PROP(0x482cb44b);
        if (pv)
        {
            pv = GM6_V5(pv);
            float *d = (float *)VC0(pv, 111);
            VC0(pv, 4);
            o->v60.b[o->x10] = 0;
            int i = o->x10 - 1;
            if (i >= 0)
            {
                float *pf = &d[i * 2 + 1];
                do
                {
                    float *pa = &((float *)o->v60.b)[i];
                    float x = *pf - d[i * 2];
                    --i;
                    pf -= 2;
                    *pa = x + pa[1];
                    ((float *)o->v6c.b)[i + 1] = ((float *)o->v60.b)[i + 2] + pf[2];
                }
                while (i >= 0);
            }
            o->x78 = o->v60.b[0];
        }
    }
    GM6_VF *v8c = &o->v8c;
    if (!(char)FUN_005ffcc0(props, 0x482cb45e, v8c))
    {
        v8c->FUN_00464430(v80);
    }
    GM6_Pt center, t4[4], out;
    center.x = 0;
    center.y = 0;
    int ii;
    int off = 0;
    do
    {
        *(int *)((char *)t4 + off) = *(int *)((char *)v80->b + off);
        param_1 = (int)(*(char * *)&v80->b);
        *(int *)((char *)t4 + off + 4) = *(int *)((char *)param_1 + off + 4);
        off += 8;
    }
    while (off < 0x20);
    for (ii = 1; ii < 4; ++ii)
    {
        GM6_Pt *pp = t4;
        int nn;
        do
        {
            ABI_005d77a0(&center, pp, ((float)ii * GM6_KF(DAT_00aa8d30)), &out);
            v80->push_back(out.x);
            v80->push_back(out.y);
            pp++;
        }
        while (--nn);
        nn = 4;
    }
    off = 0;
    do
    {
        *(int *)((char *)t4 + off) = *(int *)((char *)o->v8c.b + off);
        *(int *)((char *)t4 + off + 4) = *(int *)((char *)o->v8c.b + off + 4);
        off += 8;
    }
    while (off < 0x20);
    for (ii = 1; ii < 4; ++ii)
    {
        float ang = (float)ii * GM6_KF(DAT_00aa8d30);
        GM6_Pt *pp = t4;
        int nn = 4;
        do
        {
            ABI_005d77a0(&center, pp, ang, &out);
            o->v8c.push_back(out.x);
            o->v8c.push_back(out.y);
            ++pp;
            GM6_Pt *  c_123 = *(GM6_Pt * *)&pp;
        }
        while (--nn);
    }
    GM6_RD(FUN_005fd480, 0x482cb458, x4, o->x10 * 2 + 2);
    GM6_RD(FUN_005fd480, 0x482cb467, x8, 100000);
    FUN_005fd390(props, 0x482cb44f, &o->b98);
    FUN_005fd390(props, 0x482cb450, &o->b99);
    GM6_RD(FUN_005fd4f0, 0x482cb455, x9c, 0);
    GM6_RD(FUN_005fd4f0, 0x482cb456, xa0, 0);
    GM6_RD(FUN_005fd4f0, 0x482cb457, xa4, 0);
    GM6_RD(FUN_005fd480, 0x482cb45a, xa8, 0);
    GM6_RD(FUN_005fd480, 0x482cb45b, xac, 100);
    GM6_RD(FUN_005fd480, 0x482cb45c, xb0, 0);
    GM6_RD(FUN_005fd480, 0x482cb45d, xb4, 0);
    GM6_RD(FUN_005fd4f0, 0x482cb471, xb8, 0);
    GM6_RD(FUN_005fd4f0, 0x482cd460, xbc, 0);
    GM6_RD(FUN_005fd4f0, 0x482cd461, xc0, 0);
    GM6_RD(FUN_005fd4f0, 0x482cd462, xc4, 0);
    GM6_RD(FUN_005fd4f0, 0x482cd463, xc8, 0);
    GM6_RD(FUN_005fd4f0, 0x482cd464, xcc, 0x461c4000);
    GM6_RD(FUN_005fd4f0, 0x482cb468, xd0, 0);
    GM6_RD(FUN_005fd4f0, 0x482cb472, xd4, 0);
    pv = GM6_PROP(0x482cd466);
    if (pv)
    {
        pv = GM6_V5(pv);
        int *d = (int *)VC0(pv, 103);
        GM6_Str ld;
        GM6_Seq *rs = ld.FUN_00603580(d[0], d[1], 1);
        GM6_Seq *sq;
        if (rs)
        {
            sq = (GM6_Seq *)((char *)rs + 4);
        }
        else
        {
            sq = 0;
        }
        if (sq != &o->s15c)
        {
            o->s15c.FUN_00408a70(sq->b, sq->e, &al);
        }
        ld.vt = &PTR_FUN_00a80810;
        if (ld.s.b)
        {
            FUN_0090cf63(ld.s.b);
        }
    }
    pv = GM6_PROP(0x482cb46f);
    if (pv)
    {
        pv = GM6_V5(pv);
        o->x148 = *(int *)VC0(pv, 103);
        o->x14c = ((int *)VC0(pv, 103))[1];
    }
    else
    {
        o->x14c = 0;
        o->x148 = 0;
    }
    pv = GM6_PROP(0x482cb470);
    if (pv != 0)
    {
        pv = GM6_V5(pv);
        o->x150 = *(int *)VC0(pv, 103);
        o->x154 = ((int *)VC0(pv, 103))[1];
    }
    else
    {
        o->x154 = 0;
        o->x150 = 0;
    }
    GM6_V3 *tb;
    int te, tc;
    tb = 0;
    te = 0;
    tc = 0;
    o->bd8 = 0;
    if ((char)FUN_005fd480(props, 0x482cb46b, &o->xdc) && (char)FUN_005fd4f0(props, 0x482cb46c, &o->xe0))
    {
        if ((char)FUN_005ffcc0(props, 0x482cb469, &tb))
        {
            o->ve4 = tb[0];
            o->vf0 = tb[1];
            if ((char)FUN_005ffcc0(props, 0x482cb46a, &tb))
            {
                o->vfc = tb[0];
                o->v108 = tb[1];
                if ((char)FUN_005ffcc0(props, 0x482cb46d, &tb))
                {
                    o->v114 = tb[0];
                    o->v120 = tb[1];
                    o->x134 = o->v114.z;
                    o->x12c = *(float *)&o->v114.x * GM6_KF(DAT_00a8fe78);
                    o->x130 = *(float *)&o->v114.y;
                    o->x138 = *(float *)&o->v120.x * GM6_KF(DAT_00a8fe78);
                    o->x13c = *(float *)&o->v120.y;
                    o->x140 = o->v120.z;
                    if ((char)FUN_005fd480(props, 0x482cb46e, &o->x144))
                    {
                        o->bd8 = 1;
                    }
                }
            }
        }
    }
    VC0(res, 2);
    int * c_182 = res;
    res = 0;
    if (tb)
    {
        FUN_0090cf63(tb);
    }
    GM6_KILL;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00642220
// cleaner: volatile removed (automatic)
// submitted: noratheexplora
// fixes-bug: v108 was stored from the third property read (tb overwritten by 0x482cb46d) instead of right after vfc from the second read, and x12c/x130 were computed from v114 before v114 was assigned (stale values); also merges the duplicated 0x482cb445 lookup of both if/else arms
// improves: 00642220
