typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef float float10; typedef unsigned short wchar16; typedef int bool32;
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
void __fastcall FUN_005f3a70(int *param_1, int _edx, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_005f3c30(int param_1, int _edx, int param_2, uint param_3, int param_4);
void __fastcall FUN_005f3db0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_005f3eb0(int param_1);
void __fastcall FUN_005f3ef0(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
void __fastcall FUN_005f4040(int *param_1, int _edx, uint param_2, undefined4 param_3);
void  FUN_005f4230(undefined4 *param_1);
undefined4 * __fastcall FUN_005f4430(undefined4 *param_1, int _edx, int param_2);
undefined1  FUN_005f4700(int param_1);
undefined4 __fastcall FUN_005f47c0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_005f4820(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005f4860(undefined4 *param_1);
void __fastcall FUN_005f4a90(int param_1, int _edx, uint param_2);
void __fastcall FUN_005f4ba0(int *param_1, int _edx, byte param_2);
bool __fastcall FUN_005f5080(int param_1, int _edx, int *param_2);
bool __fastcall FUN_005f50f0(int param_1, int _edx, int *param_2);
void __fastcall FUN_005f53c0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
undefined4 * __fastcall FUN_005f5510(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_005f5519(undefined4 *param_1);
void  FUN_005f5920(int *param_1);
undefined4 * __fastcall FUN_005f5d20(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005f5d80(int param_1);
void __fastcall FUN_005f5ef0(int param_1);
void __fastcall FUN_005f5fb0(int param_1);
undefined4 __fastcall FUN_005f73a0(int *param_1);
void __fastcall FUN_005f7aa0(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_005f7b50(int param_1, int _edx, float param_2, float param_3, float param_4);
bool __fastcall FUN_005f7e50(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x005f7f94) */ /* WARNING: Removing unreachable block (ram,0x005f7fa7) */ /* WARNING: Removing unreachable block (ram,0x005f7fb6) */ /* WARNING: Removing unreachable block (ram,0x005f7fbf) */ undefined4 __fastcall FUN_005f7f40(int *param_1);
void __fastcall FUN_005f8030(int param_1, int _edx, int *param_2);
void __fastcall FUN_005f8170(int param_1, int _edx, char param_2);
void __fastcall FUN_005f8190(int param_1);
void __fastcall FUN_005f81f0(int param_1, int _edx, uint param_2);
void __fastcall FUN_005f82e0(int param_1, int _edx, undefined4 param_2);
uint FUN_00527180();
uint FUN_005da4f0();
uint FUN_005da550();
uint FUN_005da580();
uint FUN_005e5620();
uint FUN_005e8b90();
uint FUN_005e8c40();
uint FUN_005ec940();
uint FUN_005ece90();
uint FUN_005ecfb0();
uint FUN_005ede00();
uint FUN_005ee050();
uint FUN_005ef360();
uint FUN_005f2dd0();
uint FUN_005f30a0();
uint FUN_005f3100();
uint FUN_005f31d0();
uint FUN_005f3690();
uint FUN_005f36f0();
uint FUN_005f37b0();
uint FUN_005f37e0();
uint FUN_005f3870();
uint FUN_005f38c0();
uint FUN_005f3b60();
uint FUN_005f3b90();
uint FUN_005f3be0();
uint FUN_005f3d70();
uint FUN_005f4300();
uint FUN_005f4620();
uint FUN_005f49e0();
uint FUN_005f4a20();
uint FUN_005f4d10();
uint FUN_005f51b0();
uint FUN_005f77c0();
uint FUN_005f7810();
uint FUN_005f7a50();
uint FUN_005f7c80();
uint FUN_00624070();
uint FUN_00626330();
uint FUN_0063bfa0();
uint FUN_006c6e90();
uint FUN_007d2b50();
uint FUN_007f6690();
uint FUN_00801810();
uint FUN_008018e0();
uint FUN_00801cf0();
uint FUN_008090e0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cff9();
uint FUN_0090d031();
extern undefined DAT_0000000c;
extern undefined DAT_00aa5204;
extern undefined DAT_00aa5205;
extern undefined DAT_00aa5206;
extern undefined DAT_00aa5207;
extern undefined DAT_00aa5214;
extern undefined DAT_00aa523c;
extern undefined DAT_00aa5498;
extern undefined DAT_00b0a934;
extern undefined DAT_00b43c18;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd4;
extern undefined DAT_00b43ce4;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43db8;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b62674;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa51d8;
extern undefined PTR_FUN_00aa5298;
extern undefined PTR_FUN_00aa52e4;
extern undefined PTR_FUN_00aa52e8;
extern undefined PTR_FUN_00aa5300;
extern undefined PTR_FUN_00aa5364;
extern undefined PTR_FUN_00aa5380;
extern undefined PTR_FUN_00aa5408;
extern undefined PTR_FUN_00aa5418;
extern undefined PTR_FUN_00aa5478;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa5268;
typedef uint unkbyte10;

#pragma code_seg(".text$005F3A70")
void __fastcall FUN_005f3a70(int *param_1, int _edx, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, char param_6)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint local_4;
  
  local_4 = param_1[1] - *param_1 >> 4;
  puVar3 = &param_5;
  if (param_5 <= local_4) {
    puVar3 = &local_4;
  }
  iVar4 = *puVar3 + local_4;
  if (iVar4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0090cf54(iVar4 * 0x10);
  }
  iVar2 = FUN_005f36f0(*param_1,param_2,iVar1,&param_6);
  if (param_5 == 1) {
    if (iVar2 != 0) {
      FUN_005f2dd0(param_3);
      *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)(param_3 + 0xc);
    }
    iVar2 = iVar2 + 0x10;
  }
  else {
    iVar2 = FUN_005f3100(iVar2,param_5,param_3,&param_6);
  }
  if (param_6 == '\0') {
    iVar2 = FUN_005f36f0(param_2,param_1[1],iVar2,&param_6);
  }
  FUN_005f3870(*param_1,param_1[1],&param_6);
  if (*param_1 != 0) {
    FUN_0090cf63(*param_1);
  }
  param_1[1] = iVar2;
  *param_1 = iVar1;
  param_1[2] = iVar4 * 0x10 + iVar1;
  return;
}



#pragma code_seg(".text$005F3C30")
void __fastcall FUN_005f3c30(int param_1, int _edx, int param_2, uint param_3, int param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_10 [3];
  undefined2 local_4;
  
  iVar1 = param_4;
  uVar3 = param_3;
  if (param_3 != 0) {
    if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4) < param_3) {
      ((uint (__fastcall*)())FUN_005f3a70)(param_2,param_4,&param_2,param_3,0);
    }
    else {
      FUN_005f2dd0(param_4);
      local_4 = *(undefined2 *)(iVar1 + 0xc);
      iVar1 = *(int *)(param_1 + 4);
      uVar4 = *(int *)(param_1 + 4) - param_2 >> 4;
      if (uVar3 < uVar4) {
        iVar5 = iVar1 + uVar3 * -0x10;
        FUN_005f36f0(iVar5,iVar1,iVar1);
        iVar2 = param_2;
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar3 * 0x10;
        FUN_005f31d0(param_2,iVar5,iVar1,&param_2,0);
        FUN_005f37b0(iVar2,uVar3 * 0x10 + iVar2,local_10);
      }
      else {
        FUN_005f3100(iVar1,uVar3 - uVar4,local_10,&param_2);
        iVar2 = param_2;
        iVar5 = *(int *)(param_1 + 4) + (uVar3 - uVar4) * 0x10;
        *(int *)(param_1 + 4) = iVar5;
        FUN_005f36f0(param_2,iVar1,iVar5,&param_2);
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar4 * 0x10;
        FUN_005f37b0(iVar2,iVar1,local_10);
      }
      if (local_10[0] != 0) {
        if (8 < *(byte *)(local_10[0] + -1)) {
          _free((void *)(local_10[0] + -4));
          return;
        }
        (**(code **)(*(int *)(&DAT_00b62674)[*(byte *)(local_10[0] + -1)] + 4))();
        return;
      }
    }
  }
  return;
}



#pragma code_seg(".text$005F3DB0")
void __fastcall FUN_005f3db0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint local_4;
  
  local_4 = (param_1[1] - *param_1) / 0xc;
  puVar3 = &param_5;
  if (param_5 <= local_4) {
    puVar3 = &local_4;
  }
  iVar4 = *puVar3 + local_4;
  if (iVar4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0090cf54(iVar4 * 0xc);
  }
  iVar2 = FUN_005f38c0(*param_1,param_2,iVar1,&param_6);
  if (param_5 == 1) {
    if (iVar2 != 0) {
      FUN_005f3690(param_3);
    }
    iVar2 = iVar2 + 0xc;
  }
  else {
    iVar2 = FUN_005f37e0(iVar2,param_5,param_3,&param_6);
  }
  if (param_6 == '\0') {
    iVar2 = FUN_005f38c0(param_2,param_1[1],iVar2,&param_6);
  }
  FUN_005f3d70(*param_1,param_1[1],&param_6);
  if (*param_1 != 0) {
    FUN_0090cf63(*param_1);
  }
  param_1[1] = iVar2;
  *param_1 = iVar1;
  param_1[2] = iVar1 + iVar4 * 0xc;
  return;
}



#pragma code_seg(".text$005F3EB0")
void __fastcall FUN_005f3eb0(int param_1)
{
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_005f30a0();
  FUN_005f3d70(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),(int)&uStack_4 + 3);
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x14));
  }
  return;
}



#pragma code_seg(".text$005F3EF0")
void __fastcall FUN_005f3ef0(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  undefined4 local_8;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc) < param_3) {
      ((uint (__fastcall*)())FUN_005f3db0)(param_2,param_4,&param_3,param_3,0);
    }
    else {
      FUN_005f3690(param_4);
      iVar1 = *(int *)(param_1 + 4);
      uVar2 = (*(int *)(param_1 + 4) - param_2) / 0xc;
      if (param_3 < uVar2) {
        iVar3 = param_3 * 0xc;
        param_3 = iVar1 + param_3 * -0xc;
        FUN_005f38c0(param_3,iVar1,iVar1,&param_3);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar3;
        FUN_005f3be0(param_2,param_3,iVar1,&param_3,0);
        FUN_005f3b60(param_2,iVar3 + param_2,&local_c);
      }
      else {
        param_3 = param_3 - uVar2;
        FUN_005f37e0(iVar1,param_3,&local_c,&param_3);
        iVar3 = *(int *)(param_1 + 4) + param_3 * 0xc;
        *(int *)(param_1 + 4) = iVar3;
        FUN_005f38c0(param_2,iVar1,iVar3,&param_3);
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar2 * 0xc;
        FUN_005f3b60(param_2,iVar1,&local_c);
      }
      FUN_005f3870(local_c,local_8,&param_3);
      if (local_c != 0) {
        FUN_0090cf63(local_c);
        return;
      }
    }
  }
  return;
}



#pragma code_seg(".text$005F4040")
void __fastcall FUN_005f4040(int *param_1, int _edx, uint param_2, undefined4 param_3)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  uVar1 = (iVar2 - *param_1) / 0xc;
  if (param_2 < uVar1) {
    iVar2 = FUN_005f3b90(iVar2,iVar2,*param_1 + param_2 * 0xc,&param_2,0);
    FUN_005f3d70(iVar2,param_1[1],&param_2);
    param_1[1] = iVar2;
    return;
  }
  ((uint (__fastcall*)())FUN_005f3ef0)(iVar2,param_2 - uVar1,param_3);
  return;
}



#pragma code_seg(".text$005F4230")
void  FUN_005f4230(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_00b0a934;
    DAT_00b0a934 = param_1;
  }
  return;
}



#pragma code_seg(".text$005F4430")
undefined4 * __fastcall FUN_005f4430(undefined4 *param_1, int _edx, int param_2)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_005f4300(param_2);
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  return param_1;
}



/* mac: cSC4ResponseCurve::SetResponseCurveData (mac 0007de4a, fp) */
#pragma code_seg(".text$005F4700")
undefined1  FUN_005f4700(int param_1)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  piVar5 = (int *)0x0;
  piVar4 = &param_1;
  uVar2 = 0;
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(param_1,0xa52160f5,piVar4,0,0);
  if (cVar1 != '\0') {
    piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))();
    iVar3 = (**(code **)(*piVar5 + 0x24))(uVar6);
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_005f4620(iVar3);
    }
    (**(code **)(*piVar4 + 8))();
  }
  return uVar2;
}



/* mac: cSC4ScriptServiceResourceFactory::QueryInterface (mac 0024077a, const) */
#pragma code_seg(".text$005F47C0")
undefined4 __fastcall FUN_005f47c0(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if ((param_2 != 1) && (param_2 != -0x755dddc9)) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



/* mac: cSC4ScriptServiceResourceFactory::~cSC4ScriptServiceResourceFactory (mac 00240756, vtable) */
#pragma code_seg(".text$005F4820")
undefined4 * __fastcall FUN_005f4820(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aa51d8;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4ScriptServiceResourceFactory::cSC4ScriptServiceResourceFactory (mac 002408ee, calls) */
#pragma code_seg(".text$005F4860")
void __fastcall FUN_005f4860(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00aa51d8;
  param_1[1] = 0;
  return;
}



/* mac: cSC4SignpostOccupant::SetAllFlags (mac 004c545a, fp) */
#pragma code_seg(".text$005F4A90")
void __fastcall FUN_005f4a90(int param_1, int _edx, uint param_2)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_retaddr;
  
  uVar4 = *(byte *)(param_1 + 0x2f) ^ param_2;
  if ((uVar4 & 2) != 0) {
    if (((param_2 & 2) != 0) && (cVar2 = (**(code **)(**(uint**)&DAT_00b43db8 + 0x28))(), cVar2 == '\0')) {
      uVar4 = (uint)*(byte *)(param_1 + 0x2f);
      param_2 = param_2 & 0xfffffffd;
    }
    piVar1 = DAT_00b43dd0;
    if ((uVar4 & 2) != 0) {
      if ((param_2 & 2) == 0) {
        if (param_1 == 0xc) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(*(int *)(param_1 + 100) + 4) + 100 + param_1;
        }
        cVar2 = (**(code **)(**(uint**)&DAT_00b43dd0 + 0x6c))(iVar3);
        if (cVar2 != '\0') {
          if (param_1 == 0xc) {
            param_1 = 0;
          }
          else {
            param_1 = *(int *)(*(int *)(param_1 + 100) + 4) + 100 + param_1;
          }
          (**(code **)(*piVar1 + 0x74))(param_1);
        }
      }
      else {
        if (param_1 == 0xc) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(*(int *)(param_1 + 100) + 4) + 100 + param_1;
        }
        cVar2 = (**(code **)(**(uint**)&DAT_00b43dd0 + 0x6c))(iVar3);
        if (cVar2 == '\0') {
          if (param_1 != 0xc) {
            (**(code **)(*piVar1 + 0x70))(*(int *)(*(int *)(param_1 + 100) + 4) + 100 + param_1);
            FUN_005e8b90(unaff_retaddr);
            return;
          }
          (**(code **)(*piVar1 + 0x70))(0);
          FUN_005e8b90(unaff_retaddr);
          return;
        }
      }
    }
  }
  FUN_005e8b90(param_2);
  return;
}



/* mac: cSC4SignpostOccupant::SetDynamic (mac 004c551a, fp) */
#pragma code_seg(".text$005F4BA0")
void __fastcall FUN_005f4ba0(int *param_1, int _edx, byte param_2)
{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int *unaff_ESI;
  char local_4;
  
  bVar7 = FUN_008018e0();
  uVar6 = DAT_00b43dd0;
  if (param_2 != (bVar7 & 1)) {
    (**(code **)(param_1[3] + 0x80))(2);
    iVar5 = *(int *)(*(int *)(param_1[0x1c] + 4) + 0x70 + (int)param_1);
    uVar8 = (**(code **)(*(int *)(*(int *)(param_1[0x1c] + 4) + 0x70 + (int)param_1) + 0x34))();
    if (param_2 == 0) {
      uVar8 = uVar8 & 0xfffffffe;
    }
    else {
      uVar8 = uVar8 | 1;
    }
    (**(code **)(iVar5 + 0x38))(uVar8);
    uVar8 = (uint)(param_2 != 0);
    *(undefined *)((int)param_1 + 0x4d6) = (&DAT_00aa5204)[uVar8 * 4];
    *(undefined *)((int)param_1 + 0x4d5) = (&DAT_00aa5205)[uVar8 * 4];
    *(undefined *)(param_1 + 0x135) = (&DAT_00aa5206)[uVar8 * 4];
    puVar1 = &DAT_00aa5204 + uVar8 * 4;
    puVar2 = &DAT_00aa5205 + uVar8 * 4;
    puVar3 = &DAT_00aa5206 + uVar8 * 4;
    *(undefined *)((int)param_1 + 0x4d7) = (&DAT_00aa5207)[uVar8 * 4];
    puVar4 = &DAT_00aa5207 + uVar8 * 4;
    *(undefined *)((int)param_1 + 0x4e6) = *puVar1;
    *(undefined *)((int)param_1 + 0x4e5) = *puVar2;
    *(undefined *)(param_1 + 0x139) = *puVar3;
    *(undefined *)((int)param_1 + 0x4e7) = *puVar4;
    *(undefined *)((int)param_1 + 0x4f6) = *puVar1;
    *(undefined *)((int)param_1 + 0x4f5) = *puVar2;
    *(undefined *)(param_1 + 0x13d) = *puVar3;
    *(undefined *)((int)param_1 + 0x4f7) = *puVar4;
    *(undefined *)((int)param_1 + 0x506) = *puVar1;
    *(undefined *)((int)param_1 + 0x505) = *puVar2;
    *(undefined *)(param_1 + 0x141) = *puVar3;
    local_4 = (char)uVar6;
    *(undefined *)((int)param_1 + 0x507) = *puVar4;
    if (local_4 != '\0') {
      (**(code **)(*unaff_ESI + 0x7c))(*(int *)(param_1[0x1c] + 4) + 0x70 + (int)param_1,5);
    }
    if (((char)param_1[0x2b] != '\0') && (param_2 == 0)) {
      (**(code **)(*param_1 + 0x1c))(0);
    }
  }
  return;
}



#pragma code_seg(".text$005F5080")
bool __fastcall FUN_005f5080(int param_1, int _edx, int *param_2)
{
  uint stack0xfffffff0;

  char cVar1;
  
  (**(code **)(*param_2 + 0x1c))(2);
  cVar1 = FUN_005ece90(param_2);
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x3c))(param_1 + 0x88);
    FUN_005da580(param_2,&stack0xfffffff0);
  }
  cVar1 = (**(code **)(*param_2 + 0x48))();
  return cVar1 == '\0';
}



#pragma code_seg(".text$005F50F0")
bool __fastcall FUN_005f50f0(int param_1, int _edx, int *param_2)
{
  uint stack0xffffffec;

  int *piVar1;
  char cVar2;
  short unaff_retaddr;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = param_2;
  (**(code **)(*param_2 + 0x1c))(&param_2);
  cVar2 = FUN_005ef360(piVar1);
  if (cVar2 != '\0') {
    (**(code **)(*piVar1 + 0x3c))(param_1 + 0x88);
    if (unaff_retaddr == 1) {
      (**(code **)(*piVar1 + 0x24))(&stack0xffffffec);
    }
    uStack_10 = DAT_00b43c18;
    uStack_c = DAT_00b43c18;
    uStack_8 = DAT_00b43c18;
    FUN_005da550(piVar1,&uStack_10);
    *(undefined4 *)(param_1 + 0xd0) = uStack_c;
    *(undefined4 *)(param_1 + 0xd4) = uStack_8;
    *(undefined4 *)(param_1 + 0xcc) = uStack_10;
    *(byte *)(param_1 + 0xa5) = *(byte *)(param_1 + 0xa5) | 1;
    *(char *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) + '\x01';
  }
  cVar2 = (**(code **)(*piVar1 + 0x48))();
  return cVar2 == '\0';
}



#pragma code_seg(".text$005F53C0")
void __fastcall FUN_005f53c0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14) < param_3) {
      FUN_00626330(param_2,param_4,&param_4,param_3,0);
      return;
    }
    local_14 = *param_4;
    local_10 = param_4[1];
    local_c = param_4[2];
    iVar1 = *(int *)(param_1 + 4);
    local_8 = param_4[3];
    local_4 = param_4[4];
    uVar2 = (*(int *)(param_1 + 4) - param_2) / 0x14;
    if (uVar2 <= param_3) {
      param_4 = (undefined4 *)(param_3 - uVar2);
      FUN_0063bfa0(iVar1,param_4,&local_14,&param_4);
      iVar3 = *(int *)(param_1 + 4) + (int)param_4 * 0x14;
      *(int *)(param_1 + 4) = iVar3;
      FUN_005f51b0(param_2,iVar1,iVar3,&param_4);
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar2 * 0x14;
      FUN_005f49e0(param_2,iVar1,&local_14);
      return;
    }
    param_4 = (undefined4 *)(iVar1 + param_3 * -0x14);
    FUN_005f51b0(param_4,iVar1,iVar1,&param_4);
    *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3 * 0x14;
    FUN_005f4a20(param_2,param_4,iVar1,&param_4,0);
    FUN_005f49e0(param_2,param_3 * 0x14 + param_2,&local_14);
  }
  return;
}



#pragma code_seg(".text$005F5510")
undefined4 * __fastcall FUN_005f5510(undefined4 *param_1, int _edx, int param_2)
{
  undefined1 *puVar1;
  
  if (param_2 != 0) {
    param_1[0x1c] = &DAT_00aa5498;
    param_1[0x163] = &PTR_PTR_00aa1f38;
  }
  *param_1 = &PTR_PTR_00aa5268;
  FUN_005ee050();
  FUN_00801cf0(0);
  *param_1 = &PTR_FUN_00aa5478;
  param_1[1] = &PTR_FUN_00aa5418;
  param_1[2] = &PTR_FUN_00aa5408;
  param_1[3] = &PTR_FUN_00aa5380;
  param_1[4] = &PTR_FUN_00aa5364;
  param_1[5] = &PTR_FUN_00aa5300;
  param_1[10] = &PTR_FUN_00aa52e8;
  param_1[0x1b] = &PTR_FUN_00aa52e4;
  *(undefined ***)(*(int *)(param_1[0x1c] + 4) + 0x70 + (int)param_1) = &PTR_FUN_00aa5298;
  *(int *)(*(int *)(param_1[0x1c] + 4) + 0x6c + (int)param_1) = *(int *)(param_1[0x1c] + 4) + -0x51c
  ;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x27] = puVar1;
  param_1[0x28] = puVar1;
  param_1[0x29] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x26] = &PTR_FUN_00a80810;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  param_1[0x2e] = DAT_00b43c18;
  param_1[0x2f] = DAT_00b43c18;
  param_1[0x30] = DAT_00b43c18;
  param_1[0x31] = DAT_00b43c18;
  param_1[0x32] = DAT_00b43c18;
  param_1[0x33] = DAT_00b43c18;
  param_1[0x34] = DAT_00b43c18;
  param_1[0x35] = DAT_00b43c18;
  param_1[0x36] = DAT_00b43c18;
  param_1[0x37] = DAT_00b43c18;
  param_1[0x38] = DAT_00b43c18;
  param_1[0x39] = DAT_00b43c18;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0;
  param_1[0x32] = 0x3f800000;
  param_1[0x35] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x3a] = 0x3f800000;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x3b] = DAT_00b43c18;
  param_1[0x3c] = DAT_00b43c18;
  param_1[0x3d] = DAT_00b43c18;
  param_1[0x3e] = DAT_00b43c18;
  param_1[0x3f] = DAT_00b43c18;
  param_1[0x40] = DAT_00b43c18;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = DAT_00b43c18;
  param_1[0x42] = DAT_00b43c18;
  param_1[0x43] = DAT_00b43c18;
  param_1[0x44] = DAT_00b43c18;
  param_1[0x45] = DAT_00b43c18;
  param_1[0x46] = DAT_00b43c18;
  param_1[0x41] = 0x3f800000;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x3f800000;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = DAT_00b43c18;
  param_1[0x48] = DAT_00b43c18;
  param_1[0x49] = DAT_00b43c18;
  param_1[0x4a] = DAT_00b43c18;
  param_1[0x4b] = DAT_00b43c18;
  param_1[0x4c] = DAT_00b43c18;
  param_1[0x47] = 0x3f800000;
  param_1[0x48] = 0x3f800000;
  param_1[0x49] = 0x3f800000;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = DAT_00b43c18;
  param_1[0x4e] = DAT_00b43c18;
  param_1[0x4f] = DAT_00b43c18;
  param_1[0x50] = DAT_00b43c18;
  param_1[0x51] = DAT_00b43c18;
  param_1[0x52] = DAT_00b43c18;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = 0x3f800000;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  param_1[0x155] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  if (*(char *)((int)param_1 + 0xb5) != '\0') {
    param_1[0x2e] = 0x3f800000;
    param_1[0x31] = 0;
    param_1[0x34] = 0;
    param_1[0x2f] = 0;
    param_1[0x32] = 0x3f800000;
    param_1[0x35] = 0;
    param_1[0x30] = 0;
    param_1[0x33] = 0;
    param_1[0x36] = 0x3f800000;
    param_1[0x3a] = 0x3f800000;
    param_1[0x37] = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    *(undefined1 *)((int)param_1 + 0xb5) = 0;
    *(char *)(param_1 + 0x2d) = *(char *)(param_1 + 0x2d) + '\x01';
  }
  return param_1;
}



#pragma code_seg(".text$005F5519")
undefined4 * __fastcall FUN_005f5519(undefined4 *param_1)
{
  char *pcVar1;
  char cVar2;
  undefined4 unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    param_1[0x1c] = &DAT_00aa5498;
    param_1[0x163] = &PTR_PTR_00aa1f38;
  }
  *param_1 = &PTR_PTR_00aa5268;
  FUN_005ee050();
  FUN_00801cf0(unaff_EBX);
  *param_1 = &PTR_FUN_00aa5478;
  param_1[1] = &PTR_FUN_00aa5418;
  param_1[2] = &PTR_FUN_00aa5408;
  param_1[3] = &PTR_FUN_00aa5380;
  param_1[4] = &PTR_FUN_00aa5364;
  param_1[5] = &PTR_FUN_00aa5300;
  param_1[10] = &PTR_FUN_00aa52e8;
  param_1[0x1b] = &PTR_FUN_00aa52e4;
  *(undefined ***)(*(int *)(param_1[0x1c] + 4) + 0x70 + (int)param_1) = &PTR_FUN_00aa5298;
  *(int *)(*(int *)(param_1[0x1c] + 4) + 0x6c + (int)param_1) = *(int *)(param_1[0x1c] + 4) + -0x51c
  ;
  param_1[0x27] = unaff_EBX;
  param_1[0x28] = unaff_EBX;
  param_1[0x29] = unaff_EBX;
  pcVar1 = (char *)FUN_0090cf54(8);
  param_1[0x27] = pcVar1;
  param_1[0x28] = pcVar1;
  param_1[0x29] = pcVar1 + 8;
  cVar2 = (char)unaff_EBX;
  *pcVar1 = cVar2;
  param_1[0x26] = &PTR_FUN_00a80810;
  param_1[0x2a] = unaff_EBX;
  *(char *)(param_1 + 0x2b) = cVar2;
  *(char *)(param_1 + 0x2d) = cVar2;
  *(char *)((int)param_1 + 0xb5) = cVar2;
  param_1[0x2e] = DAT_00b43c18;
  param_1[0x2f] = DAT_00b43c18;
  param_1[0x30] = DAT_00b43c18;
  param_1[0x31] = DAT_00b43c18;
  param_1[0x32] = DAT_00b43c18;
  param_1[0x33] = DAT_00b43c18;
  param_1[0x34] = DAT_00b43c18;
  param_1[0x35] = DAT_00b43c18;
  param_1[0x36] = DAT_00b43c18;
  param_1[0x37] = DAT_00b43c18;
  param_1[0x38] = DAT_00b43c18;
  param_1[0x39] = DAT_00b43c18;
  param_1[0x31] = unaff_EBX;
  param_1[0x34] = unaff_EBX;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = unaff_EBX;
  param_1[0x32] = 0x3f800000;
  param_1[0x35] = unaff_EBX;
  param_1[0x30] = unaff_EBX;
  param_1[0x33] = unaff_EBX;
  param_1[0x36] = 0x3f800000;
  param_1[0x3a] = 0x3f800000;
  param_1[0x37] = unaff_EBX;
  param_1[0x38] = unaff_EBX;
  param_1[0x39] = unaff_EBX;
  *(char *)((int)param_1 + 0xb5) = cVar2;
  *(char *)(param_1 + 0x2d) = cVar2;
  param_1[0x3b] = DAT_00b43c18;
  param_1[0x3c] = DAT_00b43c18;
  param_1[0x3d] = DAT_00b43c18;
  param_1[0x3e] = DAT_00b43c18;
  param_1[0x3f] = DAT_00b43c18;
  param_1[0x40] = DAT_00b43c18;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3e] = unaff_EBX;
  param_1[0x3f] = unaff_EBX;
  param_1[0x40] = unaff_EBX;
  param_1[0x41] = DAT_00b43c18;
  param_1[0x42] = DAT_00b43c18;
  param_1[0x43] = DAT_00b43c18;
  param_1[0x44] = DAT_00b43c18;
  param_1[0x45] = DAT_00b43c18;
  param_1[0x46] = DAT_00b43c18;
  param_1[0x41] = 0x3f800000;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x3f800000;
  param_1[0x44] = unaff_EBX;
  param_1[0x45] = unaff_EBX;
  param_1[0x46] = unaff_EBX;
  param_1[0x47] = DAT_00b43c18;
  param_1[0x48] = DAT_00b43c18;
  param_1[0x49] = DAT_00b43c18;
  param_1[0x4a] = DAT_00b43c18;
  param_1[0x4b] = DAT_00b43c18;
  param_1[0x4c] = DAT_00b43c18;
  param_1[0x47] = 0x3f800000;
  param_1[0x48] = 0x3f800000;
  param_1[0x49] = 0x3f800000;
  param_1[0x4a] = unaff_EBX;
  param_1[0x4b] = unaff_EBX;
  param_1[0x4c] = unaff_EBX;
  param_1[0x4d] = DAT_00b43c18;
  param_1[0x4e] = DAT_00b43c18;
  param_1[0x4f] = DAT_00b43c18;
  param_1[0x50] = DAT_00b43c18;
  param_1[0x51] = DAT_00b43c18;
  param_1[0x52] = DAT_00b43c18;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = 0x3f800000;
  param_1[0x50] = unaff_EBX;
  param_1[0x51] = unaff_EBX;
  param_1[0x52] = unaff_EBX;
  param_1[0x12f] = unaff_EBX;
  param_1[0x130] = unaff_EBX;
  param_1[0x131] = unaff_EBX;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  param_1[0x155] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = unaff_EBX;
  param_1[0x15e] = unaff_EBX;
  param_1[0x15f] = unaff_EBX;
  param_1[0x160] = unaff_EBX;
  param_1[0x161] = unaff_EBX;
  if (*(char *)((int)param_1 + 0xb5) != cVar2) {
    param_1[0x2e] = 0x3f800000;
    param_1[0x31] = unaff_EBX;
    param_1[0x34] = unaff_EBX;
    param_1[0x2f] = unaff_EBX;
    param_1[0x32] = 0x3f800000;
    param_1[0x35] = unaff_EBX;
    param_1[0x30] = unaff_EBX;
    param_1[0x33] = unaff_EBX;
    param_1[0x36] = 0x3f800000;
    param_1[0x3a] = 0x3f800000;
    param_1[0x37] = unaff_EBX;
    param_1[0x38] = unaff_EBX;
    param_1[0x39] = unaff_EBX;
    *(char *)((int)param_1 + 0xb5) = cVar2;
    *(char *)(param_1 + 0x2d) = *(char *)(param_1 + 0x2d) + '\x01';
  }
  return param_1;
}



#pragma code_seg(".text$005F5920")
void  FUN_005f5920(int *param_1)
{
                    /* WARNING: Could not recover jumptable at 0x005f5931. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))();
  return;
}



#pragma code_seg(".text$005F5D20")
undefined4 * __fastcall FUN_005f5d20(undefined4 *param_1, int _edx, byte param_2)
{
  uint uVar1;
  int iVar2;
  
  ((uint (__fastcall*)())FUN_005f5d80)();
  if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
    uVar1 = (uint)param_1 & 0xffff0000;
    *param_1 = *(undefined4 *)(uVar1 + 8);
    iVar2 = *(int *)(uVar1 + 0xc) + -1;
    *(undefined4 **)(uVar1 + 8) = param_1;
    *(int *)(uVar1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      FUN_0090d031(uVar1);
      return param_1;
    }
    if (iVar2 == 0x40000022) {
      FUN_0090cff9(uVar1);
    }
  }
  return param_1;
}



#pragma code_seg(".text$005F5D80")
void __fastcall FUN_005f5d80(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_006c6e90();
  iVar3 = param_1 + 0x574;
  iVar2 = 0xb;
  do {
    piVar1 = (int *)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if (*piVar1 != 0) {
      FUN_008090e0();
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)(param_1 + 0x4bc) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x4bc));
  }
  *(undefined ***)(param_1 + 0x98) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x9c));
  }
  FUN_00801810();
  if ((param_1 != 0) && (param_1 != -4)) {
    FUN_005e8c40();
    return;
  }
  FUN_005e8c40();
  return;
}



/* mac: cSC4SignpostOccupant::LoadTextures (mac 004c5b20, const) */
#pragma code_seg(".text$005F5EF0")
void __fastcall FUN_005f5ef0(int param_1)
{
  int iVar1;
  int unaff_EDI;
  int iVar2;
  undefined4 *puVar3;
  undefined **ppuStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar3 = (undefined4 *)(param_1 + 0x574);
  FUN_00527180(*(undefined4 *)(param_1 + 0x574),*(undefined4 *)(param_1 + 0x578));
  iVar2 = param_1 + 0x98;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x98) + 0x1c))();
  if (iVar1 == 0) {
    FUN_00527180(*puVar3,*(undefined4 *)(param_1 + 0x578));
  }
  else {
    puStack_14 = (undefined1 *)0x0;
    puStack_10 = (undefined1 *)0x0;
    puStack_c = (undefined1 *)0x0;
    puStack_14 = (undefined1 *)FUN_0090cf54(8);
    puStack_c = puStack_14 + 8;
    *puStack_14 = 0;
    ppuStack_18 = &PTR_FUN_00a80810;
    uStack_8 = 0;
    uStack_4 = 0x2c1fd612;
    puStack_10 = puStack_14;
    (**(code **)(**(uint**)&DAT_00b43ce4 + 0x10))(&ppuStack_18,iVar2,puVar3);
    if (unaff_EDI != 0) {
      FUN_0090cf63(unaff_EDI,iVar2,puVar3,&PTR_FUN_00a80810);
      return;
    }
  }
  return;
}



/* mac: cSC4SignpostOccupant::RebuildModel (mac 004c5ddc, calls) */
#pragma code_seg(".text$005F5FB0")
void __fastcall FUN_005f5fb0(int param_1)
{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  unkbyte10 Var20;
  int local_84;
  float fStack_80;
  uint local_7c;
  undefined1 uStack_6d;
  float fStack_6c;
  float fStack_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  uint uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  
  iVar13 = *(int *)(param_1 + 0x578) - *(int *)(param_1 + 0x574) >> 2;
  iVar14 = 0;
  local_64 = 0.0f;
  local_7c = 0;
  local_84 = 0;
  fVar15 = local_64;
  if (0 < iVar13) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x574) + local_84 * 4) + 0x14))(&local_30);
      iVar14 = iVar14 + (int)local_30;
      if (local_7c < uStack_2c) {
        local_7c = uStack_2c;
      }
      local_84 = local_84 + 1;
      fVar15 = (float)iVar14;
    } while (local_84 < iVar13);
  }
  local_64 = fVar15;
  fVar15 = DAT_00b43dd8;
  if (*(char *)(param_1 + 0xac) == '\0') {
    if (local_64 != 0.0f) goto LAB_005f605b;
    local_64 = 1.4013e-45f;
  }
  else {
    local_64 = (float)((int)local_64 + 4);
    if (local_7c != 0) goto LAB_005f605b;
  }
  local_7c = 0x18;
LAB_005f605b:
  fStack_44 = *(float *)(&DAT_00aa523c + *(int *)((int)DAT_00b43dd8 + 0xc) * 4);
  local_30 = DAT_00b43dd8;
  fVar16 = (float10)FUN_007f6690((float)(int)local_64);
  fVar19 = (float10)fStack_44;
  fVar17 = (float10)FUN_007f6690((float)(int)local_7c);
  local_64 = (float)(fVar17 * (float10)fStack_44);
  fStack_5c = (float)(fVar16 * fVar19) * 0.5f;
  fVar17 = (float10)FUN_007f6690(0x41000000);
  fVar1 = (float)(fVar17 * (float10)fStack_44);
  fVar17 = (float10)FUN_007f6690(0x42800000);
  fStack_60 = (float)(fVar17 * (float10)fStack_44);
  fVar17 = (float10)FUN_007f6690(0x41000000);
  fVar17 = fVar17 * (float10)fStack_44;
  fStack_40 = (float)((float10)0.5f * fVar17);
  fVar18 = (float10)fVar1 + (float10)fVar1 + fVar17 + (float10)fStack_60 + (float10)local_64;
  fStack_58 = (float)fVar18;
  fVar18 = fVar18 - (float10)fVar1;
  fVar2 = (float)fVar18;
  fVar18 = fVar18 - (float10)local_64;
  fStack_6c = (float)fVar18;
  fStack_68 = (float)(fVar18 - (float10)fVar1);
  fStack_54 = -(fVar1 + fStack_5c);
  fStack_80 = fStack_54 + fVar1;
  fVar7 = fStack_80 + (float)(fVar16 * fVar19);
  fStack_5c = fVar7 + fVar1;
  fVar1 = (float)((float10)fStack_68 - (float10)fStack_60);
  local_64 = (float)(((float10)fStack_68 - (float10)fStack_60) - fVar17);
  fVar8 = -fStack_40;
  uVar11 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x70) + 4) + 0x70 + param_1) + 0x34))()
  ;
  uVar11 = uVar11 & 1;
  uVar3 = (&DAT_00aa5205)[uVar11 * 4];
  uVar4 = (&DAT_00aa5204)[uVar11 * 4];
  uVar5 = (&DAT_00aa5206)[uVar11 * 4];
  uStack_6d = (&DAT_00aa5207)[uVar11 * 4];
  *(undefined1 *)(param_1 + 0x4d6) = uVar4;
  *(undefined1 *)(param_1 + 0x4d4) = uVar5;
  *(undefined4 *)(param_1 + 0x4d0) = 0;
  *(float *)(param_1 + 0x4c8) = fStack_80;
  *(float *)(param_1 + 0x4cc) = fVar2;
  *(undefined1 *)(param_1 + 0x4d5) = uVar3;
  *(undefined1 *)(param_1 + 0x4d7) = uStack_6d;
  *(float *)(param_1 + 0x4d8) = fStack_80;
  *(float *)(param_1 + 0x4dc) = fStack_6c;
  *(undefined1 *)(param_1 + 0x4e6) = uVar4;
  *(undefined1 *)(param_1 + 0x4e4) = uVar5;
  *(undefined1 *)(param_1 + 0x4e5) = uVar3;
  *(undefined4 *)(param_1 + 0x4e0) = 0;
  *(undefined1 *)(param_1 + 0x4e7) = uStack_6d;
  *(float *)(param_1 + 0x4e8) = fVar7;
  *(float *)(param_1 + 0x4ec) = fStack_6c;
  *(undefined1 *)(param_1 + 0x4f5) = uVar3;
  *(undefined1 *)(param_1 + 0x4f6) = uVar4;
  *(undefined1 *)(param_1 + 0x4f4) = uVar5;
  *(undefined1 *)(param_1 + 0x4f7) = uStack_6d;
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(undefined1 *)(param_1 + 0x506) = uVar4;
  *(undefined1 *)(param_1 + 0x504) = uVar5;
  *(float *)(param_1 + 0x4f8) = fVar7;
  *(undefined1 *)(param_1 + 0x507) = uStack_6d;
  *(undefined1 *)(param_1 + 0x505) = uVar3;
  *(float *)(param_1 + 0x4fc) = fVar2;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(float *)(param_1 + 0x14c) = fStack_80;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(float *)(param_1 + 0x150) = fVar2;
  *(float *)(param_1 + 0x160) = fStack_80;
  *(float *)(param_1 + 0x164) = fStack_6c;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0x3f800000;
  *(float *)(param_1 + 0x174) = fVar7;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x184) = 0x3f800000;
  *(float *)(param_1 + 0x178) = fStack_6c;
  *(float *)(param_1 + 0x188) = fVar7;
  *(float *)(param_1 + 0x18c) = fVar2;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(float *)(param_1 + 0x19c) = fStack_54;
  *(float *)(param_1 + 0x1a0) = fStack_58;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0x3f800000;
  *(float *)(param_1 + 0x1b0) = fStack_54;
  *(float *)(param_1 + 0x1b4) = fVar2;
  *(float *)(param_1 + 0x1c4) = fStack_80;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d4) = 0x3f800000;
  *(float *)(param_1 + 0x1c8) = fVar2;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(float *)(param_1 + 0x1d8) = fStack_80;
  *(float *)(param_1 + 0x1dc) = fStack_58;
  *(float *)(param_1 + 0x1ec) = fVar7;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(float *)(param_1 + 0x1f0) = fStack_58;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0x3f800000;
  *(float *)(param_1 + 0x200) = fVar7;
  *(float *)(param_1 + 0x204) = fVar2;
  *(float *)(param_1 + 0x214) = fStack_5c;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x224) = 0x3f800000;
  *(float *)(param_1 + 0x218) = fVar2;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(float *)(param_1 + 0x228) = fStack_5c;
  *(float *)(param_1 + 0x22c) = fStack_58;
  *(float *)(param_1 + 0x23c) = fStack_54;
  *(float *)(param_1 + 0x240) = fStack_6c;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0x3f800000;
  *(float *)(param_1 + 0x250) = fStack_54;
  *(float *)(param_1 + 0x254) = fStack_68;
  *(float *)(param_1 + 0x264) = fStack_80;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x274) = 0x3f800000;
  *(float *)(param_1 + 0x268) = fStack_68;
  *(float *)(param_1 + 0x278) = fStack_80;
  *(float *)(param_1 + 0x27c) = fStack_6c;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(float *)(param_1 + 0x28c) = fVar7;
  *(float *)(param_1 + 0x290) = fStack_6c;
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0x3f800000;
  *(float *)(param_1 + 0x2a0) = fVar7;
  *(float *)(param_1 + 0x2a4) = fStack_68;
  *(float *)(param_1 + 0x2b4) = fStack_5c;
  *(undefined4 *)(param_1 + 700) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2c4) = 0x3f800000;
  *(float *)(param_1 + 0x2b8) = fStack_68;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(float *)(param_1 + 0x2c8) = fStack_5c;
  *(float *)(param_1 + 0x2cc) = fStack_6c;
  *(float *)(param_1 + 0x2dc) = fStack_80;
  *(float *)(param_1 + 0x2e0) = fStack_58;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0x3f800000;
  *(float *)(param_1 + 0x2f0) = fStack_80;
  *(float *)(param_1 + 0x2f4) = fVar2;
  *(float *)(param_1 + 0x304) = fVar7;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x310) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x314) = 0x3f800000;
  *(float *)(param_1 + 0x308) = fVar2;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(float *)(param_1 + 0x318) = fVar7;
  *(float *)(param_1 + 0x31c) = fStack_58;
  *(float *)(param_1 + 0x32c) = fStack_80;
  *(float *)(param_1 + 0x330) = fStack_6c;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  *(undefined4 *)(param_1 + 0x350) = 0x3f800000;
  *(float *)(param_1 + 0x340) = fStack_80;
  *(float *)(param_1 + 0x344) = fStack_68;
  *(float *)(param_1 + 0x354) = fVar7;
  *(float *)(param_1 + 0x358) = fStack_68;
  *(undefined4 *)(param_1 + 0x35c) = 0;
  *(undefined4 *)(param_1 + 0x360) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x364) = 0x3f800000;
  *(float *)(param_1 + 0x368) = fVar7;
  *(float *)(param_1 + 0x36c) = fStack_6c;
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x374) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(float *)(param_1 + 0x37c) = fStack_54;
  *(undefined4 *)(param_1 + 900) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(float *)(param_1 + 0x380) = fVar2;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0x3f800000;
  *(float *)(param_1 + 0x390) = fStack_54;
  *(float *)(param_1 + 0x394) = fStack_6c;
  *(float *)(param_1 + 0x3a4) = fStack_80;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3b4) = 0x3f800000;
  *(float *)(param_1 + 0x3a8) = fStack_6c;
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  *(undefined4 *)(param_1 + 0x3c4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  *(float *)(param_1 + 0x3b8) = fStack_80;
  *(float *)(param_1 + 0x3bc) = fVar2;
  *(float *)(param_1 + 0x3cc) = fVar7;
  *(undefined4 *)(param_1 + 0x3d4) = 0;
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  *(float *)(param_1 + 0x3d0) = fVar2;
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0x3f800000;
  *(float *)(param_1 + 0x3e0) = fVar7;
  *(float *)(param_1 + 0x3e4) = fStack_6c;
  *(float *)(param_1 + 0x3f4) = fStack_5c;
  *(undefined4 *)(param_1 + 0x3fc) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x404) = 0x3f800000;
  *(float *)(param_1 + 0x3f8) = fStack_6c;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(float *)(param_1 + 0x408) = fStack_5c;
  *(float *)(param_1 + 0x40c) = fVar2;
  *(float *)(param_1 + 0x41c) = fVar8;
  *(float *)(param_1 + 0x420) = fStack_68;
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(undefined4 *)(param_1 + 0x42c) = 0;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  *(undefined4 *)(param_1 + 0x440) = 0x3f800000;
  *(float *)(param_1 + 0x430) = fVar8;
  *(float *)(param_1 + 0x434) = fVar1;
  *(float *)(param_1 + 0x444) = fStack_40;
  *(float *)(param_1 + 0x448) = fVar1;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x450) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x454) = 0x3f800000;
  *(float *)(param_1 + 0x458) = fStack_40;
  *(float *)(param_1 + 0x45c) = fStack_68;
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(float *)(param_1 + 0x46c) = fVar8;
  *(float *)(param_1 + 0x470) = fVar1;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0x3f800000;
  *(float *)(param_1 + 0x480) = fVar8;
  *(float *)(param_1 + 0x484) = local_64;
  *(float *)(param_1 + 0x494) = fStack_40;
  *(float *)(param_1 + 0x498) = local_64;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
  fStack_28 = 0.0f;
  uStack_24 = 0;
  *(float *)(param_1 + 0x4ac) = fVar1;
  *(float *)(param_1 + 0x4a8) = fStack_40;
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  *(undefined4 *)(param_1 + 0x388) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3c8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3d8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0x3f800000;
  fStack_60 = *(float *)(param_1 + 0x4c0);
  uVar11 = ((int)fStack_60 - *(int *)(param_1 + 0x4bc)) / 0x14;
  if ((uint)(iVar13 * 4) < uVar11) {
    uVar12 = FUN_00624070(fStack_60,fStack_60,*(int *)(param_1 + 0x4bc) + iVar13 * 0x50,&uStack_6d,0
                         );
    *(undefined4 *)(param_1 + 0x4c0) = uVar12;
  }
  else {
    ((uint (__fastcall*)())FUN_005f53c0)(fStack_60,iVar13 * 4 - uVar11,&fStack_28);
  }
  local_84 = 0;
  if (0 < iVar13) {
    iVar14 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x574) + local_84 * 4) + 0x18))(&fStack_28);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x574) + (int)fStack_80 * 4) + 0x14))(&fStack_54);
      fVar15 = (float)(unsigned int)(fStack_50);
      fVar19 = (float10)FUN_007f6690(fVar15);
      iVar6 = *(int *)(param_1 + 0x4bc);
      fVar19 = fVar19 * (float10)fStack_44 + (float10)fStack_80;
      iVar14 = iVar14 + 0x50;
      *(undefined4 *)(iVar6 + -0x48 + iVar14) = 0;
      *(float *)(iVar6 + -0x50 + iVar14) = fStack_80;
      *(float *)(iVar6 + -0x4c + iVar14) = fVar2;
      *(float *)(iVar6 + -0x44 + iVar14) = fStack_28;
      *(undefined4 *)(iVar6 + -0x40 + iVar14) = uStack_24;
      iVar6 = *(int *)(param_1 + 0x4bc);
      *(undefined4 *)(iVar6 + -0x34 + iVar14) = 0;
      *(float *)(iVar6 + -0x3c + iVar14) = fStack_80;
      *(float *)(iVar6 + -0x38 + iVar14) = fStack_6c;
      *(float *)(iVar6 + -0x30 + iVar14) = fStack_28;
      *(undefined4 *)(iVar6 + -0x2c + iVar14) = uStack_1c;
      iVar6 = *(int *)(param_1 + 0x4bc);
      *(undefined4 *)(iVar6 + -0x20 + iVar14) = 0;
      *(float *)(iVar6 + -0x28 + iVar14) = (float)fVar19;
      *(float *)(iVar6 + -0x24 + iVar14) = fStack_6c;
      *(undefined4 *)(iVar6 + -0x1c + iVar14) = uStack_20;
      *(undefined4 *)(iVar6 + -0x18 + iVar14) = uStack_1c;
      iVar6 = *(int *)(param_1 + 0x4bc);
      *(undefined4 *)(iVar6 + -0xc + iVar14) = 0;
      *(float *)(iVar6 + -0x14 + iVar14) = (float)fVar19;
      *(float *)(iVar6 + -0x10 + iVar14) = fVar2;
      *(undefined4 *)(iVar6 + -8 + iVar14) = uStack_20;
      *(undefined4 *)(iVar6 + -4 + iVar14) = uStack_24;
      local_84 = local_84 + 1;
      fVar15 = local_30;
      fStack_80 = (float)fVar19;
    } while (local_84 < iVar13);
  }
  if (*(char *)(param_1 + 0xac) != '\0') {
    fVar19 = (float10)FUN_007f6690(0x40000000);
    local_30 = (float)fVar19;
    fVar16 = (float10)FUN_007f6690(0x40000000);
    *(float *)(param_1 + 0x50c) = fVar2;
    *(float *)(param_1 + 0x508) = (float)(fVar19 + (float10)fStack_80);
    *(undefined4 *)(param_1 + 0x510) = 0;
    *(undefined1 *)(param_1 + 0x516) = 0x4e;
    fVar16 = fVar16 * (float10)fStack_44 + (float10)local_30 + (float10)fStack_80;
    *(undefined1 *)(param_1 + 0x515) = 0x55;
    *(undefined1 *)(param_1 + 0x514) = 0x6a;
    *(undefined1 *)(param_1 + 0x517) = 0xff;
    *(float *)(param_1 + 0x518) = (float)(fVar19 + (float10)fStack_80);
    *(float *)(param_1 + 0x51c) = fStack_6c;
    *(undefined4 *)(param_1 + 0x520) = 0;
    *(undefined1 *)(param_1 + 0x526) = 0x4e;
    *(undefined1 *)(param_1 + 0x525) = 0x55;
    *(undefined1 *)(param_1 + 0x524) = 0x6a;
    *(undefined1 *)(param_1 + 0x527) = 0xff;
    *(float *)(param_1 + 0x528) = (float)fVar16;
    *(float *)(param_1 + 0x52c) = fStack_6c;
    *(undefined4 *)(param_1 + 0x530) = 0;
    *(undefined1 *)(param_1 + 0x536) = 0x4e;
    *(undefined1 *)(param_1 + 0x535) = 0x55;
    *(undefined1 *)(param_1 + 0x534) = 0x6a;
    *(undefined1 *)(param_1 + 0x537) = 0xff;
    *(float *)(param_1 + 0x538) = (float)fVar16;
    *(float *)(param_1 + 0x53c) = fVar2;
    *(undefined4 *)(param_1 + 0x540) = 0;
    *(undefined1 *)(param_1 + 0x546) = 0x4e;
    *(undefined1 *)(param_1 + 0x545) = 0x55;
    *(undefined1 *)(param_1 + 0x544) = 0x6a;
    *(undefined1 *)(param_1 + 0x547) = 0xff;
  }
  if (*(int *)(param_1 + 0xe8) != 0x3f800000) {
    *(undefined4 *)(param_1 + 0xe8) = 0x3f800000;
    *(byte *)(param_1 + 0xb5) = *(byte *)(param_1 + 0xb5) & 0xfd;
    *(char *)(param_1 + 0xb4) = *(char *)(param_1 + 0xb4) + '\x01';
  }
  if ((*(byte *)(param_1 + 0xb5) & 4) != 0) {
    *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 200) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0x3f800000;
    *(byte *)(param_1 + 0xb5) = *(byte *)(param_1 + 0xb5) & 0xfb;
    *(char *)(param_1 + 0xb4) = *(char *)(param_1 + 0xb4) + '\x01';
  }
  fVar7 = *(float *)(param_1 + 0xb8);
  Var20 = fpatan(-(float10)*(float *)((int)fVar15 + 0x54),-(float10)*(float *)((int)fVar15 + 0x5c));
  fVar19 = (float10)fcos(Var20);
  fVar15 = (float)fVar19;
  fVar19 = (float10)fsin(Var20);
  fVar1 = *(float *)(param_1 + 0xd0);
  fVar2 = *(float *)(param_1 + 0xc4);
  *(float *)(param_1 + 0xb8) =
       fVar7 * fVar15 - (float)((float10)*(float *)(param_1 + 0xc0) * fVar19);
  *(float *)(param_1 + 0xc4) =
       (float)((float10)fVar2 * (float10)fVar15) -
       (float)((float10)*(float *)(param_1 + 0xcc) * fVar19);
  *(float *)(param_1 + 0xd0) =
       (float)((float10)fVar1 * (float10)fVar15 - (float10)*(float *)(param_1 + 0xd8) * fVar19);
  fStack_44 = (float)((float10)*(float *)(param_1 + 0xcc) * (float10)fVar15);
  fStack_14 = *(float *)(param_1 + 0xc0) * fVar15;
  fStack_28 = (float)((float10)fVar7 * fVar19);
  *(float *)(param_1 + 0xc0) = fStack_28 + fStack_14;
  *(float *)(param_1 + 0xcc) = (float)((float10)fVar2 * fVar19) + fStack_44;
  *(float *)(param_1 + 0xd8) =
       (float)((float10)fVar1 * fVar19) +
       (float)((float10)*(float *)(param_1 + 0xd8) * (float10)fVar15);
  *(byte *)(param_1 + 0xb5) = *(byte *)(param_1 + 0xb5) | 4;
  *(char *)(param_1 + 0xb4) = *(char *)(param_1 + 0xb4) + '\x01';
  *(float *)(param_1 + 0xec) = fStack_54;
  *(float *)(param_1 + 0xf0) = local_64;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(float *)(param_1 + 0xf8) = fStack_5c;
  *(float *)(param_1 + 0xfc) = fStack_58;
  *(undefined4 *)(param_1 + 0x100) = 0;
  fVar15 = *(float *)(param_1 + 0xec);
  fVar1 = *(float *)(param_1 + 0xf0);
  fVar2 = *(float *)(param_1 + 0xf4);
  fStack_60 = fVar15 * *(float *)(param_1 + 0xd0) +
              fVar1 * *(float *)(param_1 + 0xd4) + fVar2 * *(float *)(param_1 + 0xd8);
  local_30 = fVar15 * *(float *)(param_1 + 0xc4) +
             fVar1 * *(float *)(param_1 + 200) + fVar2 * *(float *)(param_1 + 0xcc);
  fVar7 = *(float *)(param_1 + 0xe8);
  fStack_3c = (fVar15 * *(float *)(param_1 + 0xb8) +
              fVar1 * *(float *)(param_1 + 0xbc) + fVar2 * *(float *)(param_1 + 0xc0)) * fVar7;
  fStack_38 = local_30 * fVar7;
  fStack_34 = fStack_60 * fVar7 + *(float *)(param_1 + 0xe4);
  fVar15 = *(float *)(param_1 + 0xe8);
  fStack_50 = (fStack_5c * *(float *)(param_1 + 0xb8) +
              fStack_58 * *(float *)(param_1 + 0xbc) + *(float *)(param_1 + 0xc0) * 0.0f) * fVar15;
  fStack_4c = (fStack_5c * *(float *)(param_1 + 0xc4) +
              fStack_58 * *(float *)(param_1 + 200) + *(float *)(param_1 + 0xcc) * 0.0f) * fVar15;
  fStack_48 = (fStack_5c * *(float *)(param_1 + 0xd0) +
              fStack_58 * *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xd8) * 0.0f) * fVar15 +
              *(float *)(param_1 + 0xe4);
  FUN_005f4d10((undefined4 *)(param_1 + 0x104),fStack_3c + *(float *)(param_1 + 0xdc),
               fStack_38 + *(float *)(param_1 + 0xe0),fStack_34,
               fStack_50 + *(float *)(param_1 + 0xdc),fStack_4c + *(float *)(param_1 + 0xe0),
               fStack_48);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x118);
  fVar15 = *(float *)(param_1 + 0xe8);
  fStack_3c = (fStack_54 * *(float *)(param_1 + 0xb8) +
              *(float *)(param_1 + 0xc0) * 0.0f + fStack_68 * *(float *)(param_1 + 0xbc)) * fVar15;
  fStack_38 = (*(float *)(param_1 + 0xcc) * 0.0f +
              fStack_54 * *(float *)(param_1 + 0xc4) + fStack_68 * *(float *)(param_1 + 200)) *
              fVar15;
  fStack_34 = (fStack_54 * *(float *)(param_1 + 0xd0) +
              *(float *)(param_1 + 0xd8) * 0.0f + fStack_68 * *(float *)(param_1 + 0xd4)) * fVar15 +
              *(float *)(param_1 + 0xe4);
  fStack_50 = (fStack_5c * *(float *)(param_1 + 0xb8) +
              *(float *)(param_1 + 0xc0) * 0.0f + fStack_58 * *(float *)(param_1 + 0xbc)) * fVar15;
  fStack_4c = (fStack_5c * *(float *)(param_1 + 0xc4) +
              *(float *)(param_1 + 0xcc) * 0.0f + fStack_58 * *(float *)(param_1 + 200)) * fVar15;
  fStack_48 = (fStack_5c * *(float *)(param_1 + 0xd0) +
              *(float *)(param_1 + 0xd8) * 0.0f + fStack_58 * *(float *)(param_1 + 0xd4)) * fVar15 +
              *(float *)(param_1 + 0xe4);
  FUN_005f4d10(param_1 + 0x11c,fStack_3c + *(float *)(param_1 + 0xdc),
               fStack_38 + *(float *)(param_1 + 0xe0),fStack_34,
               fStack_50 + *(float *)(param_1 + 0xdc),fStack_4c + *(float *)(param_1 + 0xe0),
               fStack_48);
  fVar15 = *(float *)(param_1 + 0xe8);
  fStack_3c = (fVar8 * *(float *)(param_1 + 0xb8) +
              *(float *)(param_1 + 0xc0) * 0.0f + local_64 * *(float *)(param_1 + 0xbc)) * fVar15;
  fStack_38 = (*(float *)(param_1 + 0xcc) * 0.0f +
              fVar8 * *(float *)(param_1 + 0xc4) + local_64 * *(float *)(param_1 + 200)) * fVar15;
  fStack_34 = (fVar8 * *(float *)(param_1 + 0xd0) +
              *(float *)(param_1 + 0xd8) * 0.0f + local_64 * *(float *)(param_1 + 0xd4)) * fVar15 +
              *(float *)(param_1 + 0xe4);
  fStack_50 = (fStack_40 * *(float *)(param_1 + 0xb8) +
              *(float *)(param_1 + 0xc0) * 0.0f + fStack_68 * *(float *)(param_1 + 0xbc)) * fVar15;
  fStack_4c = (fStack_40 * *(float *)(param_1 + 0xc4) +
              *(float *)(param_1 + 0xcc) * 0.0f + fStack_68 * *(float *)(param_1 + 200)) * fVar15;
  fStack_48 = (fStack_40 * *(float *)(param_1 + 0xd0) +
              *(float *)(param_1 + 0xd8) * 0.0f + fStack_68 * *(float *)(param_1 + 0xd4)) * fVar15 +
              *(float *)(param_1 + 0xe4);
  FUN_005f4d10(param_1 + 0x134,fStack_3c + *(float *)(param_1 + 0xdc),
               fStack_38 + *(float *)(param_1 + 0xe0),fStack_34,
               fStack_50 + *(float *)(param_1 + 0xdc),fStack_4c + *(float *)(param_1 + 0xe0),
               fStack_48);
  cVar10 = (**(code **)(*(int *)(param_1 + 0xc) + 0x80))(1);
  if (cVar10 != '\0') {
    (**(code **)(**(uint**)&DAT_00b43d0c + 0x60))((int *)(param_1 + 0xc),0);
  }
  cVar10 = (**(code **)(*(int *)(param_1 + 0xc) + 0x80))(2);
  piVar9 = DAT_00b43dd0;
  if (cVar10 != '\0') {
    (**(code **)(**(uint**)&DAT_00b43dd0 + 0x78))(*(int *)(*(int *)(param_1 + 0x70) + 4) + 0x70 + param_1);
    (**(code **)(*piVar9 + 0x7c))(*(int *)(*(int *)(param_1 + 0x70) + 4) + 0x70 + param_1,3);
  }
  return;
}



/* mac: cSC4SignpostOccupant::Init (mac 004c6ed8, fp) */
#pragma code_seg(".text$005F73A0")
undefined4 __fastcall FUN_005f73a0(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar2 = (**(code **)(*param_1 + 0x14))();
  if (cVar2 == '\0') {
    if ((*(byte *)((int)param_1 + 0x2e) & 2) == 0) {
      param_1[0x3b] = 0x3f800000;
      param_1[0x3c] = 0x3f800000;
      param_1[0x3d] = 0x3f800000;
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x3a] = 0;
      param_1[0x41] = 0x3f800000;
      param_1[0x42] = 0x3f800000;
      param_1[0x43] = 0x3f800000;
      param_1[0x3e] = 0;
      param_1[0x3f] = 0;
      param_1[0x40] = 0;
      param_1[0x10] = 0x3f800000;
      param_1[0x11] = 0x3f800000;
      param_1[0x12] = 0x3f800000;
      (**(code **)(param_1[-2] + 0x20))(0xab72fbb3);
      (**(code **)(*param_1 + 0x74))(0x10);
    }
    FUN_005ec940();
    FUN_007d2b50(1,1,1,0,1,1,0,3,4,5,0xffffffff,0xbf800000,1,0xffffffff);
    piVar1 = DAT_00b43cd4;
    puVar4 = &DAT_00aa5214;
    piVar3 = param_1 + 0x150;
    do {
      uStack_4 = *puVar4;
      uStack_c = 0x7ab50e44;
      uStack_8 = 0x1abe787d;
      if (*piVar3 != 0) {
        *piVar3 = 0;
        FUN_008090e0();
      }
      (**(code **)(*piVar1 + 0x18))(&uStack_c,piVar3);
      puVar4 = puVar4 + 1;
      piVar3 = piVar3 + 1;
    } while ((int)puVar4 < 0xaa523c);
    if (param_1 == (int *)&DAT_0000000c) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(piVar3,0xa6b79602);
    if (param_1 == (int *)&DAT_0000000c) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(param_1,0x6cdb65b);
    ((uint (__fastcall*)())FUN_005f5ef0)();
    ((uint (__fastcall*)())FUN_005f5fb0)();
  }
  return 1;
}



/* mac: cSC4TextDecalOccupant::SetPosition (mac 004c7c56, fp) */
#pragma code_seg(".text$005F7AA0")
void __fastcall FUN_005f7aa0(int param_1, int _edx, undefined4 *param_2)
{
  int local_4;
  
  *(undefined4 *)(param_1 + 0x88) = *param_2;
  *(undefined4 *)(param_1 + 0x8c) = param_2[2];
  local_4 = param_1;
  FUN_005ede00(param_2);
  (**(code **)(**(uint**)&DAT_00b43cec + 0x17c))
            (*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),&local_4,&param_2);
  if (*(char *)(param_1 + 0x80) != '\0') {
    FUN_005f7a50();
    return;
  }
  FUN_005f7810();
  return;
}



#pragma code_seg(".text$005F7B50")
void __fastcall FUN_005f7b50(int param_1, int _edx, float param_2, float param_3, float param_4)
{
  float *pfVar1;
  
  pfVar1 = (float *)(param_1 + 0x9c);
  if (((0.0001 <= ABS(param_2 - *(float *)(param_1 + 0x9c))) ||
      (0.0001 <= ABS(param_3 - *(float *)(param_1 + 0xa0)))) ||
     (0.0001 <= ABS(param_4 - *(float *)(param_1 + 0xa4)))) {
    *pfVar1 = param_2;
    *(float *)(param_1 + 0xa0) = param_3;
    *(float *)(param_1 + 0xa4) = param_4;
    if (*(char *)(param_1 + 0x8c) == '\0') {
      FUN_005f7810();
    }
    else {
      if (*(int *)(param_1 + 0x84) != -1) {
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x48))(*(int *)(param_1 + 0x84),pfVar1);
      }
      if (*(int *)(param_1 + 0x88) != -1) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(*(int *)(param_1 + 0x88),pfVar1);
        return;
      }
    }
  }
  return;
}



#pragma code_seg(".text$005F7E50")
bool __fastcall FUN_005f7e50(int param_1, int _edx, int *param_2)
{
  uint stack0xfffffff0;
  uint stack0xfffffff4;

  float fVar1;
  char cVar2;
  int unaff_EDI;
  byte unaff_retaddr;
  undefined1 local_8 [8];
  
  (**(code **)(*param_2 + 0x1c))(local_8);
  cVar2 = FUN_005ef360(param_2);
  if (cVar2 != '\0') {
    (**(code **)(*param_2 + 0x3c))(param_1 + 0x5c);
    if ((ushort)unaff_EDI < 3) {
      (**(code **)(*param_2 + 0x24))(&stack0xfffffff4);
    }
    FUN_005da4f0(param_2,param_1 + 0x84);
    if ((ushort)unaff_EDI == 1) {
      (**(code **)(*param_2 + 0x24))(&stack0xfffffff4);
      fVar1 = (float)unaff_EDI;
      if (unaff_EDI < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(param_1 + 0x70) = fVar1;
    }
    else {
      (**(code **)(*param_2 + 0x30))(param_1 + 0x70);
    }
    (**(code **)(*param_2 + 0x30))(param_1 + 0x80);
    FUN_005da4f0(param_2,param_1 + 0x84);
    FUN_005da550(param_2,param_1 + 0x8c);
    (**(code **)(*param_2 + 0x30))(param_1 + 0x98);
    (**(code **)(*param_2 + 0x14))(&stack0xfffffff0);
    *(uint *)(param_1 + 0x9c) = (uint)unaff_retaddr;
  }
  cVar2 = (**(code **)(*param_2 + 0x48))();
  return cVar2 == '\0';
}



/* mac: cSC4TextDecalOccupant::Init (mac 004c7cea, fp) */
#pragma code_seg(".text$005F7F40")
/* WARNING: Removing unreachable block (ram,0x005f7f94) */ /* WARNING: Removing unreachable block (ram,0x005f7fa7) */ /* WARNING: Removing unreachable block (ram,0x005f7fb6) */ /* WARNING: Removing unreachable block (ram,0x005f7fbf) */ undefined4 __fastcall FUN_005f7f40(int *param_1)
{
  uint stack0xfffffff8;

  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x14))();
  if (cVar1 == '\0') {
    (**(code **)(param_1[-2] + 0x20))();
    FUN_005ec940();
    if ((*(byte *)((int)param_1 + 0x2e) & 2) == 0) {
      FUN_005f7c80();
      (**(code **)(**(uint**)&DAT_00b43dc4 + 0x48))(&stack0xfffffff8);
    }
    if (param_1 == (int *)&DAT_0000000c) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(piVar2,0xa6b79602);
    if (param_1 == (int *)&DAT_0000000c) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(piVar2,0x6cdb65b);
    if (param_1 == (int *)&DAT_0000000c) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(param_1,0x26d31ec1);
  }
  return 1;
}



/* mac: cSC4TextDecalOccupant::DoMessage (mac 004c7aec, fp) */
#pragma code_seg(".text$005F8030")
void __fastcall FUN_005f8030(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_retaddr;
  
  piVar1 = param_2;
  iVar3 = (**(code **)(*param_2 + 0x10))();
  if (iVar3 == 0x6cdb65b) {
    puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))();
    if (param_1 == 8) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 4;
    }
    cVar2 = (**(code **)(*(int *)*puVar4 + 0xc))(iVar3);
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(**(uint**)&DAT_00b43db8 + 0x28))(), cVar2 == '\0')) {
      cVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x80))(2);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)(param_1 + 4) + 0x7c))(2);
      }
    }
    else {
      cVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x80))(2);
      if (cVar2 == '\0') {
        (**(code **)(*(int *)(param_1 + 4) + 0x74))(2);
        FUN_005ecfb0(piVar1);
        return;
      }
    }
  }
  else if (iVar3 == 0x26d31ec1) {
    FUN_005f7c80();
    param_2 = (int *)0x0;
    (**(code **)(**(uint**)&DAT_00b43dc4 + 0x48))(&param_2);
    if (param_2 != (int *)0x0) {
      if (param_1 == 8) {
        iVar3 = 0;
      }
      else {
        iVar3 = param_1 + 4;
      }
      cVar2 = (**(code **)(*param_2 + 0xc))(iVar3);
      if ((cVar2 != '\0') && (cVar2 = (**(code **)(**(uint**)&DAT_00b43db8 + 0x28))(), cVar2 != '\0')) {
        (**(code **)(*(int *)(param_1 + 4) + 0x74))(2);
      }
      (**(code **)(*unaff_retaddr + 8))();
      FUN_005ecfb0(piVar1);
      return;
    }
  }
  else if (iVar3 == -0x594869fe) {
    FUN_005f7810();
    FUN_005ecfb0(piVar1);
    return;
  }
  FUN_005ecfb0(piVar1);
  return;
}



/* mac: cSC4TextDecalOccupant::SetDynamic (mac 004c7778, fp) */
#pragma code_seg(".text$005F8170")
void __fastcall FUN_005f8170(int param_1, int _edx, char param_2)
{
  if (*(char *)(param_1 + 0x8c) != param_2) {
    *(char *)(param_1 + 0x8c) = param_2;
    FUN_005f7c80();
  }
  return;
}



/* mac: cSC4TextDecalOccupant::UpdateTexture (mac 004c779a, const) */
#pragma code_seg(".text$005F8190")
void __fastcall FUN_005f8190(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0xb0);
  piVar1 = (int *)(param_1 + 0xb0);
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 8))();
  }
  piVar3 = DAT_00b43ce4;
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 8))();
  }
  (**(code **)(*piVar3 + 0x14))(0xcc1fd62c,param_1 + 0x6c,piVar1);
  if (*piVar1 != 0) {
    FUN_005f7810();
    return;
  }
  return;
}



/* mac: cSC4TextDecalOccupant::SetAllFlags (mac 004c7a2a, fp) */
#pragma code_seg(".text$005F81F0")
void __fastcall FUN_005f81f0(int param_1, int _edx, uint param_2)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(byte *)(param_1 + 0x2f) ^ param_2;
  if ((((uVar3 & 2) != 0) && ((param_2 & 2) != 0)) &&
     (cVar1 = (**(code **)(**(uint**)&DAT_00b43db8 + 0x28))(), cVar1 == '\0')) {
    uVar3 = (uint)*(byte *)(param_1 + 0x2f);
    param_2 = param_2 & 0xfffffffd;
  }
  FUN_005e8b90(param_2);
  if ((uVar3 & 2) != 0) {
    if ((param_2 & 2) == 0) {
      FUN_005f77c0();
      return;
    }
    if ((*(int *)(param_1 + 0xa8) == 0) || (*(int *)(param_1 + 0xac) == 0)) {
      FUN_005f7c80();
    }
    else {
      FUN_005f7810();
    }
    if ((*(int *)(param_1 + 0xa4) == 0) &&
       (iVar2 = (**(code **)(*(int *)(param_1 + 0x60) + 0x1c))(), iVar2 != 0)) {
      ((uint (__fastcall*)())FUN_005f8190)();
    }
  }
  return;
}



/* mac: cSC4TextDecalOccupant::SetText (mac 004c7822, fp) */
#pragma code_seg(".text$005F82E0")
void __fastcall FUN_005f82e0(int param_1, int _edx, undefined4 param_2)
{
  (**(code **)(*(int *)(param_1 + 0x6c) + 0x34))(param_2);
  ((uint (__fastcall*)())FUN_005f8190)();
  return;
}


