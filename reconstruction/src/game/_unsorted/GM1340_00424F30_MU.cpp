//@@block 00424F30
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00424F30; typedef unsigned int undefined4; typedef unsigned long long undefined5_00424F30;
typedef unsigned long long undefined6_00424F30; typedef unsigned long long undefined7_00424F30; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00424F30; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00424F30; typedef unsigned int uint3_00424F30;
typedef int code(...); typedef long double float10_00424F30; typedef unsigned short wchar16_00424F30; typedef int bool32_00424F30;
typedef unsigned int dword_00424F30; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00424F30;
typedef struct _iobuf_00424F30 FILE; typedef int BOOL; typedef struct _tiddata_00424F30 *_ptiddata_00424F30; void int3_00424F30(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00424F30)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00424F30)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00424F30)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00424F30)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00424F30)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00424F30)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00424F30)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00424F30)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00424F30)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00424F30)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00424F30)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00424F30)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00424F30)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00424F30)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00424F30)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00424F30)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00424F30)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00424F30)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00424F30)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00424F30)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00424F30)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00424F30)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00424F30)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00424F30)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00424F30)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00424F30)((a)+(b))<(ulonglong_00424F30)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00424F30)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00424F30)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00424F30)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00424F30)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00424F30)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00424F30)((a)+(b))<(ulonglong_00424F30)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00424F30)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00424F30)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00424F30)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00424F30)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00424F30)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00424F30)((a)+(b))<(ulonglong_00424F30)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00424F30)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00424F30)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00424F30)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00424F30)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00424F30)((ulonglong_00424F30)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00424F30)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00424F30)((a)+(b))<(ulonglong_00424F30)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
int * __fastcall FUN_006819e0_00424F30(int *arg1, int _edx, int *arg2, int arg3, int arg4);
undefined4  FUN_00681ca0_00424F30(...);
undefined4 __fastcall FUN_00681cc0_00424F30(undefined4 arg1, int _edx, byte arg2);
int __fastcall FUN_00681ce0_00424F30(int *arg1, int _edx, int arg2);
/* WARNING: Removing unreachable block (ram,0x00681e07) */ void __fastcall FUN_00681da0_00424F30(int arg1, int _edx, int *arg2, int *arg3);
void __fastcall FUN_00681f60_00424F30(undefined4 *arg1);
undefined4 __fastcall FUN_00681fa0_00424F30(int *arg1, int _edx, int arg2, int *arg3);
undefined4 * __fastcall FUN_00681ff0_00424F30(undefined4 *arg1, int _edx, byte arg2);
undefined4 * __fastcall FUN_00682020_00424F30(undefined4 *arg1, int _edx, undefined4 arg2, undefined4 arg3);
uint __fastcall FUN_00682290_00424F30(int arg1, int _edx, uint arg2);
undefined4 * __fastcall FUN_00682330_00424F30(undefined4 *arg1, int _edx, undefined4 *arg2);
void  FUN_006824a0_00424F30(undefined4 arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4);
uint __fastcall FUN_00682590_00424F30(int *arg1, int _edx, uint arg2, int arg3);
uint __fastcall FUN_00682632_00424F30(int arg1);
undefined4 * __fastcall FUN_006826e0_00424F30(undefined4 *arg1, int _edx, byte arg2);
undefined1 __fastcall FUN_00682730_00424F30(int *arg1);
undefined4 __fastcall FUN_00683130_00424F30(int *arg1, int _edx, uint *arg2);
undefined4 __fastcall FUN_00683220_00424F30(int *arg1, int _edx, int arg2, undefined4 *arg3);
undefined4 __fastcall QueryInterface_00683270_00424F30(int *arg1, int _edx, int arg2, undefined4 *arg3);
undefined4 * __fastcall FUN_00683640_00424F30(undefined4 *arg1, int _edx, int *arg2);
void __fastcall FUN_00683770_00424F30(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_006837d0_00424F30(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00683830_00424F30(int *arg1, int _edx, undefined4 *arg2, undefined4 *arg3, int arg4, undefined4 *arg5, char arg6);
void __fastcall FUN_00683950_00424F30(int arg1, int _edx, int arg2, uint arg3, undefined4 *arg4);
undefined4 * __fastcall FUN_00683a90_00424F30(undefined4 *arg1, int _edx, byte arg2);
undefined4 __fastcall FUN_00683af0_00424F30(int arg1, int _edx, undefined4 *arg2);
undefined4 * __fastcall FUN_00683b90_00424F30(undefined4 *arg1, int _edx, byte arg2);
void __fastcall FUN_00683bf0_00424F30(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00683c40_00424F30(int *arg1, int _edx, uint arg2, undefined4 arg3);
void  FUN_00683ca0_00424F30(undefined4 arg1);
bool __fastcall FUN_00683cd0_00424F30(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_00683d70_00424F30(int *arg1, int _edx, int arg2, undefined4 *arg3);
void __fastcall FUN_00683de0_00424F30(int arg1);
void __fastcall FUN_00683e20_00424F30(undefined4 *arg1);
void  FUN_00683e80_00424F30(...);
void  FUN_00683e90_00424F30(...);
void __fastcall FUN_00683f50_00424F30(int arg1, int _edx, undefined4 arg2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_00684030_00424F30(int *arg1);
undefined4 * __fastcall FUN_006841b0_00424F30(undefined4 *arg1);
uint FUN_00407fa0_00424F30(...);
uint FUN_00408480_00424F30(...);
uint FUN_004089b0_00424F30(...);
uint FUN_00408a70_00424F30(...);
uint FUN_004b5ca0_00424F30(...);
uint FUN_004b5e10_00424F30(...);
uint FUN_004fa880_00424F30(...);
uint FUN_00506200_00424F30(...);
uint FUN_00506230_00424F30(...);
uint FUN_0050a2d0_00424F30(...);
uint FUN_0054db10_00424F30(...);
uint FUN_00578390_00424F30(...);
uint FUN_005b9fc0_00424F30(...);
uint FUN_005d17c0_00424F30(...);
uint FUN_005e55e0_00424F30(...);
uint FUN_005e5620_00424F30(...);
uint FUN_00602b70_00424F30(...);
uint FUN_00602be0_00424F30(...);
uint FUN_00662840_00424F30(...);
uint FUN_00675ad0_00424F30(...);
uint FUN_00675af0_00424F30(...);
uint FUN_006809e0_00424F30(...);
uint FUN_00680be0_00424F30(...);
uint FUN_00680d20_00424F30(...);
uint FUN_00680e30_00424F30(...);
uint FUN_00681500_00424F30(...);
uint FUN_006815c0_00424F30(...);
uint FUN_00681700_00424F30(...);
uint FUN_006817e0_00424F30(...);
uint FUN_006818c0_00424F30(...);
uint FUN_00682060_00424F30(...);
uint FUN_00682140_00424F30(...);
uint FUN_006823d0_00424F30(...);
uint FUN_006834d0_00424F30(...);
uint FUN_006835f0_00424F30(...);
uint FUN_0081d050_00424F30(...);
uint FUN_0090cf54_00424F30(...);
uint FUN_0090cf63_00424F30(...);
uint FUN_0090d957_00424F30(...);
uint FUN_0090d964_00424F30(...);
uint FUN_0090d990_00424F30(...);
uint FUN_0090da1e_00424F30(...);
uint FUN_0090ddf1_00424F30(...);
uint FUN_0090f574_00424F30(...);
uint FUN_0090fe93_00424F30(...);
uint FUN_00913b97_00424F30(...);
uint FUN_00913c72_00424F30(...);
uint FUN_00915eb5_00424F30(...);
uint FUN_009166d4_00424F30(...);
uint FUN_009457c6_00424F30(...);
uint FUN_0099bc31_00424F30(...);
uint FUN_0099c2c3_00424F30(...);
uint FUN_0099ccf0_00424F30(...);
uint FUN_0099d938_00424F30(...);
uint FUN_0099e1a2_00424F30(...);
extern undefined DAT_0000003c_00424F30;
extern undefined DAT_00a80bf0_00424F30;
extern undefined DAT_00a8281c_00424F30;
extern undefined DAT_00b43ca8_00424F30;
extern undefined DAT_00b62674_00424F30;
extern undefined PTR_FUN_00a80810_00424F30;
extern undefined PTR_FUN_00aaf4e0_00424F30;
extern undefined PTR_FUN_00aaf4f0_00424F30;
extern undefined PTR_FUN_00aaf838_00424F30;
extern undefined PTR_FUN_00aaf850_00424F30;
extern undefined PTR_FUN_00aaf898_00424F30;
extern undefined PTR_FUN_00aaf8ac_00424F30;
extern undefined PTR_FUN_00aaf8e8_00424F30;
extern undefined PTR_FUN_00aafb44_00424F30;
extern undefined PTR_FUN_00aafb58_00424F30;
extern undefined PTR_PTR_00a873b0_00424F30;
extern undefined PTR_PTR_00aace34_00424F30;
extern undefined PTR_PTR_00aaf7d4_00424F30;
extern undefined PTR_PTR_00aaf8d0_00424F30;
extern undefined PTR_thunk_FUN_0099b774_00aaf510_00424F30;
extern uint iRam00000000_00424F30;
extern uint iRam04c93038_00424F30;


struct V0_00424F30 { virtual int s0_00424F30(); virtual int s1(); virtual int s2(); virtual int s3_00424F30(); virtual int s4_00424F30(); virtual int s5_00424F30(); virtual int s6_00424F30(); virtual int s7_00424F30(); virtual int s8_00424F30(); virtual int s9_00424F30(); virtual int s10_00424F30(); virtual int s11_00424F30(); virtual int s12_00424F30(); virtual int s13_00424F30(); virtual int s14_00424F30(); virtual int s15_00424F30(); virtual int s16_00424F30(); virtual int s17_00424F30(); virtual int s18_00424F30(); virtual int s19_00424F30(); virtual int s20_00424F30(); virtual int s21_00424F30(); virtual int s22_00424F30(); virtual int s23_00424F30(); virtual int s24_00424F30(); virtual int s25_00424F30(); virtual int s26_00424F30(); virtual int s27_00424F30(); virtual int s28_00424F30(); virtual int s29_00424F30(); virtual int s30_00424F30(); virtual int s31_00424F30(); virtual int s32_00424F30(); virtual int s33_00424F30(); virtual int s34_00424F30(); virtual int s35_00424F30(); virtual int s36_00424F30(); virtual int s37_00424F30(); virtual int s38_00424F30(); virtual int s39_00424F30(); virtual int s40_00424F30(); virtual int s41_00424F30(); virtual int s42_00424F30(); virtual int s43_00424F30(); virtual int s44_00424F30(); virtual int s45_00424F30(); virtual int s46_00424F30(); virtual int s47_00424F30(); virtual int s48_00424F30(); virtual int s49_00424F30(); virtual int s50_00424F30(); virtual int s51_00424F30(); virtual int s52_00424F30(); virtual int s53_00424F30(); virtual int s54_00424F30(); virtual int s55_00424F30(); virtual int s56_00424F30(); virtual int s57_00424F30(); virtual int s58_00424F30(); virtual int s59_00424F30(); virtual int s60_00424F30(); virtual int s61_00424F30(); virtual int s62_00424F30(); virtual int s63_00424F30(); virtual int s64_00424F30(); virtual int s65_00424F30(); virtual int s66_00424F30(); virtual int s67_00424F30(); virtual int s68_00424F30(); virtual int s69_00424F30(); virtual int s70_00424F30(); virtual int s71_00424F30(); virtual int s72_00424F30(); virtual int s73_00424F30(); virtual int s74_00424F30(); virtual int s75_00424F30(); virtual int s76_00424F30(); virtual int s77_00424F30(); virtual int s78_00424F30(); virtual int s79_00424F30(); virtual int s80_00424F30(); virtual int s81_00424F30(); virtual int s82_00424F30(); virtual int s83_00424F30(); virtual int s84_00424F30(); virtual int s85_00424F30(); virtual int s86_00424F30(); virtual int s87_00424F30(); virtual int s88_00424F30(); virtual int s89_00424F30(); virtual int s90_00424F30(); virtual int s91_00424F30(); virtual int s92_00424F30(); virtual int s93_00424F30(); virtual int s94_00424F30(); virtual int s95_00424F30(); virtual int s96_00424F30(); virtual int s97_00424F30(); virtual int s98_00424F30(); virtual int s99_00424F30(); virtual int s100_00424F30(); virtual int s101_00424F30(); virtual int s102_00424F30(); virtual int s103_00424F30(); virtual int s104_00424F30(); virtual int s105_00424F30(); virtual int s106_00424F30(); virtual int s107_00424F30(); virtual int s108_00424F30(); virtual int s109_00424F30(); virtual int s110_00424F30(); virtual int s111_00424F30(); virtual int s112_00424F30(); virtual int s113_00424F30(); virtual int s114_00424F30(); virtual int s115_00424F30(); virtual int s116_00424F30(); virtual int s117_00424F30(); virtual int s118_00424F30(); virtual int s119_00424F30(); virtual int s120_00424F30(); virtual int s121_00424F30(); virtual int s122_00424F30(); virtual int s123_00424F30(); virtual int s124_00424F30(); virtual int s125_00424F30(); virtual int s126_00424F30(); virtual int s127_00424F30(); };
struct V1_00424F30 { virtual int s0_00424F30(int); virtual int s1(int); virtual int s2(int); virtual int s3_00424F30(int); virtual int s4_00424F30(int); virtual int s5_00424F30(int); virtual int s6_00424F30(int); virtual int s7_00424F30(int); virtual int s8_00424F30(int); virtual int s9_00424F30(int); virtual int s10_00424F30(int); virtual int s11_00424F30(int); virtual int s12_00424F30(int); virtual int s13_00424F30(int); virtual int s14_00424F30(int); virtual int s15_00424F30(int); virtual int s16_00424F30(int); virtual int s17_00424F30(int); virtual int s18_00424F30(int); virtual int s19_00424F30(int); virtual int s20_00424F30(int); virtual int s21_00424F30(int); virtual int s22_00424F30(int); virtual int s23_00424F30(int); virtual int s24_00424F30(int); virtual int s25_00424F30(int); virtual int s26_00424F30(int); virtual int s27_00424F30(int); virtual int s28_00424F30(int); virtual int s29_00424F30(int); virtual int s30_00424F30(int); virtual int s31_00424F30(int); virtual int s32_00424F30(int); virtual int s33_00424F30(int); virtual int s34_00424F30(int); virtual int s35_00424F30(int); virtual int s36_00424F30(int); virtual int s37_00424F30(int); virtual int s38_00424F30(int); virtual int s39_00424F30(int); virtual int s40_00424F30(int); virtual int s41_00424F30(int); virtual int s42_00424F30(int); virtual int s43_00424F30(int); virtual int s44_00424F30(int); virtual int s45_00424F30(int); virtual int s46_00424F30(int); virtual int s47_00424F30(int); virtual int s48_00424F30(int); virtual int s49_00424F30(int); virtual int s50_00424F30(int); virtual int s51_00424F30(int); virtual int s52_00424F30(int); virtual int s53_00424F30(int); virtual int s54_00424F30(int); virtual int s55_00424F30(int); virtual int s56_00424F30(int); virtual int s57_00424F30(int); virtual int s58_00424F30(int); virtual int s59_00424F30(int); virtual int s60_00424F30(int); virtual int s61_00424F30(int); virtual int s62_00424F30(int); virtual int s63_00424F30(int); virtual int s64_00424F30(int); virtual int s65_00424F30(int); virtual int s66_00424F30(int); virtual int s67_00424F30(int); virtual int s68_00424F30(int); virtual int s69_00424F30(int); virtual int s70_00424F30(int); virtual int s71_00424F30(int); virtual int s72_00424F30(int); virtual int s73_00424F30(int); virtual int s74_00424F30(int); virtual int s75_00424F30(int); virtual int s76_00424F30(int); virtual int s77_00424F30(int); virtual int s78_00424F30(int); virtual int s79_00424F30(int); virtual int s80_00424F30(int); virtual int s81_00424F30(int); virtual int s82_00424F30(int); virtual int s83_00424F30(int); virtual int s84_00424F30(int); virtual int s85_00424F30(int); virtual int s86_00424F30(int); virtual int s87_00424F30(int); virtual int s88_00424F30(int); virtual int s89_00424F30(int); virtual int s90_00424F30(int); virtual int s91_00424F30(int); virtual int s92_00424F30(int); virtual int s93_00424F30(int); virtual int s94_00424F30(int); virtual int s95_00424F30(int); virtual int s96_00424F30(int); virtual int s97_00424F30(int); virtual int s98_00424F30(int); virtual int s99_00424F30(int); virtual int s100_00424F30(int); virtual int s101_00424F30(int); virtual int s102_00424F30(int); virtual int s103_00424F30(int); virtual int s104_00424F30(int); virtual int s105_00424F30(int); virtual int s106_00424F30(int); virtual int s107_00424F30(int); virtual int s108_00424F30(int); virtual int s109_00424F30(int); virtual int s110_00424F30(int); virtual int s111_00424F30(int); virtual int s112_00424F30(int); virtual int s113_00424F30(int); virtual int s114_00424F30(int); virtual int s115_00424F30(int); virtual int s116_00424F30(int); virtual int s117_00424F30(int); virtual int s118_00424F30(int); virtual int s119_00424F30(int); virtual int s120_00424F30(int); virtual int s121_00424F30(int); virtual int s122_00424F30(int); virtual int s123_00424F30(int); virtual int s124_00424F30(int); virtual int s125_00424F30(int); virtual int s126_00424F30(int); virtual int s127_00424F30(int); };
struct V2_00424F30 { virtual int s0_00424F30(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00424F30(int,int); virtual int s4_00424F30(int,int); virtual int s5_00424F30(int,int); virtual int s6_00424F30(int,int); virtual int s7_00424F30(int,int); virtual int s8_00424F30(int,int); virtual int s9_00424F30(int,int); virtual int s10_00424F30(int,int); virtual int s11_00424F30(int,int); virtual int s12_00424F30(int,int); virtual int s13_00424F30(int,int); virtual int s14_00424F30(int,int); virtual int s15_00424F30(int,int); virtual int s16_00424F30(int,int); virtual int s17_00424F30(int,int); virtual int s18_00424F30(int,int); virtual int s19_00424F30(int,int); virtual int s20_00424F30(int,int); virtual int s21_00424F30(int,int); virtual int s22_00424F30(int,int); virtual int s23_00424F30(int,int); virtual int s24_00424F30(int,int); virtual int s25_00424F30(int,int); virtual int s26_00424F30(int,int); virtual int s27_00424F30(int,int); virtual int s28_00424F30(int,int); virtual int s29_00424F30(int,int); virtual int s30_00424F30(int,int); virtual int s31_00424F30(int,int); virtual int s32_00424F30(int,int); virtual int s33_00424F30(int,int); virtual int s34_00424F30(int,int); virtual int s35_00424F30(int,int); virtual int s36_00424F30(int,int); virtual int s37_00424F30(int,int); virtual int s38_00424F30(int,int); virtual int s39_00424F30(int,int); virtual int s40_00424F30(int,int); virtual int s41_00424F30(int,int); virtual int s42_00424F30(int,int); virtual int s43_00424F30(int,int); virtual int s44_00424F30(int,int); virtual int s45_00424F30(int,int); virtual int s46_00424F30(int,int); virtual int s47_00424F30(int,int); virtual int s48_00424F30(int,int); virtual int s49_00424F30(int,int); virtual int s50_00424F30(int,int); virtual int s51_00424F30(int,int); virtual int s52_00424F30(int,int); virtual int s53_00424F30(int,int); virtual int s54_00424F30(int,int); virtual int s55_00424F30(int,int); virtual int s56_00424F30(int,int); virtual int s57_00424F30(int,int); virtual int s58_00424F30(int,int); virtual int s59_00424F30(int,int); virtual int s60_00424F30(int,int); virtual int s61_00424F30(int,int); virtual int s62_00424F30(int,int); virtual int s63_00424F30(int,int); virtual int s64_00424F30(int,int); virtual int s65_00424F30(int,int); virtual int s66_00424F30(int,int); virtual int s67_00424F30(int,int); virtual int s68_00424F30(int,int); virtual int s69_00424F30(int,int); virtual int s70_00424F30(int,int); virtual int s71_00424F30(int,int); virtual int s72_00424F30(int,int); virtual int s73_00424F30(int,int); virtual int s74_00424F30(int,int); virtual int s75_00424F30(int,int); virtual int s76_00424F30(int,int); virtual int s77_00424F30(int,int); virtual int s78_00424F30(int,int); virtual int s79_00424F30(int,int); virtual int s80_00424F30(int,int); virtual int s81_00424F30(int,int); virtual int s82_00424F30(int,int); virtual int s83_00424F30(int,int); virtual int s84_00424F30(int,int); virtual int s85_00424F30(int,int); virtual int s86_00424F30(int,int); virtual int s87_00424F30(int,int); virtual int s88_00424F30(int,int); virtual int s89_00424F30(int,int); virtual int s90_00424F30(int,int); virtual int s91_00424F30(int,int); virtual int s92_00424F30(int,int); virtual int s93_00424F30(int,int); virtual int s94_00424F30(int,int); virtual int s95_00424F30(int,int); virtual int s96_00424F30(int,int); virtual int s97_00424F30(int,int); virtual int s98_00424F30(int,int); virtual int s99_00424F30(int,int); virtual int s100_00424F30(int,int); virtual int s101_00424F30(int,int); virtual int s102_00424F30(int,int); virtual int s103_00424F30(int,int); virtual int s104_00424F30(int,int); virtual int s105_00424F30(int,int); virtual int s106_00424F30(int,int); virtual int s107_00424F30(int,int); virtual int s108_00424F30(int,int); virtual int s109_00424F30(int,int); virtual int s110_00424F30(int,int); virtual int s111_00424F30(int,int); virtual int s112_00424F30(int,int); virtual int s113_00424F30(int,int); virtual int s114_00424F30(int,int); virtual int s115_00424F30(int,int); virtual int s116_00424F30(int,int); virtual int s117_00424F30(int,int); virtual int s118_00424F30(int,int); virtual int s119_00424F30(int,int); virtual int s120_00424F30(int,int); virtual int s121_00424F30(int,int); virtual int s122_00424F30(int,int); virtual int s123_00424F30(int,int); virtual int s124_00424F30(int,int); virtual int s125_00424F30(int,int); virtual int s126_00424F30(int,int); virtual int s127_00424F30(int,int); };
struct V3_00424F30 { virtual int s0_00424F30(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00424F30(int,int,int); virtual int s4_00424F30(int,int,int); virtual int s5_00424F30(int,int,int); virtual int s6_00424F30(int,int,int); virtual int s7_00424F30(int,int,int); virtual int s8_00424F30(int,int,int); virtual int s9_00424F30(int,int,int); virtual int s10_00424F30(int,int,int); virtual int s11_00424F30(int,int,int); virtual int s12_00424F30(int,int,int); virtual int s13_00424F30(int,int,int); virtual int s14_00424F30(int,int,int); virtual int s15_00424F30(int,int,int); virtual int s16_00424F30(int,int,int); virtual int s17_00424F30(int,int,int); virtual int s18_00424F30(int,int,int); virtual int s19_00424F30(int,int,int); virtual int s20_00424F30(int,int,int); virtual int s21_00424F30(int,int,int); virtual int s22_00424F30(int,int,int); virtual int s23_00424F30(int,int,int); virtual int s24_00424F30(int,int,int); virtual int s25_00424F30(int,int,int); virtual int s26_00424F30(int,int,int); virtual int s27_00424F30(int,int,int); virtual int s28_00424F30(int,int,int); virtual int s29_00424F30(int,int,int); virtual int s30_00424F30(int,int,int); virtual int s31_00424F30(int,int,int); virtual int s32_00424F30(int,int,int); virtual int s33_00424F30(int,int,int); virtual int s34_00424F30(int,int,int); virtual int s35_00424F30(int,int,int); virtual int s36_00424F30(int,int,int); virtual int s37_00424F30(int,int,int); virtual int s38_00424F30(int,int,int); virtual int s39_00424F30(int,int,int); virtual int s40_00424F30(int,int,int); virtual int s41_00424F30(int,int,int); virtual int s42_00424F30(int,int,int); virtual int s43_00424F30(int,int,int); virtual int s44_00424F30(int,int,int); virtual int s45_00424F30(int,int,int); virtual int s46_00424F30(int,int,int); virtual int s47_00424F30(int,int,int); virtual int s48_00424F30(int,int,int); virtual int s49_00424F30(int,int,int); virtual int s50_00424F30(int,int,int); virtual int s51_00424F30(int,int,int); virtual int s52_00424F30(int,int,int); virtual int s53_00424F30(int,int,int); virtual int s54_00424F30(int,int,int); virtual int s55_00424F30(int,int,int); virtual int s56_00424F30(int,int,int); virtual int s57_00424F30(int,int,int); virtual int s58_00424F30(int,int,int); virtual int s59_00424F30(int,int,int); virtual int s60_00424F30(int,int,int); virtual int s61_00424F30(int,int,int); virtual int s62_00424F30(int,int,int); virtual int s63_00424F30(int,int,int); virtual int s64_00424F30(int,int,int); virtual int s65_00424F30(int,int,int); virtual int s66_00424F30(int,int,int); virtual int s67_00424F30(int,int,int); virtual int s68_00424F30(int,int,int); virtual int s69_00424F30(int,int,int); virtual int s70_00424F30(int,int,int); virtual int s71_00424F30(int,int,int); virtual int s72_00424F30(int,int,int); virtual int s73_00424F30(int,int,int); virtual int s74_00424F30(int,int,int); virtual int s75_00424F30(int,int,int); virtual int s76_00424F30(int,int,int); virtual int s77_00424F30(int,int,int); virtual int s78_00424F30(int,int,int); virtual int s79_00424F30(int,int,int); virtual int s80_00424F30(int,int,int); virtual int s81_00424F30(int,int,int); virtual int s82_00424F30(int,int,int); virtual int s83_00424F30(int,int,int); virtual int s84_00424F30(int,int,int); virtual int s85_00424F30(int,int,int); virtual int s86_00424F30(int,int,int); virtual int s87_00424F30(int,int,int); virtual int s88_00424F30(int,int,int); virtual int s89_00424F30(int,int,int); virtual int s90_00424F30(int,int,int); virtual int s91_00424F30(int,int,int); virtual int s92_00424F30(int,int,int); virtual int s93_00424F30(int,int,int); virtual int s94_00424F30(int,int,int); virtual int s95_00424F30(int,int,int); virtual int s96_00424F30(int,int,int); virtual int s97_00424F30(int,int,int); virtual int s98_00424F30(int,int,int); virtual int s99_00424F30(int,int,int); virtual int s100_00424F30(int,int,int); virtual int s101_00424F30(int,int,int); virtual int s102_00424F30(int,int,int); virtual int s103_00424F30(int,int,int); virtual int s104_00424F30(int,int,int); virtual int s105_00424F30(int,int,int); virtual int s106_00424F30(int,int,int); virtual int s107_00424F30(int,int,int); virtual int s108_00424F30(int,int,int); virtual int s109_00424F30(int,int,int); virtual int s110_00424F30(int,int,int); virtual int s111_00424F30(int,int,int); virtual int s112_00424F30(int,int,int); virtual int s113_00424F30(int,int,int); virtual int s114_00424F30(int,int,int); virtual int s115_00424F30(int,int,int); virtual int s116_00424F30(int,int,int); virtual int s117_00424F30(int,int,int); virtual int s118_00424F30(int,int,int); virtual int s119_00424F30(int,int,int); virtual int s120_00424F30(int,int,int); virtual int s121_00424F30(int,int,int); virtual int s122_00424F30(int,int,int); virtual int s123_00424F30(int,int,int); virtual int s124_00424F30(int,int,int); virtual int s125_00424F30(int,int,int); virtual int s126_00424F30(int,int,int); virtual int s127_00424F30(int,int,int); };
struct V4_00424F30 { virtual int s0_00424F30(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00424F30(int,int,int,int); virtual int s4_00424F30(int,int,int,int); virtual int s5_00424F30(int,int,int,int); virtual int s6_00424F30(int,int,int,int); virtual int s7_00424F30(int,int,int,int); virtual int s8_00424F30(int,int,int,int); virtual int s9_00424F30(int,int,int,int); virtual int s10_00424F30(int,int,int,int); virtual int s11_00424F30(int,int,int,int); virtual int s12_00424F30(int,int,int,int); virtual int s13_00424F30(int,int,int,int); virtual int s14_00424F30(int,int,int,int); virtual int s15_00424F30(int,int,int,int); virtual int s16_00424F30(int,int,int,int); virtual int s17_00424F30(int,int,int,int); virtual int s18_00424F30(int,int,int,int); virtual int s19_00424F30(int,int,int,int); virtual int s20_00424F30(int,int,int,int); virtual int s21_00424F30(int,int,int,int); virtual int s22_00424F30(int,int,int,int); virtual int s23_00424F30(int,int,int,int); virtual int s24_00424F30(int,int,int,int); virtual int s25_00424F30(int,int,int,int); virtual int s26_00424F30(int,int,int,int); virtual int s27_00424F30(int,int,int,int); virtual int s28_00424F30(int,int,int,int); virtual int s29_00424F30(int,int,int,int); virtual int s30_00424F30(int,int,int,int); virtual int s31_00424F30(int,int,int,int); virtual int s32_00424F30(int,int,int,int); virtual int s33_00424F30(int,int,int,int); virtual int s34_00424F30(int,int,int,int); virtual int s35_00424F30(int,int,int,int); virtual int s36_00424F30(int,int,int,int); virtual int s37_00424F30(int,int,int,int); virtual int s38_00424F30(int,int,int,int); virtual int s39_00424F30(int,int,int,int); virtual int s40_00424F30(int,int,int,int); virtual int s41_00424F30(int,int,int,int); virtual int s42_00424F30(int,int,int,int); virtual int s43_00424F30(int,int,int,int); virtual int s44_00424F30(int,int,int,int); virtual int s45_00424F30(int,int,int,int); virtual int s46_00424F30(int,int,int,int); virtual int s47_00424F30(int,int,int,int); virtual int s48_00424F30(int,int,int,int); virtual int s49_00424F30(int,int,int,int); virtual int s50_00424F30(int,int,int,int); virtual int s51_00424F30(int,int,int,int); virtual int s52_00424F30(int,int,int,int); virtual int s53_00424F30(int,int,int,int); virtual int s54_00424F30(int,int,int,int); virtual int s55_00424F30(int,int,int,int); virtual int s56_00424F30(int,int,int,int); virtual int s57_00424F30(int,int,int,int); virtual int s58_00424F30(int,int,int,int); virtual int s59_00424F30(int,int,int,int); virtual int s60_00424F30(int,int,int,int); virtual int s61_00424F30(int,int,int,int); virtual int s62_00424F30(int,int,int,int); virtual int s63_00424F30(int,int,int,int); virtual int s64_00424F30(int,int,int,int); virtual int s65_00424F30(int,int,int,int); virtual int s66_00424F30(int,int,int,int); virtual int s67_00424F30(int,int,int,int); virtual int s68_00424F30(int,int,int,int); virtual int s69_00424F30(int,int,int,int); virtual int s70_00424F30(int,int,int,int); virtual int s71_00424F30(int,int,int,int); virtual int s72_00424F30(int,int,int,int); virtual int s73_00424F30(int,int,int,int); virtual int s74_00424F30(int,int,int,int); virtual int s75_00424F30(int,int,int,int); virtual int s76_00424F30(int,int,int,int); virtual int s77_00424F30(int,int,int,int); virtual int s78_00424F30(int,int,int,int); virtual int s79_00424F30(int,int,int,int); virtual int s80_00424F30(int,int,int,int); virtual int s81_00424F30(int,int,int,int); virtual int s82_00424F30(int,int,int,int); virtual int s83_00424F30(int,int,int,int); virtual int s84_00424F30(int,int,int,int); virtual int s85_00424F30(int,int,int,int); virtual int s86_00424F30(int,int,int,int); virtual int s87_00424F30(int,int,int,int); virtual int s88_00424F30(int,int,int,int); virtual int s89_00424F30(int,int,int,int); virtual int s90_00424F30(int,int,int,int); virtual int s91_00424F30(int,int,int,int); virtual int s92_00424F30(int,int,int,int); virtual int s93_00424F30(int,int,int,int); virtual int s94_00424F30(int,int,int,int); virtual int s95_00424F30(int,int,int,int); virtual int s96_00424F30(int,int,int,int); virtual int s97_00424F30(int,int,int,int); virtual int s98_00424F30(int,int,int,int); virtual int s99_00424F30(int,int,int,int); virtual int s100_00424F30(int,int,int,int); virtual int s101_00424F30(int,int,int,int); virtual int s102_00424F30(int,int,int,int); virtual int s103_00424F30(int,int,int,int); virtual int s104_00424F30(int,int,int,int); virtual int s105_00424F30(int,int,int,int); virtual int s106_00424F30(int,int,int,int); virtual int s107_00424F30(int,int,int,int); virtual int s108_00424F30(int,int,int,int); virtual int s109_00424F30(int,int,int,int); virtual int s110_00424F30(int,int,int,int); virtual int s111_00424F30(int,int,int,int); virtual int s112_00424F30(int,int,int,int); virtual int s113_00424F30(int,int,int,int); virtual int s114_00424F30(int,int,int,int); virtual int s115_00424F30(int,int,int,int); virtual int s116_00424F30(int,int,int,int); virtual int s117_00424F30(int,int,int,int); virtual int s118_00424F30(int,int,int,int); virtual int s119_00424F30(int,int,int,int); virtual int s120_00424F30(int,int,int,int); virtual int s121_00424F30(int,int,int,int); virtual int s122_00424F30(int,int,int,int); virtual int s123_00424F30(int,int,int,int); virtual int s124_00424F30(int,int,int,int); virtual int s125_00424F30(int,int,int,int); virtual int s126_00424F30(int,int,int,int); virtual int s127_00424F30(int,int,int,int); };
struct V5_00424F30 { virtual int s0_00424F30(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00424F30(int,int,int,int,int); virtual int s4_00424F30(int,int,int,int,int); virtual int s5_00424F30(int,int,int,int,int); virtual int s6_00424F30(int,int,int,int,int); virtual int s7_00424F30(int,int,int,int,int); virtual int s8_00424F30(int,int,int,int,int); virtual int s9_00424F30(int,int,int,int,int); virtual int s10_00424F30(int,int,int,int,int); virtual int s11_00424F30(int,int,int,int,int); virtual int s12_00424F30(int,int,int,int,int); virtual int s13_00424F30(int,int,int,int,int); virtual int s14_00424F30(int,int,int,int,int); virtual int s15_00424F30(int,int,int,int,int); virtual int s16_00424F30(int,int,int,int,int); virtual int s17_00424F30(int,int,int,int,int); virtual int s18_00424F30(int,int,int,int,int); virtual int s19_00424F30(int,int,int,int,int); virtual int s20_00424F30(int,int,int,int,int); virtual int s21_00424F30(int,int,int,int,int); virtual int s22_00424F30(int,int,int,int,int); virtual int s23_00424F30(int,int,int,int,int); virtual int s24_00424F30(int,int,int,int,int); virtual int s25_00424F30(int,int,int,int,int); virtual int s26_00424F30(int,int,int,int,int); virtual int s27_00424F30(int,int,int,int,int); virtual int s28_00424F30(int,int,int,int,int); virtual int s29_00424F30(int,int,int,int,int); virtual int s30_00424F30(int,int,int,int,int); virtual int s31_00424F30(int,int,int,int,int); virtual int s32_00424F30(int,int,int,int,int); virtual int s33_00424F30(int,int,int,int,int); virtual int s34_00424F30(int,int,int,int,int); virtual int s35_00424F30(int,int,int,int,int); virtual int s36_00424F30(int,int,int,int,int); virtual int s37_00424F30(int,int,int,int,int); virtual int s38_00424F30(int,int,int,int,int); virtual int s39_00424F30(int,int,int,int,int); virtual int s40_00424F30(int,int,int,int,int); virtual int s41_00424F30(int,int,int,int,int); virtual int s42_00424F30(int,int,int,int,int); virtual int s43_00424F30(int,int,int,int,int); virtual int s44_00424F30(int,int,int,int,int); virtual int s45_00424F30(int,int,int,int,int); virtual int s46_00424F30(int,int,int,int,int); virtual int s47_00424F30(int,int,int,int,int); virtual int s48_00424F30(int,int,int,int,int); virtual int s49_00424F30(int,int,int,int,int); virtual int s50_00424F30(int,int,int,int,int); virtual int s51_00424F30(int,int,int,int,int); virtual int s52_00424F30(int,int,int,int,int); virtual int s53_00424F30(int,int,int,int,int); virtual int s54_00424F30(int,int,int,int,int); virtual int s55_00424F30(int,int,int,int,int); virtual int s56_00424F30(int,int,int,int,int); virtual int s57_00424F30(int,int,int,int,int); virtual int s58_00424F30(int,int,int,int,int); virtual int s59_00424F30(int,int,int,int,int); virtual int s60_00424F30(int,int,int,int,int); virtual int s61_00424F30(int,int,int,int,int); virtual int s62_00424F30(int,int,int,int,int); virtual int s63_00424F30(int,int,int,int,int); virtual int s64_00424F30(int,int,int,int,int); virtual int s65_00424F30(int,int,int,int,int); virtual int s66_00424F30(int,int,int,int,int); virtual int s67_00424F30(int,int,int,int,int); virtual int s68_00424F30(int,int,int,int,int); virtual int s69_00424F30(int,int,int,int,int); virtual int s70_00424F30(int,int,int,int,int); virtual int s71_00424F30(int,int,int,int,int); virtual int s72_00424F30(int,int,int,int,int); virtual int s73_00424F30(int,int,int,int,int); virtual int s74_00424F30(int,int,int,int,int); virtual int s75_00424F30(int,int,int,int,int); virtual int s76_00424F30(int,int,int,int,int); virtual int s77_00424F30(int,int,int,int,int); virtual int s78_00424F30(int,int,int,int,int); virtual int s79_00424F30(int,int,int,int,int); virtual int s80_00424F30(int,int,int,int,int); virtual int s81_00424F30(int,int,int,int,int); virtual int s82_00424F30(int,int,int,int,int); virtual int s83_00424F30(int,int,int,int,int); virtual int s84_00424F30(int,int,int,int,int); virtual int s85_00424F30(int,int,int,int,int); virtual int s86_00424F30(int,int,int,int,int); virtual int s87_00424F30(int,int,int,int,int); virtual int s88_00424F30(int,int,int,int,int); virtual int s89_00424F30(int,int,int,int,int); virtual int s90_00424F30(int,int,int,int,int); virtual int s91_00424F30(int,int,int,int,int); virtual int s92_00424F30(int,int,int,int,int); virtual int s93_00424F30(int,int,int,int,int); virtual int s94_00424F30(int,int,int,int,int); virtual int s95_00424F30(int,int,int,int,int); virtual int s96_00424F30(int,int,int,int,int); virtual int s97_00424F30(int,int,int,int,int); virtual int s98_00424F30(int,int,int,int,int); virtual int s99_00424F30(int,int,int,int,int); virtual int s100_00424F30(int,int,int,int,int); virtual int s101_00424F30(int,int,int,int,int); virtual int s102_00424F30(int,int,int,int,int); virtual int s103_00424F30(int,int,int,int,int); virtual int s104_00424F30(int,int,int,int,int); virtual int s105_00424F30(int,int,int,int,int); virtual int s106_00424F30(int,int,int,int,int); virtual int s107_00424F30(int,int,int,int,int); virtual int s108_00424F30(int,int,int,int,int); virtual int s109_00424F30(int,int,int,int,int); virtual int s110_00424F30(int,int,int,int,int); virtual int s111_00424F30(int,int,int,int,int); virtual int s112_00424F30(int,int,int,int,int); virtual int s113_00424F30(int,int,int,int,int); virtual int s114_00424F30(int,int,int,int,int); virtual int s115_00424F30(int,int,int,int,int); virtual int s116_00424F30(int,int,int,int,int); virtual int s117_00424F30(int,int,int,int,int); virtual int s118_00424F30(int,int,int,int,int); virtual int s119_00424F30(int,int,int,int,int); virtual int s120_00424F30(int,int,int,int,int); virtual int s121_00424F30(int,int,int,int,int); virtual int s122_00424F30(int,int,int,int,int); virtual int s123_00424F30(int,int,int,int,int); virtual int s124_00424F30(int,int,int,int,int); virtual int s125_00424F30(int,int,int,int,int); virtual int s126_00424F30(int,int,int,int,int); virtual int s127_00424F30(int,int,int,int,int); };
#define VC0(o,n) ((V0_00424F30*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00424F30*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00424F30*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00424F30*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00424F30*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00424F30*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#pragma code_seg(".text$00424F30")
struct X_424F30_00424F30 { virtual void s0_00424F30(); virtual void s1(); virtual void s2(); virtual void s3_00424F30(); virtual void s4_00424F30(); virtual void s5_00424F30(); virtual void s6_00424F30(); virtual void s7_00424F30(); virtual void s8_00424F30(); virtual void s9_00424F30(); virtual void s10_00424F30(); virtual void s11_00424F30(); virtual void s12_00424F30(); virtual void s13_00424F30(); virtual void s14_00424F30(); virtual void s15_00424F30(); virtual void s16_00424F30(); virtual void s17_00424F30(); virtual void s18_00424F30(); virtual void s19_00424F30(); virtual void s20_00424F30(); virtual void s21_00424F30(); virtual void s22_00424F30(); virtual void s23_00424F30(); virtual void s24_00424F30(); virtual void s25_00424F30(); virtual void s26_00424F30(); virtual void s27_00424F30(); virtual void s28_00424F30(); virtual void s29_00424F30(); virtual void s30_00424F30(); virtual void s31_00424F30(); virtual void s32_00424F30(); virtual void s33_00424F30(); virtual void s34_00424F30(); virtual unsigned char Lvl(); };
struct M_424F30_00424F30 { virtual void s0_00424F30(); virtual void s1(); virtual void s2(); virtual void s3_00424F30(); virtual void s4_00424F30(); virtual void s5_00424F30(); virtual void s6_00424F30(); virtual void s7_00424F30(); virtual void s8_00424F30(); virtual void s9_00424F30(); virtual void s10_00424F30(); virtual void s11_00424F30(); virtual void s12_00424F30(); virtual void s13_00424F30(); virtual X_424F30_00424F30 *Get(int id); };
struct U_424F30_00424F30 { virtual void s0_00424F30(); virtual void s1(); virtual void Release(); virtual int Id(); virtual void s4_00424F30(); virtual void s5_00424F30(); virtual void s6_00424F30(); virtual void s7_00424F30(); virtual void s8_00424F30(); virtual float *F(); virtual void s10_00424F30(); virtual int *W(); };
struct Q_424F30_00424F30 { virtual bool QI(unsigned iid, U_424F30_00424F30 **pp); virtual void s1(); virtual void s2(); virtual void s3_00424F30(); virtual void s4_00424F30(); virtual void s5_00424F30(); virtual void s6_00424F30(); virtual int Type(); };
extern M_424F30_00424F30 *DAT_00b43d08_00424F30;
extern float DAT_00b07d80_00424F30;
struct O_424F30_00424F30 { char pad_0xad[0xc]; char f0c; unsigned char Run(Q_424F30_00424F30 *q); };
unsigned char O_424F30_00424F30::Run(Q_424F30_00424F30 *q)
{
	unsigned char r = 0;
	U_424F30_00424F30 *u;
	if (q->Type() == 0x278128a0) {
		u = 0;
		if (q->QI(0x87dda3a9, &u)) {
			M_424F30_00424F30 *s = DAT_00b43d08_00424F30;
			X_424F30_00424F30 *x = s->Get(u->Id());
			if ((x == 0 || x->Lvl() <= 3)
				&& *u->F() >= DAT_00b07d80_00424F30) {
				int *w = u->W();
				if (f0c == 0 || *w == 1) r = 1;
			}
		}
		if (u) u->Release();
	}
	return r;
}
#pragma code_seg()






