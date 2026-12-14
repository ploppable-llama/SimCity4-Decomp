// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubBudgetWindow_VT {        // vtable 00ab5494, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; int int3(...);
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
undefined4 __fastcall FUN_0077c3c0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0077c420(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0077c4c0(undefined4 *param_1);
void __fastcall FUN_0077d7e0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0077d8c0(int *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0077d9b0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
/* WARNING: Removing unreachable block (ram,0x0077e4a5) */ /* WARNING: Removing unreachable block (ram,0x0077e4d8) */ undefined4 __fastcall FUN_0077e440(int *param_1);
void __fastcall FUN_0077e550(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0077e5a0(int param_1, int _edx, undefined4 *param_2);
/* WARNING: Removing unreachable block (ram,0x00785b08) */ /* WARNING: Removing unreachable block (ram,0x00785b72) */ /* WARNING: Removing unreachable block (ram,0x00785bb1) */ /* WARNING: Removing unreachable block (ram,0x00785aa4) */ /* WARNING: Removing unreachable block (ram,0x00785c68) */ /* WARNING: Removing unreachable block (ram,0x00785cf2) */ /* WARNING: Removing unreachable block (ram,0x00785d66) */ /* WARNING: Removing unreachable block (ram,0x00785d6c) */ /* WARNING: Removing unreachable block (ram,0x00785d94) */ /* WARNING: Removing unreachable block (ram,0x00785d9a) */ /* WARNING: Removing unreachable block (ram,0x00785db6) */ /* WARNING: Removing unreachable block (ram,0x00786109) */ /* WARNING: Removing unreachable block (ram,0x00785bdf) */ /* WARNING: Removing unreachable block (ram,0x00785c34) */ /* WARNING: Removing unreachable block (ram,0x00785c46) */ /* WARNING: Removing unreachable block (ram,0x00785993) */ /* WARNING: Removing unreachable block (ram,0x007859bd) */ /* WARNING: Removing unreachable block (ram,0x00785a31) */ /* WARNING: Removing unreachable block (ram,0x00785a37) */ /* WARNING: Removing unreachable block (ram,0x00785a5f) */ /* WARNING: Removing unreachable block (ram,0x00785a65) */ /* WARNING: Removing unreachable block (ram,0x00785a81) */ /* WARNING: Removing unreachable block (ram,0x00785dc8) */ /* WARNING: Removing unreachable block (ram,0x00785dcc) */ void __fastcall FUN_00785740(int param_1);
undefined4 * __fastcall FUN_007862b0(undefined4 *param_1);
void __fastcall FUN_00786530(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00786690(int param_1);
/* WARNING: Removing unreachable block (ram,0x00788457) */ /* WARNING: Removing unreachable block (ram,0x00788488) */ /* WARNING: Removing unreachable block (ram,0x0078849b) */ /* WARNING: Removing unreachable block (ram,0x007884aa) */ /* WARNING: Removing unreachable block (ram,0x00788695) */ /* WARNING: Removing unreachable block (ram,0x007884b5) */ /* WARNING: Removing unreachable block (ram,0x007884bf) */ /* WARNING: Removing unreachable block (ram,0x007884c6) */ /* WARNING: Removing unreachable block (ram,0x007884cd) */ /* WARNING: Removing unreachable block (ram,0x007884e5) */ /* WARNING: Removing unreachable block (ram,0x00788652) */ /* WARNING: Removing unreachable block (ram,0x0078865b) */ /* WARNING: Removing unreachable block (ram,0x007886d6) */ /* WARNING: Removing unreachable block (ram,0x007886e1) */ /* WARNING: Removing unreachable block (ram,0x007886f2) */ /* WARNING: Removing unreachable block (ram,0x00788706) */ /* WARNING: Removing unreachable block (ram,0x0078871a) */ /* WARNING: Removing unreachable block (ram,0x00788829) */ /* WARNING: Removing unreachable block (ram,0x0078881f) */ /* WARNING: Removing unreachable block (ram,0x00788831) */ /* WARNING: Removing unreachable block (ram,0x0078885b) */ /* WARNING: Removing unreachable block (ram,0x00788873) */ /* WARNING: Removing unreachable block (ram,0x0078887e) */ /* WARNING: Removing unreachable block (ram,0x00788880) */ /* WARNING: Removing unreachable block (ram,0x0078889c) */ /* WARNING: Removing unreachable block (ram,0x007888be) */ /* WARNING: Removing unreachable block (ram,0x0078974d) */ /* WARNING: Removing unreachable block (ram,0x00789750) */ /* WARNING: Removing unreachable block (ram,0x00788189) */ /* WARNING: Removing unreachable block (ram,0x00788190) */ /* WARNING: Removing unreachable block (ram,0x0078805e) */ /* WARNING: Removing unreachable block (ram,0x00788062) */ /* WARNING: Removing unreachable block (ram,0x007880f0) */ /* WARNING: Removing unreachable block (ram,0x007880f4) */ /* WARNING: Removing unreachable block (ram,0x00788103) */ /* WARNING: Removing unreachable block (ram,0x0078810a) */ /* WARNING: Removing unreachable block (ram,0x00788111) */ /* WARNING: Removing unreachable block (ram,0x00788125) */ /* WARNING: Removing unreachable block (ram,0x0078812b) */ /* WARNING: Removing unreachable block (ram,0x0078813b) */ /* WARNING: Removing unreachable block (ram,0x0078814c) */ /* WARNING: Removing unreachable block (ram,0x0078815c) */ /* WARNING: Removing unreachable block (ram,0x00788071) */ /* WARNING: Removing unreachable block (ram,0x00788079) */ /* WARNING: Removing unreachable block (ram,0x0078808b) */ /* WARNING: Removing unreachable block (ram,0x00788092) */ /* WARNING: Removing unreachable block (ram,0x00788099) */ /* WARNING: Removing unreachable block (ram,0x007880ad) */ /* WARNING: Removing unreachable block (ram,0x007880b3) */ /* WARNING: Removing unreachable block (ram,0x007880c7) */ /* WARNING: Removing unreachable block (ram,0x007880d8) */ /* WARNING: Removing unreachable block (ram,0x007880e8) */ /* WARNING: Removing unreachable block (ram,0x00788162) */ /* WARNING: Removing unreachable block (ram,0x0078817a) */ /* WARNING: Removing unreachable block (ram,0x007889f4) */ /* WARNING: Removing unreachable block (ram,0x00788a2b) */ /* WARNING: Removing unreachable block (ram,0x00788a30) */ /* WARNING: Removing unreachable block (ram,0x00788a46) */ /* WARNING: Removing unreachable block (ram,0x00788a55) */ /* WARNING: Removing unreachable block (ram,0x00788edb) */ /* WARNING: Removing unreachable block (ram,0x00788a6b) */ /* WARNING: Removing unreachable block (ram,0x00788a75) */ /* WARNING: Removing unreachable block (ram,0x00788a7c) */ /* WARNING: Removing unreachable block (ram,0x00788a83) */ /* WARNING: Removing unreachable block (ram,0x00788a97) */ /* WARNING: Removing unreachable block (ram,0x00788aed) */ /* WARNING: Removing unreachable block (ram,0x00788b09) */ /* WARNING: Removing unreachable block (ram,0x00788afb) */ /* WARNING: Removing unreachable block (ram,0x00788b0b) */ /* WARNING: Removing unreachable block (ram,0x00788b1d) */ /* WARNING: Removing unreachable block (ram,0x00788c5f) */ /* WARNING: Removing unreachable block (ram,0x00788c68) */ /* WARNING: Removing unreachable block (ram,0x00788d51) */ /* WARNING: Removing unreachable block (ram,0x00788d63) */ /* WARNING: Removing unreachable block (ram,0x00788db5) */ /* WARNING: Removing unreachable block (ram,0x00788d83) */ /* WARNING: Removing unreachable block (ram,0x00788de5) */ /* WARNING: Removing unreachable block (ram,0x00788e2c) */ /* WARNING: Removing unreachable block (ram,0x00788e33) */ /* WARNING: Removing unreachable block (ram,0x00788e48) */ /* WARNING: Removing unreachable block (ram,0x00788e3a) */ /* WARNING: Removing unreachable block (ram,0x00788e41) */ /* WARNING: Removing unreachable block (ram,0x00788e4f) */ /* WARNING: Removing unreachable block (ram,0x00788e09) */ /* WARNING: Removing unreachable block (ram,0x00788e0b) */ /* WARNING: Removing unreachable block (ram,0x00788e56) */ /* WARNING: Removing unreachable block (ram,0x00788e12) */ /* WARNING: Removing unreachable block (ram,0x00788e17) */ /* WARNING: Removing unreachable block (ram,0x00788e1e) */ /* WARNING: Removing unreachable block (ram,0x00788e25) */ /* WARNING: Removing unreachable block (ram,0x00788e5b) */ /* WARNING: Removing unreachable block (ram,0x00788e6e) */ /* WARNING: Removing unreachable block (ram,0x00788ed2) */ /* WARNING: Removing unreachable block (ram,0x00788f18) */ /* WARNING: Removing unreachable block (ram,0x00788f23) */ /* WARNING: Removing unreachable block (ram,0x00788f38) */ /* WARNING: Removing unreachable block (ram,0x00788f50) */ /* WARNING: Removing unreachable block (ram,0x00788f68) */ /* WARNING: Removing unreachable block (ram,0x007890bb) */ /* WARNING: Removing unreachable block (ram,0x007890af) */ /* WARNING: Removing unreachable block (ram,0x007890c5) */ /* WARNING: Removing unreachable block (ram,0x007891a0) */ /* WARNING: Removing unreachable block (ram,0x007891b2) */ /* WARNING: Removing unreachable block (ram,0x0078925f) */ /* WARNING: Removing unreachable block (ram,0x00789266) */ /* WARNING: Removing unreachable block (ram,0x00789288) */ /* WARNING: Removing unreachable block (ram,0x00789299) */ /* WARNING: Removing unreachable block (ram,0x007892a0) */ /* WARNING: Removing unreachable block (ram,0x007892c8) */ /* WARNING: Removing unreachable block (ram,0x00789788) */ /* WARNING: Removing unreachable block (ram,0x00788285) */ /* WARNING: Removing unreachable block (ram,0x007882d7) */ undefined4 __fastcall FUN_007876b0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0078b120(int param_1, int _edx, int *param_2, uint param_3);
/* WARNING: Removing unreachable block (ram,0x0078bffa) */ /* WARNING: Removing unreachable block (ram,0x0078c00f) */ undefined4 __fastcall FUN_0078bca0(float param_1, int _edx, int *param_2, uint param_3, int param_4, uint param_5);
undefined4 __fastcall FUN_0078c200(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0078c230(int param_1);
void __fastcall FUN_0078c2b0(int *param_1);
undefined4 * __fastcall FUN_0078c340(undefined4 *param_1);
undefined4 * __fastcall FUN_0078c3a0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0078c3f0(int param_1);
/* WARNING: Removing unreachable block (ram,0x0078c753) */ undefined4  FUN_0078c590(...);
/* WARNING: Removing unreachable block (ram,0x0078c8ae) */ void __fastcall FUN_0078c770(int *param_1);
uint  FUN_0078c8c0(...);
undefined4 * __fastcall FUN_0078c9e0(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x0078cb2f) */ void __fastcall FUN_0078ca40(int param_1, int _edx, undefined4 *param_2);
void  FUN_0078cb40(undefined4 param_1);
long  FUN_0078cc70(...);
char  FUN_0078cce0(...);
void __fastcall FUN_0078cdb0(int param_1);
undefined4 * __fastcall FUN_0078d050(undefined4 *param_1);
undefined4 * __fastcall FUN_0078d080(undefined4 *param_1, int _edx, byte param_2);
undefined1  FUN_0078d0c0(...);
uint FUN_00407fa0(...);
uint FUN_00408420(...);
uint FUN_00408480(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408be0(...);
uint FUN_00414250(...);
uint FUN_00417730(...);
uint FUN_00420fd0(...);
uint FUN_00421760(...);
uint FUN_00424380(...);
uint FUN_004297e0(...);
uint FUN_00470010(...);
uint FUN_00470b50(...);
uint FUN_00473ec0(...);
uint FUN_004f20a0(...);
uint FUN_00506230(...);
uint FUN_0050da30(...);
uint FUN_005447b0(...);
uint FUN_0054db10(...);
uint FUN_00578390(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f9480(...);
uint FUN_005f9ab0(...);
uint FUN_005fd480(...);
uint FUN_005fd5b0(...);
uint FUN_005ff0c0(...);
uint FUN_00602b70(...);
uint FUN_00602be0(...);
uint FUN_00603520(...);
uint FUN_00603580(...);
uint FUN_00610830(...);
uint FUN_007794e0(...);
uint FUN_007795a0(...);
uint FUN_00779600(...);
uint FUN_00779660(...);
uint FUN_00779850(...);
uint FUN_00779b80(...);
uint FUN_00779ca0(...);
uint FUN_00779e50(...);
uint FUN_00779fe0(...);
uint FUN_0077a030(...);
uint FUN_0077a080(...);
uint FUN_0077a120(...);
uint FUN_0077a1a0(...);
uint FUN_0077a250(...);
uint FUN_0077a6f0(...);
uint FUN_0077a960(...);
uint FUN_0077ab40(...);
uint FUN_0077ac20(...);
uint FUN_0077ac60(...);
uint FUN_0077aca0(...);
uint FUN_0077ace0(...);
uint FUN_0077ada0(...);
uint FUN_0077b960(...);
uint FUN_0077bc90(...);
uint FUN_0077bec0(...);
uint FUN_0077c380(...);
uint FUN_0077c480(...);
uint FUN_0077c5e0(...);
uint FUN_0077c660(...);
uint FUN_0077e600(...);
uint FUN_00781c90(...);
uint FUN_007898a0(...);
uint FUN_007cd810(...);
uint FUN_00823710(...);
uint FUN_008793ec(...);
uint FUN_0088fedf(...);
uint FUN_008905c4(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090d957(...);
uint FUN_0090d964(...);
uint FUN_0090ddf1(...);
uint FUN_0090f574(...);
uint FUN_0091307c(...);
uint FUN_00913c46(...);
uint FUN_00913c72(...);
uint FUN_009afcfe(...);
uint FUN_009afd9d(...);
uint FUN_009eef04(...);
uint FUN_00a6d837(...);
extern undefined DAT_00000020;
extern undefined DAT_00000029;
extern undefined DAT_00000040;
extern undefined DAT_00000100;
extern undefined DAT_00001000;
extern undefined DAT_00ab55b4;
extern undefined DAT_00ab55b7;
extern undefined DAT_00b18ba8;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc0;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4dfc8;
extern undefined DAT_00b4dfcc;
extern undefined DAT_00b4dfd0;
extern undefined DAT_00b4dfd1;
extern undefined DAT_00b4dfd2;
extern undefined DAT_00b4dfd3;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab5494;
extern undefined PTR_FUN_00ab54d8;
extern undefined PTR_FUN_00ab5500;
extern undefined PTR_FUN_00ab5584;
extern undefined PTR_FUN_00ab55a0;
extern undefined PTR_PTR_00ab5568;
extern undefined _DAT_00000004;
extern uint iRam00000000;
extern uint iRam5386d516;
extern uint iRam6534284a;
extern uint iRama52160f5;
extern uint * puRam00000000;
uint unique0x100014b7;
uint unique0x100014c7;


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

struct TC_00786530_0 { int FUN_00786530(); };
struct TC_00785740_0 { int FUN_00785740(); };
//@@block 0078B120
struct K7_Ref { void* p; void** AsPPV(); void operator=(void*); };
struct K7_V3 { int a, b, c; };
struct K7_Buf { int vt; int f4; int x[10]; K7_Buf(int, int, int, int, int); ~K7_Buf(); };
extern void* g7_3d90;
extern void* g7_3dd0;
extern int g7_dfcc;
void* __cdecl k7_gzcom();
struct K7_Cam { char SetTarget(K7_V3*); };
struct K7_T { void* vt; int pad0[4]; K7_Ref f14; K7_Ref f18; int pad1; int f20; int f24; char pad2[0x74 - 0x28]; int* f74;
    char pad3[0x80 - 0x78]; unsigned f80; int f84; char pad4[0xa0 - 0x88]; unsigned fa0; int* fa4; unsigned char* fa8;
    char pad5[0x11c - 0xac]; unsigned f11c; unsigned f120; unsigned f124; unsigned f128;
    char EndDialog(void*, int); void RestoreDeals(); void RestoreStart(void*); void UpdOrd(void*); void UpdNb(void*);
    void UpdIndiv(void*, int); void* GetItem(void*, unsigned); void DoIndiv(int);
    int AddText(void*, int, int, int, int, int, int); int AddImg(void*, int, int, int, int, int, int); char UpdateValues(void*);
    char OnButton(void* w, unsigned id); };
#pragma code_seg(".text$0078B120")
char K7_T::OnButton(void* w, unsigned id)
{
    switch (id)
    {
        case 0xcd:
        {
            void* g = g7_3d90;
            for (unsigned i = 0; i < fa0; i++)
            {
                unsigned char* e = &fa8[i * 2];
                if (e[1] != e[0])
                {
                    VC2(g, 13, fa4[i], e[1]);
                }
            }
            if (f14.p)
            {
                VC1(w, 15, f14.p);
                void* p = f14.p;
                if (p)
                {
                    f14.p = 0;
                    VC0(p, 2);
                }
            }
            EndDialog(w, 0x42b7c353);
            return 0;
        }
        case 0xcf:
        RestoreDeals();
        if (f14.p)
        {
            VC1(w, 15, f14.p);
            void* p = f14.p;
            if (p)
            {
                f14.p = 0;
                VC0(p, 2);
            }
        }
        EndDialog(w, 0x42b7c353);
        return 0;
        case 0xce:
        if (f14.p)
        {
            VC1(w, 15, f14.p);
            void* p = f14.p;
            if (p)
            {
                f14.p = 0;
                VC0(p, 2);
            }
        }
        EndDialog(w, 0x42b7c353);
        return 0;
        case 0x6d:
        RestoreStart(w);
        case 0x67:
        case 0x42b7c353:
        EndDialog(w, 0x42b7c353);
        return 1;
        case 0x68:
        case 900:
        {
            VC1(w, 15, f14.p);
            void* p = f14.p;
            if (p)
            {
                f14.p = 0;
                VC0(p, 2);
            }
            return 0;
        }
        case 0x452:
        if (f11c + 9 < f124)
        {
            f11c += 2;
        }
        if (f11c + 9 >= f124)
        {
            VC2((void*)VC1(w, 35, 0x452), 68, 1, 0);
        }
        VC2((void*)VC1(w, 35, 0x451), 68, 1, 1);
        if (f20 == 1)
        {
            UpdOrd(w);
        }
        else
        {
            if (f20 == 2)
            {
                UpdNb(w);
            }
            else
            {
                if (!f24)
                {
                    UpdateValues(w);
                }
                else
                {
                    UpdIndiv(w, 0);
                }
            }
        }
        return 0;
        case 0x451:
        if (f11c > 0)
        {
            f11c -= 2;
        }
        if (f11c == 0)
        {
            VC2((void*)VC1(w, 35, 0x451), 68, 1, 0);
        }
        if (f11c + 9 < f124)
        {
            VC2((void*)VC1(w, 35, 0x452), 68, 1, 1);
        }
        if (f20 != 1)
        {
            if (f20 == 2)
            {
                UpdNb(w);
            }
            else
            {
                if (!f24)
                {
                    UpdateValues(w);
                }
                else
                {
                    UpdIndiv(w, 0);
                }
            }
        }
        else
        {
            UpdOrd(w);
        }
        return 0;
        case 0xcc:
        case 901:
        EndDialog(w, 0x42b7c353);
        return 1;
        case 0x453:
        if (f120 > 0)
        {
            f120 -= 2;
        }
        if (f120 == 0)
        {
            VC2((void*)VC1(w, 35, 0x453), 68, 1, 0);
        }
        if (f120 + 9 < f128)
        {
            VC2((void*)VC1(w, 35, 0x454), 68, 1, 1);
        }
        if (f20 == 1)
        {
            UpdOrd(w);
        }
        else
        {
            if (f20 == 2)
            {
                UpdNb(w);
            }
            else
            {
                if (f24)
                {
                    UpdIndiv(w, 0);
                }
                else
                {
                    UpdateValues(w);
                }
            }
        }
        return 0;
        default:
        if (id >= 0xabce600 && id < 0xabce700)
        {
            void* it = GetItem(w, id);
            if (it)
            {
                DoIndiv(VC0(it, 3));
            }
            return 0;
        }
        if (f24)
        {
            if (id >= 0xabcde00 && id < 0xabcdf00)
            {
                void* it = GetItem(w, id);
                if (!it)
                {
                    return 0;
                }
                K7_Ref r;
                r.p = 0;
                if ((char)VC2(it, 0, 0x26bb767e, r.AsPPV()))
                {
                    int c = g7_dfcc;
                    K7_V3 v;
                    v.a = c;
                    v.c = c;
                    v.b = c;
                    VC1(r.p, 8, &v);
                    ((K7_Cam*)VC0(g7_3dd0, 16))->SetTarget(&v);
                }
                if (r.p)
                {
                    VC0(r.p, 2);
                }
                return 0;
            }
        }
        if (id >= 300 && id <= 499)
        {
            unsigned idx = f74[id - 300];
            void* c = (void*)VC1(w, 35, id);
            void* r;
            if ((char)VC2(c, 0, 0x8810, &r))
            {
                fa8[idx * 2 + 1] = (unsigned char)VC0(r, 10);
                VC0(r, 2);
                r = 0;
            }
            UpdOrd(w);
            return 0;
        }
        if (id >= 500)
        {
            if (id <= 699)
            {
                if (f14.p)
                {
                    VC1(w, 15, f14.p);
                    void* p = f14.p;
                    if (p)
                    {
                        f14.p = 0;
                        VC0(p, 2);
                    }
                }
                int item = f74[id - 500];
                K7_Ref q;
                if (!(char)VC2((void*)VC1(w, 35, id + 0x100), 0, 0xc2afa76f, &q.p))
                {
                    return 0;
                }
                unsigned h = VC0((void*)VC0(q.p, 3), 44);
                void* g = g7_3d90;
                K7_Ref r1;
                r1.p = 0;
                void* com = k7_gzcom();
                if ((char)VC3(com, 3, 0x4386d516, 0x5386d516, r1.AsPPV()))
                {
                    f14 = (void*)VC0(r1.p, 3);
                    VC2(r1.p, 6, 1, 0);
                    VC2(r1.p, 6, 2, 0);
                    VC2(r1.p, 6, 0x10000, 0);
                    VC2(r1.p, 6, 0x20, 0);
                    VC2(r1.p, 6, 0x40, 0);
                    VC2(r1.p, 6, 0x1000, 1);
                    VC2(r1.p, 6, 0x2000, 1);
                    VC2(r1.p, 6, 0x4000, 1);
                    VC2(f14.p, 68, 0x8000, 0);
                    VC2(f14.p, 68, 0x10000, 0);
                    VC2(f14.p, 68, 0x200000, 0);
                    VC2(f14.p, 68, 0x800, 1);
                    VC0(f14.p, 23);
                    VC2(f14.p, 68, 0x800, 0);
                    VC1(f14.p, 64, 0x423278d);
                    VC1(w, 14, f14.p);
                    K7_Ref r2;
                    r2.p = 0;
                    void* com2 = k7_gzcom();
                    if ((char)VC3(com2, 3, 0x4386d516, 0x5386d516, r2.AsPPV()))
                    {
                        f18 = (void*)VC0(r2.p, 3);
                        VC2(r2.p, 6, 1, 0);
                        VC2(r2.p, 6, 2, 0);
                        VC2(r2.p, 6, 0x10000, 0);
                        VC2(r2.p, 6, 0x20, 0);
                        VC2(r2.p, 6, 0x40, 0);
                        VC2(r2.p, 6, 0x1000, 1);
                        VC2(r2.p, 6, 0x2000, 0);
                        VC2(r2.p, 6, 0x4000, 1);
                        VC2(f18.p, 68, 4, 1);
                        VC2(f18.p, 68, 0x8000, 0);
                        VC2(f18.p, 68, 0x100, 1);
                        VC2(f18.p, 68, 0x10000, 1);
                        VC2(f18.p, 68, 0x200000, 1);
                        VC2(f18.p, 68, 0x800, 0);
                        VC1(f18.p, 64, 0x423278f);
                        VC1(f14.p, 14, f18.p);
                    }
                    {
                        K7_Buf buf(0x856ddbac, 0x46a006b0, 0x144161e4, 1, 0);
                        VC2(r2.p, 13, 2, buf.f4);
                        int x = f84 - 0x3c;
                        VC2(f14.p, 53, x, 0x7d);
                        VC2(f18.p, 53, x, 0x7d);
                        if (h > f80 - 0x7d)
                        {
                            h = f80 - 0x7d;
                        }
                        VC2(f14.p, 56, 0x1e, h);
                        VC2(f18.p, 56, 0, 0);
                        AddText(f18.p, 0xabce000, 10, 5, VC3((void*)VC1(g, 20, fa4[item]), 7, 0, 0xea85d307, 0x44), 0x55, 0x66);
                        AddText(f18.p, 0xabce001, 0xf, 0x19, VC3((void*)VC1(g, 20, fa4[item]), 8, 0x63, 0xea85d308, 0x44), 0x55, 0x66);
                        AddImg(f14.p, 0x384, 0, 0, 0x14416242, 0, 0);
                        AddImg(f14.p, 0x68, x - 0x1f, 0xb, 0x140155b4, 0, 0);
                        VC2((void*)VC1(f14.p, 35, 0x384), 53, x, 0x7d);
                        VC2((void*)VC1(f14.p, 35, 0x484), 53, x, 0x7d);
                        VC1((void*)VC1(f14.p, 35, 0x384), 86, w);
                        VC1((void*)VC1(f14.p, 35, 0x68), 86, w);
                    }
                    if (r2.p)
                    {
                        VC0(r2.p, 2);
                    }
                }
                VC0(q.p, 2);
                q.p = 0;
                if (r1.p)
                {
                    VC0(r1.p, 2);
                }
            }
        }
        return 0;
        case 0x454:
        if (f120 + 9 < f128)
        {
            f120 += 2;
        }
        if (f120 + 9 >= f128)
        {
            VC2((void*)VC1(w, 35, 0x454), 68, 1, 0);
        }
        VC2((void*)VC1(w, 35, 0x453), 68, 1, 1);
        if (f20 == 1)
        {
            UpdOrd(w);
        }
        else
        {
            if (2 == f20)
            {
                UpdNb(w);
            }
            else
            {
                if (f24)
                {
                    UpdIndiv(w, 0);
                }
                else
                {
                    UpdateValues(w);
                }
            }
        }
        return 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's 0xabcde00 range case passes the camera target vector to vtable+0x20 and SetTarget with only .a set (b and c assigned after the calls) and never releases the queried interface r (r.p not zeroed before AsPPV, Release placed after return); now v = {c,c,c} first and r released
// improves: 0078B120
