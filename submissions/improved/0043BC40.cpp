typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
undefined4 * __fastcall FUN_0043b100(undefined4 *param_1, int _edx, undefined4 *param_2);
int  FUN_0043b290(int param_1, int param_2, int param_3);
undefined4 * __fastcall FUN_0043b3b0(undefined4 *param_1);
void __fastcall FUN_0043b400(undefined4 *param_1);
void __fastcall FUN_0043b450(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void  FUN_0043b710(int param_1);
void __fastcall FUN_0043b860(int param_1);
void __fastcall FUN_0043bb90(undefined4 *param_1);
void __fastcall FUN_0043bbd0(int *param_1);
undefined4 __fastcall FUN_0043bc40(undefined **param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0043d1f0(undefined4 param_1);
undefined4 __fastcall FUN_0043d520(int param_1);
undefined4 * __fastcall FUN_0043d590(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_0043d5f0(undefined4 *param_1);
void __fastcall FUN_0043dfd0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0043e0e0(int *param_1, unsigned char _edx, int *param_2);
undefined4 * __fastcall FUN_0043e760(undefined4 *param_1);
undefined4 * __fastcall FUN_0043e870(undefined4 *param_1, int _edx, byte param_2);
undefined4 *  FUN_0043ebd0(...);
void __fastcall FUN_0043f110(int param_1, int _edx, char param_2);
uint __fastcall FUN_0043f2b0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0043f330(int param_1);
undefined4 __fastcall FUN_0043f450(int param_1);
undefined4  FUN_0043f530(undefined4 param_1);
undefined4 * __fastcall FUN_0043f570(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_0043f5a0(undefined4 *param_1);
undefined4 __fastcall FUN_0043f6d0(int param_1);
void __fastcall FUN_0043f6e0(undefined4 *param_1);
undefined4  FUN_0043f760(...);
undefined4 __fastcall FUN_0043f7a0(int param_1);
undefined4 __fastcall FUN_0043f870(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0043fbd0(int param_1, int _edx, undefined4 param_2, int *param_3);
undefined4 __fastcall FUN_00440220(int param_1);
void  FUN_004402b0(...);
void  FUN_00440370(char *param_1);
uint FUN_00408420(...);
uint FUN_00408480(...);
uint FUN_004085d0(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408ae0(...);
uint FUN_00408b90(...);
uint FUN_00408be0(...);
uint FUN_00408c20(...);
uint FUN_00410f00(...);
uint FUN_00414250(...);
uint FUN_00418a40(...);
uint FUN_00419490(...);
uint FUN_0041e270(...);
uint FUN_00428590(...);
uint FUN_00429890(...);
uint FUN_00429d90(...);
uint FUN_0042d150(...);
uint FUN_0043aa30(...);
uint FUN_0043aba0(...);
uint FUN_0043abe0(...);
uint FUN_0043af40(...);
uint FUN_0043af80(...);
uint FUN_0043aff0(...);
uint FUN_0043b180(...);
uint FUN_0043b1d0(...);
uint FUN_0043b360(...);
uint FUN_0043b580(...);
uint FUN_0043b6d0(...);
uint FUN_0043d6c0(...);
uint FUN_0043e790(...);
uint FUN_00442c80(...);
uint FUN_00443bd0(...);
uint FUN_0046f240(...);
uint FUN_004b5c20(...);
uint FUN_004b5d80(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005fafc0(...);
uint FUN_005fb320(...);
uint FUN_005fd390(...);
uint FUN_005fd3c0(...);
uint FUN_005fd480(...);
uint FUN_005fd570(...);
uint FUN_00602f90(...);
uint FUN_00603270(...);
uint FUN_00603580(...);
uint FUN_007cd810(...);
uint FUN_00890198(...);
uint FUN_0089058f(...);
uint FUN_008b5e70(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090d990(...);
uint FUN_0090da1e(...);
uint FUN_0090ddf1(...);
uint FUN_0090e478(...);
uint FUN_0090eac5(...);
uint FUN_0090ec57(...);
uint FUN_0090f042(...);
uint FUN_0090f053(...);
uint FUN_0090f45f(...);
uint FUN_0090f546(...);
uint FUN_0090f574(...);
uint FUN_0090fe93(...);
uint FUN_00911466(...);
uint FUN_00913696(...);
uint FUN_00913e8a(...);
uint FUN_00914e14(...);
uint FUN_00918c00(...);
uint FUN_0091a1a6(...);
uint FUN_0091b2f7(...);
uint FUN_0091b6ca(...);
uint FUN_0091b738(...);
uint FUN_0091b9c7(...);
uint FUN_0091bcad(...);
uint FUN_0091bcd7(...);
uint FUN_0091bd31(...);
uint FUN_0091c2c5(...);
uint FUN_0091c3dc(...);
uint FUN_0091c41b(...);
uint FUN_0091c507(...);
uint FUN_0091cee3(...);
uint FUN_009d7e63(...);
extern undefined DAT_00a85aa0;
extern undefined DAT_00a85ad8;
extern undefined DAT_00a85b38;
extern undefined DAT_00a85b40;
extern undefined DAT_00a85c04;
extern undefined DAT_00a85c24;
extern undefined DAT_00a85c48;
extern undefined DAT_00a8620c;
extern undefined DAT_00a86214;
extern undefined DAT_00a8621c;
extern undefined DAT_00a86224;
extern undefined DAT_00b20e70;
extern undefined DAT_00b20e88;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43d34;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a85b14;
extern undefined PTR_FUN_00a85d20;
extern undefined PTR_FUN_00a85d38;
extern undefined PTR_FUN_00a85e4c;
extern undefined PTR_FUN_00a85e5c;
extern undefined PTR_FUN_00a85e78;
extern undefined PTR_FUN_00a85ed0;
extern undefined PTR_FUN_00a85f40;
extern undefined PTR_FUN_00a85fc8;
extern undefined PTR_FUN_00a85fe0;
extern undefined PTR_FUN_00a85ff8;
extern undefined PTR_FUN_00a8615c;
extern undefined PTR_FUN_00a86160;
extern undefined PTR_FUN_00a86178;
extern undefined PTR_FUN_00a86190;
extern undefined PTR_FUN_00a86194;
extern undefined PTR_FUN_00a861a4;
extern undefined PTR_FUN_00a861b8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a8298c;
extern undefined PTR_PTR_00a85d08;
extern undefined PTR_PTR_00a86110;
extern undefined PTR_s_Tutorial_00b07e6c;
extern undefined PTR_s_text_0x_08x_00b07e84;
extern undefined PTR_s_text__08x_00b07e88;
extern undefined PTR_s_text__i_00b07e90;
extern undefined PTR_s_text__u_00b07e8c;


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

//@@block 0043BC40
#define GM501_VT ((void*)&PTR_FUN_00a80810)
#define GM501_BS (&DAT_00a85ad8)
#define GM501_S(a) ((const char*)(a))
struct gm501_SS {
  char* b; char* e; char* c;
  void rng(char* first, char* last, char* a);
  void cp(gm501_SS* o, int pos, int n, char* a);
  void asg(char* first, char* last, char* a);
  void app(const char* t);
  void app(gm501_SS* t);
  __forceinline void fini() { if (b) FUN_0090cf63(b); }
};
struct gm501_RZ {
  void* vt; gm501_SS s; int rc;
  void ctz(const char* t);
  void cts(gm501_SS* o);
  void ctk(uint a, uint b, int c);
  void dt();
  gm501_RZ* left(gm501_RZ* ret, int n);
  char endsw(const char* t, int ci);
  void rsz(int n);
  void low();
  const char* cs();
  char toi(void* o, int r);
  __forceinline void init() {
    s.b = 0; s.e = 0; s.c = 0;
    char* p = (char*)FUN_0090cf54(8);
    s.c = p + 8; s.b = p; s.e = p; *p = 0;
    vt = GM501_VT; rc = 0;
  }
  __forceinline void fini() { vt = GM501_VT; if (s.b) FUN_0090cf63(s.b); }
  __forceinline void take(gm501_RZ& t, char* a) {
    char* p = t.s.b;
    s.asg(p, t.s.e, a);
    t.vt = GM501_VT;
    if (p) FUN_0090cf63(p);
  }
  __forceinline void fromrange(char* first, char* last, char* a) {
    s.b = 0; s.e = 0; s.c = 0;
    s.rng(first, last, a);
  }
};
struct gm501_Node { gm501_Node* next; gm501_Node* prev; gm501_RZ val; };
struct gm501_List {
  gm501_Node* head;
  void clear();
};
struct gm501_Dir {
  char raw[0x64];
  void ct(gm501_RZ* p);
  void dt();
  void add(gm501_RZ* p, int r);
  void add2(gm501_RZ* p, int r);
  gm501_RZ* get(gm501_RZ* ret);
};
struct gm501_It {
  char p0[8]; gm501_RZ path; char p1[0x1a];
  void ct(gm501_RZ* p, int a, int b, int c);
  void dt();
  void f1(gm501_RZ* p, int r);
  void f2(gm501_RZ* p, int r);
  void list(gm501_List* o); int _pad_prm[3]; };
struct gm501_New {
  char* ctf(gm501_RZ* p);
  char* cti(gm501_RZ* p);
};
struct gm501_Sub { void clr(); };
#pragma code_seg(".text$0043BC40")
bool __fastcall FUN_0043bc40(char *self, int _edx, uint *count)
{
    gm501_RZ name, key, dirp, t, t2, path, p2, A, B, C, D, E, Fm, G, H, I, J, X, Y;
    gm501_SS r, r1, r2, r3, r4, r5, r6, r7;
    gm501_Dir d1, d2;
    gm501_It it;
    gm501_Node* node;
    gm501_SS* ss;
    gm501_RZ* rp;
    char* p;
    char* f;
    void* svc;
    uint n, m, guid;
    int i;
    char flag;
    char lenb, valb;
    char* saved;
    gm501_Node* h;
    saved = self;
    name.init();
    svc = 0;
    key.ctk(0xea231e96, 0x6a7630c6, 1);
    *count = 0;
    if ((char)VC0(self, 8))
    {
        gm501_List lst;
        dirp.init();
        VC1(*(uint**)&DAT_00b43c94, 61, &dirp);
        if (!(char)FUN_0091b6ca(&dirp))
        {
            FUN_0091b738(&dirp);
        }
        d1.ct(&dirp);
        t.ctz(GM501_S(0xa85b38));
        d1.add(&t, 0);
        t.fini();
        VC3(FUN_0090ddf1(), 3, 0xa2ffb5d3, 0x2ffbb60, &svc);
        if (!svc)
        {
            d1.dt();
        }
        else
        {
            t.cts((gm501_SS*)FUN_00408ae0(&r, &dirp.s, &DAT_00b20e70));
            p = t.s.b;
            name.s.asg(p, t.s.e, (char*)&flag);
            if (p)
            {
                FUN_0090cf63(p);
            }
            r.fini();
            p = (char*)FUN_005e55e0(0x80);
            f = p ? ((gm501_New*)p)->ctf(&name) : 0;
            VC0(f, 1);
            if ((char)VC3(f, 3, 2, 1, 1) && (char)VC2(f, 16, &DAT_00a85aa0, 4))
            {
                for (i = 1; i <= 99; i++)
                {
                    path.init();
                    p2.init();
                    lst.head = 0;
                    h = (gm501_Node*)FUN_0090cf54(0x1c);
                    h->next = h;
                    gm501_Node* *ps_prev = &h->prev;
                    *ps_prev = h;
                    lst.head = h;
                    t.init();
                    it.ct(&t, 0, 0, 0);
                    t.fini();
                    if (i == 1)
                    {
                        FUN_0090f574(&path, GM501_S(0xa85c70), VC0(self + 0x18, 5), GM501_BS);
                    }
                    else
                    {
                        FUN_0090f574(&path, GM501_S(0xa85c60), VC0(self + 0x18, 5), GM501_BS, i);
                    }
                    if ((char)FUN_0091b6ca(&path))
                    {
                        t.cts((gm501_SS*)FUN_0041e270(&r3, FUN_0041e270(&r2, FUN_0041e270(&r1, &path.s, GM501_BS), GM501_S(0xa85c58)), GM501_BS));
                        p2.take(t, (char*)&flag);
                        r3.fini();
                        r2.fini();
                        r1.fini();
                        it.f1(&p2, 1);
                        t.ctz(GM501_S(0xa85c50));
                        it.f2(&t, 1);
                        t.fini();
                        it.list(&lst);
                        {
                            gm501_Node* c_124 = lst.head;
                            node = c_124->next;
                        }
                        if (node != lst.head)
                        {
                            int inv_42 = *count;
                            do
                            {
                                A.init();
                                B.init();
                                C.init();
                                n = 0;
                                D.init();
                                rp = &node->val;
                                ss = rp ? &rp->s : 0;
                                t.s.cp(&it.path.s, 0, -1, (char*)&flag);
                                t.vt = GM501_VT;
                                t.rc = 0;
                                ss = (gm501_SS*)FUN_00408ae0(&r, &t.s, ss);
                                t2.fromrange(ss->b, ss->e, (char*)&flag);
                                t2.rc = 0;
                                A.take(t2, (char*)&flag);
                                r.fini();
                                t.fini();
                                rp = A.left(&X, (A.s.e - A.s.b) - 4);
                                ss = rp ? &rp->s : 0;
                                t2.rc = 0;
                                ss = (gm501_SS*)FUN_0041e270(&r, ss, GM501_S(0xa85c48));
                                t2.fromrange(ss->b, ss->e, (char*)&flag);
                                B.take(t2, (char*)&flag);
                                r.fini();
                                D.fini();
                                if ((char)FUN_0043aa30(&A, &B))
                                {
                                    p = (char*)FUN_005e55e0(0x3c);
                                    self = p ? ((gm501_New*)p)->cti(&B) : 0;
                                    if (!self)
                                    {
                                        FUN_0091a1a6(&B);
                                    }
                                    else
                                    {
                                        t.ctz(GM501_S(0xa85c3c));
                                        t2.ctz(GM501_S(0xa85c28));
                                        flag = (char)VC3(self, 6, &t2, &t, &C) == 0;
                                        t2.fini();
                                        t.fini();
                                        if (flag)
                                        {
                                            VC0(self, 5);
                                            VC1(self, 0, 1);
                                        }
                                        else
                                        {
                                            FUN_00911466(&C, -1, &C);
                                            if (C.endsw(GM501_S(0xa85c24), 1))
                                            {
                                                C.rsz((C.s.e - C.s.b) - 1);
                                            }
                                            gm501_SS c_107 = path.s;
                                            t.cts((gm501_SS*)FUN_0041e270(&r7,
                        FUN_0041e270(&r6,
                        FUN_0041e270(&r5,
                        FUN_00408ae0(&r4,
                        FUN_0041e270(&r3,
                        FUN_0041e270(&r2,
                        FUN_0041e270(&r1, &path.s, GM501_BS),
                        "Web Pages"), GM501_BS),
                        &C.s), GM501_BS),
                        "FamilyGFX"), GM501_BS));
                                            r7.fini();
                                            r6.fini();
                                            r5.fini();
                                            r4.fini();
                                            r3.fini();
                                            r2.fini();
                                            r1.fini();
                                            d2.ct(&t);
                                            t2.ctz(GM501_S(0xa85c04));
                                            d2.add(&t2, 0);
                                            t2.fini();
                                            X.ctz(GM501_S(0xa85bec));
                                            Y.ctz(GM501_S(0xa85be0));
                                            VC3(self, 7, &Y, &X, &n);
                                            Y.fini();
                                            X.fini();
                                            X.ctz(GM501_S(0xa85bcc));
                                            Y.ctz(GM501_S(0xa85be0));
                                            VC3(self, 6, &Y, &X, &D);
                                            Y.fini();
                                            X.fini();
                                            FUN_00911466(&D, -1, &D);
                                            for (m = 1; m <= n; ++m)
                                            {
                                                E.init();
                                                G.init();
                                                H.init();
                                                I.init();
                                                Fm.init();
                                                J.init();
                                                FUN_0090f574(&E, "sims_familymember%d_name", m);
                                                X.ctz(GM501_S(0xa85be0));
                                                flag = (char)VC3(self, 6, &X, &E, &Fm) == 0;
                                                X.fini();
                                                if (flag)
                                                {
                                                    J.fini();
                                                    I.fini();
                                                    H.fini();
                                                    G.fini();
                                                    Fm.fini();
                                                    E.fini();
                                                    continue;
                                                }
                                                if ((FUN_00911466(&Fm, -1, &Fm),
                                 FUN_0090f574(&E, "sims_familymember%d_gender", m),
                                 X.ctz(GM501_S(0xa85be0)),
                                 flag = (char)VC3(self, 6, &X, &E, &G) == 0,
                                 X.fini(),
                                 flag))
                                                {
                                                    J.fini();
                                                    I.fini();
                                                    H.fini();
                                                    G.fini();
                                                    Fm.fini();
                                                    E.fini();
                                                    continue;
                                                }
                                                FUN_00911466(&G, -1, &G);
                                                FUN_0090f574(&E, "sims_familymember%d_zodiac", m);
                                                X.ctz(GM501_S(0xa85be0));
                                                flag = (char)VC3(self, 6, &X, &E, &H) == 0;
                                                X.fini();
                                                if (flag || (FUN_00911466(&H, -1, &H),
                                 H.low(),
                                 FUN_0090f574(&E, "sims_familymember%d_guid", m),
                                 X.ctz(GM501_S(0xa85be0)),
                                 flag = (char)VC3(self, 7, &X, &E, &guid) == 0,
                                 X.dt(),
                                 flag))
                                                {
                                                    J.dt();
                                                    I.dt();
                                                    H.dt();
                                                    G.dt();
                                                    Fm.dt();
                                                    E.dt();
                                                    continue;
                                                }
                                                d2.add2(&I, 0);
                                                FUN_0090f574(&I, "family%d_face", m);
                                                FUN_0090f574(&J, GM501_S(0xa85b44), Fm.cs(), guid);
                                                d1.add2(&J, 0);
                                                flag = (char)FUN_0043abe0(svc, d2.get(&Y), d1.get(&X)) == 0;
                                                Y.dt();
                                                X.dt();
                                                if (!flag)
                                                {
                                                    Fm.s.app(GM501_S(0xa85b40));
                                                    Fm.s.app(&D.s);
                                                    lenb = (char)Fm.s.e - (char)Fm.s.b;
                                                    VC2(f, 16, &lenb, 1);
                                                    VC2(f, 16, Fm.cs(), (uchar)lenb);
                                                    valb = G.toi(&guid, 0);
                                                    VC2(f, 16, &valb, 1);
                                                    valb = (char)FUN_0043aff0(&H);
                                                    VC2(f, 16, &valb, 1);
                                                    lenb = (char)J.s.e - (char)J.s.b;
                                                    VC2(f, 16, &lenb, 1);
                                                    VC2(f, 16, J.cs(), (uchar)lenb);
                                                    inv_42++;
                                                }
                                                J.dt();
                                                I.dt();
                                                H.dt();
                                                G.dt();
                                                Fm.dt();
                                                E.dt();
                                            }
                                            VC0(self, 5);
                                            VC1(self, 0, 1);
                                            FUN_0091a1a6(&B);
                                            d2.dt();
                                            t.fini();
                                        }
                                    }
                                }
                                C.fini();
                                X.fini();
                                B.fini();
                                A.fini();
                                node = node->next;
                            }
                            while (node != lst.head);
                            self = saved;
                        }
                    }
                    it.dt();
                    lst.clear();
                    if (lst.head)
                    {
                        FUN_0090cf63(lst.head);
                    }
                    p2.fini();
                    path.fini();
                }
                VC0(f, 5);
                VC0(f, 2);
                VC0(svc, 2);
                if (*count > 0)
                {
                    if (self[8])
                    {
                        ((gm501_Sub*)(self + 0xc))->clr();
                        self[8] = 0;
                    }
                    d1.dt();
                    dirp.fini();
                    key.fini();
                    name.fini();
                    return true;
                }
            }
            d1.dt();
            dirp.fini();
            key.fini();
            name.fini();
            return false;
        }
        dirp.fini();
    }
    key.fini();
    name.fini();
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: success path returned true before name.fini() (dead statement after return), leaking the name string; the original frees d1, dirp, key and name before mov al,1. Also drops the volatile flag and volatile list-head read
// improves: 0043BC40
