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
undefined4 __fastcall FUN_00821370(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_008213c0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00821400(int param_1);
void __fastcall FUN_008215d0(undefined4 *param_1);
undefined4 * __fastcall FUN_00821630(undefined4 *param_1);
undefined4 __fastcall FUN_00821660(undefined4 param_1, int _edx, byte param_2);
undefined1 * __fastcall FUN_008216e0(undefined1 *param_1);
void __fastcall FUN_00821a40(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined1 param_4);
undefined1 * __cdecl FUN_00821c60(undefined1 *param_1, int _edx, int param_2);
undefined1 * __fastcall FUN_00821c69(undefined1 *param_1);
undefined4 __fastcall FUN_00822180(char *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_008226d0(int param_1, int _edx, int param_2);
undefined4 __stdcall FUN_008227e0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00822a10(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00822df0(int param_1, int _edx, int param_2);
undefined4  FUN_00823000(int param_1, int param_2);
undefined4  FUN_00823310(int param_1, int param_2);
undefined4 __fastcall FUN_008233d0(int param_1);
bool __fastcall FUN_008235f0(int param_1);
undefined1  FUN_00823660(undefined4 param_1);
undefined4 __fastcall FUN_008236a0(int param_1);
int __fastcall FUN_00823710(int param_1);
int __fastcall FUN_00823780(int param_1);
int __fastcall FUN_008237f0(int param_1);
int __fastcall FUN_00823860(int param_1);
int __fastcall FUN_008238d0(int param_1);
int __fastcall FUN_00823940(int param_1);
int __fastcall FUN_008239b0(int param_1);
int __fastcall FUN_00823a20(int param_1);
undefined1 __fastcall FUN_00823a90(int param_1, int _edx, int param_2, int param_3);
uint FUN_004081d0();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408be0();
uint FUN_00408c20();
uint FUN_0040ebc0();
uint FUN_0040f1b0();
uint FUN_00414250();
uint FUN_00417a70();
uint FUN_00424380();
uint FUN_004425c0();
uint FUN_004426c0();
uint FUN_00442850();
uint FUN_0044a4b0();
uint FUN_0044aa00();
uint FUN_0044d3a0();
uint FUN_00578390();
uint FUN_005e5620();
uint FUN_005f99b0();
uint FUN_005fa540();
uint FUN_00680c40();
uint FUN_006d6880();
uint FUN_008128a0();
uint FUN_0081fed0();
uint FUN_008201e0();
uint FUN_00820450();
uint FUN_00821890();
uint FUN_00821e20();
uint FUN_00822000();
uint FUN_00822030();
uint FUN_00822060();
uint FUN_00822090();
uint FUN_008220c0();
uint FUN_008220f0();
uint FUN_00822120();
uint FUN_00822150();
uint FUN_008231b0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090fcef();
extern undefined DAT_00aa6574;
extern undefined DAT_00aa6578;
extern undefined DAT_00abfc54;
extern undefined DAT_00abfc58;
extern undefined DAT_00abfc5c;
extern undefined DAT_00ac1254;
extern undefined DAT_00ac1264;
extern undefined DAT_00ac1269;
extern undefined DAT_00ac126c;
extern undefined DAT_00ac1270;
extern undefined DAT_00ac1274;
extern undefined DAT_00ac1276;
extern undefined DAT_00ac1278;
extern undefined DAT_00ac127c;
extern undefined DAT_00ac1280;
extern undefined DAT_00ac1284;
extern undefined DAT_00ac1294;
extern undefined DAT_00ac1297;
extern undefined DAT_00ac1298;
extern undefined DAT_00ac129c;
extern undefined DAT_00ac12a0;
extern undefined DAT_00ac12a5;
extern undefined DAT_00ac12a8;
extern undefined DAT_00ac12ab;
extern undefined DAT_00ac12ac;
extern undefined DAT_00ac12b0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abfd24;
extern undefined PTR_FUN_00ac0f80;
extern undefined PTR_FUN_00ac1068;
typedef uint HWND;
typedef uint SOCKET;

#pragma code_seg(".text$00821C69")
undefined1 * __fastcall FUN_00821c69(undefined1 *param_1)
{
    uint stack0x00000008;
    int in_EAX;
    int iVar1;
    undefined1 *puVar2;
    undefined1 uVar3;
    undefined4 unaff_EBX;
    char in_ZF;
    *param_1 = 1;
    uVar3 = (undefined1)unaff_EBX;
    param_1[1] = uVar3;
    *(undefined4 *)(param_1 + 4) = unaff_EBX;
    if (in_ZF == 0)
    {
        iVar1 = in_EAX + 4;
    }
    else
    {
        iVar1 = 0;
    }
    FUN_004089b0(iVar1,unaff_EBX,0xffffffff,&stack0x00000008);
    *(undefined4 *)(param_1 + 0x18) = unaff_EBX;
    *(undefined ***)(param_1 + 8) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0x20) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x24) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x28) = unaff_EBX;
    puVar2 = (undefined1 *)FUN_0090cf54(8);
    *(undefined1 **)(param_1 + 0x20) = puVar2;
    *(undefined1 **)(param_1 + 0x24) = puVar2;
    *(undefined1 **)(param_1 + 0x28) = puVar2 + 8;
    *puVar2 = uVar3;
    *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0x2c) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x34) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x38) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x3c) = unaff_EBX;
    puVar2 = (undefined1 *)FUN_0090cf54(8);
    *(undefined1 **)(param_1 + 0x34) = puVar2;
    *(undefined1 **)(param_1 + 0x38) = puVar2;
    *(undefined1 **)(param_1 + 0x3c) = 8 + puVar2;
    *(undefined ***)(param_1 + 0x30) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0x40) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x48) = unaff_EBX;
    *puVar2 = uVar3;
    puVar2 = (undefined1 *)FUN_0090cf54(8);
    *(undefined4 *)(param_1 + 0x4c) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x50) = unaff_EBX;
    *(undefined1 **)(param_1 + 0x48) = puVar2;
    *(undefined1 **)(param_1 + 0x4c) = puVar2;
    *(undefined1 **)(param_1 + 0x50) = puVar2 + 8;
    *puVar2 = uVar3;
    *(undefined ***)(param_1 + 0x44) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0x54) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x5c) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x60) = unaff_EBX;
    *(undefined4 *)(param_1 + 100) = unaff_EBX;
    puVar2 = (undefined1 *)FUN_0090cf54(8);
    *(undefined1 **)(param_1 + 0x5c) = puVar2;
    *(undefined1 **)(param_1 + 0x60) = puVar2;
    *(undefined1 **)(param_1 + 100) = puVar2 + 8;
    *puVar2 = uVar3;
    *(undefined ***)(param_1 + 0x58) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0x68) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x70) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x74) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x78) = unaff_EBX;
    puVar2 = (undefined1 *)FUN_0090cf54(8);
    *(undefined1 **)(param_1 + 0x70) = puVar2;
    *(undefined1 **)(param_1 + 0x74) = puVar2;
    *(undefined1 **)(param_1 + 0x78) = puVar2 + 8;
    *puVar2 = uVar3;
    *(undefined ***)(param_1 + 0x6c) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0x7c) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x84) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x88) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x8c) = unaff_EBX;
    puVar2 = (undefined1 *)FUN_0090cf54(8);
    *(undefined1 **)(param_1 + 0x84) = puVar2;
    *(undefined1 **)(param_1 + 0x88) = puVar2;
    *(undefined1 **)(param_1 + 0x8c) = puVar2 + 8;
    *puVar2 = uVar3;
    *(undefined ***)(param_1 + 0x80) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0x90) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x98) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x9c) = unaff_EBX;
    *(undefined4 *)(param_1 + 0xa0) = unaff_EBX;
    puVar2 = (undefined1 *)FUN_0090cf54(8);
    *(undefined1 **)(param_1 + 0x98) = puVar2;
    *(undefined1 **)(param_1 + 0x9c) = puVar2;
    *(undefined1 **)(param_1 + 0xa0) = puVar2 + 8;
    *puVar2 = uVar3;
    *(undefined ***)(param_1 + 0x94) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0xa4) = unaff_EBX;
    *(undefined4 *)(param_1 + 0xac) = unaff_EBX;
    *(undefined4 *)(param_1 + 0xb0) = unaff_EBX;
    *(undefined4 *)(param_1 + 0xb4) = unaff_EBX;
    puVar2 = (undefined1 *)FUN_0090cf54(8);
    *(undefined1 **)(param_1 + 0xac) = puVar2;
    *(undefined1 **)(param_1 + 0xb0) = puVar2;
    *(undefined1 **)(param_1 + 0xb4) = puVar2 + 8;
    *puVar2 = uVar3;
    *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_00a80810;
    *(undefined4 *)(param_1 + 0xb8) = unaff_EBX;
    return param_1;
    *(undefined4 *)(param_1 + 0xbc) = unaff_EBX;
}
#pragma code_seg()
