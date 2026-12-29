//@@block 005192E0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005192E0; typedef unsigned int undefined4; typedef unsigned long long undefined5_005192E0;
typedef unsigned long long undefined6_005192E0; typedef unsigned long long undefined7_005192E0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005192E0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005192E0; typedef unsigned int uint3_005192E0;
typedef int code(...); typedef long double float10_005192E0; typedef unsigned short wchar16_005192E0; typedef int bool32_005192E0;
typedef unsigned int dword_005192E0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005192E0;
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_005192E0)(x))
#define SUB12(x,o) ((ushort)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_005192E0)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_005192E0)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_005192E0)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_005192E0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_005192E0)(x))
#define SUB22(x,o) ((ushort)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_005192E0)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_005192E0)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_005192E0)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_005192E0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_005192E0)(x))
#define SUB32(x,o) ((ushort)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_005192E0)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_005192E0)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_005192E0)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_005192E0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_005192E0)(x))
#define SUB42(x,o) ((ushort)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_005192E0)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_005192E0)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_005192E0)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_005192E0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_005192E0)(x))
#define SUB52(x,o) ((ushort)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_005192E0)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_005192E0)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_005192E0)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_005192E0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_005192E0)((a)+(b))<(ulonglong_005192E0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_005192E0)(x))
#define SUB62(x,o) ((ushort)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_005192E0)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_005192E0)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_005192E0)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_005192E0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_005192E0)((a)+(b))<(ulonglong_005192E0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_005192E0)(x))
#define SUB72(x,o) ((ushort)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_005192E0)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_005192E0)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_005192E0)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_005192E0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_005192E0)((a)+(b))<(ulonglong_005192E0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_005192E0)(x))
#define SUB82(x,o) ((ushort)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_005192E0)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_005192E0)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_005192E0)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_005192E0)((ulonglong_005192E0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_005192E0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_005192E0)((a)+(b))<(ulonglong_005192E0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall FUN_005187f0_005192E0(int arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_00518a40_005192E0(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 *  FUN_00518ac0_005192E0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void __fastcall FUN_00518b80_005192E0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_005192e0_005192E0(undefined4 *arg1);
undefined4 __fastcall FUN_00519360_005192E0(int arg1, int _edx, int *arg2);
void __fastcall FUN_0051a160_005192E0(int *arg1, int _edx, undefined4 arg2, undefined4 *arg3, undefined4 arg4, uint arg5, char arg6);
void __fastcall FUN_0051a280_005192E0(undefined4 *arg1);
undefined1 __fastcall FUN_0051a350_005192E0(int *arg1, int _edx, int *arg2, int *arg3);
void  RemoveControllers_0051A520_005192E0(undefined4 arg1);
uint __fastcall FUN_0051a530_005192E0(int *arg1, int _edx, int *arg2, int arg3);
void __fastcall FUN_0051a7d0_005192E0(int arg1, int _edx, int arg2, uint arg3, undefined4 arg4);
void __fastcall FUN_0051a900_005192E0(int arg1, int _edx, undefined4 *arg2, uint *arg3);
void __fastcall FUN_0051a9a0_005192E0(undefined4 *arg1);
undefined4 * __fastcall FUN_0051aa50_005192E0(undefined4 *arg1);
undefined4 __fastcall FUN_0051ab00_005192E0(int arg1, int _edx, undefined4 arg2);
undefined4 __fastcall FUN_0051ab40_005192E0(int arg1, int _edx, undefined4 arg2);
undefined4 * __fastcall FUN_0051ab80_005192E0(undefined4 *arg1);
int *  FUN_0051ad20_005192E0(int *arg1, int arg2, undefined4 *arg3);
undefined4 * __fastcall FUN_0051b1f0_005192E0(undefined4 *arg1);
undefined4 * __fastcall FUN_0051b240_005192E0(undefined4 *arg1);
undefined4 __fastcall FUN_0051b3e0_005192E0(int arg1);
bool __fastcall FUN_0051b520_005192E0(int arg1, int _edx, int *arg2);
int * __fastcall FUN_0051bab0_005192E0(int arg1, int _edx, float arg2, float *arg3);
undefined4 __fastcall FUN_0051bb60_005192E0(int arg1, int _edx, int *arg2, int arg3);
uint __fastcall FUN_0051bca0_005192E0(int arg1, int _edx, undefined4 arg2, int arg3);
uint __fastcall HandleExitState_0051BCE0_005192E0(int arg1, int _edx, undefined4 arg2, int arg3);
int  FUN_0051bdf0_005192E0(int arg1, int arg2);
uint __fastcall FUN_0051bfb0_005192E0(int arg1, int _edx, int *arg2, int arg3);
void __fastcall HandleExitState_0051C030_005192E0(int arg1, int _edx, int *arg2, undefined4 arg3);
undefined4 __fastcall FUN_0051c140_005192E0(int arg1);
void __fastcall FUN_0051c2d0_005192E0(int *arg1);
char __fastcall FUN_0051c3d0_005192E0(int arg1, int _edx, int *arg2);
undefined4  sGetSourceBuildingCount_0051C7D0_005192E0(int *arg1, undefined4 arg2, undefined4 arg3, int *arg4);
undefined4 __fastcall FUN_0051cb40_005192E0(int arg1, int _edx, undefined4 arg2, int arg3);
uint FUN_00408480_005192E0(...);
uint FUN_00408a70_005192E0(...);
uint FUN_00418a40_005192E0(...);
uint FUN_00419490_005192E0(...);
uint FUN_00427640_005192E0(...);
uint FUN_004b0390_005192E0(...);
uint FUN_004c9430_005192E0(...);
uint FUN_004f0940_005192E0(...);
uint FUN_00514fc0_005192E0(...);
uint FUN_00515080_005192E0(...);
uint FUN_00515100_005192E0(...);
uint FUN_00515400_005192E0(...);
uint FUN_00515d50_005192E0(...);
uint FUN_00516070_005192E0(...);
uint FUN_005163d0_005192E0(...);
uint FUN_00517010_005192E0(...);
uint FUN_005171d0_005192E0(...);
uint FUN_005172d0_005192E0(...);
uint FUN_005177f0_005192E0(...);
uint FUN_00517a90_005192E0(...);
uint FUN_005184e0_005192E0(...);
uint FUN_00518550_005192E0(...);
uint FUN_005185c0_005192E0(...);
uint FUN_00518620_005192E0(...);
uint HandlePostCityInit_00518660_005192E0(...);
uint FUN_00518950_005192E0(...);
uint FUN_00518b20_005192E0(...);
uint FUN_0051a6f0_005192E0(...);
uint FUN_0051ac10_005192E0(...);
uint FUN_0051b9d0_005192E0(...);
uint FUN_0051c090_005192E0(...);
uint FUN_0053dcf0_005192E0(...);
uint FUN_005650a0_005192E0(...);
uint FUN_005d6f90_005192E0(...);
uint FUN_005d9730_005192E0(...);
uint FUN_005d9fa0_005192E0(...);
uint FUN_005da550_005192E0(...);
uint FUN_005e55e0_005192E0(...);
uint FUN_005f4480_005192E0(...);
uint FUN_005fb6a0_005192E0(...);
uint FUN_005fbe40_005192E0(...);
uint FUN_00602600_005192E0(...);
uint FUN_006f1530_005192E0(...);
uint FUN_006f1570_005192E0(...);
uint FUN_006f1ea0_005192E0(...);
uint FUN_006f28f0_005192E0(...);
uint FUN_006f2970_005192E0(...);
uint FUN_006f2a90_005192E0(...);
uint FUN_007c61a0_005192E0(...);
uint FUN_007d0410_005192E0(...);
uint FUN_00829bc0_005192E0(...);
uint FUN_0090cf54_005192E0(...);
uint FUN_0090cf63_005192E0(...);
uint FUN_0090ddf1_005192E0(...);
uint FUN_0090f574_005192E0(...);
uint FUN_009133da_005192E0(...);
uint FUN_009134d6_005192E0(...);
uint FUN_0091372e_005192E0(...);
uint FUN_00913a5c_005192E0(...);
uint FUN_00913e8a_005192E0(...);
uint FUN_00914e14_005192E0(...);
uint FUN_00915d6d_005192E0(...);
uint FUN_00915eb5_005192E0(...);
extern undefined DAT_00a82b94_005192E0;
extern undefined DAT_00a82b98_005192E0;
extern undefined DAT_00a95ffc_005192E0;
extern undefined DAT_00b227cc_005192E0;
extern undefined DAT_00b43c94_005192E0;
extern undefined DAT_00b43cac_005192E0;
extern undefined DAT_00b43ccc_005192E0;
extern undefined DAT_00b43cec_005192E0;
extern undefined DAT_00b43dd8_005192E0;
extern undefined PTR_FUN_00a80810_005192E0;
extern undefined PTR_FUN_00a95d74_005192E0;
extern undefined PTR_FUN_00a95d90_005192E0;
extern undefined PTR_FUN_00a96020_005192E0;
extern undefined PTR_FUN_00a96038_005192E0;
extern undefined PTR_FUN_00a96048_005192E0;
extern undefined PTR_FUN_00a96058_005192E0;
extern undefined PTR_FUN_00a960bc_005192E0;
extern undefined PTR_FUN_00a96134_005192E0;
extern undefined PTR_FUN_00a96138_005192E0;
extern undefined PTR_PTR_00a80784_005192E0;
extern undefined PTR_PTR_00a81174_005192E0;
extern undefined PTR_PTR_00a8298c_005192E0;
extern undefined PTR_s_Controllers_00a95d63_1_00b09a10_005192E0;
extern uint uRam0000001c_005192E0;

/* mac: cSC4AutomataControllerManager::DoMessage (mac 000b5db2, fp) */

struct V0_005192E0 { virtual int s0_005192E0(); virtual int s1(); virtual int s2(); virtual int s3_005192E0(); virtual int s4_005192E0(); virtual int s5_005192E0(); virtual int s6_005192E0(); virtual int s7_005192E0(); virtual int s8_005192E0(); virtual int s9_005192E0(); virtual int s10_005192E0(); virtual int s11_005192E0(); virtual int s12_005192E0(); virtual int s13_005192E0(); virtual int s14_005192E0(); virtual int s15_005192E0(); virtual int s16_005192E0(); virtual int s17_005192E0(); virtual int s18_005192E0(); virtual int s19_005192E0(); virtual int s20_005192E0(); virtual int s21_005192E0(); virtual int s22_005192E0(); virtual int s23_005192E0(); virtual int s24_005192E0(); virtual int s25_005192E0(); virtual int s26_005192E0(); virtual int s27_005192E0(); virtual int s28_005192E0(); virtual int s29_005192E0(); virtual int s30_005192E0(); virtual int s31_005192E0(); virtual int s32_005192E0(); virtual int s33_005192E0(); virtual int s34_005192E0(); virtual int s35_005192E0(); virtual int s36_005192E0(); virtual int s37_005192E0(); virtual int s38_005192E0(); virtual int s39_005192E0(); virtual int s40_005192E0(); virtual int s41_005192E0(); virtual int s42_005192E0(); virtual int s43_005192E0(); virtual int s44_005192E0(); virtual int s45_005192E0(); virtual int s46_005192E0(); virtual int s47_005192E0(); virtual int s48_005192E0(); virtual int s49_005192E0(); virtual int s50_005192E0(); virtual int s51_005192E0(); virtual int s52_005192E0(); virtual int s53_005192E0(); virtual int s54_005192E0(); virtual int s55_005192E0(); virtual int s56_005192E0(); virtual int s57_005192E0(); virtual int s58_005192E0(); virtual int s59_005192E0(); virtual int s60_005192E0(); virtual int s61_005192E0(); virtual int s62_005192E0(); virtual int s63_005192E0(); virtual int s64_005192E0(); virtual int s65_005192E0(); virtual int s66_005192E0(); virtual int s67_005192E0(); virtual int s68_005192E0(); virtual int s69_005192E0(); virtual int s70_005192E0(); virtual int s71_005192E0(); virtual int s72_005192E0(); virtual int s73_005192E0(); virtual int s74_005192E0(); virtual int s75_005192E0(); virtual int s76_005192E0(); virtual int s77_005192E0(); virtual int s78_005192E0(); virtual int s79_005192E0(); virtual int s80_005192E0(); virtual int s81_005192E0(); virtual int s82_005192E0(); virtual int s83_005192E0(); virtual int s84_005192E0(); virtual int s85_005192E0(); virtual int s86_005192E0(); virtual int s87_005192E0(); virtual int s88_005192E0(); virtual int s89_005192E0(); virtual int s90_005192E0(); virtual int s91_005192E0(); virtual int s92_005192E0(); virtual int s93_005192E0(); virtual int s94_005192E0(); virtual int s95_005192E0(); virtual int s96_005192E0(); virtual int s97_005192E0(); virtual int s98_005192E0(); virtual int s99_005192E0(); virtual int s100_005192E0(); virtual int s101_005192E0(); virtual int s102_005192E0(); virtual int s103_005192E0(); virtual int s104_005192E0(); virtual int s105_005192E0(); virtual int s106_005192E0(); virtual int s107_005192E0(); virtual int s108_005192E0(); virtual int s109_005192E0(); virtual int s110_005192E0(); virtual int s111_005192E0(); virtual int s112_005192E0(); virtual int s113_005192E0(); virtual int s114_005192E0(); virtual int s115_005192E0(); virtual int s116_005192E0(); virtual int s117_005192E0(); virtual int s118_005192E0(); virtual int s119_005192E0(); virtual int s120_005192E0(); virtual int s121_005192E0(); virtual int s122_005192E0(); virtual int s123_005192E0(); virtual int s124_005192E0(); virtual int s125_005192E0(); virtual int s126_005192E0(); virtual int s127_005192E0(); };
struct V1_005192E0 { virtual int s0_005192E0(int); virtual int s1(int); virtual int s2(int); virtual int s3_005192E0(int); virtual int s4_005192E0(int); virtual int s5_005192E0(int); virtual int s6_005192E0(int); virtual int s7_005192E0(int); virtual int s8_005192E0(int); virtual int s9_005192E0(int); virtual int s10_005192E0(int); virtual int s11_005192E0(int); virtual int s12_005192E0(int); virtual int s13_005192E0(int); virtual int s14_005192E0(int); virtual int s15_005192E0(int); virtual int s16_005192E0(int); virtual int s17_005192E0(int); virtual int s18_005192E0(int); virtual int s19_005192E0(int); virtual int s20_005192E0(int); virtual int s21_005192E0(int); virtual int s22_005192E0(int); virtual int s23_005192E0(int); virtual int s24_005192E0(int); virtual int s25_005192E0(int); virtual int s26_005192E0(int); virtual int s27_005192E0(int); virtual int s28_005192E0(int); virtual int s29_005192E0(int); virtual int s30_005192E0(int); virtual int s31_005192E0(int); virtual int s32_005192E0(int); virtual int s33_005192E0(int); virtual int s34_005192E0(int); virtual int s35_005192E0(int); virtual int s36_005192E0(int); virtual int s37_005192E0(int); virtual int s38_005192E0(int); virtual int s39_005192E0(int); virtual int s40_005192E0(int); virtual int s41_005192E0(int); virtual int s42_005192E0(int); virtual int s43_005192E0(int); virtual int s44_005192E0(int); virtual int s45_005192E0(int); virtual int s46_005192E0(int); virtual int s47_005192E0(int); virtual int s48_005192E0(int); virtual int s49_005192E0(int); virtual int s50_005192E0(int); virtual int s51_005192E0(int); virtual int s52_005192E0(int); virtual int s53_005192E0(int); virtual int s54_005192E0(int); virtual int s55_005192E0(int); virtual int s56_005192E0(int); virtual int s57_005192E0(int); virtual int s58_005192E0(int); virtual int s59_005192E0(int); virtual int s60_005192E0(int); virtual int s61_005192E0(int); virtual int s62_005192E0(int); virtual int s63_005192E0(int); virtual int s64_005192E0(int); virtual int s65_005192E0(int); virtual int s66_005192E0(int); virtual int s67_005192E0(int); virtual int s68_005192E0(int); virtual int s69_005192E0(int); virtual int s70_005192E0(int); virtual int s71_005192E0(int); virtual int s72_005192E0(int); virtual int s73_005192E0(int); virtual int s74_005192E0(int); virtual int s75_005192E0(int); virtual int s76_005192E0(int); virtual int s77_005192E0(int); virtual int s78_005192E0(int); virtual int s79_005192E0(int); virtual int s80_005192E0(int); virtual int s81_005192E0(int); virtual int s82_005192E0(int); virtual int s83_005192E0(int); virtual int s84_005192E0(int); virtual int s85_005192E0(int); virtual int s86_005192E0(int); virtual int s87_005192E0(int); virtual int s88_005192E0(int); virtual int s89_005192E0(int); virtual int s90_005192E0(int); virtual int s91_005192E0(int); virtual int s92_005192E0(int); virtual int s93_005192E0(int); virtual int s94_005192E0(int); virtual int s95_005192E0(int); virtual int s96_005192E0(int); virtual int s97_005192E0(int); virtual int s98_005192E0(int); virtual int s99_005192E0(int); virtual int s100_005192E0(int); virtual int s101_005192E0(int); virtual int s102_005192E0(int); virtual int s103_005192E0(int); virtual int s104_005192E0(int); virtual int s105_005192E0(int); virtual int s106_005192E0(int); virtual int s107_005192E0(int); virtual int s108_005192E0(int); virtual int s109_005192E0(int); virtual int s110_005192E0(int); virtual int s111_005192E0(int); virtual int s112_005192E0(int); virtual int s113_005192E0(int); virtual int s114_005192E0(int); virtual int s115_005192E0(int); virtual int s116_005192E0(int); virtual int s117_005192E0(int); virtual int s118_005192E0(int); virtual int s119_005192E0(int); virtual int s120_005192E0(int); virtual int s121_005192E0(int); virtual int s122_005192E0(int); virtual int s123_005192E0(int); virtual int s124_005192E0(int); virtual int s125_005192E0(int); virtual int s126_005192E0(int); virtual int s127_005192E0(int); };
struct V2_005192E0 { virtual int s0_005192E0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_005192E0(int,int); virtual int s4_005192E0(int,int); virtual int s5_005192E0(int,int); virtual int s6_005192E0(int,int); virtual int s7_005192E0(int,int); virtual int s8_005192E0(int,int); virtual int s9_005192E0(int,int); virtual int s10_005192E0(int,int); virtual int s11_005192E0(int,int); virtual int s12_005192E0(int,int); virtual int s13_005192E0(int,int); virtual int s14_005192E0(int,int); virtual int s15_005192E0(int,int); virtual int s16_005192E0(int,int); virtual int s17_005192E0(int,int); virtual int s18_005192E0(int,int); virtual int s19_005192E0(int,int); virtual int s20_005192E0(int,int); virtual int s21_005192E0(int,int); virtual int s22_005192E0(int,int); virtual int s23_005192E0(int,int); virtual int s24_005192E0(int,int); virtual int s25_005192E0(int,int); virtual int s26_005192E0(int,int); virtual int s27_005192E0(int,int); virtual int s28_005192E0(int,int); virtual int s29_005192E0(int,int); virtual int s30_005192E0(int,int); virtual int s31_005192E0(int,int); virtual int s32_005192E0(int,int); virtual int s33_005192E0(int,int); virtual int s34_005192E0(int,int); virtual int s35_005192E0(int,int); virtual int s36_005192E0(int,int); virtual int s37_005192E0(int,int); virtual int s38_005192E0(int,int); virtual int s39_005192E0(int,int); virtual int s40_005192E0(int,int); virtual int s41_005192E0(int,int); virtual int s42_005192E0(int,int); virtual int s43_005192E0(int,int); virtual int s44_005192E0(int,int); virtual int s45_005192E0(int,int); virtual int s46_005192E0(int,int); virtual int s47_005192E0(int,int); virtual int s48_005192E0(int,int); virtual int s49_005192E0(int,int); virtual int s50_005192E0(int,int); virtual int s51_005192E0(int,int); virtual int s52_005192E0(int,int); virtual int s53_005192E0(int,int); virtual int s54_005192E0(int,int); virtual int s55_005192E0(int,int); virtual int s56_005192E0(int,int); virtual int s57_005192E0(int,int); virtual int s58_005192E0(int,int); virtual int s59_005192E0(int,int); virtual int s60_005192E0(int,int); virtual int s61_005192E0(int,int); virtual int s62_005192E0(int,int); virtual int s63_005192E0(int,int); virtual int s64_005192E0(int,int); virtual int s65_005192E0(int,int); virtual int s66_005192E0(int,int); virtual int s67_005192E0(int,int); virtual int s68_005192E0(int,int); virtual int s69_005192E0(int,int); virtual int s70_005192E0(int,int); virtual int s71_005192E0(int,int); virtual int s72_005192E0(int,int); virtual int s73_005192E0(int,int); virtual int s74_005192E0(int,int); virtual int s75_005192E0(int,int); virtual int s76_005192E0(int,int); virtual int s77_005192E0(int,int); virtual int s78_005192E0(int,int); virtual int s79_005192E0(int,int); virtual int s80_005192E0(int,int); virtual int s81_005192E0(int,int); virtual int s82_005192E0(int,int); virtual int s83_005192E0(int,int); virtual int s84_005192E0(int,int); virtual int s85_005192E0(int,int); virtual int s86_005192E0(int,int); virtual int s87_005192E0(int,int); virtual int s88_005192E0(int,int); virtual int s89_005192E0(int,int); virtual int s90_005192E0(int,int); virtual int s91_005192E0(int,int); virtual int s92_005192E0(int,int); virtual int s93_005192E0(int,int); virtual int s94_005192E0(int,int); virtual int s95_005192E0(int,int); virtual int s96_005192E0(int,int); virtual int s97_005192E0(int,int); virtual int s98_005192E0(int,int); virtual int s99_005192E0(int,int); virtual int s100_005192E0(int,int); virtual int s101_005192E0(int,int); virtual int s102_005192E0(int,int); virtual int s103_005192E0(int,int); virtual int s104_005192E0(int,int); virtual int s105_005192E0(int,int); virtual int s106_005192E0(int,int); virtual int s107_005192E0(int,int); virtual int s108_005192E0(int,int); virtual int s109_005192E0(int,int); virtual int s110_005192E0(int,int); virtual int s111_005192E0(int,int); virtual int s112_005192E0(int,int); virtual int s113_005192E0(int,int); virtual int s114_005192E0(int,int); virtual int s115_005192E0(int,int); virtual int s116_005192E0(int,int); virtual int s117_005192E0(int,int); virtual int s118_005192E0(int,int); virtual int s119_005192E0(int,int); virtual int s120_005192E0(int,int); virtual int s121_005192E0(int,int); virtual int s122_005192E0(int,int); virtual int s123_005192E0(int,int); virtual int s124_005192E0(int,int); virtual int s125_005192E0(int,int); virtual int s126_005192E0(int,int); virtual int s127_005192E0(int,int); };
struct V3_005192E0 { virtual int s0_005192E0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_005192E0(int,int,int); virtual int s4_005192E0(int,int,int); virtual int s5_005192E0(int,int,int); virtual int s6_005192E0(int,int,int); virtual int s7_005192E0(int,int,int); virtual int s8_005192E0(int,int,int); virtual int s9_005192E0(int,int,int); virtual int s10_005192E0(int,int,int); virtual int s11_005192E0(int,int,int); virtual int s12_005192E0(int,int,int); virtual int s13_005192E0(int,int,int); virtual int s14_005192E0(int,int,int); virtual int s15_005192E0(int,int,int); virtual int s16_005192E0(int,int,int); virtual int s17_005192E0(int,int,int); virtual int s18_005192E0(int,int,int); virtual int s19_005192E0(int,int,int); virtual int s20_005192E0(int,int,int); virtual int s21_005192E0(int,int,int); virtual int s22_005192E0(int,int,int); virtual int s23_005192E0(int,int,int); virtual int s24_005192E0(int,int,int); virtual int s25_005192E0(int,int,int); virtual int s26_005192E0(int,int,int); virtual int s27_005192E0(int,int,int); virtual int s28_005192E0(int,int,int); virtual int s29_005192E0(int,int,int); virtual int s30_005192E0(int,int,int); virtual int s31_005192E0(int,int,int); virtual int s32_005192E0(int,int,int); virtual int s33_005192E0(int,int,int); virtual int s34_005192E0(int,int,int); virtual int s35_005192E0(int,int,int); virtual int s36_005192E0(int,int,int); virtual int s37_005192E0(int,int,int); virtual int s38_005192E0(int,int,int); virtual int s39_005192E0(int,int,int); virtual int s40_005192E0(int,int,int); virtual int s41_005192E0(int,int,int); virtual int s42_005192E0(int,int,int); virtual int s43_005192E0(int,int,int); virtual int s44_005192E0(int,int,int); virtual int s45_005192E0(int,int,int); virtual int s46_005192E0(int,int,int); virtual int s47_005192E0(int,int,int); virtual int s48_005192E0(int,int,int); virtual int s49_005192E0(int,int,int); virtual int s50_005192E0(int,int,int); virtual int s51_005192E0(int,int,int); virtual int s52_005192E0(int,int,int); virtual int s53_005192E0(int,int,int); virtual int s54_005192E0(int,int,int); virtual int s55_005192E0(int,int,int); virtual int s56_005192E0(int,int,int); virtual int s57_005192E0(int,int,int); virtual int s58_005192E0(int,int,int); virtual int s59_005192E0(int,int,int); virtual int s60_005192E0(int,int,int); virtual int s61_005192E0(int,int,int); virtual int s62_005192E0(int,int,int); virtual int s63_005192E0(int,int,int); virtual int s64_005192E0(int,int,int); virtual int s65_005192E0(int,int,int); virtual int s66_005192E0(int,int,int); virtual int s67_005192E0(int,int,int); virtual int s68_005192E0(int,int,int); virtual int s69_005192E0(int,int,int); virtual int s70_005192E0(int,int,int); virtual int s71_005192E0(int,int,int); virtual int s72_005192E0(int,int,int); virtual int s73_005192E0(int,int,int); virtual int s74_005192E0(int,int,int); virtual int s75_005192E0(int,int,int); virtual int s76_005192E0(int,int,int); virtual int s77_005192E0(int,int,int); virtual int s78_005192E0(int,int,int); virtual int s79_005192E0(int,int,int); virtual int s80_005192E0(int,int,int); virtual int s81_005192E0(int,int,int); virtual int s82_005192E0(int,int,int); virtual int s83_005192E0(int,int,int); virtual int s84_005192E0(int,int,int); virtual int s85_005192E0(int,int,int); virtual int s86_005192E0(int,int,int); virtual int s87_005192E0(int,int,int); virtual int s88_005192E0(int,int,int); virtual int s89_005192E0(int,int,int); virtual int s90_005192E0(int,int,int); virtual int s91_005192E0(int,int,int); virtual int s92_005192E0(int,int,int); virtual int s93_005192E0(int,int,int); virtual int s94_005192E0(int,int,int); virtual int s95_005192E0(int,int,int); virtual int s96_005192E0(int,int,int); virtual int s97_005192E0(int,int,int); virtual int s98_005192E0(int,int,int); virtual int s99_005192E0(int,int,int); virtual int s100_005192E0(int,int,int); virtual int s101_005192E0(int,int,int); virtual int s102_005192E0(int,int,int); virtual int s103_005192E0(int,int,int); virtual int s104_005192E0(int,int,int); virtual int s105_005192E0(int,int,int); virtual int s106_005192E0(int,int,int); virtual int s107_005192E0(int,int,int); virtual int s108_005192E0(int,int,int); virtual int s109_005192E0(int,int,int); virtual int s110_005192E0(int,int,int); virtual int s111_005192E0(int,int,int); virtual int s112_005192E0(int,int,int); virtual int s113_005192E0(int,int,int); virtual int s114_005192E0(int,int,int); virtual int s115_005192E0(int,int,int); virtual int s116_005192E0(int,int,int); virtual int s117_005192E0(int,int,int); virtual int s118_005192E0(int,int,int); virtual int s119_005192E0(int,int,int); virtual int s120_005192E0(int,int,int); virtual int s121_005192E0(int,int,int); virtual int s122_005192E0(int,int,int); virtual int s123_005192E0(int,int,int); virtual int s124_005192E0(int,int,int); virtual int s125_005192E0(int,int,int); virtual int s126_005192E0(int,int,int); virtual int s127_005192E0(int,int,int); };
struct V4_005192E0 { virtual int s0_005192E0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_005192E0(int,int,int,int); virtual int s4_005192E0(int,int,int,int); virtual int s5_005192E0(int,int,int,int); virtual int s6_005192E0(int,int,int,int); virtual int s7_005192E0(int,int,int,int); virtual int s8_005192E0(int,int,int,int); virtual int s9_005192E0(int,int,int,int); virtual int s10_005192E0(int,int,int,int); virtual int s11_005192E0(int,int,int,int); virtual int s12_005192E0(int,int,int,int); virtual int s13_005192E0(int,int,int,int); virtual int s14_005192E0(int,int,int,int); virtual int s15_005192E0(int,int,int,int); virtual int s16_005192E0(int,int,int,int); virtual int s17_005192E0(int,int,int,int); virtual int s18_005192E0(int,int,int,int); virtual int s19_005192E0(int,int,int,int); virtual int s20_005192E0(int,int,int,int); virtual int s21_005192E0(int,int,int,int); virtual int s22_005192E0(int,int,int,int); virtual int s23_005192E0(int,int,int,int); virtual int s24_005192E0(int,int,int,int); virtual int s25_005192E0(int,int,int,int); virtual int s26_005192E0(int,int,int,int); virtual int s27_005192E0(int,int,int,int); virtual int s28_005192E0(int,int,int,int); virtual int s29_005192E0(int,int,int,int); virtual int s30_005192E0(int,int,int,int); virtual int s31_005192E0(int,int,int,int); virtual int s32_005192E0(int,int,int,int); virtual int s33_005192E0(int,int,int,int); virtual int s34_005192E0(int,int,int,int); virtual int s35_005192E0(int,int,int,int); virtual int s36_005192E0(int,int,int,int); virtual int s37_005192E0(int,int,int,int); virtual int s38_005192E0(int,int,int,int); virtual int s39_005192E0(int,int,int,int); virtual int s40_005192E0(int,int,int,int); virtual int s41_005192E0(int,int,int,int); virtual int s42_005192E0(int,int,int,int); virtual int s43_005192E0(int,int,int,int); virtual int s44_005192E0(int,int,int,int); virtual int s45_005192E0(int,int,int,int); virtual int s46_005192E0(int,int,int,int); virtual int s47_005192E0(int,int,int,int); virtual int s48_005192E0(int,int,int,int); virtual int s49_005192E0(int,int,int,int); virtual int s50_005192E0(int,int,int,int); virtual int s51_005192E0(int,int,int,int); virtual int s52_005192E0(int,int,int,int); virtual int s53_005192E0(int,int,int,int); virtual int s54_005192E0(int,int,int,int); virtual int s55_005192E0(int,int,int,int); virtual int s56_005192E0(int,int,int,int); virtual int s57_005192E0(int,int,int,int); virtual int s58_005192E0(int,int,int,int); virtual int s59_005192E0(int,int,int,int); virtual int s60_005192E0(int,int,int,int); virtual int s61_005192E0(int,int,int,int); virtual int s62_005192E0(int,int,int,int); virtual int s63_005192E0(int,int,int,int); virtual int s64_005192E0(int,int,int,int); virtual int s65_005192E0(int,int,int,int); virtual int s66_005192E0(int,int,int,int); virtual int s67_005192E0(int,int,int,int); virtual int s68_005192E0(int,int,int,int); virtual int s69_005192E0(int,int,int,int); virtual int s70_005192E0(int,int,int,int); virtual int s71_005192E0(int,int,int,int); virtual int s72_005192E0(int,int,int,int); virtual int s73_005192E0(int,int,int,int); virtual int s74_005192E0(int,int,int,int); virtual int s75_005192E0(int,int,int,int); virtual int s76_005192E0(int,int,int,int); virtual int s77_005192E0(int,int,int,int); virtual int s78_005192E0(int,int,int,int); virtual int s79_005192E0(int,int,int,int); virtual int s80_005192E0(int,int,int,int); virtual int s81_005192E0(int,int,int,int); virtual int s82_005192E0(int,int,int,int); virtual int s83_005192E0(int,int,int,int); virtual int s84_005192E0(int,int,int,int); virtual int s85_005192E0(int,int,int,int); virtual int s86_005192E0(int,int,int,int); virtual int s87_005192E0(int,int,int,int); virtual int s88_005192E0(int,int,int,int); virtual int s89_005192E0(int,int,int,int); virtual int s90_005192E0(int,int,int,int); virtual int s91_005192E0(int,int,int,int); virtual int s92_005192E0(int,int,int,int); virtual int s93_005192E0(int,int,int,int); virtual int s94_005192E0(int,int,int,int); virtual int s95_005192E0(int,int,int,int); virtual int s96_005192E0(int,int,int,int); virtual int s97_005192E0(int,int,int,int); virtual int s98_005192E0(int,int,int,int); virtual int s99_005192E0(int,int,int,int); virtual int s100_005192E0(int,int,int,int); virtual int s101_005192E0(int,int,int,int); virtual int s102_005192E0(int,int,int,int); virtual int s103_005192E0(int,int,int,int); virtual int s104_005192E0(int,int,int,int); virtual int s105_005192E0(int,int,int,int); virtual int s106_005192E0(int,int,int,int); virtual int s107_005192E0(int,int,int,int); virtual int s108_005192E0(int,int,int,int); virtual int s109_005192E0(int,int,int,int); virtual int s110_005192E0(int,int,int,int); virtual int s111_005192E0(int,int,int,int); virtual int s112_005192E0(int,int,int,int); virtual int s113_005192E0(int,int,int,int); virtual int s114_005192E0(int,int,int,int); virtual int s115_005192E0(int,int,int,int); virtual int s116_005192E0(int,int,int,int); virtual int s117_005192E0(int,int,int,int); virtual int s118_005192E0(int,int,int,int); virtual int s119_005192E0(int,int,int,int); virtual int s120_005192E0(int,int,int,int); virtual int s121_005192E0(int,int,int,int); virtual int s122_005192E0(int,int,int,int); virtual int s123_005192E0(int,int,int,int); virtual int s124_005192E0(int,int,int,int); virtual int s125_005192E0(int,int,int,int); virtual int s126_005192E0(int,int,int,int); virtual int s127_005192E0(int,int,int,int); };
struct V5_005192E0 { virtual int s0_005192E0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_005192E0(int,int,int,int,int); virtual int s4_005192E0(int,int,int,int,int); virtual int s5_005192E0(int,int,int,int,int); virtual int s6_005192E0(int,int,int,int,int); virtual int s7_005192E0(int,int,int,int,int); virtual int s8_005192E0(int,int,int,int,int); virtual int s9_005192E0(int,int,int,int,int); virtual int s10_005192E0(int,int,int,int,int); virtual int s11_005192E0(int,int,int,int,int); virtual int s12_005192E0(int,int,int,int,int); virtual int s13_005192E0(int,int,int,int,int); virtual int s14_005192E0(int,int,int,int,int); virtual int s15_005192E0(int,int,int,int,int); virtual int s16_005192E0(int,int,int,int,int); virtual int s17_005192E0(int,int,int,int,int); virtual int s18_005192E0(int,int,int,int,int); virtual int s19_005192E0(int,int,int,int,int); virtual int s20_005192E0(int,int,int,int,int); virtual int s21_005192E0(int,int,int,int,int); virtual int s22_005192E0(int,int,int,int,int); virtual int s23_005192E0(int,int,int,int,int); virtual int s24_005192E0(int,int,int,int,int); virtual int s25_005192E0(int,int,int,int,int); virtual int s26_005192E0(int,int,int,int,int); virtual int s27_005192E0(int,int,int,int,int); virtual int s28_005192E0(int,int,int,int,int); virtual int s29_005192E0(int,int,int,int,int); virtual int s30_005192E0(int,int,int,int,int); virtual int s31_005192E0(int,int,int,int,int); virtual int s32_005192E0(int,int,int,int,int); virtual int s33_005192E0(int,int,int,int,int); virtual int s34_005192E0(int,int,int,int,int); virtual int s35_005192E0(int,int,int,int,int); virtual int s36_005192E0(int,int,int,int,int); virtual int s37_005192E0(int,int,int,int,int); virtual int s38_005192E0(int,int,int,int,int); virtual int s39_005192E0(int,int,int,int,int); virtual int s40_005192E0(int,int,int,int,int); virtual int s41_005192E0(int,int,int,int,int); virtual int s42_005192E0(int,int,int,int,int); virtual int s43_005192E0(int,int,int,int,int); virtual int s44_005192E0(int,int,int,int,int); virtual int s45_005192E0(int,int,int,int,int); virtual int s46_005192E0(int,int,int,int,int); virtual int s47_005192E0(int,int,int,int,int); virtual int s48_005192E0(int,int,int,int,int); virtual int s49_005192E0(int,int,int,int,int); virtual int s50_005192E0(int,int,int,int,int); virtual int s51_005192E0(int,int,int,int,int); virtual int s52_005192E0(int,int,int,int,int); virtual int s53_005192E0(int,int,int,int,int); virtual int s54_005192E0(int,int,int,int,int); virtual int s55_005192E0(int,int,int,int,int); virtual int s56_005192E0(int,int,int,int,int); virtual int s57_005192E0(int,int,int,int,int); virtual int s58_005192E0(int,int,int,int,int); virtual int s59_005192E0(int,int,int,int,int); virtual int s60_005192E0(int,int,int,int,int); virtual int s61_005192E0(int,int,int,int,int); virtual int s62_005192E0(int,int,int,int,int); virtual int s63_005192E0(int,int,int,int,int); virtual int s64_005192E0(int,int,int,int,int); virtual int s65_005192E0(int,int,int,int,int); virtual int s66_005192E0(int,int,int,int,int); virtual int s67_005192E0(int,int,int,int,int); virtual int s68_005192E0(int,int,int,int,int); virtual int s69_005192E0(int,int,int,int,int); virtual int s70_005192E0(int,int,int,int,int); virtual int s71_005192E0(int,int,int,int,int); virtual int s72_005192E0(int,int,int,int,int); virtual int s73_005192E0(int,int,int,int,int); virtual int s74_005192E0(int,int,int,int,int); virtual int s75_005192E0(int,int,int,int,int); virtual int s76_005192E0(int,int,int,int,int); virtual int s77_005192E0(int,int,int,int,int); virtual int s78_005192E0(int,int,int,int,int); virtual int s79_005192E0(int,int,int,int,int); virtual int s80_005192E0(int,int,int,int,int); virtual int s81_005192E0(int,int,int,int,int); virtual int s82_005192E0(int,int,int,int,int); virtual int s83_005192E0(int,int,int,int,int); virtual int s84_005192E0(int,int,int,int,int); virtual int s85_005192E0(int,int,int,int,int); virtual int s86_005192E0(int,int,int,int,int); virtual int s87_005192E0(int,int,int,int,int); virtual int s88_005192E0(int,int,int,int,int); virtual int s89_005192E0(int,int,int,int,int); virtual int s90_005192E0(int,int,int,int,int); virtual int s91_005192E0(int,int,int,int,int); virtual int s92_005192E0(int,int,int,int,int); virtual int s93_005192E0(int,int,int,int,int); virtual int s94_005192E0(int,int,int,int,int); virtual int s95_005192E0(int,int,int,int,int); virtual int s96_005192E0(int,int,int,int,int); virtual int s97_005192E0(int,int,int,int,int); virtual int s98_005192E0(int,int,int,int,int); virtual int s99_005192E0(int,int,int,int,int); virtual int s100_005192E0(int,int,int,int,int); virtual int s101_005192E0(int,int,int,int,int); virtual int s102_005192E0(int,int,int,int,int); virtual int s103_005192E0(int,int,int,int,int); virtual int s104_005192E0(int,int,int,int,int); virtual int s105_005192E0(int,int,int,int,int); virtual int s106_005192E0(int,int,int,int,int); virtual int s107_005192E0(int,int,int,int,int); virtual int s108_005192E0(int,int,int,int,int); virtual int s109_005192E0(int,int,int,int,int); virtual int s110_005192E0(int,int,int,int,int); virtual int s111_005192E0(int,int,int,int,int); virtual int s112_005192E0(int,int,int,int,int); virtual int s113_005192E0(int,int,int,int,int); virtual int s114_005192E0(int,int,int,int,int); virtual int s115_005192E0(int,int,int,int,int); virtual int s116_005192E0(int,int,int,int,int); virtual int s117_005192E0(int,int,int,int,int); virtual int s118_005192E0(int,int,int,int,int); virtual int s119_005192E0(int,int,int,int,int); virtual int s120_005192E0(int,int,int,int,int); virtual int s121_005192E0(int,int,int,int,int); virtual int s122_005192E0(int,int,int,int,int); virtual int s123_005192E0(int,int,int,int,int); virtual int s124_005192E0(int,int,int,int,int); virtual int s125_005192E0(int,int,int,int,int); virtual int s126_005192E0(int,int,int,int,int); virtual int s127_005192E0(int,int,int,int,int); };
#define VC0(o,n) ((V0_005192E0*)(o))->s##n()
#define VC1(o,n,a0_005192E0) ((V1_005192E0*)(o))->s##n((int)(a0_005192E0))
#define VC2(o,n,a0_005192E0,a1_005192E0) ((V2_005192E0*)(o))->s##n((int)(a0_005192E0),(int)(a1_005192E0))
#define VC3(o,n,a0_005192E0,a1_005192E0,a2) ((V3_005192E0*)(o))->s##n((int)(a0_005192E0),(int)(a1_005192E0),(int)(a2))
#define VC4(o,n,a0_005192E0,a1_005192E0,a2,a3) ((V4_005192E0*)(o))->s##n((int)(a0_005192E0),(int)(a1_005192E0),(int)(a2),(int)(a3))
#define VC5(o,n,a0_005192E0,a1_005192E0,a2,a3,a4) ((V5_005192E0*)(o))->s##n((int)(a0_005192E0),(int)(a1_005192E0),(int)(a2),(int)(a3),(int)(a4))

struct G1313I_5192E0_005192E0 { virtual void a0_005192E0(); virtual void a1_005192E0(); virtual void Release(); };
struct G1313P_5192E0_005192E0 { G1313I_5192E0_005192E0 *p; ~G1313P_5192E0_005192E0() { if (p) p->Release(); } };
struct G1313V_5192E0_005192E0 { char *b, *e, *c; ~G1313V_5192E0_005192E0() { if (b) FUN_0090cf63_005192E0(b); } };
struct G1313S_5192E0_005192E0 { void *vt; G1313V_5192E0_005192E0 s; int rc; ~G1313S_5192E0_005192E0() { vt = &PTR_FUN_00a80810_005192E0; } };
struct G1313L_5192E0_005192E0 { void *n; ~G1313L_5192E0_005192E0(); };
struct G1313B0_5192E0_005192E0 { virtual void b0_005192E0(); };
struct G1313B1_5192E0_005192E0 { virtual void b1_005192E0(); };
struct G1313Base_5192E0_005192E0 : G1313B0_5192E0_005192E0, G1313B1_5192E0_005192E0 {
  int f8;
  G1313P_5192E0_005192E0 pc;
  char pad_0xad10[0x18];
  G1313S_5192E0_005192E0 s28_005192E0;
  char pad_0xad3c[8];
  G1313L_5192E0_005192E0 l44;
  int f48;
  G1313P_5192E0_005192E0 p4c;
  virtual void b0_005192E0(); virtual void b1_005192E0();
  ~G1313Base_5192E0_005192E0() {}
};
struct __declspec(novtable) G1313D_5192E0_005192E0 : G1313Base_5192E0_005192E0 {
  char pad_0xad50[0xc];
  G1313V_5192E0_005192E0 v5c;
  ~G1313D_5192E0_005192E0();
};
#pragma code_seg(".text$005192E0")
G1313D_5192E0_005192E0::~G1313D_5192E0_005192E0()
{
}
#pragma code_seg()






