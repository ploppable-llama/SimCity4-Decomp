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
int __fastcall FUN_00483dc0(int param_1, int _edx, int param_2, int param_3, int *param_4, int *param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ uint __fastcall FUN_00485d60(int *param_1);
void __fastcall FUN_00487b30(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined1 *param_4);
undefined4  FUN_0048a240(...);
undefined4  FUN_0048c4d0(int *param_1);
bool __fastcall FUN_0048d800(int param_1);
undefined4 __fastcall FUN_0048ed90(int *param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_0048fff0(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x004915ba) */ /* WARNING: Removing unreachable block (ram,0x004914c9) */ /* WARNING: Removing unreachable block (ram,0x0049157e) */ /* WARNING: Removing unreachable block (ram,0x004912f1) */ /* WARNING: Removing unreachable block (ram,0x004914ec) */ /* WARNING: Removing unreachable block (ram,0x004914f5) */ /* WARNING: Removing unreachable block (ram,0x004914fd) */ /* WARNING: Removing unreachable block (ram,0x00491527) */ /* WARNING: Removing unreachable block (ram,0x0049156d) */ /* WARNING: Removing unreachable block (ram,0x00491571) */ /* WARNING: Removing unreachable block (ram,0x00491576) */ /* WARNING: Removing unreachable block (ram,0x0049158b) */ /* WARNING: Removing unreachable block (ram,0x00491590) */ /* WARNING: Removing unreachable block (ram,0x0049159f) */ /* WARNING: Removing unreachable block (ram,0x004915a3) */ /* WARNING: Removing unreachable block (ram,0x004915a8) */ /* WARNING: Removing unreachable block (ram,0x004915db) */ /* WARNING: Removing unreachable block (ram,0x0049182c) */ /* WARNING: Removing unreachable block (ram,0x00491830) */ /* WARNING: Removing unreachable block (ram,0x00491852) */ /* WARNING: Removing unreachable block (ram,0x00491862) */ /* WARNING: Removing unreachable block (ram,0x004918b9) */ /* WARNING: Removing unreachable block (ram,0x004918c0) */ /* WARNING: Removing unreachable block (ram,0x004918d7) */ /* WARNING: Removing unreachable block (ram,0x004918ea) */ /* WARNING: Removing unreachable block (ram,0x00491956) */ /* WARNING: Removing unreachable block (ram,0x0049195a) */ /* WARNING: Removing unreachable block (ram,0x0049196b) */ /* WARNING: Removing unreachable block (ram,0x0049197f) */ /* WARNING: Removing unreachable block (ram,0x00491983) */ /* WARNING: Removing unreachable block (ram,0x0049198a) */ /* WARNING: Removing unreachable block (ram,0x0049198e) */ /* WARNING: Removing unreachable block (ram,0x00491997) */ /* WARNING: Removing unreachable block (ram,0x0049199f) */ /* WARNING: Removing unreachable block (ram,0x004919a8) */ /* WARNING: Removing unreachable block (ram,0x004919ac) */ /* WARNING: Removing unreachable block (ram,0x004919c2) */ /* WARNING: Removing unreachable block (ram,0x004919ca) */ /* WARNING: Removing unreachable block (ram,0x004919cf) */ /* WARNING: Removing unreachable block (ram,0x004919d7) */ /* WARNING: Removing unreachable block (ram,0x004919dc) */ uint  FUN_00491230(int *param_1);
/* WARNING: Removing unreachable block (ram,0x00492410) */ undefined1 __fastcall FUN_00491cd0(int param_1, int _edx, int *param_2, uint *param_3);
void __fastcall FUN_00492cc0(int param_1, int _edx, int param_2);
void __fastcall FUN_00494da0(undefined **param_1);
void __fastcall FUN_00495430(int param_1, int _edx, int *param_2, undefined4 param_3, float param_4);
uint __fastcall FUN_004967e0(int param_1, int _edx, int *param_2);
undefined4  FUN_00498160(...);
undefined4 __fastcall FUN_00498750(int *param_1);
void  FUN_00498cf0(...);
uint __fastcall FUN_0049a8a0(int *param_1);
uint FUN_00407fa0(...);
uint FUN_004081d0(...);
uint FUN_00408420(...);
uint FUN_00408480(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408ae0(...);
uint FUN_00408be0(...);
uint FUN_0040ebc0(...);
uint FUN_0040f1b0(...);
uint FUN_00411870(...);
uint FUN_00411df0(...);
uint FUN_00413e60(...);
uint FUN_00414250(...);
uint FUN_00418a40(...);
uint FUN_0041e270(...);
uint FUN_0043aba0(...);
uint FUN_00442e40(...);
uint FUN_00447750(...);
uint FUN_00447b20(...);
uint FUN_004495c0(...);
uint FUN_0044eda0(...);
uint FUN_004522f0(...);
uint FUN_00457250(...);
uint FUN_004618e0(...);
uint FUN_00462c10(...);
uint FUN_0047b310(...);
uint FUN_0047b390(...);
uint FUN_0047cb70(...);
uint FUN_0047d610(...);
uint FUN_0047e060(...);
uint FUN_0047e650(...);
uint FUN_0047e870(...);
uint FUN_0047f0b0(...);
uint FUN_0047ff30(...);
uint FUN_00480170(...);
uint FUN_00480590(...);
uint FUN_004827d0(...);
uint FUN_00482dc0(...);
uint FUN_004832e0(...);
uint FUN_004838c0(...);
uint FUN_00484530(...);
uint FUN_00484dd0(...);
uint FUN_00484e10(...);
uint FUN_004863f0(...);
uint FUN_0048c290(...);
uint FUN_0048c420(...);
uint FUN_0048e2b0(...);
uint FUN_0048e900(...);
uint FUN_0048ea00(...);
uint FUN_0048ea30(...);
uint FUN_0048ee50(...);
uint FUN_0048f660(...);
uint FUN_0048ff50(...);
uint FUN_0048ffa0(...);
uint FUN_00493340(...);
uint FUN_00493b90(...);
uint FUN_00494390(...);
uint FUN_00494970(...);
uint FUN_00496670(...);
uint FUN_00496950(...);
uint FUN_00497120(...);
uint FUN_00497180(...);
uint FUN_00497360(...);
uint FUN_00497b90(...);
uint FUN_00497cf0(...);
uint FUN_00498110(...);
uint FUN_004985a0(...);
uint FUN_004a6ac0(...);
uint FUN_004b0390(...);
uint FUN_004b5d80(...);
uint FUN_004b66c0(...);
uint FUN_004b6b10(...);
uint FUN_004b6f60(...);
uint FUN_004e0d40(...);
uint FUN_004e0e70(...);
uint FUN_0051ca60(...);
uint FUN_00527180(...);
uint FUN_0053dcf0(...);
uint FUN_00578390(...);
uint FUN_005dbdc0(...);
uint FUN_005dc220(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4250(...);
uint FUN_005f9390(...);
uint FUN_005f9f10(...);
uint FUN_005fd390(...);
uint FUN_00602230(...);
uint FUN_00602600(...);
uint FUN_00602680(...);
uint FUN_007ebd30(...);
uint FUN_008090e0(...);
uint FUN_008793ec(...);
uint FUN_00890198(...);
uint FUN_008d08e0(...);
uint FUN_008d09c0(...);
uint FUN_008d0a60(...);
uint FUN_008d0b60(...);
uint FUN_008d0c60(...);
uint FUN_008d0e10(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090eac5(...);
uint FUN_0090f06c(...);
uint FUN_0090f574(...);
uint FUN_0090fcef(...);
uint FUN_0091a035(...);
uint FUN_0091a2f9(...);
uint FUN_0091b2f7(...);
uint FUN_0091b312(...);
uint FUN_0091b6ca(...);
uint FUN_0091b738(...);
uint FUN_0091bd31(...);
uint FUN_0091bd88(...);
uint FUN_0091bf93(...);
uint FUN_009d7e63(...);
uint FUN_009dd0a0(...);
uint FUN_009dd1d0(...);
uint FUN_009eef04(...);
extern undefined DAT_00000008;
extern undefined DAT_0000000c;
extern undefined DAT_00a82b98;
extern undefined DAT_00a85ad8;
extern undefined DAT_00a85ad9;
extern undefined DAT_00a8de34;
extern undefined DAT_00a8e6b0;
extern undefined DAT_00a8e6c8;
extern undefined DAT_00a8ee0c;
extern undefined DAT_00a8f594;
extern undefined DAT_00b207e0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b216bc;
extern undefined DAT_00b216d8;
extern undefined DAT_00b21704;
extern undefined DAT_00b21708;
extern undefined DAT_00b2170c;
extern undefined DAT_00b21710;
extern undefined DAT_00b2171c;
extern undefined DAT_00b21720;
extern undefined DAT_00b21724[];
extern undefined DAT_00b21728;
extern undefined DAT_00b43c94[];
extern undefined DAT_00b43c98;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s_Building_00b0943c;
extern undefined PTR_s_parking_lot_00a8e6cc;
extern code *_DAT_00000008;
extern uint iRam00000000;
extern uint iRamdaa6b9be;
extern uint iRame9264e71;
extern code *pcRam000000a0;
extern code *pcRam000000a8;
uint NAN;

/* mac: cSC4WinLotConfigurationEditor::DoHitTest (mac 00320ebc, string) */

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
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

struct TC_00485d60_1 { int FUN_00485d60(int); };
//@@block 00487B30
struct GM478S {
  void *vt; void *p; int a, b, c;
  GM478S *FUN_00408480(const void *s);
  void FUN_00414250();
  int *FUN_00578390();
};
struct GM478V {
  Z_prmz<GM478S *> begin; Z_prmz<GM478S *> end; Z_prmz<GM478S *> cap;
  void FUN_004522f0(GM478S *s);
  void FUN_004863f0(GM478S *b, GM478S *e);
};
struct GM478I {
  int *begin, *end, *cap;
  void FUN_00462c10(GM478I *o);
  void FUN_007ebd30(int *v); int _pad_prm[1]; };
struct GM478N {
  uchar kind; uchar flags; short pad2;
  float f4, f8, fc, f10, f14, f18, f1c;
  int f20, f24;
  GM478I v;
  inline void SetBounds(float a, float b, float c, float d) { f18 = a; f1c = b; f10 = c; f14 = d; }
};
struct GM478T {
  W_prmw<int> m0; void *m4; char pad8[0x124]; uchar m12c; char pad12d[0xb]; void *m138; char pad13c[0x24]; void *m160;
  void FUN_00485d60(int a, GM478N *n);
  void FUN_0047f0b0();
  void FUN_0047e870();
  void FUN_0047d610(GM478S *s, int b);
  void FUN_00484e10(GM478N *n, int a, int b);
  void FUN_00484dd0(GM478N *n, int a, int b);
  void FUN_00480170(GM478N *n, int a);
  void FUN_0047cb70(int a);
  void FUN_0047e650(GM478N *n);
  char FUN_004827d0(GM478I *o, GM478I *q);
  char FUN_00482dc0(GM478I *o, GM478I *q);
  char FUN_004832e0(GM478I *o, GM478I *q, int a, int b);
  char FUN_004838c0(GM478I *o, GM478I *q);
};
#define GM478_ADDA(s) { GM478S t; t.FUN_00408480(s); vec.FUN_004522f0(&t); if (t.p != 0) FUN_0090cf63(t.p); }
#define GM478_ADDB(s) { GM478S t; t.FUN_00408480(s); vec.FUN_004522f0(&t); t.FUN_00414250(); }
#define GM478_POPUP(res) \
  VC3(VC0(self->m138,3),61,param_1,&param_2,&param_3); \
  res = FUN_005f9f10(param_1,param_2,param_3,&vec,0,0); \
  VC1(self->m4,37,param_1);
#define GM478_POPUP2(res) \
  VC3(VC0(self,6),34,param_1,&param_2,&param_3); \
  res = FUN_005f9f10(param_1,param_2,param_3,&vec,0,0); \
  VC1(self->m4,37,param_1);
#define GM478_DETAIL(LMED,LHI) \
  d = n->flags & 0x30; \
  if (d == 0) { \
    GM478_ADDB("Enable in Low City Detail <-- Current"); \
LMED: \
    GM478_ADDB("Enable in Medium City Detail"); \
    if (d != 0x20) goto LHI; \
    GM478_ADDB("Enable in High City Detail <-- Current"); \
  } \
  else { \
    GM478_ADDB("Enable in Low City Detail"); \
    if (d != 0x10) goto LMED; \
    GM478_ADDB("Enable in Medium City Detail <-- Current"); \
LHI: \
    GM478_ADDB("Enable in High City Detail"); \
  }
#define GM478_FMTEND(f) \
  f.vt = &PTR_FUN_00a80810; \
  if (f.p != 0) FUN_0090cf63(f.p);


#pragma code_seg(".text$00487B30")
void __fastcall FUN_00487b30(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined1 *param_4)
{
    GM478T *self = (GM478T *)param_1;
    GM478N *n = (GM478N *)param_4;
    GM478V vec;
    GM478I v;
    GM478I *q;
    float rc[4];
    int z;
    float y1, x1, y2, x2;
    uint d;
    uint r;
    uint r2;
    vec.begin = 0;
    vec.end = 0;
    vec.cap = 0;
    switch (n->kind)
    {
        case 0:
        GM478_ADDA("Set Building Family(s)...");
        GM478_ADDA("Set Building Foundation...");
        GM478_ADDA("Delete Building Foundation");
        GM478_ADDA("Set Building Rotation... (PageUp/PageDn)");
        GM478_ADDA("Duplicate Building (Control-D)");
        GM478_ADDA("Delete Building (Del)");
        GM478_ADDA(&DAT_00a8de34);
        GM478_ADDA("Help... (F1)");
        GM478_POPUP(r);
        if (r == 0)
        {
            q = &n->v;
            v.begin = 0;
            v.end = 0;
            v.cap = 0;
            if (self->FUN_004827d0(&v, q))
            {
                rc[0] = 0.0f;
                rc[1] = 0.0f;
                rc[2] = 1.0f;
                rc[3] = 1.0f;
                q->FUN_00462c10(&v);
                VC2(self->m160,24,q,rc);
                {
                    float by, bx, by2, bx2;
                    by = rc[1] - rc[3];
                    bx = rc[0] - rc[2];
                    by2 = by;
                    bx2 = bx;
                    n->SetBounds(n->f4 - bx2 * 0.5f, n->fc - by2 * 0.5f, n->f4 + bx * 0.5f, n->fc + by * 0.5f);
                }
                self->m12c = 1;
                self->FUN_0047f0b0();
                self->FUN_0047e870();
            }
            if (v.begin != 0)
            {
                FUN_0090cf63(v.begin);
            }
        }
        else
        {
            if (r == 1)
            {
                self->FUN_00485d60(n->f20, n);
            }
            else
            {
                if (r == 2)
                {
                    if (n->f20 != 0)
                    {
                        n->f20 = 0;
                        self->m12c = 1;
                        self->FUN_0047f0b0();
                        self->FUN_0047e870();
                    }
                }
                else
                {
                    if (r == 3)
                    {
                        GM478S t;
                        t.FUN_00414250();
                        self->FUN_0047d610(t.FUN_00408480("To set the rotation, use the \"page up\" and \"page down\" keys."), 0);
                    }
                    else
                    {
                        if (r == 4)
                        {
                            self->FUN_00484e10(n, 0, 0);
                        }
                        else
                        {
                            if (r == 5)
                            {
                                self->FUN_00480170(n, 1);
                            }
                            else
                            {
                                if ((r != 6) && (r == 7))
                                {
                                    self->FUN_0047cb70(1);
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
        case 4:
        GM478_ADDA("Set Flora Family(s)...");
        GM478_ADDA("Duplicate Flora (Control-D)");
        GM478_ADDA("Delete Flora (Del)");
        GM478_ADDA(&DAT_00a8de34);
        GM478_DETAIL(LAB_00487f88, LAB_00488012);
        GM478_ADDA(&DAT_00a8de34);
        GM478_ADDA("Help... (F1)");
        GM478_POPUP(r);
        if (r == 0)
        {
            q = &n->v;
            v.begin = 0;
            v.end = 0;
            v.cap = 0;
            if (self->FUN_00482dc0(&v, q))
            {
                rc[0] = 0.0f;
                rc[1] = 0.0f;
                rc[2] = 1.0f;
                rc[3] = 1.0f;
                q->FUN_00462c10(&v);
                VC2(self->m160,25,q,rc);
                y1 = rc[1] - rc[3];
                x1 = rc[0] - rc[2];
                y2 = y1;
                x2 = x1;
                n->SetBounds(n->f4 - x2 * 0.5f, n->fc - y2 * 0.5f, n->f4 + x1 * 0.5f, n->fc + y1 * 0.5f);
                self->m12c = 1;
                self->FUN_0047f0b0();
                self->FUN_0047e870();
            }
            if (v.begin != 0)
            {
                FUN_0090cf63(v.begin);
            }
        }
        else
        {
            if (r == 1)
            {
                self->FUN_00484e10(n, 0, 0);
            }
            else
            {
                if (r == 2)
                {
                    self->FUN_00480170(n, 1);
                }
                else
                {
                    if (r != 3)
                    {
                        if (r == 4)
                        {
                            n->flags = n->flags & 1;
                        }
                        else
                        {
                            if (r == 5)
                            {
                                n->flags = n->flags & 1 | 0x10;
                            }
                            else
                            {
                                if (r == 6)
                                {
                                    n->flags = n->flags & 1 | 0x20;
                                }
                                else
                                {
                                    if ((r != 7) && (r == 8))
                                    {
                                        self->FUN_0047cb70(2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
        case 1:
        GM478_ADDA("Set Prop Family(s)...");
        GM478_ADDA("Set Prop Rotation... (PageUp/PageDn)");
        GM478_ADDA("Set Prop Elevation... (<spacebar-arrow>)");
        if ((n->flags & 1) == 0)
        {
            GM478_ADDB("Set Prop to Optional");
        }
        else
        {
            GM478_ADDB("Set Prop to Mandatory");
        }
        GM478_ADDA("Duplicate Prop (Control-D)");
        GM478_ADDA("Delete Prop (Del)");
        GM478_ADDA(&DAT_00a8de34);
        GM478_DETAIL(LAB_004883af, LAB_00488439);
        GM478_ADDA(&DAT_00a8de34);
        GM478_ADDA("Help... (F1)");
        GM478_POPUP(r);
        if (r == 0)
        {
            q = &n->v;
            v.begin = 0;
            v.end = 0;
            v.cap = 0;
            if (self->FUN_004832e0(&v, q, 1, 1))
            {
                rc[0] = 0.0f;
                rc[1] = 0.0f;
                rc[2] = 1.0f;
                rc[3] = 1.0f;
                q->FUN_00462c10(&v);
                VC2(self->m160,26,q,rc);
                y1 = rc[1] - rc[3];
                x1 = rc[0] - rc[2];
                y2 = y1;
                x2 = x1;
                n->SetBounds(n->f4 - x2 * 0.5f, n->fc - y2 * 0.5f, n->f4 + x1 * 0.5f, n->fc + y1 * 0.5f);
                self->m12c = 1;
                self->FUN_0047f0b0();
                self->FUN_0047e870();
            }
            if (v.begin != 0)
            {
                FUN_0090cf63(v.begin);
            }
        }
        else
        {
            if (r == 1)
            {
                GM478S t;
                self->FUN_0047d610(t.FUN_00408480("To set the rotation, use the \"page up\" and \"page down\" keys."), 0);
                t.FUN_00414250();
            }
            else
            {
                if (r == 2)
                {
                    GM478S t;
                    self->FUN_0047d610(t.FUN_00408480("To set the elevation, hold the spacebar while using the up and down arrow keys."), 0);
                    t.FUN_00414250();
                }
                else
                {
                    if (r == 3)
                    {
                        n->flags = n->flags ^ 1;
                    }
                    else
                    {
                        if (r == 4)
                        {
                            self->FUN_00484e10(n, 0, 0);
                        }
                        else
                        {
                            if (r == 5)
                            {
                                self->FUN_00480170(n, 1);
                            }
                            else
                            {
                                if (r != 6)
                                {
                                    if (r == 7)
                                    {
                                        n->flags = n->flags & 1;
                                    }
                                    else
                                    {
                                        if (r == 8)
                                        {
                                            n->flags = n->flags & 1 | 0x10;
                                        }
                                        else
                                        {
                                            if (r == 9)
                                            {
                                                n->flags = n->flags & 1 | 0x20;
                                            }
                                            else
                                            {
                                                if ((r != 10) && (r == 0xb))
                                                {
                                                    self->FUN_0047cb70(4);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
        case 2:
        GM478_ADDA("Set Lot Texture(s)...");
        GM478_ADDA("Set Lot Texture Rotation... (PageUp/PageDn)");
        GM478_ADDA("Set Lot Texture Mirroring (M)");
        GM478_ADDA("Duplicate Lot Texture (Control-D)");
        GM478_ADDA("Delete Lot Texture (Del)");
        GM478_ADDA(&DAT_00a8de34);
        GM478_DETAIL(LAB_004887b2, LAB_0048883c);
        GM478_ADDA(&DAT_00a8de34);
        GM478_ADDA("Help... (F1)");
        GM478_POPUP(r);
        if (r == 0)
        {
            q = &n->v;
            v.begin = 0;
            v.end = 0;
            v.cap = 0;
            if (self->FUN_004838c0(&v, q))
            {
                q->FUN_00462c10(&v);
                n->SetBounds(n->f4 - 8.0f, n->fc - 8.0f, n->f4 + 8.0f, n->fc + 8.0f);
                self->m12c = 1;
                self->FUN_0047f0b0();
                self->FUN_0047e870();
            }
            if (v.begin != 0)
            {
                FUN_0090cf63(v.begin);
            }
        }
        else
        {
            if (r != 1)
            {
                if (r == 2)
                {
                    self->FUN_00484dd0(n, 0, 0);
                }
                else
                {
                    if (r == 3)
                    {
                        self->FUN_00484e10(n, 0, 0);
                    }
                    else
                    {
                        if (r == 4)
                        {
                            self->FUN_00480170(n, 1);
                        }
                        else
                        {
                            if (r != 5)
                            {
                                if (r == 6)
                                {
                                    n->flags = n->flags & 1;
                                }
                                else
                                {
                                    if (r == 7)
                                    {
                                        n->flags = n->flags & 1 | 0x10;
                                    }
                                    else
                                    {
                                        if (r == 8)
                                        {
                                            n->flags = n->flags & 1 | 0x20;
                                        }
                                        else
                                        {
                                            if ((r != 9) && (r == 10))
                                            {
                                                self->FUN_0047cb70(6);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            else
            {
                GM478S t;
                self->FUN_0047d610(t.FUN_00408480("To set the rotation, use the \"page up\" and \"page down\" keys."), 0);
                t.FUN_00414250();
            }
        }
        break;
        case 3:
        GM478_ADDA(&DAT_00a8de34);
        GM478_ADDA("Help... (F1)");
        GM478_POPUP(r);
        if ((r != 0) && (r == 1))
        {
            self->FUN_0047cb70(3);
        }
        break;
        case 7:
        GM478_ADDA("Delete Network Node (Del)");
        {
            GM478S f;
            int *pf = f.FUN_00578390();
            int *pr = (int *)VC3(pf,27,pf,"Change Network Type [%s]...",VC1(((int *)FUN_00602680()),22,*n->v.begin));
            GM478S t;
            t.FUN_00408480((void *)VC0(pr,5));
            vec.FUN_004522f0(&t);
            if (t.p != 0)
            {
                FUN_0090cf63(t.p);
            }
            GM478_FMTEND(f);
        }
        {
            GM478S f;
            int *pf = f.FUN_00578390();
            int *pr = (int *)VC3(pf,27,pf,"Change Minimal Edges [%08lx]...",n->v.begin[1]);
            GM478S t;
            t.FUN_00408480((void *)VC0(pr,5));
            vec.FUN_004522f0(&t);
            if (t.p != 0)
            {
                FUN_0090cf63(t.p);
            }
            GM478_FMTEND(f);
        }
        {
            GM478S f;
            int *pf = f.FUN_00578390();
            int *pr = (int *)VC3(pf,27,pf,"Change Maximal Edges [%08lx]...",n->v.begin[2]);
            {
                GM478S t;
                t.FUN_00408480((void *)VC0(pr,5));
                vec.FUN_004522f0(&t);
                if (t.p != 0)
                {
                    FUN_0090cf63(t.p);
                }
            }
            GM478_FMTEND(f);
        }
        {
            int path;
            if ((uint)(n->v.end - n->v.begin) >= 4)
            {
                path = n->v.begin[3];
            }
            else
            {
                path = 0;
            }
            GM478S f;
            int *pf = f.FUN_00578390();
            int *pr = (int *)VC3(pf,27,pf,"Set path [%08lx]...",path);
            GM478S t;
            t.FUN_00408480((void *)VC0(pr,5));
            vec.FUN_004522f0(&t);
            if (t.p != 0)
            {
                FUN_0090cf63(t.p);
            }
            GM478_FMTEND(f);
        }
        GM478_ADDA(&DAT_00a8de34);
        GM478_ADDA("Help... (F1)");
        GM478_POPUP(r);
        if (r == 0)
        {
            self->FUN_00480170(n, 1);
        }
        else
        {
            if (r == 1)
            {
                vec.FUN_004863f0(vec.begin, vec.end);
                int i = 0;
                do
                {
                    int *names = (int *)FUN_00602680();
                    GM478S f;
                    int *pf = f.FUN_00578390();
                    int *pr = (int *)VC3(pf,27,pf,"Set network type to \"%s\"",VC1(names,22,i));
                    GM478S t;
                    t.FUN_00408480((void *)VC0(pr,5));
                    vec.FUN_004522f0(&t);
                    GM478_FMTEND(t);
                    GM478_FMTEND(f);
                    i = i + 1;
                }
                while (i < 0xd);
                GM478_ADDA(&DAT_00a8de34);
                GM478_ADDA("Uncertain, try again later");
                GM478_POPUP2(r2);
                if (r2 < 0xd)
                {
                    *n->v.begin = r2;
                }
            }
            else
            {
                if ((r != 2) && (r != 3))
                {
                    if (r == 4)
                    {
                        self->FUN_0047e650(n);
                    }
                    else
                    {
                        if (r == 6)
                        {
                            self->FUN_0047cb70(7);
                        }
                    }
                }
                else
                {
                    vec.FUN_004863f0(vec.begin, vec.end);
                    uint off = 0;
                    do
                    {
                        GM478S f;
                        int *pf = f.FUN_00578390();
                        int *pr = (int *)VC4(pf,27,pf,"%08lx: %s",*(int *)((int)&DAT_00a8e6c8 + off),*(int *)((int)&PTR_s_parking_lot_00a8e6cc + off));
                        GM478S t;
                        t.FUN_00408480((void *)VC0(pr,5));
                        vec.FUN_004522f0(&t);
                        GM478_FMTEND(t);
                        GM478_FMTEND(f);
                        off = off + 8;
                    }
                    while (off < 0xa0);
                    GM478_ADDA(&DAT_00a8de34);
                    GM478_ADDA(&DAT_00a8e6b0);
                    GM478_POPUP2(r2);
                    if (r2 < 0x14)
                    {
                        n->v.begin[r - 1] = *(int *)(&DAT_00a8e6c8 + r2 * 8);
                    }
                }
            }
        }
        break;
        case 5:
        GM478_ADDA(&DAT_00a8de34);
        q = &n->v;
        if (q->begin == q->end || *q->begin == 0)
        {
            GM478_ADDA("Docking constraint off");
            GM478_POPUP(r);
        }
        else
        {
            GM478_ADDB("Docking constraint on");
            GM478_POPUP(r);
        }
        if ((r != 0) && (r == 1))
        {
            if (q->begin == q->end)
            {
                z = 0;
                int z_s1;
                q->FUN_007ebd30(&z_s1);
            }
            int *b = q->begin;
            *b = (uint)(*b == 0);
        }
        break;
        case 6:
        break;
    }
    {
        GM478S *e = vec.end;
        GM478S *p = vec.begin;
        if (p != e)
        {
            do
            {
                VC1(p,28,0);
                p = p + 1;
            }
            while (p != e);
        }
    }
    if (vec.begin != 0)
    {
        FUN_0090cf63(vec.begin);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passed the vector v to FUN_00482dc0 uninitialised in the r==0 branch (original zeroes begin/end/cap first, as the other branch does)
// improves: 00487B30
