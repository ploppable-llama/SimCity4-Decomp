typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();
#define true 1
#define false 0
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
void __fastcall FUN_006287d0(int param_1, int _edx, int param_2);
void __fastcall FUN_00629170(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, undefined1 param_7);
int __fastcall FUN_006299a0(int *param_1, int _edx, int param_2);
void __fastcall FUN_00629cf0(int *param_1);
void __fastcall FUN_00629eb0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0062a1d0(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0062a3c0(int param_1);
int  FUN_0062a420(int param_1, int param_2, int param_3);
int __fastcall FUN_0062a480(int param_1);
undefined4 __fastcall FUN_0062be80(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0062bfe0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0062c0f0(int param_1, int _edx, undefined4 *param_2);
int * __fastcall FUN_0062c1e0(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0062c2f0(int param_1, int _edx, uint *param_2);
void __fastcall FUN_0062c3a0(int param_1, int _edx, int param_2, int param_3, undefined1 param_4, undefined4 param_5, int *param_6, undefined4 param_7);
void __fastcall FUN_0062c4b0(int param_1, int _edx, undefined4 param_2);
undefined4 *  FUN_0062c510(undefined4 *param_1, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_0062c5f0(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_0062ca40(int *param_1);
void __fastcall FUN_0062caf0(undefined4 *param_1);
undefined4 __fastcall FUN_0062cd30(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x0062cef7) */ /* WARNING: Removing unreachable block (ram,0x0062cf0a) */ undefined1 __fastcall FUN_0062cd50(int *param_1, int _edx, int param_2, int param_3, undefined4 param_4, int param_5);
/* WARNING: Removing unreachable block (ram,0x0062d627) */ /* WARNING: Removing unreachable block (ram,0x0062d630) */ /* WARNING: Removing unreachable block (ram,0x0062d650) */ /* WARNING: Removing unreachable block (ram,0x0062d760) */ /* WARNING: Removing unreachable block (ram,0x0062d780) */ /* WARNING: Removing unreachable block (ram,0x0062d883) */ /* WARNING: Removing unreachable block (ram,0x0062d8a9) */ /* WARNING: Removing unreachable block (ram,0x0062daa7) */ /* WARNING: Removing unreachable block (ram,0x0062daf2) */ void __fastcall FUN_0062d450(int param_1);
void  FUN_0062dcb0(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6, undefined4 param_7);
void  FUN_0062e690(int param_1, float param_2, int param_3, float param_4, int param_5);
void  FUN_0062ea20(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5);
void  FUN_0062edf0(float *param_1, float *param_2, float param_3);
void  FUN_0062ee50(undefined4 *param_1, int param_2, undefined4 param_3);
void __fastcall FUN_0062f610(int param_1, int _edx, undefined4 param_2);
void  FUN_0062f6e0(float *param_1, float *param_2, float *param_3, undefined4 param_4, undefined4 param_5);
uint FUN_00407fa0();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00459e80();
uint FUN_004676a0();
uint FUN_004b0390();
uint FUN_005e5620();
uint FUN_00602680();
uint FUN_00603040();
uint FUN_00605b30();
uint FUN_006099a0();
uint FUN_00609a00();
uint FUN_006143e0();
uint FUN_0061f5d0();
uint FUN_0061f7c0();
uint FUN_00620820();
uint FUN_00620cf0();
uint FUN_00624b70();
uint FUN_00624d60();
uint FUN_00624f00();
uint FUN_00624f70();
uint FUN_00625190();
uint FUN_006251f0();
uint FUN_00625380();
uint FUN_00626160();
uint FUN_00626240();
uint FUN_00626330();
uint FUN_00626430();
uint FUN_006265b0();
uint FUN_006267d0();
uint FUN_00626d30();
uint FUN_00627160();
uint FUN_006271c0();
uint FUN_00627220();
uint FUN_006272a0();
uint FUN_006276d0();
uint FUN_00628390();
uint FUN_0062be40();
uint FUN_0062bef0();
uint FUN_0062bf20();
uint FUN_0062c160();
uint FUN_0062c590();
uint FUN_0062dbd0();
uint FUN_0062dc30();
uint FUN_0062ec70();
uint FUN_0062eeb0();
uint FUN_0062f6b0();
uint FUN_00633220();
uint FUN_006355c0();
uint FUN_00635cb0();
uint FUN_00637a80();
uint FUN_006384e0();
uint FUN_0063b7f0();
uint FUN_00647530();
uint FUN_00647ae0();
uint FUN_00647b20();
uint FUN_00648000();
uint FUN_0065eb00();
uint FUN_006602c0();
uint FUN_00660810();
uint FUN_007257c0();
uint FUN_0078dff0();
uint FUN_007c61a0();
uint FUN_007ced60();
uint FUN_00829bc0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
extern undefined DAT_00aa835c;
extern undefined DAT_00aa83f0;
extern undefined DAT_00aa8938;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b452b0;
extern undefined DAT_00b452b4;
extern undefined DAT_00b452b8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00aa8738;
extern undefined PTR_FUN_00aa8748;
extern undefined PTR_PTR_00a81174;

/* mac: cSC4NetworkTool::InsertTunnelPieces (mac 00128aee, const) */
#pragma code_seg(".text$006287D0")
void __fastcall FUN_006287d0(int param_1, int _edx, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_28 = *(int *)(param_1 + 0xe4);
  local_14 = *(int *)(param_1 + 0xe8);
  if (local_28 != local_14) {
    do {
      if (*(int *)(param_1 + 0x78) <= *(int *)(local_28 + 0xc)) {
        return;
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        local_24 = *(undefined4 **)(local_28 + 8);
        if ((int)local_24 <= *(int *)(local_28 + 0xc)) {
          iVar8 = *(int *)(param_1 + 0x54);
          iVar11 = (int)local_24 * 0xc;
          do {
            uVar12 = *(uint *)(iVar8 + iVar11);
            if (uVar12 <= *(uint *)(iVar8 + 4 + iVar11)) {
              do {
                local_10 = *(undefined4 *)(*(int *)(param_1 + 0x60) + uVar12 * 8);
                local_c = *(undefined4 *)(*(int *)(param_1 + 0x60) + uVar12 * 8 + 4);
                FUN_00620cf0(&local_10);
                FUN_00620820(&local_10,0x8000ff00,0,(&DAT_00aa83f0)[param_2],0);
                iVar8 = *(int *)(param_1 + 0x54);
                uVar12 = uVar12 + 1;
              } while (uVar12 <= *(uint *)(iVar8 + 4 + iVar11));
            }
            local_24 = (undefined4 *)((int)local_24 + 1);
            iVar11 = iVar11 + 0xc;
          } while ((int)local_24 <= *(int *)(local_28 + 0xc));
        }
      }
      else {
        iVar8 = *(int *)(param_1 + 0x60);
        iVar11 = *(int *)(*(int *)(param_1 + 0x54) + *(int *)(local_28 + 8) * 0xc);
        iVar1 = *(int *)(iVar8 + iVar11 * 8);
        iVar11 = *(int *)(iVar8 + iVar11 * 8 + 4);
        piVar10 = (int *)(iVar8 + *(int *)(*(int *)(param_1 + 0x54) + *(int *)(local_28 + 0xc) * 0xc
                                          ) * 8);
        iVar8 = *piVar10;
        iVar2 = piVar10[1];
        if (iVar11 == iVar2) {
          bVar5 = iVar8 < iVar1;
          local_20 = CONCAT31((*(uint*)((char*)&local_20+1)),(iVar8 <= iVar1) * '\x02' + '\x01');
        }
        else {
          if (iVar1 != iVar8) {
            return;
          }
          local_20 = CONCAT31((*(uint*)((char*)&local_20+1)),(iVar2 <= iVar11) + -1) & 0xffffff02;
          bVar5 = iVar11 < iVar2;
        }
        local_24 = (undefined4 *)(uint)bVar5;
        puVar7 = (undefined4 *)FUN_0090cf54(0xc);
        *puVar7 = puVar7;
        puVar7[1] = puVar7;
        piVar10 = (int *)(*(int *)(param_1 + 0x54) + *(int *)(local_28 + 8) * 0xc);
        local_2c = *piVar10;
        iVar8 = piVar10[1];
        iVar11 = 0;
        local_34 = 1;
        local_18 = iVar8;
        if ((local_24 != (undefined4 *)0x0) && (local_2c < iVar8)) {
          local_34 = -1;
          local_18 = local_2c;
          local_2c = iVar8;
        }
        local_18 = local_18 + local_34;
        if (local_2c != local_18) {
          do {
            iVar8 = FUN_00633220(*(int *)(*(int *)(param_1 + 0x60) + local_2c * 8 + 4) * 0x10000 +
                                 *(int *)(*(int *)(param_1 + 0x60) + local_2c * 8));
            *(undefined1 *)(iVar8 + 0x51) = 1;
            if (*(char *)(param_1 + 0x50) != '\0') {
              local_1c = FUN_00628390(local_20,iVar11,iVar8);
              iVar11 = iVar11 + 1;
              puVar9 = (undefined4 *)FUN_0090cf54(0xc);
              if (puVar9 + 2 != (int *)0x0) {
                puVar9[2] = local_1c;
              }
              puVar3 = (undefined4 *)puVar7[1];
              *puVar9 = puVar7;
              puVar9[1] = puVar3;
              *puVar3 = puVar9;
              puVar7[1] = puVar9;
            }
            local_2c = local_2c + local_34;
          } while (local_2c != local_18);
        }
        iVar8 = *(int *)(*(int *)(param_1 + 0x54) + *(int *)(local_28 + 0xc) * 0xc);
        local_18 = *(int *)(*(int *)(param_1 + 0x54) + *(int *)(local_28 + 0xc) * 0xc + 4);
        local_1c = 0;
        local_34 = 1;
        local_2c = iVar8;
        if ((local_24 == (undefined4 *)0x0) && (iVar8 < local_18)) {
          local_34 = -1;
          local_2c = local_18;
          local_18 = iVar8;
        }
        local_18 = local_18 + local_34;
        if (local_2c != local_18) {
          do {
            iVar11 = FUN_00633220(*(int *)(*(int *)(param_1 + 0x60) + local_2c * 8 + 4) * 0x10000 +
                                  *(int *)(*(int *)(param_1 + 0x60) + local_2c * 8));
            iVar8 = local_1c;
            *(undefined1 *)(iVar11 + 0x51) = 1;
            if (*(char *)(param_1 + 0x50) != '\0') {
              local_24 = (undefined4 *)FUN_00628390((char)local_20 - 2U & 3,local_1c,iVar11);
              piVar10 = (int *)puVar7[1];
              iVar11 = *piVar10;
              piVar4 = (int *)piVar10[1];
              local_1c = iVar8 + 1;
              puVar9 = (undefined4 *)piVar10[2];
              *piVar4 = iVar11;
              *(int **)(iVar11 + 4) = piVar4;
              FUN_0090cf63(piVar10);
              local_30 = (int *)0x0;
              local_38 = (int *)0x0;
              cVar6 = (**(code **)*puVar9)(0x8a4bd52b,&local_30);
              piVar10 = local_38;
              if (cVar6 != '\0') {
                if (local_38 != (int *)0x0) {
                  local_38 = (int *)0x0;
                  (**(code **)(*piVar10 + 8))();
                }
                cVar6 = (**(code **)*local_24)(0x8a4bd52b,&local_38);
                if (cVar6 != '\0') {
                  FUN_00647530(local_24);
                  FUN_00647530(puVar9);
                  piVar10 = (int *)(**(code **)(*local_30 + 0xc4))();
                  if (piVar10 != (int *)0x0) {
                    (**(code **)(*piVar10 + 0x80))(local_30,local_38);
                  }
                  piVar10 = (int *)(**(code **)(*local_38 + 0xc4))();
                  if (piVar10 != (int *)0x0) {
                    (**(code **)(*piVar10 + 0x80))(local_38,local_30);
                  }
                }
              }
              if (local_38 != (int *)0x0) {
                (**(code **)(*local_38 + 8))();
              }
              if (local_30 != (int *)0x0) {
                (**(code **)(*local_30 + 8))();
              }
            }
            local_2c = local_2c + local_34;
          } while (local_2c != local_18);
        }
        puVar9 = (undefined4 *)*puVar7;
        while (puVar9 != puVar7) {
          puVar3 = (undefined4 *)*puVar9;
          FUN_0090cf63(puVar9);
          puVar9 = puVar3;
        }
        *puVar7 = puVar7;
        puVar7[1] = puVar7;
        FUN_0090cf63(puVar7);
      }
      local_28 = local_28 + 0x10;
    } while (local_28 != local_14);
  }
  return;
}



/* mac: cSC4NetworkTool::AddEdgesToTile (mac 001259d8, fp) */
#pragma code_seg(".text$00629170")
void __fastcall FUN_00629170(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, undefined1 param_7)
{
  undefined4 *puVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  (*(ushort*)((char*)&local_4+0)) = CONCAT11(param_7,param_6);
  puVar1 = *(undefined4 **)(param_1 + 0xf4);
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = param_5;
  if (puVar1 != *(undefined4 **)(param_1 + 0xf8)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
      puVar1[1] = param_3;
      puVar1[2] = param_4;
      puVar1[3] = param_5;
      puVar1[4] = local_4;
    }
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 0x14;
    return;
  }
  FUN_00626330(puVar1,&local_14,&param_6,1,1);
  return;
}



#pragma code_seg(".text$006299A0")
int __fastcall FUN_006299a0(int *param_1, int _edx, int param_2)
{
  undefined1 *puVar1;
  int *piVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  undefined1 *local_c;
  int local_8;
  
  if (param_1[0x1e] == 0) {
    (**(code **)(*param_1 + 0x44))();
    return 0;
  }
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_28 = 0;
  if (0 < param_1[0x1e]) {
    local_2c = 0;
    do {
      puVar4 = (uint *)(local_2c + param_1[0x15]);
      if ((puVar4[2] != 3) && (uVar9 = *puVar4, uVar9 <= puVar4[1])) {
        do {
          iVar6 = *(int *)(param_1[0x18] + 4 + uVar9 * 8);
          iVar11 = *(int *)(param_1[0x18] + uVar9 * 8);
          local_20 = iVar11;
          local_1c = iVar6;
          iVar5 = FUN_00633220(iVar6 * 0x10000 + iVar11);
          if ((iVar5 == 0) || (*(char *)(iVar5 + 0x56) == '\0')) {
            if (local_14 == local_10) {
              FUN_007c61a0(local_14,&local_20,&param_2,1,1);
            }
            else {
              if (local_14 != (int *)0x0) {
                *local_14 = iVar11;
                local_14[1] = iVar6;
              }
              local_14 = local_14 + 2;
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 <= *(uint *)(local_2c + 4 + param_1[0x15]));
      }
      local_28 = local_28 + 1;
      local_2c = local_2c + 0xc;
    } while (local_28 < param_1[0x1e]);
  }
  piVar8 = (int *)param_1[0x3d];
  piVar12 = (int *)param_1[0x3c];
  local_24 = piVar8;
  if (piVar12 != piVar8) {
    do {
      iVar6 = FUN_00633220(piVar12[1] * 0x10000 + *piVar12);
      piVar2 = local_14;
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0x56) == '\0')) {
        local_20 = *piVar12;
        local_1c = piVar12[1];
        if (local_14 == local_10) {
          local_2c = (int)local_14 - (int)local_18 >> 3;
          local_28 = 1;
          piVar8 = &local_28;
          if (local_2c != 0) {
            piVar8 = &local_2c;
          }
          local_28 = *piVar8 + local_2c;
          if (local_28 == 0) {
            piVar7 = (int *)0x0;
            piVar8 = local_18;
            piVar10 = piVar7;
          }
          else {
            piVar7 = (int *)FUN_0090cf54(local_28 * 8);
            piVar8 = local_18;
            piVar10 = piVar7;
          }
          for (; piVar8 != piVar2; piVar8 = piVar8 + 2) {
            if (piVar7 != (int *)0x0) {
              *piVar7 = *piVar8;
              piVar7[1] = piVar8[1];
            }
            piVar7 = piVar7 + 2;
          }
          if (piVar7 != (int *)0x0) {
            *piVar7 = local_20;
            piVar7[1] = local_1c;
          }
          if (local_18 != (int *)0x0) {
            FUN_0090cf63(local_18);
          }
          local_10 = piVar10 + local_28 * 2;
          piVar8 = local_24;
          local_18 = piVar10;
          local_14 = piVar7 + 2;
        }
        else {
          if (local_14 != (int *)0x0) {
            *local_14 = local_20;
            local_14[1] = local_1c;
          }
          local_14 = local_14 + 2;
        }
      }
      piVar12 = piVar12 + 5;
    } while (piVar12 != piVar8);
  }
  iVar6 = param_1[0x84];
  if (iVar6 != 0) {
    *(undefined ***)(iVar6 + 0x10) = &PTR_FUN_00a86364;
    if (*(int *)(iVar6 + 0x20) != 0) {
      uVar9 = 0;
      if (*(int *)(iVar6 + 0x14) != 0) {
        do {
          FUN_005e5620(*(undefined4 *)(*(int *)(iVar6 + 0x20) + uVar9 * 4));
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar6 + 0x14));
      }
      FUN_005e5620(*(undefined4 *)(iVar6 + 0x20));
    }
    FUN_005e5620(iVar6);
  }
  param_1[0x84] = 0;
  local_c = (undefined1 *)0x0;
  local_c = (undefined1 *)FUN_0090cf54(0x14);
  local_8 = 0;
  *local_c = 0;
  *(undefined4 *)(local_c + 4) = 0;
  *(undefined1 **)(local_c + 8) = local_c;
  *(undefined1 **)(local_c + 0xc) = local_c;
  cVar3 = FUN_0061f7c0(&local_18,param_1 + 0x84,param_1 + 0x88,&local_c,param_1[0xd9]);
  piVar8 = param_1 + 0x85;
  FUN_0061f5d0(piVar8,&local_c);
  puVar1 = (undefined1 *)*piVar8;
  *piVar8 = (int)local_c;
  iVar6 = param_1[0x86];
  param_1[0x86] = local_8;
  iVar11 = param_2;
  if (cVar3 == '\0') {
    iVar11 = param_2 + -1;
  }
  local_c = puVar1;
  local_8 = iVar6;
  if (iVar6 != 0) {
    FUN_004676a0(*(undefined4 *)(puVar1 + 4));
    *(undefined1 **)(local_c + 8) = local_c;
    *(undefined4 *)(local_c + 4) = 0;
    *(undefined1 **)(local_c + 0xc) = local_c;
    local_8 = 0;
  }
  if (local_c != (undefined1 *)0x0) {
    FUN_0090cf63(local_c);
  }
  if (local_18 != (int *)0x0) {
    FUN_0090cf63(local_18);
  }
  return iVar11;
}



/* mac: cSC4NetworkTool::MarkPositionChangedExistingOccupantsAsNewlySolved (mac 0012ab34, fp) */
#pragma code_seg(".text$00629CF0")
void __fastcall FUN_00629cf0(int *param_1)
{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  char local_1d;
  int *local_1c;
  uint local_18;
  int *local_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  FUN_004b0390(&local_14);
  piVar7 = local_14;
  do {
    do {
      local_14 = piVar7;
      if (local_14 == (int *)0x0) {
        return;
      }
      iVar1 = local_14[1];
      puVar3 = (undefined4 *)FUN_00633220(iVar1);
      local_1d = '\0';
      pfVar6 = (float *)(puVar3 + 0x16);
      local_1c = (int *)0x4;
      local_18 = -(uint)(*(char *)((int)puVar3 + 0x56) != '\0') & 100000;
      do {
        fVar8 = (float10)(**(code **)(*param_1 + 0x124))((int)pfVar6[0x14] + local_18);
        if (fVar8 != (float10)*pfVar6) {
          local_1d = '\x01';
        }
        *pfVar6 = (float)fVar8;
        pfVar6 = pfVar6 + 1;
        local_1c = (int *)((int)local_1c + -1);
      } while (local_1c != (int *)0x0);
      local_1c = (int *)0x0;
      if (((local_1d != '\0') && ((int)puVar3[0x2e] < 0)) && (*(char *)((int)puVar3 + 0x51) != '\0')
         ) {
        local_1c = (int *)0x0;
        FUN_00624b70(*puVar3,puVar3[1],param_1[0xd9],&local_1c);
        uVar4 = (**(code **)(*local_1c + 0x5c))();
        uStack_c = uVar4;
        uVar2 = (**(code **)(*local_1c + 0x68))();
        uStack_8 = CONCAT31((*(uint*)((char*)&uStack_8+1)),uVar2);
        puVar3[0x2e] = (param_1[0x27] - param_1[0x26]) / 0xc;
        puVar3 = (undefined4 *)param_1[0x27];
        iStack_4 = iVar1;
        if (puVar3 == (undefined4 *)param_1[0x28]) {
          FUN_00626240(puVar3,&uStack_c,&local_1d,1,1);
        }
        else {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uVar4;
            puVar3[1] = uStack_8;
            puVar3[2] = iVar1;
          }
          param_1[0x27] = param_1[0x27] + 0xc;
        }
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 8))();
        }
      }
      piVar7 = (int *)*local_14;
    } while ((int *)*local_14 != (int *)0x0);
    uVar5 = (uint)local_14[1] % (uint)(*(int *)(iStack_10 + 8) - *(int *)(iStack_10 + 4) >> 2);
    piVar7 = (int *)0x0;
    do {
      uVar5 = uVar5 + 1;
      if ((uint)(*(int *)(iStack_10 + 8) - *(int *)(iStack_10 + 4) >> 2) <= uVar5) break;
      piVar7 = *(int **)(*(int *)(iStack_10 + 4) + uVar5 * 4);
    } while (piVar7 == (int *)0x0);
  } while( true );
}



/* mac: cSC4NetworkTool::MarkTerrainChangedExistingOccupantsAsNewlySolved (mac 00127d48, fp) */
#pragma code_seg(".text$00629EB0")
void __fastcall FUN_00629eb0(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int **ppiVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  int *local_3c;
  int *local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint *local_28;
  int *piStack_24;
  uint *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int iStack_c;
  int iStack_8;
  
  puVar14 = (uint *)*param_2;
  local_20 = (uint *)param_2[1];
  if (puVar14 != local_20) {
    do {
      local_18 = *puVar14 / *(uint *)(param_1 + 0x248);
      local_1c = *puVar14 % *(uint *)(param_1 + 0x248);
      uVar7 = 0;
      if ((int)local_1c < 1) {
        local_14 = 0;
      }
      else {
        local_14 = local_1c - 1;
      }
      if (0 < (int)local_18) {
        uVar7 = local_18 - 1;
      }
      if (*(uint *)(param_1 + 0x240) <= local_1c) {
        local_1c = *(uint *)(param_1 + 0x240) - 1;
      }
      if (*(uint *)(param_1 + 0x244) <= local_18) {
        local_18 = *(uint *)(param_1 + 0x244) - 1;
      }
      if ((int)uVar7 <= (int)local_18) {
        param_2 = (int *)(uVar7 * 0x10000 + local_14);
        uVar11 = local_14;
        local_28 = puVar14;
        local_10 = uVar7;
        do {
          uVar12 = uVar11;
          local_30 = uVar7;
          local_2c = (int)param_2;
          if ((int)uVar11 <= (int)local_1c) {
            do {
              local_34 = uVar11;
              iVar4 = FUN_00633220(param_2);
              if (((iVar4 != 0) && (*(int *)(iVar4 + 0xb8) < 0)) &&
                 (*(char *)(iVar4 + 0x51) != '\0')) {
                local_38 = (int *)0x0;
                if ((uVar11 < *(uint *)(param_1 + 0x240)) && (uVar7 < *(uint *)(param_1 + 0x244))) {
                  local_3c = (int *)0x0;
                  cVar2 = (**(code **)(**(int **)(param_1 + 0x48) + 0x80))
                                    (&local_3c,uVar11,uVar7,*(undefined4 *)(param_1 + 0x364));
                  if (cVar2 == '\0') {
                    if (local_3c != (int *)0x0) {
                      (**(code **)(*local_3c + 8))();
                    }
                  }
                  else {
                    (**(code **)*local_3c)(0xa821ef94,&local_38);
                    if (local_3c != (int *)0x0) {
                      (**(code **)(*local_3c + 8))();
                    }
                  }
                }
                iStack_c = (**(code **)(*local_38 + 0x5c))();
                uVar3 = (**(code **)(*local_38 + 0x68))();
                iStack_8 = CONCAT31((*(uint*)((char*)&iStack_8+1)),uVar3);
                *(int *)(iVar4 + 0xb8) = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0xc
                ;
                puVar13 = (undefined4 *)(iVar4 + 0xa8);
                iVar4 = 4;
                do {
                  FUN_0065eb00(*puVar13,puVar13 + -0x14);
                  puVar13 = puVar13 + 1;
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
                piVar1 = *(int **)(param_1 + 0x9c);
                if (piVar1 == *(int **)(param_1 + 0xa0)) {
                  piStack_24 = (int *)(((int)piVar1 - *(int *)(param_1 + 0x98)) / 0xc);
                  local_3c = (int *)0x1;
                  ppiVar8 = &local_3c;
                  if (piStack_24 != (int *)0x0) {
                    ppiVar8 = &piStack_24;
                  }
                  piVar10 = (int *)((int)*ppiVar8 + (int)piStack_24);
                  piStack_24 = piVar10;
                  if (piVar10 == (int *)0x0) {
                    piVar5 = (int *)0x0;
                  }
                  else {
                    piVar5 = (int *)FUN_0090cf54((int)piVar10 * 0xc);
                  }
                  piVar6 = piVar5;
                  for (piVar9 = *(int **)(param_1 + 0x98); piVar9 != piVar1; piVar9 = piVar9 + 3) {
                    if (piVar6 != (int *)0x0) {
                      *piVar6 = *piVar9;
                      piVar6[1] = piVar9[1];
                      piVar6[2] = piVar9[2];
                      piVar10 = piStack_24;
                    }
                    piVar6 = piVar6 + 3;
                  }
                  if (piVar6 != (int *)0x0) {
                    *piVar6 = iStack_c;
                    piVar6[1] = iStack_8;
                    piVar6[2] = (int)param_2;
                  }
                  local_3c = piVar5;
                  if (*(int *)(param_1 + 0x98) != 0) {
                    FUN_0090cf63(*(int *)(param_1 + 0x98));
                  }
                  *(int **)(param_1 + 0x98) = piVar5;
                  *(int **)(param_1 + 0x9c) = piVar6 + 3;
                  *(int **)(param_1 + 0xa0) = piVar5 + (int)piVar10 * 3;
                }
                else {
                  if (piVar1 != (int *)0x0) {
                    *piVar1 = iStack_c;
                    piVar1[1] = iStack_8;
                    piVar1[2] = (int)param_2;
                  }
                  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 0xc;
                }
                uVar11 = local_34;
                uVar7 = local_30;
                if (local_38 != (int *)0x0) {
                  (**(code **)(*local_38 + 8))();
                  uVar11 = local_34;
                  uVar7 = local_30;
                }
              }
              uVar11 = uVar11 + 1;
              param_2 = (int *)((int)param_2 + 1);
              uVar12 = local_14;
              puVar14 = local_28;
            } while ((int)uVar11 <= (int)local_1c);
          }
          uVar7 = uVar7 + 1;
          param_2 = (int *)(local_2c + 0x10000);
          uVar11 = uVar12;
        } while ((int)uVar7 <= (int)local_18);
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != local_20);
  }
  return;
}



#pragma code_seg(".text$0062A1D0")
undefined4 * __fastcall FUN_0062a1d0(undefined4 *param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  *param_1 = *param_2;
  FUN_00625190(param_2 + 1);
  param_1[4] = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[6] = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[8] = puVar1[8];
  param_1[9] = puVar1[9];
  FUN_007ced60(puVar1 + 10);
  FUN_007ced60(puVar1 + 0xd);
  param_1[0x10] = puVar1[0x10];
  param_1[0x11] = puVar1[0x11];
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(puVar1 + 0x12);
  FUN_007ced60(puVar1 + 0x13);
  FUN_00624d60(puVar1 + 0x16);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_00626430(puVar1 + 0x19);
  param_1[0x1e] = puVar1[0x1e];
  param_1[0x1f] = puVar1[0x1f];
  if (puVar1 == (undefined4 *)0xffffff80) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = puVar1 + 0x21;
  }
  FUN_004089b0(puVar2,0,0xffffffff,&param_2);
  param_1[0x20] = &PTR_FUN_00a80810;
  param_1[0x24] = 0;
  param_1[0x25] = puVar1[0x25];
  param_1[0x26] = puVar1[0x26];
  FUN_00459e80(puVar1 + 0x27);
  param_1[0x2a] = puVar1[0x2a];
  param_1[0x2b] = puVar1[0x2b];
  param_1[0x2c] = puVar1[0x2c];
  param_1[0x2d] = puVar1[0x2d];
  FUN_00459e80(puVar1 + 0x2e);
  param_1[0x31] = puVar1[0x31];
  param_1[0x32] = puVar1[0x32];
  param_1[0x33] = puVar1[0x33];
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  FUN_006265b0(puVar1 + 0x34);
  param_1[0x39] = puVar1[0x39];
  *(undefined1 *)(param_1 + 0x3a) = *(undefined1 *)(puVar1 + 0x3a);
  *(undefined1 *)((int)param_1 + 0xe9) = *(undefined1 *)((int)puVar1 + 0xe9);
  param_1[0x3b] = puVar1[0x3b];
  param_1[0x3c] = puVar1[0x3c];
  param_1[0x3d] = puVar1[0x3d];
  param_1[0x3e] = puVar1[0x3e];
  return param_1;
}



#pragma code_seg(".text$0062A3C0")
void __fastcall FUN_0062a3c0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        FUN_00626160();
        FUN_0090cf63(puVar2);
        puVar2 = puVar1;
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



#pragma code_seg(".text$0062A420")
int  FUN_0062a420(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0090cf54(param_1 * 0x50);
  }
  if (param_2 != param_3) {
    iVar2 = iVar1;
    do {
      if (iVar2 != 0) {
        FUN_006267d0((param_2 - iVar1) + iVar2);
      }
      iVar2 = iVar2 + 0x50;
    } while ((param_2 - iVar1) + iVar2 != param_3);
  }
  return iVar1;
}



/* mac: nSC4Networks::cIntRule::cIntRule (mac 0067333e, fp) */
#pragma code_seg(".text$0062A480")
int __fastcall FUN_0062a480(int param_1)
{
  undefined1 *puVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_00829bc0(100);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x84) = puVar1;
  *(undefined1 **)(param_1 + 0x88) = puVar1;
  *(undefined1 **)(param_1 + 0x8c) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0x80) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_00829bc0(100);
  *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xe9) = 0;
  return param_1;
}



#pragma code_seg(".text$0062BE80")
undefined4 __fastcall FUN_0062be80(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  uVar3 = param_2;
  piVar4 = (int *)FUN_00627220(param_3,*(undefined4 *)(param_1 + 4),param_2,&param_2,0);
  piVar2 = *(int **)(param_1 + 4);
  if (piVar4 != piVar2) {
    piVar5 = piVar4 + 7;
    do {
      if (*piVar5 != 0) {
        FUN_0090cf63(*piVar5);
      }
      piVar1 = piVar5 + 3;
      piVar5 = piVar5 + 10;
    } while (piVar1 != piVar2);
    *(int **)(param_1 + 4) = piVar4;
    return param_2;
  }
  *(int **)(param_1 + 4) = piVar4;
  return uVar3;
}



#pragma code_seg(".text$0062BFE0")
void __fastcall FUN_0062bfe0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6)
{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint local_4;
  
  local_4 = (param_1[1] - *param_1) / 0x28;
  puVar3 = &param_5;
  if (param_5 <= local_4) {
    puVar3 = &local_4;
  }
  iVar4 = *puVar3 + local_4;
  if (iVar4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0090cf54(iVar4 * 0x28);
  }
  puVar2 = (undefined4 *)FUN_00627160(*param_1,param_2,iVar1,&param_6);
  if (param_5 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
      puVar2[3] = param_3[3];
      puVar2[4] = param_3[4];
      puVar2[5] = param_3[5];
      puVar2[6] = param_3[6];
      FUN_006251f0(param_3 + 7);
    }
    puVar2 = puVar2 + 10;
  }
  else {
    puVar2 = (undefined4 *)FUN_006271c0(puVar2,param_5,param_3,&param_6);
  }
  if (param_6 == '\0') {
    puVar2 = (undefined4 *)FUN_00627160(param_2,param_1[1],puVar2,&param_6);
  }
  FUN_0062be40();
  *param_1 = iVar1;
  param_1[1] = (int)puVar2;
  param_1[2] = iVar1 + iVar4 * 0x28;
  return;
}



#pragma code_seg(".text$0062C0F0")
void __fastcall FUN_0062c0f0(int param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 != *(undefined4 **)(param_1 + 8)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      FUN_006251f0(param_2 + 7);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x28;
    return;
  }
  ((uint (__fastcall*)())FUN_0062bfe0)(puVar1,param_2,&param_2,1,1);
  return;
}



#pragma code_seg(".text$0062C1E0")
int * __fastcall FUN_0062c1e0(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  piVar5 = param_2;
  if (param_2 != param_1) {
    iVar6 = param_2[1];
    iVar1 = *param_2;
    uVar3 = (iVar6 - iVar1) / 0x50;
    iVar2 = *param_1;
    param_2 = (int *)iVar6;
    if ((uint)((param_1[2] - iVar2) / 0x50) < uVar3) {
      iVar6 = ((uint (*)())FUN_0062a420)(uVar3,iVar1,iVar6);
      FUN_0062bf20();
      *param_1 = iVar6;
      param_1[2] = uVar3 * 0x50 + iVar6;
    }
    else {
      uVar4 = (param_1[1] - iVar2) / 0x50;
      if (uVar4 < uVar3) {
        FUN_006272a0(iVar1,uVar4 * 0x50 + iVar1,iVar2,&param_2,0);
        FUN_0062f6b0(((param_1[1] - *param_1) / 0x50) * 0x50 + *piVar5,piVar5[1],param_1[1],&param_2
                    );
      }
      else {
        uVar7 = FUN_006272a0(iVar1,iVar6,iVar2,&param_2,0);
        FUN_0062bef0(uVar7,param_1[1]);
      }
    }
    param_1[1] = uVar3 * 0x50 + *param_1;
  }
  return param_1;
}



/* mac: __gnu_cxx::hash_map<unsigned_long,nSC4Networks::cIntRule,__gnu_cxx::hash<unsigned_long>,std::equal_to<unsigned_long>,std::allocator<nSC4Networks::cIntRule>>::operator[] (mac 0067353a, calls) */
#pragma code_seg(".text$0062C2F0")
undefined4 * __fastcall FUN_0062c2f0(int param_1, int _edx, uint *param_2)
{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_1fc [127];
  
  bVar2 = false;
  bVar1 = false;
  puVar5 = *(undefined4 **)
            (*(int *)(param_1 + 4) +
            (*param_2 % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) * 4);
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_0062c337:
      bVar2 = true;
      bVar1 = true;
      uVar3 = ((uint (__fastcall*)())FUN_0062a480)();
      local_1fc[0] = *param_2;
      ((uint (__fastcall*)())FUN_0062a1d0)(uVar3);
      iVar4 = FUN_0062c160(local_1fc);
      puVar5 = (undefined4 *)(iVar4 + 4);
LAB_0062c36e:
      if (bVar1) {
        FUN_00626160();
      }
      if (bVar2) {
        FUN_00626160();
      }
      return puVar5;
    }
    if (puVar5[1] == *param_2) {
      if (puVar5 != (undefined4 *)0x0) {
        puVar5 = puVar5 + 2;
        goto LAB_0062c36e;
      }
      goto LAB_0062c337;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}



/* mac: cSC4NetworkTool::InsertHighwayIntersection (mac 00128186, fp) */
#pragma code_seg(".text$0062C3A0")
void __fastcall FUN_0062c3a0(int param_1, int _edx, int param_2, int param_3, undefined1 param_4, undefined4 param_5, int *param_6, undefined4 param_7)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = ((uint (__fastcall*)())FUN_0062c2f0)(&param_4);
  param_4 = *(undefined1 *)(param_1 + 0x50);
  *(char *)(param_1 + 0x50) = (char)param_6;
  if ((char)param_6 != '\0') {
    param_6 = *(int **)(iVar3 + 0x4c);
    piVar1 = *(int **)(iVar3 + 0x50);
    if (param_6 != piVar1) {
      do {
        iVar6 = param_6[1];
        iVar2 = *param_6;
        iVar4 = FUN_00633220((iVar6 + param_3) * 0x10000 + iVar2 + param_2);
        if ((iVar4 != 0) &&
           (piVar5 = (int *)FUN_00624f00((iVar2 + param_2) - param_2,(iVar6 + param_3) - param_3),
           piVar5 != (int *)0x0)) {
          if (*(int *)(iVar3 + 0xcc) == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *piVar5 + *(int *)(iVar3 + 0xcc);
          }
          FUN_006276d0(iVar4,param_5,param_7,*(int *)(iVar3 + 200) + *piVar5,(char)piVar5[1],param_2
                       ,param_3,iVar6);
        }
        param_6 = param_6 + 2;
      } while (param_6 != piVar1);
      *(undefined1 *)(param_1 + 0x50) = param_4;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x50) = param_4;
  return;
}



/* mac: cSC4NetworkTool::InsertHighwayIntersectionPieces (mac 001282ac, calls) */
#pragma code_seg(".text$0062C4B0")
void __fastcall FUN_0062c4b0(int param_1, int _edx, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xd0);
  for (puVar2 = *(undefined4 **)(param_1 + 0xcc);
      (puVar2 != puVar1 && ((int)puVar2[5] < *(int *)(param_1 + 0x78))); puVar2 = puVar2 + 10) {
    ((uint (__fastcall*)())FUN_0062c3a0)(puVar2[1],puVar2[2],*puVar2,param_2,*(undefined1 *)(param_1 + 0x50),0);
  }
  return;
}



#pragma code_seg(".text$0062C510")
undefined4 *  FUN_0062c510(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  iVar1 = (param_2 - (int)param_1) / 0x28;
  if (iVar1 < 1) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 6);
    ((uint (__fastcall*)())FUN_0062c1e0)(param_1 + 7);
    param_1 = param_1 + 10;
    param_3 = param_3 + 10;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_3;
}



/* mac: cSC4NetworkTool::cSC4NetworkTool (mac 00127510, calls) */
#pragma code_seg(".text$0062C5F0")
undefined4 * __fastcall FUN_0062c5f0(undefined4 *param_1, int _edx, int param_2)
{
  undefined1 *puVar1;
  
  param_1[1] = &PTR_PTR_00a81174;
  *param_1 = &PTR_FUN_00aa8748;
  param_1[1] = &PTR_FUN_00aa8738;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_00648000();
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  *(undefined1 *)((int)param_1 + 0x53) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  FUN_00829bc0(100);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  FUN_00829bc0(100);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  FUN_00829bc0(100);
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  FUN_00660810();
  FUN_00660810();
  param_1[0x7b] = ~(&DAT_00aa835c)[param_2] & 0x1f4f;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0xffffffff;
  param_1[0x81] = 0xbf800000;
  param_1[0x82] = 1;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(0x14);
  param_1[0x85] = puVar1;
  param_1[0x86] = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1[0x85] + 4) = 0;
  *(undefined4 *)(param_1[0x85] + 8) = param_1[0x85];
  *(undefined4 *)(param_1[0x85] + 0xc) = param_1[0x85];
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(0x14);
  param_1[0x8a] = puVar1;
  param_1[0x8b] = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1[0x8a] + 4) = 0;
  *(undefined4 *)(param_1[0x8a] + 8) = param_1[0x8a];
  *(undefined4 *)(param_1[0x8a] + 0xc) = param_1[0x8a];
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  *(undefined1 *)(param_1 + 0x8d) = 1;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd7] = param_2;
  *(undefined1 *)(param_1 + 0xd5) = 0;
  param_1[0xd6] = 0;
  return param_1;
}



#pragma code_seg(".text$0062CA40")
void __fastcall FUN_0062ca40(int *param_1)
{
  int unaff_EBX;
  undefined ***pppuVar1;
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  int *local_4;
  
  local_10 = (undefined1 *)0x0;
  local_c = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  local_10 = (undefined1 *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = 0;
  pppuVar1 = &local_14;
  local_14 = &PTR_FUN_00a80810;
  local_4 = (int *)0x0;
  local_c = local_10;
  (**(code **)(*param_1 + 0xd0))(param_1[0x83]);
  (**(code **)(*local_4 + 0xc))(unaff_EBX,(int)local_14 - unaff_EBX);
  if (pppuVar1 != (undefined ***)0x0) {
    FUN_0090cf63(pppuVar1,&PTR_FUN_00a80810);
  }
  return;
}



#pragma code_seg(".text$0062CAF0")
void __fastcall FUN_0062caf0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00aa8748;
  param_1[1] = &PTR_FUN_00aa8738;
  uStack_4 = param_1;
  FUN_00626d30();
  if (param_1[0xd2] != 0) {
    FUN_0090cf63(param_1[0xd2]);
  }
  if (param_1[0xcf] != 0) {
    FUN_0090cf63(param_1[0xcf]);
  }
  FUN_00624f70();
  piVar1 = param_1 + 0x8a;
  if (param_1[0x8b] != 0) {
    FUN_004676a0(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x8b] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  piVar1 = param_1 + 0x85;
  if (param_1[0x86] != 0) {
    FUN_004676a0(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x86] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  if (param_1[0x7d] != 0) {
    FUN_0090cf63(param_1[0x7d]);
  }
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 8))();
  }
  FUN_006602c0();
  FUN_006602c0();
  if (param_1[0x46] != 0) {
    FUN_0090cf63(param_1[0x46]);
  }
  if (param_1[0x43] != 0) {
    FUN_0090cf63(param_1[0x43]);
  }
  if (param_1[0x40] != 0) {
    FUN_0090cf63(param_1[0x40]);
  }
  if (param_1[0x3c] != 0) {
    FUN_0090cf63(param_1[0x3c]);
  }
  if (param_1[0x39] != 0) {
    FUN_0090cf63(param_1[0x39]);
  }
  FUN_0062c590(param_1[0x36],param_1[0x37],(int)&uStack_4 + 3);
  if (param_1[0x36] != 0) {
    FUN_0090cf63(param_1[0x36]);
  }
  FUN_0062be40();
  FUN_008eba60();
  if (param_1[0x2f] != 0) {
    FUN_0090cf63(param_1[0x2f]);
  }
  FUN_008eba60();
  if (param_1[0x2a] != 0) {
    FUN_0090cf63(param_1[0x2a]);
  }
  if (param_1[0x26] != 0) {
    FUN_0090cf63(param_1[0x26]);
  }
  FUN_008eba60();
  if (param_1[0x22] != 0) {
    FUN_0090cf63(param_1[0x22]);
  }
  if (param_1[0x18] != 0) {
    FUN_0090cf63(param_1[0x18]);
  }
  if (param_1[0x15] != 0) {
    FUN_0090cf63(param_1[0x15]);
  }
  FUN_00647ae0();
  if (param_1[2] != 0) {
    FUN_0090cf63(param_1[2]);
  }
  return;
}



#pragma code_seg(".text$0062CD30")
undefined4 __fastcall FUN_0062cd30(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0062caf0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4NetworkTool::InsertIsolatedHighwayIntersection (mac 0012acbe, calls) */
#pragma code_seg(".text$0062CD50")
/* WARNING: Removing unreachable block (ram,0x0062cef7) */ /* WARNING: Removing unreachable block (ram,0x0062cf0a) */ undefined1 __fastcall FUN_0062cd50(int *param_1, int _edx, int param_2, int param_3, undefined4 param_4, int param_5)
{
  uint stack0xffffff94;

  undefined1 **ppuVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int unaff_EBP;
  int *piVar12;
  uint uVar13;
  undefined1 **ppuVar14;
  undefined1 **ppuStack_78;
  undefined4 *puStack_74;
  int *piStack_70;
  undefined1 *local_58;
  int local_54;
  int *local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined1 *local_40;
  int local_3c;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined1 local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piStack_70 = (int *)0x62cd64;
  FUN_008eba60();
  ppuStack_78 = (undefined1 **)param_1[0x26];
  piStack_70 = (int *)0x0;
  puStack_74 = &param_5;
  iVar6 = FUN_006143e0(param_1[0x27],param_1[0x27]);
  param_1[0x27] = iVar6;
  piStack_70 = (int *)0x62cd94;
  FUN_00647b20();
  piStack_70 = (int *)param_1[0x34];
  puStack_74 = (undefined4 *)param_1[0x33];
  ppuStack_78 = (undefined1 **)0x62cdaf;
  ((uint (__fastcall*)())FUN_0062be80)();
  ppuStack_78 = (undefined1 **)param_1[0x36];
  piStack_70 = (int *)0x0;
  puStack_74 = &param_5;
  iVar6 = ((uint (*)())FUN_0062c510)(param_1[0x37],param_1[0x37]);
  FUN_0062c590(iVar6,param_1[0x37],&param_5);
  param_1[0x37] = iVar6;
  iVar6 = FUN_007257c0(param_1[0x3a],param_1[0x3a],param_1[0x39],&param_5,0);
  param_1[0x3a] = iVar6;
  *(undefined1 *)(param_1 + 0x14) = (undefined1)param_5;
  iVar7 = FUN_00625380(param_4);
  piStack_70 = (int *)0x62ce31;
  local_4c = FUN_006099a0();
  piStack_70 = (int *)local_28;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  puStack_74 = (undefined4 *)0x62ce4d;
  ((uint (__fastcall*)())FUN_0062c0f0)();
  iVar6 = param_1[0x34];
  *(int *)(iVar6 + -0x24) = param_2;
  *(int *)(iVar6 + -0x20) = param_3;
  *(undefined4 *)(iVar6 + -0x1c) = 0;
  *(undefined4 *)(iVar6 + -0x18) = 0;
  *(undefined4 *)(iVar6 + -0x14) = 0;
  piStack_70 = (int *)0x0;
  *(undefined4 *)(iVar6 + -0x28) = param_4;
  ppuStack_78 = (undefined1 **)param_1[0x15];
  puStack_74 = &param_5;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  puVar8 = (undefined4 *)FUN_006143e0(param_1[0x16],param_1[0x16]);
  param_1[0x16] = (int)puVar8;
  if (puVar8 == (undefined4 *)param_1[0x17]) {
    piStack_70 = (int *)0x1;
    puStack_74 = (undefined4 *)0x1;
    ppuStack_78 = (undefined1 **)&param_5;
    FUN_00626240(puVar8,&local_34);
  }
  else {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
    }
    param_1[0x16] = param_1[0x16] + 0xc;
  }
  piVar10 = (int *)param_1[0x18];
  local_44 = param_3;
  local_48 = param_2;
  param_1[0x19] = (int)piVar10;
  if (piVar10 == (int *)param_1[0x1a]) {
    piStack_70 = (int *)0x1;
    puStack_74 = (undefined4 *)0x1;
    ppuStack_78 = (undefined1 **)&param_5;
    FUN_007c61a0(piVar10,&local_48);
  }
  else {
    if (piVar10 != (int *)0x0) {
      *piVar10 = param_2;
      piVar10[1] = param_3;
    }
    param_1[0x19] = param_1[0x19] + 8;
  }
  param_1[0x1d] = 1;
  param_1[0x1e] = 1;
  param_1[0x1f] = 0;
  piVar10 = *(int **)(iVar7 + 0x28);
  piVar12 = *(int **)(iVar7 + 0x2c);
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  for (; piVar10 != piVar12; piVar10 = piVar10 + 2) {
    local_48 = *piVar10 + param_2;
    local_44 = piVar10[1] + param_3;
    if (local_30 == local_2c) {
      piStack_70 = (int *)0x1;
      puStack_74 = (undefined4 *)0x1;
      ppuStack_78 = (undefined1 **)&param_5;
      FUN_007c61a0(local_30,&local_48);
    }
    else {
      if (local_30 != (int *)0x0) {
        *local_30 = local_48;
        local_30[1] = local_44;
      }
      local_30 = local_30 + 2;
    }
  }
  piVar10 = (int *)param_1[0x3d];
  piVar12 = (int *)param_1[0x3c];
  local_50 = piVar10;
  if (piVar12 != piVar10) {
    do {
      piStack_70 = (int *)(piVar12[1] * 0x10000 + *piVar12);
      puStack_74 = (undefined4 *)0x62cff3;
      iVar6 = FUN_00633220();
      piVar4 = local_30;
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0x56) == '\0')) {
        local_44 = piVar12[1];
        local_48 = *piVar12;
        if (local_30 == local_2c) {
          local_54 = (int)local_30 - (int)local_34 >> 3;
          piVar10 = &param_5;
          if (local_54 != 0) {
            piVar10 = &local_54;
          }
          param_5 = *piVar10 + local_54;
          if (param_5 == 0) {
            piVar9 = (int *)0x0;
            piVar10 = local_34;
            piVar11 = piVar9;
          }
          else {
            piStack_70 = (int *)(param_5 * 8);
            puStack_74 = (undefined4 *)0x62d070;
            piVar9 = (int *)FUN_0090cf54();
            piVar10 = local_34;
            piVar11 = piVar9;
          }
          for (; piVar10 != piVar4; piVar10 = piVar10 + 2) {
            if (piVar9 != (int *)0x0) {
              *piVar9 = *piVar10;
              piVar9[1] = piVar10[1];
            }
            piVar9 = piVar9 + 2;
          }
          if (piVar9 != (int *)0x0) {
            *piVar9 = local_48;
            piVar9[1] = local_44;
          }
          if (local_34 != (int *)0x0) {
            piStack_70 = local_34;
            puStack_74 = (undefined4 *)0x62d0bf;
            FUN_0090cf63();
          }
          local_2c = piVar11 + param_5 * 2;
          piVar10 = local_50;
          local_34 = piVar11;
          local_30 = piVar9 + 2;
        }
        else {
          if (local_30 != (int *)0x0) {
            *local_30 = *piVar12;
            local_30[1] = local_44;
          }
          local_30 = local_30 + 2;
        }
      }
      piVar12 = piVar12 + 5;
    } while (piVar12 != piVar10);
  }
  iVar6 = param_1[0x84];
  uVar13 = 0;
  if (iVar6 != 0) {
    *(undefined ***)(iVar6 + 0x10) = &PTR_FUN_00a86364;
    if (*(int *)(iVar6 + 0x20) != 0) {
      if (*(int *)(iVar6 + 0x14) != 0) {
        do {
          piStack_70 = *(int **)(*(int *)(iVar6 + 0x20) + uVar13 * 4);
          puStack_74 = (undefined4 *)0x62d11c;
          FUN_005e5620();
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(iVar6 + 0x14));
      }
      piStack_70 = *(int **)(iVar6 + 0x20);
      puStack_74 = (undefined4 *)0x62d130;
      FUN_005e5620();
    }
    puStack_74 = (undefined4 *)0x62d13b;
    piStack_70 = (int *)iVar6;
    FUN_005e5620();
  }
  piStack_70 = (int *)0x14;
  param_1[0x84] = 0;
  local_40 = (undefined1 *)0x0;
  puStack_74 = (undefined4 *)0x62d14b;
  local_40 = (undefined1 *)FUN_0090cf54();
  local_3c = 0;
  *local_40 = 0;
  *(undefined4 *)(local_40 + 4) = 0;
  *(undefined1 **)(local_40 + 8) = local_40;
  *(undefined1 **)(local_40 + 0xc) = local_40;
  puStack_74 = (undefined4 *)param_1[0xd9];
  ppuStack_78 = &local_40;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  cVar5 = FUN_0061f7c0(&local_34,param_1 + 0x84,param_1 + 0x88);
  if (cVar5 == '\0') {
    if (local_3c != 0) {
      piStack_70 = *(int **)(local_40 + 4);
      puStack_74 = (undefined4 *)0x62d1ae;
      FUN_004676a0();
      *(undefined1 **)(local_40 + 8) = local_40;
      *(undefined4 *)(local_40 + 4) = 0;
      *(undefined1 **)(local_40 + 0xc) = local_40;
      local_3c = 0;
    }
    if (local_40 != (undefined1 *)0x0) {
      piStack_70 = (int *)local_40;
      puStack_74 = (undefined4 *)0x62d1d5;
      FUN_0090cf63();
    }
    if (local_34 != (int *)0x0) {
      piStack_70 = local_34;
      puStack_74 = (undefined4 *)0x62d1e6;
      FUN_0090cf63();
    }
    return 0;
  }
  if (local_3c != 0) {
    piStack_70 = *(int **)(local_40 + 4);
    puStack_74 = (undefined4 *)0x62d20a;
    FUN_004676a0();
    *(undefined1 **)(local_40 + 8) = local_40;
    *(undefined4 *)(local_40 + 4) = 0;
    *(undefined1 **)(local_40 + 0xc) = local_40;
    local_3c = 0;
  }
  if (local_40 != (undefined1 *)0x0) {
    piStack_70 = (int *)local_40;
    puStack_74 = (undefined4 *)0x62d231;
    FUN_0090cf63();
  }
  if (local_34 != (int *)0x0) {
    piStack_70 = local_34;
    puStack_74 = (undefined4 *)0x62d242;
    FUN_0090cf63();
  }
  uVar3 = local_4c;
  local_58 = (undefined1 *)param_1[0x1e];
  piStack_70 = (int *)0x1;
  puStack_74 = (undefined4 *)local_4c;
  ppuStack_78 = &local_58;
  (**(code **)(*param_1 + 0x110))();
  if (unaff_EBP < param_1[0x1e]) {
    param_1[0x83] = -0xffffffe;
    return 0;
  }
  (**(code **)(*param_1 + 0x11c))(uVar3);
  FUN_006384e0();
  iVar6 = FUN_00609a00(local_c,local_8,param_1);
  if (iVar6 == 0) {
    FUN_0063b7f0(1);
    FUN_006355c0();
    iVar6 = FUN_00635cb0(uVar3,0);
    if (0 < iVar6) {
      bVar2 = false;
      iVar6 = 0;
      do {
        if (bVar2) goto LAB_0062d35f;
        cVar5 = FUN_00637a80(iVar6);
        if ((cVar5 == '\0') || (cVar5 = (**(code **)(*param_1 + 0xe0))(uVar3), cVar5 == '\0')) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
      if (!bVar2) {
        cVar5 = FUN_00637a80(3);
        if (cVar5 == '\0') {
          param_1[0x83] = -0xffffffa;
          return 0;
        }
        cVar5 = (**(code **)(*param_1 + 0xe0))(param_1[0xd7]);
        if (cVar5 == '\0') {
          param_1[0x83] = -0xffffff8;
          return 0;
        }
      }
LAB_0062d35f:
      if ((char)param_1[0x14] != '\0') {
        local_44 = 0;
        local_40 = (undefined1 *)0x0;
        local_3c = 0;
        (**(code **)(*param_1 + 0x118))();
        (**(code **)(*param_1 + 0xf0))();
        (**(code **)(*param_1 + 0xe4))(&local_44);
        ((uint (__fastcall*)())FUN_00629cf0)();
        ((uint (__fastcall*)())FUN_00629eb0)(&local_44);
        if (local_44 != 0) {
          FUN_0090cf63(local_44);
        }
      }
      iVar6 = FUN_0090cf54(0xc);
      *(int *)iVar6 = iVar6;
      *(int *)(iVar6 + 4) = iVar6;
      (**(code **)(*param_1 + 0xdc))(param_1 + 0x26,&stack0xffffff94,0);
      ((uint (__fastcall*)())FUN_0062c4b0)(&ppuStack_78);
      FUN_00605b30(&ppuStack_78,1);
      ppuVar14 = (undefined1 **)*ppuStack_78;
      if (ppuVar14 != ppuStack_78) {
        do {
          ppuVar1 = (undefined1 **)*ppuVar14;
          FUN_0090cf63(ppuVar14);
          ppuVar14 = ppuVar1;
        } while (ppuVar1 != ppuStack_78);
      }
      *ppuStack_78 = (undefined1 *)ppuStack_78;
      ppuStack_78[1] = (undefined1 *)ppuStack_78;
      FUN_0090cf63(ppuStack_78);
      return 1;
    }
  }
  param_1[0x83] = -0xffffff9;
  return 0;
}



/* mac: cSC4NetworkTool::QueryUserForPotentialIntersections (mac 0012b18c, string) */
#pragma code_seg(".text$0062D450")
/* WARNING: Removing unreachable block (ram,0x0062d627) */ /* WARNING: Removing unreachable block (ram,0x0062d630) */ /* WARNING: Removing unreachable block (ram,0x0062d650) */ /* WARNING: Removing unreachable block (ram,0x0062d760) */ /* WARNING: Removing unreachable block (ram,0x0062d780) */ /* WARNING: Removing unreachable block (ram,0x0062d883) */ /* WARNING: Removing unreachable block (ram,0x0062d8a9) */ /* WARNING: Removing unreachable block (ram,0x0062daa7) */ /* WARNING: Removing unreachable block (ram,0x0062daf2) */ void __fastcall FUN_0062d450(int param_1)
{
  uint stack0xfffffec8;

  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  undefined1 auStack_131 [5];
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  int *local_124;
  undefined **ppuStack_e8;
  undefined1 *puStack_e4;
  undefined1 *puStack_e0;
  undefined1 *puStack_dc;
  undefined4 uStack_d8;
  undefined **ppuStack_c8;
  undefined1 *puStack_c4;
  undefined1 *puStack_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_b8;
  int *local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined **local_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  
  piVar3 = *(int **)(param_1 + 8);
  piVar4 = *(int **)(param_1 + 0xc);
  local_124 = piVar3;
  local_a8 = piVar4;
  local_a4 = param_1;
  FUN_00647b20();
  if (piVar3 != piVar4) {
    local_a0 = 0;
    local_9c = (undefined **)&DAT_00b452b0;
    do {
      uVar2 = 0;
      if (DAT_00b452b8 - DAT_00b452b4 >> 2 != 0) {
        do {
          if (*(int *)(DAT_00b452b4 + uVar2 * 4) != 0) {
            piVar3 = *(int **)(DAT_00b452b4 + uVar2 * 4);
            goto LAB_0062d4d8;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(DAT_00b452b8 - DAT_00b452b4 >> 2));
      }
      piVar3 = (int *)0x0;
LAB_0062d4d8:
      piVar4 = (int *)FUN_00602680();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x14))(2,1);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
      (**(code **)(*piVar4 + 0xc))();
      if (piVar3 != local_a8) {
        do {
          if (piVar3[0x20] != 0) {
            uStack_128 = *puStack_12c;
            local_124 = (int *)puStack_12c[1];
            iVar5 = FUN_00609a00(uStack_128,local_124,piVar4);
            if (iVar5 == 0) {
              cVar1 = ((uint (__fastcall*)())FUN_0062cd50)(uStack_128,local_124,piVar3[2],0);
              if (cVar1 != '\0') {
                uStack_88 = (**(code **)(*piVar4 + 0x50))();
                piVar6 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xd0))();
                lVar7 = (**(code **)(*piVar6 + 0x18))();
                if ((-1 < lVar7) && ((0xffffffff < lVar7 || (uStack_88 <= (uint)lVar7)))) {
                  if (piVar3[0x23] != piVar3[0x24]) {
                    (**(code **)(**(uint**)&DAT_00b43d1c + 0x1c))(piVar3[0x23],&stack0xfffffec8);
                  }
                  puStack_c4 = (undefined1 *)0x0;
                  puStack_c0 = (undefined1 *)0x0;
                  puStack_bc = (undefined1 *)0x0;
                  puStack_c4 = (undefined1 *)FUN_0090cf54(8);
                  puStack_bc = puStack_c4 + 8;
                  *puStack_c4 = 0;
                  ppuStack_c8 = &PTR_FUN_00a80810;
                  uStack_b8 = 0;
                  puStack_e4 = (undefined1 *)0x0;
                  puStack_e0 = (undefined1 *)0x0;
                  puStack_dc = (undefined1 *)0x0;
                  puStack_c0 = puStack_c4;
                  puStack_e4 = (undefined1 *)FUN_0090cf54(8);
                  puStack_dc = puStack_e4 + 8;
                  *puStack_e4 = 0;
                  ppuStack_e8 = &PTR_FUN_00a80810;
                  uStack_d8 = 0;
                  puStack_e0 = puStack_e4;
                  cVar1 = FUN_00603040(&ppuStack_e8,0x2a592fd1,piVar3[0x20],0);
                  if (cVar1 == '\0') {
                    iStack_98 = 0;
                    uStack_94 = 0;
                    uStack_90 = 0;
                    FUN_00407fa0("## Intersection query string missing ##","",auStack_131);
                    uStack_8c = 0;
                    FUN_00408a70(iStack_98,uStack_94,auStack_131);
                    local_9c = &PTR_FUN_00a80810;
                    if (iStack_98 != 0) {
                      FUN_0090cf63(iStack_98);
                    }
                  }
                  cVar1 = FUN_0078dff0(&ppuStack_c8,&ppuStack_e8,0,0);
                  if (cVar1 != '\0') {
                    ((uint (__fastcall*)())FUN_0062cd50)(uStack_128,local_124,piVar3[2],1);
                    (**(code **)(*piVar6 + 0x20))(uStack_88,0);
                    piVar3 = DAT_00b43cb8;
                    if (DAT_00b43cb8 != (int *)0x0) {
                      (**(code **)(**(uint**)&DAT_00b43cb8 + 4))();
                      (**(code **)(*piVar3 + 0x2c))(1,0xea5ec59f,0,0,0);
                      (**(code **)(*piVar3 + 8))();
                    }
                  }
                  ppuStack_e8 = &PTR_FUN_00a80810;
                  if (puStack_e4 != (undefined1 *)0x0) {
                    FUN_0090cf63(puStack_e4);
                  }
                  ppuStack_c8 = &PTR_FUN_00a80810;
                  if (puStack_c4 != (undefined1 *)0x0) {
                    FUN_0090cf63(puStack_c4);
                  }
                }
              }
              break;
            }
          }
          piVar6 = (int *)*piVar3;
          if (piVar6 == (int *)0x0) {
            uVar2 = (uint)piVar3[1] % (uint)(DAT_00b452b8 - DAT_00b452b4 >> 2);
            piVar6 = (int *)0x0;
            do {
              uVar2 = uVar2 + 1;
              if ((uint)(DAT_00b452b8 - DAT_00b452b4 >> 2) <= uVar2) break;
              piVar6 = *(int **)(DAT_00b452b4 + uVar2 * 4);
            } while (piVar6 == (int *)0x0);
          }
          piVar3 = piVar6;
        } while (piVar6 != local_a8);
      }
      (**(code **)(*piVar4 + 0x10))();
      (**(code **)(*piVar4 + 8))();
      local_124 = local_124 + 3;
    } while (local_124 != local_a8);
  }
  return;
}



#pragma code_seg(".text$0062DCB0")
void  FUN_0062dcb0(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6, undefined4 param_7)
{
  uint stack0xffffffc4;
  uint stack0xffffffd4;

  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float unaff_EBX;
  float unaff_ESI;
  int *unaff_EDI;
  float fStack_34;
  
  fVar1 = param_6;
  if ((param_1 <= param_3) || (param_1 <= param_5)) {
    pfVar4 = &param_5;
    if (param_3 <= param_5) {
      pfVar4 = &param_3;
    }
    if (param_1 <= *pfVar4) {
      pfVar4 = &param_1;
    }
    fVar1 = *pfVar4;
    fVar2 = 1.0 / param_1;
    fVar3 = fVar2 * fVar1;
    *(float *)((int)unaff_EBX + 0x14) = fVar3;
    *(float *)((int)unaff_EBX + 0x1c) = fVar3;
    *(float *)((int)unaff_ESI + 4) = param_2 + param_3;
    *(float *)((int)unaff_ESI + 0x10) = param_4 + param_5;
    *(float *)((int)unaff_ESI + 0x1c) = (param_2 + param_3) - fVar1;
    *(float *)((int)unaff_ESI + 0x28) = (param_4 + param_5) - fVar1;
    (**(code **)(*unaff_EDI + 0x7c))();
    fStack_34 = 9.079505e-39;
    (**(code **)(*unaff_EDI + 0x7c))();
    fStack_34 = fVar2;
    (**(code **)(*unaff_EDI + 0x7c))();
    (**(code **)(*unaff_EDI + 0x7c))();
    fStack_34 = fStack_34 - unaff_EBX;
    for (fVar1 = unaff_EBX - unaff_EBX; (0.0 < fStack_34 || (0.0 < fVar1)); fVar1 = fVar1 - fVar3) {
      pfVar4 = &fStack_34;
      if (unaff_EBX <= fStack_34) {
        pfVar4 = (float *)&stack0xffffffc4;
      }
      fVar2 = *pfVar4;
      pfVar4 = (float *)&stack0xffffffd4;
      if (unaff_EBX <= fVar1) {
        pfVar4 = (float *)&stack0xffffffc4;
      }
      fVar3 = *pfVar4;
      *(float *)((int)unaff_EBX + 0x14) = fVar2 * 1.566118e-38;
      *(float *)((int)unaff_EBX + 0x1c) = fVar3 * 1.566118e-38;
      *(float *)((int)unaff_ESI + 4) = fStack_34 + 1.5661198e-38;
      *(float *)((int)unaff_ESI + 0x10) = unaff_ESI + fVar1;
      *(float *)((int)unaff_ESI + 0x1c) = (fStack_34 + 1.5661198e-38) - fVar2;
      *(float *)((int)unaff_ESI + 0x28) = (unaff_ESI + fVar1) - fVar3;
      (**(code **)(*unaff_EDI + 0x7c))();
      (**(code **)(*unaff_EDI + 0x7c))();
      (**(code **)(*unaff_EDI + 0x7c))();
      (**(code **)(*unaff_EDI + 0x7c))();
      fStack_34 = fStack_34 - fVar2;
    }
  }
  else {
    *(float *)((int)unaff_EBX + 0x14) = param_3 * (1.0 / param_1);
    *(float *)((int)unaff_EBX + 0x1c) = (1.0 / param_1) * param_5;
    *(float *)((int)unaff_ESI + 4) = param_2 + param_3;
    *(float *)((int)unaff_ESI + 0x10) = param_4 + param_5;
    *(float *)((int)unaff_ESI + 0x1c) = (param_2 + param_3) - param_3;
    *(float *)((int)unaff_ESI + 0x28) = (param_4 + param_5) - param_5;
    (**(code **)(*unaff_EDI + 0x7c))();
    fStack_34 = 9.079248e-39;
    (**(code **)(*unaff_EDI + 0x7c))();
    fStack_34 = fVar1;
    (**(code **)(*unaff_EDI + 0x7c))();
    (**(code **)(*unaff_EDI + 0x7c))();
  }
  return;
}



#pragma code_seg(".text$0062E690")
void  FUN_0062e690(int param_1, float param_2, int param_3, float param_4, int param_5)
{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float local_c;
  float local_8;
  float local_4;
  
  iVar9 = (int)param_2;
  iVar4 = param_3 * 0x50 + param_1;
  iVar1 = *(int *)(param_1 + 4);
  iVar10 = *(int *)(iVar4 + 4) - iVar1;
  iVar2 = *(int *)(param_1 + 8);
  piVar8 = (int *)(param_1 + 8);
  iVar4 = *(int *)(iVar4 + 8) - iVar2;
  local_4 = (float)(unsigned int)(iVar1);
  local_8 = (float)(unsigned int)(iVar2);
  param_1 = ((int)param_2 + -1) * param_3 * 0x50 + param_1;
  local_c = (float)(unsigned int)(*(int *)(param_1 + 4));
  param_2 = (float)(unsigned int)(*(int *)(param_1 + 8));
  if ((float)iVar10 <= 0.0f) {
    if ((float)iVar10 < 0.0f) {
      local_4 = local_4 + 1.0f;
    }
  }
  else {
    local_c = local_c + 1.0f;
  }
  if ((float)iVar4 <= 0.0f) {
    if ((float)iVar4 < 0.0f) {
      local_8 = local_8 + 1.0f;
    }
  }
  else {
    param_2 = param_2 + 1.0f;
  }
  if (param_5 == 0) {
    fVar15 = (float10)local_4 * (float10)iVar10 + (float10)local_8 * (float10)iVar4;
    fVar11 = ((float10)local_c * (float10)iVar10 + (float10)param_2 * (float10)iVar4) - (float10)0.5f
    ;
  }
  else if (param_5 == 1) {
    fVar15 = (((float10)local_c + (float10)local_4) * (float10)iVar10 +
             ((float10)param_2 + (float10)local_8) * (float10)iVar4) * (float10)0.5f;
    fVar11 = ((float10)local_c * (float10)iVar10 + (float10)param_2 * (float10)iVar4) - (float10)0.5f
    ;
  }
  else if (param_5 == 2) {
    fVar15 = (float10)local_c * (float10)iVar10 + (float10)param_2 * (float10)iVar4;
    fVar11 = (float10)local_4 * (float10)iVar10 + (float10)local_8 * (float10)iVar4 + (float10)0.5f;
  }
  else {
    fVar15 = (float10)iVar4;
    fVar11 = (float10)iVar4;
  }
  iVar9 = iVar9 * param_3;
  if (0 < iVar9) {
    local_4 = 1.0f - param_4;
    do {
      fVar12 = (float10)piVar8[-1];
      if (piVar8[-1] < 0) {
        fVar12 = fVar12 + (float10)4.2949673e+09f;
      }
      fVar3 = (float)(unsigned int)(*piVar8);
      pfVar7 = (float *)&DAT_00aa8938;
      pfVar6 = (float *)(piVar8 + 9);
      do {
        fVar13 = (((fVar12 + (float10)*pfVar7) * (float10)iVar10 +
                  ((float10)fVar3 + (float10)pfVar7[1]) * (float10)iVar4) - fVar15) /
                 (float10)(float)(fVar11 - fVar15);
        fVar16 = (float10)1.4426950408889634f * -fVar13;
        fVar14 = ROUND(fVar16);
        fVar16 = (float10)f2xm1(fVar16 - fVar14);
        fVar14 = (float10)fscale((float10)1 + fVar16,fVar14);
        fVar13 = (float10)1.4426950408889634f * fVar13;
        fVar16 = ROUND(fVar13);
        fVar13 = (float10)f2xm1(fVar13 - fVar16);
        fVar13 = (float10)fscale((float10)1 + fVar13,fVar16);
        fVar13 = ((fVar13 + fVar14) - (float10)2.0f) * (float10)0.9206735942077923f *
                 (float10)(1.0f - param_4) + (float10)param_4;
        local_8 = (float)fVar13;
        pfVar5 = &local_8;
        if ((float10)*pfVar6 <= fVar13) {
          pfVar5 = pfVar6;
        }
        *pfVar6 = *pfVar5;
        pfVar7 = pfVar7 + 2;
        pfVar6 = pfVar6 + 1;
      } while ((int)pfVar7 < 0xaa8958);
      piVar8 = piVar8 + 0x14;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    return;
  }
  return;
}



#pragma code_seg(".text$0062EA20")
void  FUN_0062ea20(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  while( true ) {
    iVar1 = iVar3 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(float *)(param_1 + iVar2 * 4) < *(float *)(param_1 + -4 + iVar2 * 4)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    iVar3 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    iVar3 = iVar1 + 1;
  }
  FUN_0062dbd0(param_1,iVar3,param_2,param_4,param_5);
  return;
}



#pragma code_seg(".text$0062EDF0")
void  FUN_0062edf0(float *param_1, float *param_2, float param_3)
{
  float *pfVar1;
  
  if (*param_1 <= param_3) {
    while (pfVar1 = param_2 + -1, param_3 < *pfVar1) {
      *param_2 = *pfVar1;
      param_2 = pfVar1;
    }
    *param_2 = param_3;
    return;
  }
  FUN_0062dc30(param_1,param_2,param_2 + 1,&param_3,0);
  *param_1 = param_3;
  return;
}



#pragma code_seg(".text$0062EE50")
void  FUN_0062ee50(undefined4 *param_1, int param_2, undefined4 param_3)
{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_2 - (int)param_1;
  while (4 < (int)(uVar2 & 0xfffffffc)) {
    uVar1 = *(undefined4 *)((int)param_1 + (uVar2 - 4));
    *(undefined4 *)((int)param_1 + (uVar2 - 4)) = *param_1;
    ((uint (*)())FUN_0062ea20)(param_1,0,(int)(uVar2 - 4) >> 2,uVar1,param_3);
    uVar2 = uVar2 - 4;
  }
  return;
}



/* mac: cSC4NetworkTool::InsertBridgePieces (mac 00151034, fp) */
#pragma code_seg(".text$0062F610")
void __fastcall FUN_0062f610(int param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *(int *)(param_1 + 0xdc);
  for (iVar6 = *(int *)(param_1 + 0xd8);
      (iVar6 != iVar1 && (*(int *)(iVar6 + 8) < *(int *)(param_1 + 0x78))); iVar6 = iVar6 + 0x28) {
    iVar2 = *(int *)(iVar6 + 0xc);
    iVar3 = *(int *)(*(int *)(param_1 + 0x358) + 0x30);
    iVar4 = *(int *)(iVar6 + 0x20);
    for (iVar7 = *(int *)(iVar6 + 0x1c); iVar7 != iVar4; iVar7 = iVar7 + 0x50) {
      iVar5 = FUN_00633220(*(int *)(iVar7 + 8) * 0x10000 + *(int *)(iVar7 + 4));
      *(undefined1 *)(iVar5 + 0x51) = 1;
      FUN_0062eeb0(iVar7,iVar5,iVar2 * 0x178 + iVar3,param_2);
    }
  }
  return;
}



#pragma code_seg(".text$0062F6E0")
void  FUN_0062f6e0(float *param_1, float *param_2, float *param_3, undefined4 param_4, undefined4 param_5)
{
  float fVar1;
  float *pfVar2;
  
  FUN_0062ec70(param_1,param_2,param_5,0,0);
  for (pfVar2 = param_2; pfVar2 < param_3; pfVar2 = pfVar2 + 1) {
    if (*pfVar2 < *param_1) {
      fVar1 = *pfVar2;
      *pfVar2 = *param_1;
      ((uint (*)())FUN_0062ea20)(param_1,0,(int)param_2 - (int)param_1 >> 2,fVar1,param_5);
    }
  }
  ((uint (*)())FUN_0062ee50)(param_1,param_2,param_5);
  return;
}


