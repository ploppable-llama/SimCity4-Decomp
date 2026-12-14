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
#define Y460P4(x) virtual void x##a(); virtual void x##b(); virtual void x##c(); virtual void x##d();
#define Y460P8(x) Y460P4(x##e) Y460P4(x##f)
#define Y460P16(x) Y460P8(x##g) Y460P8(x##h)
#define Y460P32(x) Y460P16(x##i) Y460P16(x##j)
#define Y460VT ((void*)&PTR_FUN_00a80810)
extern "C" int memcmp(const void*, const void*, size_t);
#pragma intrinsic(memcmp)
void Y460_lenerr(const char*);
void Y460_rangeerr(const char*);
struct Y460Gz { Y460P4(a) virtual void e(); virtual void f(); virtual const char* data(); virtual int size(); };
struct Y460V70 { Y460P16(a) Y460P8(b) Y460P4(c) virtual void del(int); };
struct Y460SB {
  char* b; char* e; char* c;
  void FUN_004089b0(const Y460SB*, int, int, char*);
  void FUN_0040ebc0(const void*, const void*, char*);
  void FUN_004081d0(const char*, const char*, char*);
  void FUN_00408420(const char*, const char*, char*);
  void FUN_00407fa0(const char*, const char*, char*);
  __forceinline void fromRange(const char* first, const char* last) {
    uint n = last - first;
    uint cap = n + 1;
    b = 0; e = 0; c = 0;
    if (cap <= (uint)-1 && cap > 0) {
      char* p = (char*)FUN_0090cf54(cap);
      cap += (uint)p;
      b = p; e = p; c = (char*)cap;
    } else {
      Y460_lenerr("basic_string");
    }
    char* q = e;
    if (last != first) q = (char*)_memmove(q, first, n) + n;
    e = q;
    *q = 0;
  }
  __forceinline void fromCopy(const char* first, const char* last) {
    int n = last - first;
    uint cap = n + 1;
    b = 0; e = 0; c = 0;
    char* q;
    if (cap <= (uint)-1 && cap > 0) {
      q = (char*)FUN_0090cf54(cap);
      cap += (uint)q;
      b = q; e = q; c = (char*)cap;
    } else {
      Y460_lenerr("basic_string");
      q = e;
    }
    if (n > 0) {
      do { *q = *first; first++; q++; } while (--n);
    }
    e = q;
    *q = 0;
  }
};
struct Y460Str {
  void* vp; Y460SB s; int rc;
  void FUN_00408be0(const Y460Str*, int, int);
  void FUN_0090eac5();
  void FUN_0090f06c(const void*);
  char* FUN_009d7e63();
  __forceinline void fromGz(Y460Gz* g) {
    int sz = g->size();
    const char* d = g->data();
    s.fromRange(d, d + sz);
  }
};
struct Y460T : Y460Str {
  Y460T(const char* lit, uint n) {
    char* p = (char*)FUN_0090cf54(n + 1);
    s.b = p; s.c = p + n + 1;
    s.e = (char*)_memmove(p, lit, n) + n;
    *s.e = 0;
    vp = Y460VT; rc = 0;
  }
  Y460T(const char* f, const char* l, char* a) {
    s.b = 0; s.e = 0; s.c = 0;
    s.FUN_00407fa0(f, l, a);
    vp = Y460VT; rc = 0;
  }
  Y460T(const Y460SB& o, char* a) {
    s.b = 0; s.e = 0; s.c = 0;
    s.FUN_00408420(o.b, o.e, a);
    vp = Y460VT; rc = 0;
  }
  ~Y460T() { vp = Y460VT; if (s.b) FUN_0090cf63(s.b); }
};
struct Y460SST : Y460SB { ~Y460SST() { if (b) FUN_0090cf63(b); } };
Y460SST Y460_cat(const Y460SB&, const Y460SB&);
Y460SB* Y460_cat2(Y460SB*, const Y460SB*, const Y460SB*);
Y460SB* Y460_cat3(Y460SB*, const Y460SB*, const char*);
char Y460_exists(const Y460Str&);
char Y460_exists2(const Y460Str&);
void Y460_mkdir(const Y460Str*, int);
void Y460_getdir(Y460Str*);
void Y460_move(const Y460Str*, const Y460Str*, int);
void Y460_attr(const Y460Str*, int, int);
void Y460_fmt(Y460Str*, const char*, const char*, int);
int Y460_lookup(void*, Y460Str*);
char Y460_open(Y460Str*, void**);
struct Y460N { Y460N* next; Y460N* prev; Y460Str val; };
struct Y460CN { Y460CN* next; Y460CN* prev; int key; int p[4]; void* vp; char* b; };
struct Y460It { Y460N* n; Y460It() {} Y460It(Y460N* p) : n(p) {} Y460It(const Y460It& o) : n(o.n) {} };
struct Y460L { Y460N* n; void FUN_00457250(Y460It*, Y460It, const Y460Str*); void FUN_0043aba0(); };
struct Y460CL { Y460CN* n; void FUN_00498110(); };
Y460It* Y460_find(Y460It*, Y460It, Y460It, const Y460Str*, char*);
struct Y460Entry { Y460P4(a) virtual void e(); virtual Y460Gz* name(); virtual void g(); virtual void h(); Y460P8(i) virtual void v16(Y460Entry*, void*, int, int); };
struct Y460Self {
  Y460P4(a) virtual void e(); virtual Y460Gz* name(); virtual uint count(); virtual void h(); virtual void i();
  virtual void setCur(int); virtual void k(); virtual Y460Entry* get(int); virtual void remove(int); virtual int add(const Y460Str*);
  void FUN_00498cf0();
};
struct Y460I { Y460P32(a) Y460P16(b) Y460P8(c) Y460P4(d) virtual void e(); virtual void f(); virtual void g(); virtual uint v63(); };
struct Y460H { char pad[0xec]; Y460I* i; void FUN_004e0e70(); void FUN_004e0d40(); };
struct Y460O { Y460P4(a) virtual void e(); virtual void f(); virtual void g(); virtual int v7(); };
struct Y460Mgr {
  void FUN_004b66c0(Y460L*);
  Y460Str* FUN_004b6f60(Y460Str*, int);
  void FUN_004b6b10(Y460CL*, Y460Entry*);
  void FUN_004b5d80(int, int);
};
struct Y460App { Y460P32(a) virtual Y460O* obj(); Y460P16(b) virtual Y460Mgr* mgr(); int pad[12]; Y460H* h; };
struct Y460DI {
  int pad[13];
  void FUN_0091bd31(const Y460Str*, int, int, int);
  void FUN_0091bd88(const Y460Str*, Y460L*, int);
  void FUN_0091b2f7(); char _dbs_prm[11]; };
struct Y460Ld { virtual void a(); virtual void b(); virtual void rel(); virtual void d(); virtual void f10(); virtual void g(int*, int*); virtual void g1(); virtual void g2(); Y460P16(h) Y460P8(i) virtual void load(Y460Str*); };
#pragma code_seg(".text$00498CF0")
void Y460Self::FUN_00498cf0()
{
    Y460Str *v;
    char alloc;
    Y460App* g = *(Y460App**)DAT_00b43c94;
    if (g != 0 && *(int*)&DAT_00b43cec == 0)
    {
        Y460Str t0, cur, tmp, name, cand, dir, d2, path, base, full, tut, fn;
        Y460SB sub, cat;
        Y460It rr, rr2;
        Y460L dirs, list2;
        Y460CL cities;
        Y460DI di;
        Y460N* it;
        Y460N* n;
        Y460Entry* found;
        Y460Entry* e;
        Y460Mgr* mgr;
        Y460Ld* ld;
        int idx, baseLen, x, y;
        uint k, rem, npos;
        const uint* pick;
        const char* d;
        const char* last;
        char* p;
        char* q;
        uint cnt, cp;
        unsigned bad;
        char isNew;
        Y460H* h = g->h;
        mgr = g->mgr();
        Y460I* i = h->i;
        char locked = 0;
        if (i != 0 && i->v63() == 0xea659793)
        {
            locked = 1;
        }
        dirs.n = 0;
        dirs.n = (Y460N*)FUN_0090cf54(0x1c);
        dirs.n->next = dirs.n;
        dirs.n->prev = dirs.n;
        mgr->FUN_004b66c0(&dirs);
        Y460Str* r = mgr->FUN_004b6f60(&t0, g->obj()->v7());
        cur.s.FUN_004089b0(r ? &r->s : 0, 0, -1, &alloc);
        cur.vp = Y460VT;
        t0.vp = Y460VT;
        cur.rc = 0;
        if (t0.s.b)
        {
            FUN_0090cf63(t0.s.b);
        }
        Y460_find(&rr, Y460It(dirs.n->next), Y460It(dirs.n), &cur, &alloc);
        n = rr.n;
        if (n != dirs.n)
        {
            tmp.FUN_00408be0(&n->val, 0, -1);
            Y460N* pv = n->prev;
            Y460N* nx = n->next;
            pv->next = nx;
            nx->prev = pv;
            ((Y460V70*)&n->val)->del(0);
            FUN_0090cf63(n);
            dirs.FUN_00457250(&rr2, Y460It(dirs.n), &tmp);
            if (tmp.s.b)
            {
                FUN_0090cf63(tmp.s.b);
            }
        }
        if (locked)
        {
            h->FUN_004e0e70();
        }
        while (dirs.n->next != dirs.n)
        {
            {
                Y460Str* fv = &dirs.n->next->val;
                name.s.FUN_004089b0(fv ? &fv->s : 0, 0, -1, &alloc);
            }
            name.vp = Y460VT;
            name.rc = 0;
            n = dirs.n->next;
            {
                Y460N* nx = n->next;
                Y460N* pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
            }
            ((Y460V70*)&n->val)->del(0);
            FUN_0090cf63(n);
            found = 0;
            idx = -1;
            for (k = 0; k < this->count(); k++)
            {
                e = this->get(k);
                if (e != 0)
                {
                    cand.fromGz(e->name());
                    cand.vp = Y460VT;
                    cand.rc = 0;
                    cand.FUN_0090eac5();
                    cnt = cand.s.e - cand.s.b;
                    if (cnt == (uint)(name.s.e - name.s.b) && memcmp(cand.s.b, name.s.b, cnt) == 0)
                    {
                        goto L_match;
                    }
                    if (cand.s.b)
                    {
                        FUN_0090cf63(cand.s.b);
                    }
                    cand.vp = Y460VT;
                }
            }
            {
                Y460Gz* gz = this->name();
                {
                    int sz = gz->size();
                    d = gz->data();
                    last = d + sz;
                }
                cnt = last - d;
                cp = cnt + 1;
                d2.s.b = 0;
                d2.s.e = 0;
                d2.s.c = 0;
                if (cp <= (uint)-1)
                {
                    if (cp <= 0)
                    {
                        goto L_fail;
                    }
                }
                else
                {
                    goto L_fail;
                }
                p = (char*)FUN_0090cf54(cp);
                cp += (uint)p;
                d2.s.b = p;
                d2.s.e = p;
                d2.s.c = (char*)cp;
                goto L_after;
            }
            L_match:
            idx = k;
            found = e;
            cand.vp = Y460VT;
            if (cand.s.b)
            {
                FUN_0090cf63(cand.s.b);
            }
            dir.fromGz(this->name());
            dir.vp = Y460VT;
            dir.rc = 0;
            dir.FUN_0090f06c(e->name());
            dir.s.FUN_0040ebc0(&DAT_00a85ad8, &DAT_00a85ad9, &alloc);
            bad = !Y460_exists(dir)
         || !Y460_exists2(Y460T(Y460_cat(dir.s, Y460T("*.sc4", 5).s), &alloc))
         || !Y460_exists2(Y460T(Y460_cat(dir.s, Y460T("region.ini", "", &alloc).s), &alloc));
            if (bad)
            {
                this->remove(k);
                found = 0;
            }
            p = dir.s.b;
            dir.vp = Y460VT;
            goto L_join;
            L_fail:
            Y460_lenerr("basic_string");
            p = d2.s.e;
            L_after:
            q = p;
            if (last != d)
            {
                q = (char*)_memmove(q, d, cnt) + cnt;
            }
            d2.s.e = q;
            *q = 0;
            d2.vp = Y460VT;
            d2.rc = 0;
            d2.FUN_0090f06c(&name);
            d2.s.FUN_0040ebc0(&DAT_00a85ad8, &DAT_00a85ad9, &alloc);
            Y460_mkdir(&d2, 1);
            p = d2.s.b;
            d2.vp = Y460VT;
            L_join:
            if (p)
            {
                FUN_0090cf63(p);
            }
            isNew = 0;
            if (found == 0)
            {
                idx = this->add(&name);
                found = this->get(idx);
                isNew = 1;
                if (found == 0)
                {
                    goto L_bail;
                }
            }
            path.fromGz(this->name());
            path.vp = Y460VT;
            path.rc = 0;
            path.FUN_0090f06c(found->name());
            path.s.FUN_0040ebc0(&DAT_00a85ad8, &DAT_00a85ad9, &alloc);
            if (isNew != 0)
            {
                base.s.b = 0;
                base.s.e = 0;
                base.s.c = 0;
                p = (char*)FUN_0090cf54(8);
                base.s.b = p;
                base.vp = Y460VT;
                base.s.e = p;
                base.s.c = p + 8;
                *p = 0;
                base.rc = 0;
                Y460_getdir(&base);
                base.s.FUN_0040ebc0("Regions", "", &alloc);
                base.s.FUN_0040ebc0(&DAT_00a85ad8, &DAT_00a85ad9, &alloc);
                base.s.FUN_004081d0(name.s.b, name.s.e, &alloc);
                base.s.FUN_0040ebc0(&DAT_00a85ad8, &DAT_00a85ad9, &alloc);
                baseLen = base.s.e - base.s.b;
                di.FUN_0091bd31(&base, 0, 0, 0);
                list2.n = 0;
                list2.n = (Y460N*)FUN_0090cf54(0x1c);
                list2.n->next = list2.n;
                list2.n->prev = list2.n;
                di.FUN_0091bd88(&base, &list2, 1);
                it = list2.n->next;
                if (it != list2.n)
                {
                    do
                    {
                        v = &it->val;
                        if ((uint)baseLen > (uint)(v->s.e - v->s.b))
                        {
                            Y460_rangeerr("basic_string");
                        }
                        rem = (v->s.e - v->s.b) - baseLen;
                        pick = &rem;
                        if (rem >= (uint)-1)
                        {
                            pick = &npos;
                        }
                        last = v->s.b + baseLen + *pick;
                        d = v->s.b + baseLen;
                        {
                            int nn = last - d;
                            cp = nn + 1;
                            sub.b = 0;
                            sub.c = 0;
                            if (cp > (uint)-1 || cp <= 0)
                            {
                                Y460_lenerr("basic_string");
                            }
                            else
                            {
                                p = (char*)FUN_0090cf54(cp);
                                sub.b = p;
                                sub.c = p + cp;
                            }
                            q = sub.b;
                            if (nn > 0)
                            {
                                int dl = d - q;
                                do
                                {
                                    *q = q[dl];
                                    q++;
                                }
                                while (--nn);
                            }
                        }
                        sub.e = q;
                        *q = 0;
                        {
                            Y460SB* rs = Y460_cat2(&cat, &path.s, &sub);
                            full.s.fromCopy(rs->b, rs->e);
                        }
                        full.vp = Y460VT;
                        full.rc = 0;
                        if (cat.b)
                        {
                            FUN_0090cf63(cat.b);
                        }
                        if (sub.b)
                        {
                            FUN_0090cf63(sub.b);
                        }
                        Y460N* cu = it;
                        Y460_move(&cu->val, &full, 1);
                        Y460_attr(&full, 2, 1);
                        full.vp = Y460VT;
                        if (full.s.b)
                        {
                            FUN_0090cf63(full.s.b);
                        }
                        it = cu->next;
                    }
                    while (it != list2.n);
                    npos = (uint)-1;
                }
                it = list2.n->next;
                while (it != list2.n)
                {
                    Y460N* dn = it;
                    it = it->next;
                    ((Y460V70*)&dn->val)->del(0);
                    FUN_0090cf63(dn);
                }
                list2.n->next = list2.n;
                list2.n->prev = list2.n;
                FUN_0090cf63(list2.n);
                di.FUN_0091b2f7();
                base.vp = Y460VT;
                if (base.s.b)
                {
                    FUN_0090cf63(base.s.b);
                }
            }
            this->setCur(idx);
            cities.n = 0;
            cities.n = (Y460CN*)FUN_0090cf54(0x30);
            cities.n->next = cities.n;
            cities.n->prev = cities.n;
            mgr->FUN_004b6b10(&cities, found);
            {
                Y460SB* rs = Y460_cat3(&cat, &path.s, "Tutorial-City");
                tut.s.fromCopy(rs->b, rs->e);
            }
            tut.vp = Y460VT;
            tut.rc = 0;
            if (cat.b)
            {
                FUN_0090cf63(cat.b);
            }
            while (cities.n->next != cities.n)
            {
                int id = cities.n->next->key;
                int key[3];
                char* junk;
                key[0] = 0x6a5b7bf5;
                key[1] = 0x6a5b7b57;
                key[2] = id;
                fn.s.b = 0;
                fn.s.e = 0;
                fn.s.c = 0;
                p = (char*)FUN_0090cf54(8);
                fn.s.b = p;
                fn.s.e = p;
                fn.s.c = p + 8;
                *p = 0;
                fn.vp = Y460VT;
                fn.rc = 0;
                junk = (char*)FUN_0090cf54(8);
                *junk = 0;
                Y460_fmt(&fn, "%s-%08x.sc4", tut.FUN_009d7e63(), id);
                cnt = Y460_lookup(key, &fn);
                ld = 0;
                mgr->FUN_004b5d80(id,
          (cnt != (uint)-1 && Y460_open(&fn, (void**)&ld))
            ? (ld->load(&fn), ld->g(&x, &y), found->v16(found, this, x, y), ld->f10(), ld->rel(), 1)
            : 0);
                {
                    Y460CN* c = cities.n->next;
                    Y460CN* nx = c->next;
                    Y460CN* pv = c->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    void* *ps_vp = &c->vp;
                    *ps_vp = Y460VT;
                    if (c->b)
                    {
                        FUN_0090cf63(c->b);
                    }
                    FUN_0090cf63(c);
                }
                FUN_0090cf63(junk);
                fn.vp = Y460VT;
                if (fn.s.b)
                {
                    FUN_0090cf63(fn.s.b);
                }
            }
            tut.vp = Y460VT;
            if (tut.s.b != 0)
            {
                FUN_0090cf63(tut.s.b);
            }
            cities.FUN_00498110();
            if (cities.n)
            {
                FUN_0090cf63(cities.n);
            }
            path.vp = Y460VT;
            if (path.s.b)
            {
                FUN_0090cf63(path.s.b);
            }
            name.vp = Y460VT;
            if (name.s.b)
            {
                FUN_0090cf63(name.s.b);
            }
        }
        if (locked)
        {
            h->FUN_004e0d40();
        }
        if (cur.s.b)
        {
            FUN_0090cf63(cur.s.b);
        }
        dirs.FUN_0043aba0();
        if (dirs.n)
        {
            FUN_0090cf63(dirs.n);
        }
        return;
        L_bail:
        name.vp = Y460VT;
        if (name.s.b)
        {
            FUN_0090cf63(name.s.b);
        }
        if (cur.s.b)
        {
            FUN_0090cf63(cur.s.b);
        }
        it = dirs.n->next;
        if (it != dirs.n)
        {
            do
            {
                Y460N* dn = it;
                it = it->next;
                ((Y460V70*)&dn->val)->del(0);
                FUN_0090cf63(dn);
            }
            while (it != dirs.n);
        }
        dirs.n->next = dirs.n;
        dirs.n->prev = dirs.n;
        FUN_0090cf63(dirs.n);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: read the find result (n = rr.n) before calling find, so the matching directory entry was never removed; the substring copy loop incremented q before storing (off by one, wrote past the buffer); the new-region path string never got its end/capacity set (statements after a goto); also drops the volatile prev pointer
// improves: 00498CF0
