// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GraphsViewWinProc_VT {        // vtable 00ab4fe0, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; unsigned int3(...);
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
void __fastcall FUN_0076d3d0(int param_1, bool _edx, undefined4 param_2);
uint FUN_00408a70(...);
uint FUN_004425c0(...);
uint FUN_00497520(...);
uint FUN_005447b0(...);
uint FUN_005e55e0(...);
uint FUN_005fd480(...);
uint FUN_005fd4f0(...);
uint FUN_005fd570(...);
uint FUN_00602b70(...);
uint FUN_00602be0(...);
uint FUN_00603220(...);
uint FUN_00603580(...);
uint FUN_0076b5f0(...);
uint FUN_0076be70(...);
uint FUN_0076d2b0(...);
uint FUN_0076d370(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_00913c1a(...);
uint FUN_00913c72(...);
uint FUN_009b1c27(...);
uint FUN_009b9ded(...);
uint FUN_009ba216(...);
uint FUN_009d7d97(...);
extern undefined DAT_0000003f;
extern int DAT_00b0daa4[3];
extern undefined DAT_00b43ca8;
extern undefined PTR_FUN_00a80810;
extern uint iRam6a4aee6c;
extern uint iRam6a4aee78;
extern uint iRam6a4aeee2;
extern uint * piRam6a4aef2a;
extern uint uRam6a4aee84;
extern uint uRam6a4aee90;
extern uint uRam6a4aee94;
extern uint uRam6a4aee98;
extern uint uRam6a4aeee6;
extern uint uRam6a4aef32;
extern uint uRam6a4aef36;
extern uint uRam6a4aef3a;

/* mac: cSC4GraphsViewWinProc::ShowGraph (mac 00222a72, const) */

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





__int64 __cdecl ABI_005fd480(int,int,int);
char __cdecl ABI_00603220(int, int, unsigned __int64 v);
char __cdecl ABI_005fd570(int,int,int);
__int64 __cdecl ABI_005e55e0(int);
__int64 __cdecl ABI_0090cf63(int);
struct TC_0076d370_1 { unsigned FUN_0076d370(int); };
struct TC_004425c0_2 { int FUN_004425c0(int,int); };
struct TC_00603580_3 { __int64 FUN_00603580(int,int,int); };
struct TC_00408a70_3 { __int64 FUN_00408a70(int,int,int); };
int __stdcall ABI_00497520(int,int);
struct TC_00602b70_5 { int FUN_00602b70(int,int,int,int,int); };
char __cdecl ABI_005fd4f0(int,int,int);
//@@block 0076D3D0
#define GM514_V1(p) virtual void p();
#define GM514_V2(p) GM514_V1(p##a) GM514_V1(p##b)
#define GM514_V4(p) GM514_V2(p##a) GM514_V2(p##b)
#define GM514_V8(p) GM514_V4(p##a) GM514_V4(p##b)
#define GM514_V16(p) GM514_V8(p##a) GM514_V8(p##b)
#define GM514_V32(p) GM514_V16(p##a) GM514_V16(p##b)
#define GM514_V64(p) GM514_V32(p##a) GM514_V32(p##b)
struct GM514_Arr { GM514_V4(a) virtual uint v4(); GM514_V64(b) GM514_V16(c) GM514_V8(d) GM514_V2(e) virtual unsigned char* v95();
  GM514_V4(f) GM514_V2(g) GM514_V1(h) virtual int* v103(); GM514_V4(i) GM514_V2(j) GM514_V1(k) virtual int* v111(); };
struct GM514_Attr { GM514_V4(a) GM514_V1(b) virtual GM514_Arr* v5(); };
struct GM514_Prop { GM514_V8(a) GM514_V1(b) virtual GM514_Attr* v9(uint); };
struct GM514_Res { GM514_V2(a) virtual void v2(); GM514_V4(b) virtual GM514_Prop* v7(); };
struct GM514_GReg { GM514_V2(a) GM514_V1(b) virtual bool v3(void*, uint, void*, int, int); };
struct GM514_Ctl { GM514_V64(a) GM514_V4(b) GM514_V1(c) virtual void v69(); virtual void v70(); GM514_V16(d) GM514_V4(e) GM514_V1(f) virtual void v92(); };
struct GM514_Mgr { GM514_V8(a) GM514_V4(b) GM514_V2(c) virtual void v14(void*); GM514_V1(d) virtual void v16(void*); GM514_V16(e) GM514_V2(f)
  virtual GM514_Ctl* v35(int); virtual bool v36(uint, uint, void*); };
struct GM514_P60 { GM514_V2(a) virtual void v2(); GM514_V32(b) GM514_V8(c) GM514_V4(d) virtual void v47(void*); };
struct GM514_Colors { GM514_V32(a) GM514_V2(b) virtual int v34(unsigned char, unsigned char, unsigned char); };
struct GM514_Font { GM514_V32(a) GM514_V8(b) GM514_V4(c) GM514_V2(d) virtual void v46(int, int, void*, int, int); };
struct GM514_Strs { GM514_V4(a) GM514_V1(b) virtual GM514_Font* v5(uint); };
struct GM514_TextV { GM514_V4(a) GM514_V1(b) virtual int v5(); };
struct GM514_Text { GM514_V2(a) GM514_V1(b) virtual void v3(void*, uint);
  int f4; void* str8; char* begin; char* end; int f14; int f18; int r[4]; int f2c; unsigned char b30; char p31[7]; unsigned char b38; char p39[11]; int c44; };
struct GM514_Item { int f0; int f4; int x0; int y0; int x1; int y1; unsigned char b18; int v1c; int v20; unsigned char b24; int c28; };
struct GM514_D8 { GM514_V4(a) virtual void v4(int); virtual void v5(int); GM514_V2(b) virtual void v8(int, int); virtual void v9(int); virtual void v10(int);
  GM514_V1(c) virtual void v12(void*); GM514_V4(d) GM514_V1(e) virtual void v18(int); GM514_V2(f) virtual void v21(int, int, int); GM514_V1(g)
  virtual void v23(int, int); GM514_V4(h) GM514_V1(i) virtual void v29(int, int, int); virtual void v30(int, int); virtual void v31(int); virtual void v32(int, int);
  GM514_V4(j) virtual void v37(void*, int); GM514_V1(k) virtual void v39(int, int); GM514_V8(l) GM514_V1(m) virtual GM514_Text* v49(); GM514_V1(n) virtual GM514_Item* v51(); };
struct GM514_Win { virtual bool v0(uint, void*); GM514_V1(a) virtual void v2(); GM514_V8(b) GM514_V2(c) GM514_V1(d) virtual void v14(void*);
  GM514_V32(e) GM514_V16(f) GM514_V4(g) GM514_V2(h) virtual void v69(); void FUN_009d7d97(void*); };
#define GM514_D8OF(w) ((GM514_D8*)((char*)(w) + 0xd8))
struct GM514_P10 { GM514_V2(a) virtual void v2(); GM514_V2(b) virtual void v5(int); GM514_V4(c) GM514_V2(d) virtual void v12(void*, int); GM514_V2(e)
  virtual void v15(int, int); virtual void v16(int, int); };
struct GM514_Inner { GM514_V32(a) GM514_V16(b) GM514_V4(c) GM514_V2(d) GM514_V1(e) virtual void v55(int, int, int, int); GM514_V8(f) virtual void v64(int);
  GM514_V16(g) GM514_V4(h) GM514_V1(i) virtual void v86(int); };
struct GM514_Btn { GM514_V2(a) GM514_V1(b) virtual GM514_Inner* v3(); GM514_V1(c) virtual void v5(int, unsigned char); GM514_V4(d) GM514_V2(e) virtual void v12(int, int, int);
  GM514_V32(f) virtual void v45(int, uint); };
struct GM514_Ct { unsigned FUN_009ba216(); int FUN_009b9ded(); int FUN_0076b5f0(); GM514_Btn* FUN_009b1c27(); };
struct GM514_PP { bool FUN_005447b0(int); };
struct GM514_VP { void* vp; };
struct GM514_Vec { char* begin; char* end; char* cap; void FUN_00408a70(char*, char*, void*); void FUN_004425c0(int, int); };
struct GM514_Str : GM514_VP, GM514_Vec { int extra; GM514_Str* FUN_00603580(uint, int, int); };
struct GM514_Entry { int v0; int v4; int v8; int vc; unsigned char b10; unsigned char b11; unsigned char b12; char p13; int v14; GM514_Str s18; unsigned char b2c; char p2d[3]; };
struct GM514_R { unsigned f0; int f4; char pad[0x28]; void FUN_00602b70(uint, uint, uint, int, int); void FUN_00602be0(); int _pad_prm[15]; };
struct GM514_V2c { char* begin; char* end; char* cap; char FUN_0076d2b0(); unsigned FUN_0076d370(uint); };
struct GM514_Map { int head; int a; int b; void FUN_00497520(int*, int*); };
struct GM514_Self { char p0[0x10]; int m10; int p14; int m18; int p1c; GM514_Mgr* m20; GM514_Win* m24; int p28; GM514_V2c m2c; GM514_Map m38; uint m44; uint m48; int p4c; int m50; int m54; int m58;
  void FUN_0076be70(); };
#pragma code_seg(".text$0076D3D0")
void __fastcall FUN_0076d3d0(int param_1, int _edx, undefined4 param_2)
{
    GM514_Self* self = (GM514_Self*)param_1;
    GM514_Res* pRes;
    int key[3];
    int kind;
    GM514_Str str;
    GM514_P60* p60;
    unsigned rc[4];
    unsigned dummy;
    GM514_Mgr* c_233 = self->m20;
    if (c_233 == 0)
    {
        return;
    }
    GM514_Win** pp = &self->m24;
    if (0 != self->m24)
    {
        c_233->v16(self->m24);
    }
    {
        GM514_Win* w = *pp;
        if (w != 0)
        {
            *pp = 0;
            w->v2();
        }
    }
    key[2] = param_2;
    key[0] = 0x6534284a;
    key[1] = 0xca4ad545;
    pRes = 0;
    if ((*(GM514_GReg**)&DAT_00b43ca8)->v3(key, 0xa52160f5, &pRes, 0, 0))
    {
        kind = 0;
        str.begin = 0;
        str.end = 0;
        str.cap = 0;
        {
            char* sp = (char*)FUN_0090cf54(8);
            str.cap = sp + 8;
            str.begin = sp;
            str.end = sp;
            *sp = 0;
        }
        str.vp = &PTR_FUN_00a80810;
        str.extra = 0;
        GM514_Prop* q = pRes->v7();
        ABI_005fd480((int)q, 0xaa4c0d1b, (int)&kind);
        if (ABI_00603220((int)&str, (int)q, 0x8a416a99) == 0)
        {
            ABI_005fd570((int)q, 0x20, (int)&str);
        }
        if (self->m10 != kind)
        {
            self->m2c.FUN_0076d2b0();
            if (*pp != 0)
            {
                c_233->v16(*pp);
            }
            GM514_Win* w2 = *pp;
            if (w2 != 0)
            {
                *pp = 0;
                w2->v2();
            }
        }
        self->m10 = kind;
        {
            int nw;
            long mem;
            switch (kind)
            {
                default:
                str.vp = &PTR_FUN_00a80810;
                if (0 != str.begin)
                {
                    ABI_0090cf63((int)str.begin);
                }
                goto LAB_end;
                case 3:
                mem = (int)ABI_005e55e0(0x28c);
                if (0 == mem)
                {
                    goto LAB_zero;
                }
                nw = ((GM514_Ct*)mem)->FUN_009ba216();
                goto LAB_have;
                case 2:
                mem = (int)ABI_005e55e0(0x268);
                if (mem != 0)
                {
                    nw = ((GM514_Ct*)mem)->FUN_009b9ded();
                }
                else
                {
                    goto LAB_zero;
                }
                goto LAB_have;
                case 1:
                mem = (int)ABI_005e55e0(0x260);
                if (mem != 0)
                {
                    nw = ((GM514_Ct*)mem)->FUN_0076b5f0();
                }
                else
                {
                    goto LAB_zero;
                }
                goto LAB_have;
            }
            LAB_zero:
            nw = 0;
            LAB_have:
            ((GM514_PP*)pp)->FUN_005447b0(nw);
        }
        {
            for (int i = 0; i < 3; ++i)
            {
                GM514_Ctl* ctl = c_233->v35(DAT_00b0daa4[i]);
                if (ctl != 0)
                {
                    if (self->m10 == 1)
                        ctl->v69();
                    else
                        ctl->v70();
                    ctl->v92();
                }
            }
        }
        if (c_233->v36(0x8a4b0aa0, 0x22ba0121, &p60))
        {
            p60->v47(rc);
            p60->v2();
        }
        (*pp)->FUN_009d7d97(rc);
        c_233->v14(*pp);
        {
            int c1 = ((GM514_Colors*)FUN_00913c1a())->v34(0x3f, 0x49, 0x67);
            GM514_Font* s1 = ((GM514_Strs*)FUN_00913c72())->v5(0xe9c86b5f);
            param_2 = (undefined4)(((GM514_Strs*)FUN_00913c72())->v5(0xe9c86b6e));
            GM514_D8OF(*pp)->v39((int)s1, c1);
            GM514_D8OF(*pp)->v21(0, (int)param_2, c1);
            GM514_Win** c_96 = pp;
            GM514_D8OF(*c_96)->v21(1, (int)param_2, c1);
            GM514_D8OF(*c_96)->v29(0, (int)param_2, c1);
            GM514_D8OF(*c_96)->v29(1, (int)param_2, c1);
        }
        int c2 = ((GM514_Colors*)FUN_00913c1a())->v34(0xaa, 0xbb, 0xc3);
        GM514_D8OF(*pp)->v4(0);
        {
            GM514_Colors* c = (GM514_Colors*)FUN_00913c1a();
            GM514_D8* d = GM514_D8OF(*pp);
            d->v5(c->v34(0xda, 0xe0, 0xe5));
        }
        GM514_D8OF(*pp)->v8(1, 1);
        {
            GM514_Colors* c = (GM514_Colors*)FUN_00913c1a();
            GM514_D8* d = GM514_D8OF(*pp);
            d->v9(c->v34(0xae, 0xbf, 0xc0));
        }
        {
            GM514_Colors* c = (GM514_Colors*)FUN_00913c1a();
            GM514_D8* d = GM514_D8OF(*pp);
            d->v10(c->v34(0xef, 0xf3, 0xf7));
        }
        GM514_D8OF(*pp)->v18(c2);
        GM514_D8OF(*pp)->v31(c2);
        GM514_D8OF(*pp)->v30(0, 1);
        GM514_D8OF(*pp)->v37(&str, 0);
        switch (self->m10)
        {
            case 1:
            {
                int r1[4];
                GM514_P10* p34;
                GM514_D8* d = GM514_D8OF(*pp);
                r1[3] = rc[3] - rc[1] - 0x14;
                r1[0] = 0x2d;
                r1[1] = 0x14;
                r1[2] = rc[2] - rc[0] - 0x6e;
                d->v12(r1);
                p34 = 0;
                GM514_Font* s3 = ((GM514_Strs*)FUN_00913c72())->v5(0xe9c86b5e);
                if ((*pp)->v0(0x12cf2351, &p34))
                {
                    GM514_D8OF(*pp)->v23(0, 1);
                    GM514_D8OF(*pp)->v32(0, 0);
                    GM514_Attr* a = q->v9(0x6a4aee40);
                    GM514_Attr* b = q->v9(0x6a4aee5f);
                    GM514_Attr* cc = q->v9(0x6a4aee68);
                    GM514_Attr* d = q->v9(0x6a4aeedc);
                    GM514_Attr* ea = q->v9(0x6a4aeedf);
                    GM514_Attr* f = q->v9(0x6a4aeee2);
                    if (a != 0)
                    {
                        self->m44 = a->v5()->v4();
                    }
                    else
                    {
                        self->m44 = 0;
                    }
                    self->m2c.FUN_0076d370(self->m44);
                    int y = 0x14;
                    uint i;
                    i = 0;
                    if (0 < self->m44)
                    {
                        int j = 0;
                        long off;
                        off = 0;
                        do
                        {
                            GM514_Entry* e = (GM514_Entry*)(self->m2c.begin + off);
                            if (a == 0 || i >= a->v5()->v4())
                            {
                                e->v0 = 0;
                            }
                            else
                            {
                                e->v0 = a->v5()->v103()[i];
                            }
                            if (b != 0 && i < b->v5()->v4())
                            {
                                e->v4 = b->v5()->v103()[i];
                            }
                            else
                            {
                                e->v4 = 0;
                            }
                            if (cc != 0 && i < cc->v5()->v4())
                            {
                                e->vc = cc->v5()->v103()[i];
                            }
                            else
                            {
                                e->vc = 0;
                            }
                            if (d != 0 && i < d->v5()->v4())
                            {
                                GM514_Str tmp;
                                GM514_Vec* src = tmp.FUN_00603580(0x6a231eaa, d->v5()->v103()[i], 1);
                                GM514_Vec* dst = (GM514_Vec*)((char*)&e->s18 + 4);
                                if (src != dst)
                                {
                                    dst->FUN_00408a70(src->begin, src->end, &dummy);
                                }
                                tmp.vp = &PTR_FUN_00a80810;
                                if (tmp.begin != 0)
                                {
                                    ABI_0090cf63((int)tmp.begin);
                                }
                            }
                            else
                            {
                                ((GM514_Vec*)((char*)&e->s18 + 4))->FUN_004425c0(0, -1);
                            }
                            if (ea != 0 && (uint)j < ea->v5()->v4())
                            {
                                e->b10 = ea->v5()->v95()[j];
                                e->b11 = ea->v5()->v95()[j + 1];
                                e->b12 = ea->v5()->v95()[j + 2];
                            }
                            else
                            {
                                e->b10 = 0;
                                e->b11 = 0;
                                e->b12 = 0;
                            }
                            e->v14 = f != 0 && i < f->v5()->v4() ? f->v5()->v111()[i] : 0x3f800000;
                            {
                                int it;
                                GM514_Map* m = &self->m38;
                                m->FUN_00497520(&it, &(e->v0));
                                e->b2c = (it != m->head) ? *(unsigned char*)(it + 0x14) : (unsigned char)1;
                            }
                            int x;
                            x = rc[2] - rc[0] - 0x6a;
                            if (self->m44 > 2)
                            {
                                GM514_R res;
                                res.FUN_00602b70(0x856ddbac, 0x46a006b0, 0x14416245, 1, 0);
                                int mem = (int)ABI_005e55e0(0x1b4);
                                GM514_Btn* btn = mem != 0 ? ((GM514_Ct*)mem)->FUN_009b1c27() : 0;
                                {
                                    GM514_Inner* inner = btn->v3();
                                    int wd = rc[2] - rc[0];
                                    inner->v55(wd - 0x6c, y, wd - 0x5c, y + 0x10);
                                }
                                btn->v3()->v64(i + 0x4000000);
                                btn->v3()->v86(self->m18);
                                btn->v5(1, e->b2c);
                                btn->v45(0, 0x4a5c31d7);
                                btn->v12(4, res.f4, 0);
                                {
                                    GM514_Win* wn = *pp;
                                    wn->v14(btn->v3());
                                }
                                x = rc[2] - rc[0] - 0x5a;
                                res.FUN_00602be0();
                            }
                            GM514_Text* text = GM514_D8OF(*pp)->v49();
                            GM514_Item* item = GM514_D8OF(*pp)->v51();
                            item->x0 = x;
                            item->x1 = x + 10;
                            item->y0 = y + 3;
                            item->y1 = y + 9;
                            item->b18 = 1;
                            item->b24 = 1;
                            item->v1c = 1;
                            item->v20 = c2;
                            {
                                GM514_Colors* c = (GM514_Colors*)FUN_00913c1a();
                                item->c28 = c->v34(e->b10, e->b11, e->b12);
                            }
                            {
                                GM514_Vec* src = &e->s18;
                                GM514_Vec* dst = (GM514_Vec*)&text->begin;
                                if (src != dst)
                                {
                                    dst->FUN_00408a70(src->begin, src->end, &dummy);
                                }
                            }
                            {
                                int* r = text->r;
                                r[0] = item->x1 + 4;
                                r[1] = y;
                                r[2] = rc[2] - rc[0] - 4;
                                r[3] = y + 10;
                                s3->v46(((GM514_TextV*)&text->str8)->v5(), text->end - text->begin, r, 1, 1);
                                text->f2c = 0;
                                text->b30 = 0;
                                unsigned char c_40 = text->b38;
                                text->b38 = 0;
                                text->v3(s3, 0x80000000);
                                {
                                    GM514_Colors* c = (GM514_Colors*)FUN_00913c1a();
                                    text->c44 = c->v34(0x3f, 0x49, 0x67);
                                }
                                y += r[3] - r[1] + 4;
                            }
                            ++i;
                            off += 0x30;
                            j += 3;
                        }
                        while (i < self->m44);
                    }
                    {
                        *(&self->m50) = 0xff7fffff;
                        *(&self->m54) = 0x7f7fffff;
                        self->m58 = 0;
                        ABI_005fd4f0((int)q, 0xea4aedc6, (int)(&self->m54));
                        ABI_005fd4f0((int)q, 0x6a4aeded, (int)(&self->m50));
                        ABI_005fd4f0((int)q, 0x6a4aedef, (int)&self->m58);
                    }
                    self->FUN_0076be70();
                    p34->v2();
                }
                break;
            }
            case 2:
            {
                int r2[4];
                GM514_P10* p10;
                GM514_D8* d = GM514_D8OF(*pp);
                r2[3] = rc[3] - rc[1] - 0x14;
                r2[0] = 0x2d;
                r2[1] = 0x14;
                r2[2] = rc[2] - rc[0] - 2;
                d->v12(r2);
                p10 = 0;
                if ((*pp)->v0(0x22cf2351, &p10))
                {
                    p10->v5(1);
                    GM514_Attr* a1 = q->v9(0x6a4aee40);
                    GM514_Attr* a2 = q->v9(0x6a4aeedc);
                    GM514_Attr* a3 = q->v9(0x6a4aeee2);
                    GM514_Attr* a4 = q->v9(0x6a4aeee3);
                    GM514_Attr* a5 = q->v9(0x6a4aeee4);
                    GM514_Attr* a6 = q->v9(0x6a4aeee5);
                    GM514_Attr* a7 = q->v9(0x6a4aee68);
                    if (a1 != 0)
                    {
                        self->m44 = a1->v5()->v4();
                    }
                    else
                    {
                        self->m44 = 0;
                    }
                    self->m2c.FUN_0076d370(self->m44);
                    self->m48 = 1;
                    if (self->m44 > 0)
                    {
                        int off = 0;
                        uint i = 0;
                        do
                        {
                            GM514_Entry* e = (GM514_Entry*)(self->m2c.begin + off);
                            if (a1 != 0 && i < a1->v5()->v4())
                            {
                                e->v0 = a1->v5()->v103()[i];
                            }
                            else
                            {
                                e->v0 = 0;
                            }
                            if (a2 == 0 || i >= a2->v5()->v4())
                            {
                                ((GM514_Vec*)((char*)&e->s18 + 4))->FUN_004425c0(0, -1);
                            }
                            else
                            {
                                GM514_Str tmp;
                                int a_69 = a2->v5()->v103()[i];
                                GM514_Vec* src = tmp.FUN_00603580(0x6a231eaa, a_69, 1);
                                GM514_Vec* dst = (GM514_Vec*)((char*)&e->s18 + 4);
                                if (src != dst)
                                {
                                    dst->FUN_00408a70(src->begin, src->end, &dummy);
                                }
                                tmp.vp = &PTR_FUN_00a80810;
                                if (tmp.begin != 0)
                                {
                                    ABI_0090cf63((int)tmp.begin);
                                }
                                p10->v12(&e->s18, i);
                            }
                            if (a3 != 0 && i < a3->v5()->v4())
                            {
                                e->v14 = a3->v5()->v111()[i];
                            }
                            else
                            {
                                e->v14 = 0x3f800000;
                            }
                            if (a4 == 0 || i >= a4->v5()->v4())
                            {
                                e->v8 = 0;
                            }
                            else
                            {
                                uint v = a4->v5()->v103()[i];
                                uint t = v + 1;
                                e->v8 = v;
                                uint* pm = &self->m48;
                                uint* pr = (*pm < t) ? &t : pm;
                                *pm = *pr;
                            }
                            GM514_Attr* c_89 = *(GM514_Attr**)&a7;
                            if (c_89 != 0 && i < c_89->v5()->v4())
                            {
                                e->vc = c_89->v5()->v103()[i];
                            }
                            else
                            {
                                e->vc = 0;
                            }
                            ++i;
                            off += 0x30;
                        }
                        while (i < self->m44);
                    }
                    {
                        uint* pm = &self->m48;
                        if (*pm >= 0x10)
                        {
                            *pm = 0x10;
                        }
                        p10->v5(*pm);
                                                param_2 = (undefined4)(0);
                        if (*pm > 0)
                        {
                            uint k3 = 0;
                            do
                            {
                                uint cr, cg, cb;
                                if (a5 != 0 && k3 < a5->v5()->v4())
                                {
                                    cr = a5->v5()->v95()[k3];
                                    cg = a5->v5()->v95()[k3 + 1];
                                    cb = a5->v5()->v95()[k3 + 2];
                                }
                                else
                                {
                                    cr = 0xaa;
                                    cg = 0xbb;
                                    cb = 0xc3;
                                }
                                {
                                    GM514_Colors* c = (GM514_Colors*)FUN_00913c1a();
                                    p10->v15(c->v34(cr, cg, cb), param_2);
                                }
                                if (a6 != 0 && k3 < a6->v5()->v4())
                                {
                                    cr = a6->v5()->v95()[k3];
                                    cg = a6->v5()->v95()[k3 + 1];
                                    cb = a6->v5()->v95()[k3 + 2];
                                }
                                else
                                {
                                    cr = 0x67;
                                    cg = 0x71;
                                    cb = 0x76;
                                }
                                {
                                    GM514_Colors* c = (GM514_Colors*)FUN_00913c1a();
                                    p10->v16(c->v34(cr, cg, cb), param_2);
                                }
                                param_2++;
                                k3 += 3;
                            }
                            while (param_2 < self->m48);
                        }
                    }
                    {
                        *(&self->m50) = 0xff7fffff;
                        *(&self->m54) = 0x7f7fffff;
                        self->m58 = 0;
                        ABI_005fd4f0((int)q, 0xea4aedc6, (int)(&self->m54));
                        ABI_005fd4f0((int)q, 0x6a4aeded, (int)(&self->m50));
                        ABI_005fd4f0((int)q, 0x6a4aedef, (int)&self->m58);
                    }
                    self->FUN_0076be70();
                    p10->v2();
                }
                break;
            }
        }
        (*pp)->v69();
        if (str.begin != 0)
        {
            ABI_0090cf63((int)str.begin);
        }
        str.vp = &PTR_FUN_00a80810;
    }
    LAB_end:
    if (pRes != 0)
    {
        pRes->v2();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the default case of the kind switch jumped back to before the resource query (goto LAB_done re-ran the lookup in a loop); the original frees the string and jumps to the final pRes release and return. Also drops the two volatile locals (DAT_00b0daa4 is an int[3] walked by index)
// improves: 0076D3D0
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: the ea colour branch never stored e->b12 (read b12 into a dead local c_45 and overwrote the local); the original stores v95()[j+2] into [e+0x12]
// improves: 0076D3D0
