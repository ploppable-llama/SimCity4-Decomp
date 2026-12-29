typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00695430; typedef unsigned int undefined4; typedef unsigned long long undefined5_00695430;
typedef unsigned long long undefined6_00695430; typedef unsigned long long undefined7_00695430; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00695430; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00695430; typedef unsigned int uint3_00695430;
typedef int code(...); typedef long double float10_00695430; typedef unsigned short wchar16_00695430; typedef long bool32_00695430;
typedef unsigned int dword_00695430; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00695430;
typedef struct _iobuf_00695430 FILE; typedef int BOOL; typedef struct _tiddata_00695430 *_ptiddata_00695430; void int3_00695430(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00695430)(x))
#define SUB12(x,o) ((ushort)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00695430)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00695430)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00695430)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00695430)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00695430)(x))
#define SUB22(x,o) ((ushort)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00695430)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00695430)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00695430)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00695430)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00695430)(x))
#define SUB32(x,o) ((ushort)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00695430)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00695430)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00695430)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00695430)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00695430)(x))
#define SUB42(x,o) ((ushort)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00695430)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00695430)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00695430)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00695430)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00695430)(x))
#define SUB52(x,o) ((ushort)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00695430)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00695430)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00695430)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00695430)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00695430)((a)+(b))<(ulonglong_00695430)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00695430)(x))
#define SUB62(x,o) ((ushort)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00695430)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00695430)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00695430)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00695430)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00695430)((a)+(b))<(ulonglong_00695430)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00695430)(x))
#define SUB72(x,o) ((ushort)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00695430)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00695430)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00695430)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00695430)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00695430)((a)+(b))<(ulonglong_00695430)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00695430)(x))
#define SUB82(x,o) ((ushort)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00695430)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00695430)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00695430)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong_00695430)((ulonglong_00695430)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00695430)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00695430)((a)+(b))<(ulonglong_00695430)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_00692110_00695430(int arg1, int _edx, undefined4 *arg2);
int __fastcall FUN_00692150_00695430(int arg1);
void __fastcall FUN_006921b0_00695430(int arg1);
void __fastcall ReadSimulatorTunableValues_00692210_00695430(int arg1);
undefined4 __fastcall RemoveDepartmentBudget_00692BA0_00695430(int arg1);
void __fastcall FUN_00692c70_00695430(int arg1, int _edx, undefined4 *arg2);
void  ChangeBudgetItemLocalFunding_00692D50_00695430(int *arg1, uint arg2, float *arg3);
undefined4 * __fastcall FUN_00692e20_00695430(undefined4 *arg1, int _edx, undefined4 *arg2);
undefined4 *  FUN_00692e80_00695430(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
undefined4 *  FUN_00692f30_00695430(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 __fastcall FUN_00692ff0_00695430(int arg1);
undefined4 __fastcall FUN_00693450_00695430(int arg1, int _edx, int *arg2);
void __fastcall FUN_00693710_00695430(int *arg1, int _edx, uint arg2);
void  FUN_00693770_00695430(int arg1, int arg2);
void  FUN_00693d30_00695430(int arg1);
int  FUN_00693e80_00695430(undefined4 *arg1);
void __fastcall FUN_00693ec0_00695430(int *arg1, int _edx, uint arg2);
void __cdecl FUN_00693fb0_00695430(int *arg1, int _edx, int *arg2, int arg3, int arg4, uint *arg5, int arg6);
void __fastcall FUN_00694080_00695430(int *arg1, int _edx, int *arg2, uint *arg3);
void __fastcall FUN_00694140_00695430(undefined4 *arg1);
void __fastcall FUN_00694340_00695430(int *arg1, unsigned char _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, uint arg5, char arg6);
int * __fastcall FUN_00694440_00695430(int *arg1, int _edx, int *arg2, int arg3, uint *arg4);
undefined4 * __fastcall FUN_00694650_00695430(undefined4 *arg1);
undefined4 __fastcall FUN_00694950_00695430(undefined4 arg1, int _edx, byte arg2);
undefined4  FUN_00694970_00695430(...);
void __fastcall GetAllGroups_00694990_00695430(int arg1, int _edx, undefined4 *arg2);
int __fastcall FUN_00694a50_00695430(int *arg1, int _edx, uint *arg2);
/* WARNING: Type propagation algorithm not settling */ uint __fastcall FUN_00694b00_00695430(int arg1, int _edx, int **arg2);
undefined4 * __fastcall FUN_006950b0_00695430(int arg1, int _edx, undefined4 arg2);
void  SetGroupName_00695160_00695430(undefined4 arg1, int arg2);
int * __fastcall FUN_006951a0_00695430(int arg1, int _edx, undefined4 arg2);
uint __fastcall IsSuitableForConstruction_00695430(int arg1, int _edx, int *arg2);
uint __fastcall LocationIsOKForNewBuilding_00695590_00695430(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined8  FUN_00695700_00695430(int *arg1);
/* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_006959e0_00695430(int arg1);
undefined1 __fastcall FUN_00695af0_00695430(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4, float arg5);
void  FUN_00695fd0_00695430(...);
void __fastcall FUN_00696130_00695430(int arg1);
void __fastcall FUN_00696300_00695430(int *arg1, int _edx, int *arg2, int *arg3);
uint FUN_00408420_00695430(...);
uint FUN_00408480_00695430(...);
uint FUN_004089b0_00695430(...);
uint FUN_00408a70_00695430(...);
uint FUN_0040d5e0_00695430(...);
uint FUN_0040daf0_00695430(...);
uint FUN_00419490_00695430(...);
uint FUN_00424e70_00695430(...);
uint FUN_0045e110_00695430(...);
uint FUN_00464130_00695430(...);
uint FUN_0046f820_00695430(...);
uint FUN_0046fab0_00695430(...);
uint FUN_00497520_00695430(...);
uint FUN_00497a00_00695430(...);
uint FUN_0049a050_00695430(...);
uint FUN_00524970_00695430(...);
uint FUN_005650a0_00695430(...);
uint FUN_0058de80_00695430(...);
uint FUN_005d17c0_00695430(...);
uint FUN_005d6220_00695430(...);
uint FUN_005d6440_00695430(...);
uint FUN_005d9730_00695430(...);
uint FUN_005e55e0_00695430(...);
uint FUN_005e5620_00695430(...);
uint FUN_005f4480_00695430(...);
uint FUN_005f4700_00695430(...);
uint FUN_005fd3c0_00695430(...);
uint FUN_005fd450_00695430(...);
uint FUN_005fd480_00695430(...);
uint FUN_005fd4b0_00695430(...);
uint FUN_005fd4f0_00695430(...);
uint FUN_005fd840_00695430(...);
uint FUN_005fde50_00695430(...);
uint FUN_005fe750_00695430(...);
uint FUN_005ffcc0_00695430(...);
uint FUN_005ffd80_00695430(...);
uint FUN_00603580_00695430(...);
uint FUN_006809e0_00695430(...);
uint FUN_0068c180_00695430(...);
uint FUN_0068fe10_00695430(...);
uint FUN_0068ffb0_00695430(...);
uint FUN_00690030_00695430(...);
uint FUN_006900f0_00695430(...);
uint FUN_006903a0_00695430(...);
uint FUN_00690450_00695430(...);
uint FUN_00690490_00695430(...);
uint FUN_00690b90_00695430(...);
uint DoBudgetGroupChanged_00690E80_00695430(...);
uint FUN_00691450_00695430(...);
uint FUN_006915e0_00695430(...);
uint FUN_00691a50_00695430(...);
uint FUN_00692510_00695430(...);
uint FUN_00693df0_00695430(...);
uint FUN_00695390_00695430(...);
uint FUN_00695610_00695430(...);
uint FUN_00696060_00695430(...);
uint FUN_006aa300_00695430(...);
uint FUN_006aab90_00695430(...);
uint FUN_007c61a0_00695430(...);
uint FUN_007d0410_00695430(...);
uint FUN_008793ec_00695430(...);
uint FUN_008b6de0_00695430(...);
uint FUN_0090cf54_00695430(...);
uint FUN_0090cf63_00695430(...);
uint FUN_0090fc6f_00695430(...);
uint FUN_009133da_00695430(...);
uint FUN_009134d6_00695430(...);
uint FUN_00913a29_00695430(...);
uint FUN_00913e8a_00695430(...);
uint FUN_00914e14_00695430(...);
uint FUN_009eef04_00695430(...);
uint FUN_00a647f0_00695430(...);
extern undefined DAT_0000000c_00695430;
extern undefined DAT_00b0d1b4_00695430;
extern undefined DAT_00b0d1b8_00695430;
extern undefined DAT_00b0d1bc_00695430;
extern undefined DAT_00b0d1c0_00695430;
extern undefined DAT_00b0d1c4_00695430;
extern undefined DAT_00b43c94_00695430;
extern undefined DAT_00b43ca8_00695430;
extern undefined DAT_00b43cac_00695430;
extern undefined DAT_00b43ccc_00695430;
extern undefined DAT_00b43cec_00695430;
extern undefined DAT_00b43d3c_00695430;
extern undefined DAT_00b43d5c_00695430;
extern undefined DAT_00b43d74_00695430;
extern undefined DAT_00b43d88_00695430;
extern undefined DAT_00b43d90_00695430;
extern undefined DAT_00b43dc0_00695430;
extern undefined DAT_00b47b70_00695430;
extern undefined DAT_00b48558_00695430;
extern undefined PTR_FUN_00a80810_00695430;
extern undefined PTR_FUN_00ab08e0_00695430;
extern undefined PTR_FUN_00ab08f8_00695430;
extern undefined PTR_FUN_00ab0908_00695430;
extern undefined PTR_PTR_00a80784_00695430;
extern undefined PTR_PTR_00a81174_00695430;
extern undefined PTR_s_Moolah_00b0d1b0_00695430;
extern undefined PTR_s_RiskyMoney_00b0d1a8_00695430;
extern undefined PTR_s_WeaknessPays_00b0d1ac_00695430;
extern uint iRam278128a0_00695430;

/* mac: cRZAutoRefCount<cIGZWinTextEdit>::operator= (mac 00696dee, calls) */

template <class T> struct W_prmw_00695430 { T v; W_prmw_00695430() {} W_prmw_00695430(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00695430 &operator=(T x) { v = x; return *this; } };
struct V0_00695430 { virtual int s0_00695430(); virtual int s1(); virtual int s2(); virtual int s3_00695430(); virtual int s4_00695430(); virtual int s5_00695430(); virtual int s6_00695430(); virtual int s7_00695430(); virtual int s8_00695430(); virtual int s9_00695430(); virtual int s10_00695430(); virtual int s11_00695430(); virtual int s12_00695430(); virtual int s13_00695430(); virtual int s14_00695430(); virtual int s15_00695430(); virtual int s16_00695430(); virtual int s17_00695430(); virtual int s18_00695430(); virtual int s19_00695430(); virtual int s20_00695430(); virtual int s21_00695430(); virtual int s22_00695430(); virtual int s23_00695430(); virtual int s24_00695430(); virtual int s25_00695430(); virtual int s26_00695430(); virtual int s27_00695430(); virtual int s28_00695430(); virtual int s29_00695430(); virtual int s30_00695430(); virtual int s31_00695430(); virtual int s32_00695430(); virtual int s33_00695430(); virtual int s34_00695430(); virtual int s35_00695430(); virtual int s36_00695430(); virtual int s37_00695430(); virtual int s38_00695430(); virtual int s39_00695430(); virtual int s40_00695430(); virtual int s41_00695430(); virtual int s42_00695430(); virtual int s43_00695430(); virtual int s44_00695430(); virtual int s45_00695430(); virtual int s46_00695430(); virtual int s47_00695430(); virtual int s48_00695430(); virtual int s49_00695430(); virtual int s50_00695430(); virtual int s51_00695430(); virtual int s52_00695430(); virtual int s53_00695430(); virtual int s54_00695430(); virtual int s55_00695430(); virtual int s56_00695430(); virtual int s57_00695430(); virtual int s58_00695430(); virtual int s59_00695430(); virtual int s60_00695430(); virtual int s61_00695430(); virtual int s62_00695430(); virtual int s63_00695430(); virtual int s64_00695430(); virtual int s65_00695430(); virtual int s66_00695430(); virtual int s67_00695430(); virtual int s68_00695430(); virtual int s69_00695430(); virtual int s70_00695430(); virtual int s71_00695430(); virtual int s72_00695430(); virtual int s73_00695430(); virtual int s74_00695430(); virtual int s75_00695430(); virtual int s76_00695430(); virtual int s77_00695430(); virtual int s78_00695430(); virtual int s79_00695430(); virtual int s80_00695430(); virtual int s81_00695430(); virtual int s82_00695430(); virtual int s83_00695430(); virtual int s84_00695430(); virtual int s85_00695430(); virtual int s86_00695430(); virtual int s87_00695430(); virtual int s88_00695430(); virtual int s89_00695430(); virtual int s90_00695430(); virtual int s91_00695430(); virtual int s92_00695430(); virtual int s93_00695430(); virtual int s94_00695430(); virtual int s95_00695430(); virtual int s96_00695430(); virtual int s97_00695430(); virtual int s98_00695430(); virtual int s99_00695430(); virtual int s100_00695430(); virtual int s101_00695430(); virtual int s102_00695430(); virtual int s103_00695430(); virtual int s104_00695430(); virtual int s105_00695430(); virtual int s106_00695430(); virtual int s107_00695430(); virtual int s108_00695430(); virtual int s109_00695430(); virtual int s110_00695430(); virtual int s111_00695430(); virtual int s112_00695430(); virtual int s113_00695430(); virtual int s114_00695430(); virtual int s115_00695430(); virtual int s116_00695430(); virtual int s117_00695430(); virtual int s118_00695430(); virtual int s119_00695430(); virtual int s120_00695430(); virtual int s121_00695430(); virtual int s122_00695430(); virtual int s123_00695430(); virtual int s124_00695430(); virtual int s125_00695430(); virtual int s126_00695430(); virtual int s127_00695430(); };
struct V1_00695430 { virtual int s0_00695430(int); virtual int s1(int); virtual int s2(int); virtual int s3_00695430(int); virtual int s4_00695430(int); virtual int s5_00695430(int); virtual int s6_00695430(int); virtual int s7_00695430(int); virtual int s8_00695430(int); virtual int s9_00695430(int); virtual int s10_00695430(int); virtual int s11_00695430(int); virtual int s12_00695430(int); virtual int s13_00695430(int); virtual int s14_00695430(int); virtual int s15_00695430(int); virtual int s16_00695430(int); virtual int s17_00695430(int); virtual int s18_00695430(int); virtual int s19_00695430(int); virtual int s20_00695430(int); virtual int s21_00695430(int); virtual int s22_00695430(int); virtual int s23_00695430(int); virtual int s24_00695430(int); virtual int s25_00695430(int); virtual int s26_00695430(int); virtual int s27_00695430(int); virtual int s28_00695430(int); virtual int s29_00695430(int); virtual int s30_00695430(int); virtual int s31_00695430(int); virtual int s32_00695430(int); virtual int s33_00695430(int); virtual int s34_00695430(int); virtual int s35_00695430(int); virtual int s36_00695430(int); virtual int s37_00695430(int); virtual int s38_00695430(int); virtual int s39_00695430(int); virtual int s40_00695430(int); virtual int s41_00695430(int); virtual int s42_00695430(int); virtual int s43_00695430(int); virtual int s44_00695430(int); virtual int s45_00695430(int); virtual int s46_00695430(int); virtual int s47_00695430(int); virtual int s48_00695430(int); virtual int s49_00695430(int); virtual int s50_00695430(int); virtual int s51_00695430(int); virtual int s52_00695430(int); virtual int s53_00695430(int); virtual int s54_00695430(int); virtual int s55_00695430(int); virtual int s56_00695430(int); virtual int s57_00695430(int); virtual int s58_00695430(int); virtual int s59_00695430(int); virtual int s60_00695430(int); virtual int s61_00695430(int); virtual int s62_00695430(int); virtual int s63_00695430(int); virtual int s64_00695430(int); virtual int s65_00695430(int); virtual int s66_00695430(int); virtual int s67_00695430(int); virtual int s68_00695430(int); virtual int s69_00695430(int); virtual int s70_00695430(int); virtual int s71_00695430(int); virtual int s72_00695430(int); virtual int s73_00695430(int); virtual int s74_00695430(int); virtual int s75_00695430(int); virtual int s76_00695430(int); virtual int s77_00695430(int); virtual int s78_00695430(int); virtual int s79_00695430(int); virtual int s80_00695430(int); virtual int s81_00695430(int); virtual int s82_00695430(int); virtual int s83_00695430(int); virtual int s84_00695430(int); virtual int s85_00695430(int); virtual int s86_00695430(int); virtual int s87_00695430(int); virtual int s88_00695430(int); virtual int s89_00695430(int); virtual int s90_00695430(int); virtual int s91_00695430(int); virtual int s92_00695430(int); virtual int s93_00695430(int); virtual int s94_00695430(int); virtual int s95_00695430(int); virtual int s96_00695430(int); virtual int s97_00695430(int); virtual int s98_00695430(int); virtual int s99_00695430(int); virtual int s100_00695430(int); virtual int s101_00695430(int); virtual int s102_00695430(int); virtual int s103_00695430(int); virtual int s104_00695430(int); virtual int s105_00695430(int); virtual int s106_00695430(int); virtual int s107_00695430(int); virtual int s108_00695430(int); virtual int s109_00695430(int); virtual int s110_00695430(int); virtual int s111_00695430(int); virtual int s112_00695430(int); virtual int s113_00695430(int); virtual int s114_00695430(int); virtual int s115_00695430(int); virtual int s116_00695430(int); virtual int s117_00695430(int); virtual int s118_00695430(int); virtual int s119_00695430(int); virtual int s120_00695430(int); virtual int s121_00695430(int); virtual int s122_00695430(int); virtual int s123_00695430(int); virtual int s124_00695430(int); virtual int s125_00695430(int); virtual int s126_00695430(int); virtual int s127_00695430(int); };
struct V2_00695430 { virtual int s0_00695430(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00695430(int,int); virtual int s4_00695430(int,int); virtual int s5_00695430(int,int); virtual int s6_00695430(int,int); virtual int s7_00695430(int,int); virtual int s8_00695430(int,int); virtual int s9_00695430(int,int); virtual int s10_00695430(int,int); virtual int s11_00695430(int,int); virtual int s12_00695430(int,int); virtual int s13_00695430(int,int); virtual int s14_00695430(int,int); virtual int s15_00695430(int,int); virtual int s16_00695430(int,int); virtual int s17_00695430(int,int); virtual int s18_00695430(int,int); virtual int s19_00695430(int,int); virtual int s20_00695430(int,int); virtual int s21_00695430(int,int); virtual int s22_00695430(int,int); virtual int s23_00695430(int,int); virtual int s24_00695430(int,int); virtual int s25_00695430(int,int); virtual int s26_00695430(int,int); virtual int s27_00695430(int,int); virtual int s28_00695430(int,int); virtual int s29_00695430(int,int); virtual int s30_00695430(int,int); virtual int s31_00695430(int,int); virtual int s32_00695430(int,int); virtual int s33_00695430(int,int); virtual int s34_00695430(int,int); virtual int s35_00695430(int,int); virtual int s36_00695430(int,int); virtual int s37_00695430(int,int); virtual int s38_00695430(int,int); virtual int s39_00695430(int,int); virtual int s40_00695430(int,int); virtual int s41_00695430(int,int); virtual int s42_00695430(int,int); virtual int s43_00695430(int,int); virtual int s44_00695430(int,int); virtual int s45_00695430(int,int); virtual int s46_00695430(int,int); virtual int s47_00695430(int,int); virtual int s48_00695430(int,int); virtual int s49_00695430(int,int); virtual int s50_00695430(int,int); virtual int s51_00695430(int,int); virtual int s52_00695430(int,int); virtual int s53_00695430(int,int); virtual int s54_00695430(int,int); virtual int s55_00695430(int,int); virtual int s56_00695430(int,int); virtual int s57_00695430(int,int); virtual int s58_00695430(int,int); virtual int s59_00695430(int,int); virtual int s60_00695430(int,int); virtual int s61_00695430(int,int); virtual int s62_00695430(int,int); virtual int s63_00695430(int,int); virtual int s64_00695430(int,int); virtual int s65_00695430(int,int); virtual int s66_00695430(int,int); virtual int s67_00695430(int,int); virtual int s68_00695430(int,int); virtual int s69_00695430(int,int); virtual int s70_00695430(int,int); virtual int s71_00695430(int,int); virtual int s72_00695430(int,int); virtual int s73_00695430(int,int); virtual int s74_00695430(int,int); virtual int s75_00695430(int,int); virtual int s76_00695430(int,int); virtual int s77_00695430(int,int); virtual int s78_00695430(int,int); virtual int s79_00695430(int,int); virtual int s80_00695430(int,int); virtual int s81_00695430(int,int); virtual int s82_00695430(int,int); virtual int s83_00695430(int,int); virtual int s84_00695430(int,int); virtual int s85_00695430(int,int); virtual int s86_00695430(int,int); virtual int s87_00695430(int,int); virtual int s88_00695430(int,int); virtual int s89_00695430(int,int); virtual int s90_00695430(int,int); virtual int s91_00695430(int,int); virtual int s92_00695430(int,int); virtual int s93_00695430(int,int); virtual int s94_00695430(int,int); virtual int s95_00695430(int,int); virtual int s96_00695430(int,int); virtual int s97_00695430(int,int); virtual int s98_00695430(int,int); virtual int s99_00695430(int,int); virtual int s100_00695430(int,int); virtual int s101_00695430(int,int); virtual int s102_00695430(int,int); virtual int s103_00695430(int,int); virtual int s104_00695430(int,int); virtual int s105_00695430(int,int); virtual int s106_00695430(int,int); virtual int s107_00695430(int,int); virtual int s108_00695430(int,int); virtual int s109_00695430(int,int); virtual int s110_00695430(int,int); virtual int s111_00695430(int,int); virtual int s112_00695430(int,int); virtual int s113_00695430(int,int); virtual int s114_00695430(int,int); virtual int s115_00695430(int,int); virtual int s116_00695430(int,int); virtual int s117_00695430(int,int); virtual int s118_00695430(int,int); virtual int s119_00695430(int,int); virtual int s120_00695430(int,int); virtual int s121_00695430(int,int); virtual int s122_00695430(int,int); virtual int s123_00695430(int,int); virtual int s124_00695430(int,int); virtual int s125_00695430(int,int); virtual int s126_00695430(int,int); virtual int s127_00695430(int,int); };
struct V3_00695430 { virtual int s0_00695430(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00695430(int,int,int); virtual int s4_00695430(int,int,int); virtual int s5_00695430(int,int,int); virtual int s6_00695430(int,int,int); virtual int s7_00695430(int,int,int); virtual int s8_00695430(int,int,int); virtual int s9_00695430(int,int,int); virtual int s10_00695430(int,int,int); virtual int s11_00695430(int,int,int); virtual int s12_00695430(int,int,int); virtual int s13_00695430(int,int,int); virtual int s14_00695430(int,int,int); virtual int s15_00695430(int,int,int); virtual int s16_00695430(int,int,int); virtual int s17_00695430(int,int,int); virtual int s18_00695430(int,int,int); virtual int s19_00695430(int,int,int); virtual int s20_00695430(int,int,int); virtual int s21_00695430(int,int,int); virtual int s22_00695430(int,int,int); virtual int s23_00695430(int,int,int); virtual int s24_00695430(int,int,int); virtual int s25_00695430(int,int,int); virtual int s26_00695430(int,int,int); virtual int s27_00695430(int,int,int); virtual int s28_00695430(int,int,int); virtual int s29_00695430(int,int,int); virtual int s30_00695430(int,int,int); virtual int s31_00695430(int,int,int); virtual int s32_00695430(int,int,int); virtual int s33_00695430(int,int,int); virtual int s34_00695430(int,int,int); virtual int s35_00695430(int,int,int); virtual int s36_00695430(int,int,int); virtual int s37_00695430(int,int,int); virtual int s38_00695430(int,int,int); virtual int s39_00695430(int,int,int); virtual int s40_00695430(int,int,int); virtual int s41_00695430(int,int,int); virtual int s42_00695430(int,int,int); virtual int s43_00695430(int,int,int); virtual int s44_00695430(int,int,int); virtual int s45_00695430(int,int,int); virtual int s46_00695430(int,int,int); virtual int s47_00695430(int,int,int); virtual int s48_00695430(int,int,int); virtual int s49_00695430(int,int,int); virtual int s50_00695430(int,int,int); virtual int s51_00695430(int,int,int); virtual int s52_00695430(int,int,int); virtual int s53_00695430(int,int,int); virtual int s54_00695430(int,int,int); virtual int s55_00695430(int,int,int); virtual int s56_00695430(int,int,int); virtual int s57_00695430(int,int,int); virtual int s58_00695430(int,int,int); virtual int s59_00695430(int,int,int); virtual int s60_00695430(int,int,int); virtual int s61_00695430(int,int,int); virtual int s62_00695430(int,int,int); virtual int s63_00695430(int,int,int); virtual int s64_00695430(int,int,int); virtual int s65_00695430(int,int,int); virtual int s66_00695430(int,int,int); virtual int s67_00695430(int,int,int); virtual int s68_00695430(int,int,int); virtual int s69_00695430(int,int,int); virtual int s70_00695430(int,int,int); virtual int s71_00695430(int,int,int); virtual int s72_00695430(int,int,int); virtual int s73_00695430(int,int,int); virtual int s74_00695430(int,int,int); virtual int s75_00695430(int,int,int); virtual int s76_00695430(int,int,int); virtual int s77_00695430(int,int,int); virtual int s78_00695430(int,int,int); virtual int s79_00695430(int,int,int); virtual int s80_00695430(int,int,int); virtual int s81_00695430(int,int,int); virtual int s82_00695430(int,int,int); virtual int s83_00695430(int,int,int); virtual int s84_00695430(int,int,int); virtual int s85_00695430(int,int,int); virtual int s86_00695430(int,int,int); virtual int s87_00695430(int,int,int); virtual int s88_00695430(int,int,int); virtual int s89_00695430(int,int,int); virtual int s90_00695430(int,int,int); virtual int s91_00695430(int,int,int); virtual int s92_00695430(int,int,int); virtual int s93_00695430(int,int,int); virtual int s94_00695430(int,int,int); virtual int s95_00695430(int,int,int); virtual int s96_00695430(int,int,int); virtual int s97_00695430(int,int,int); virtual int s98_00695430(int,int,int); virtual int s99_00695430(int,int,int); virtual int s100_00695430(int,int,int); virtual int s101_00695430(int,int,int); virtual int s102_00695430(int,int,int); virtual int s103_00695430(int,int,int); virtual int s104_00695430(int,int,int); virtual int s105_00695430(int,int,int); virtual int s106_00695430(int,int,int); virtual int s107_00695430(int,int,int); virtual int s108_00695430(int,int,int); virtual int s109_00695430(int,int,int); virtual int s110_00695430(int,int,int); virtual int s111_00695430(int,int,int); virtual int s112_00695430(int,int,int); virtual int s113_00695430(int,int,int); virtual int s114_00695430(int,int,int); virtual int s115_00695430(int,int,int); virtual int s116_00695430(int,int,int); virtual int s117_00695430(int,int,int); virtual int s118_00695430(int,int,int); virtual int s119_00695430(int,int,int); virtual int s120_00695430(int,int,int); virtual int s121_00695430(int,int,int); virtual int s122_00695430(int,int,int); virtual int s123_00695430(int,int,int); virtual int s124_00695430(int,int,int); virtual int s125_00695430(int,int,int); virtual int s126_00695430(int,int,int); virtual int s127_00695430(int,int,int); };
struct V4_00695430 { virtual int s0_00695430(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00695430(int,int,int,int); virtual int s4_00695430(int,int,int,int); virtual int s5_00695430(int,int,int,int); virtual int s6_00695430(int,int,int,int); virtual int s7_00695430(int,int,int,int); virtual int s8_00695430(int,int,int,int); virtual int s9_00695430(int,int,int,int); virtual int s10_00695430(int,int,int,int); virtual int s11_00695430(int,int,int,int); virtual int s12_00695430(int,int,int,int); virtual int s13_00695430(int,int,int,int); virtual int s14_00695430(int,int,int,int); virtual int s15_00695430(int,int,int,int); virtual int s16_00695430(int,int,int,int); virtual int s17_00695430(int,int,int,int); virtual int s18_00695430(int,int,int,int); virtual int s19_00695430(int,int,int,int); virtual int s20_00695430(int,int,int,int); virtual int s21_00695430(int,int,int,int); virtual int s22_00695430(int,int,int,int); virtual int s23_00695430(int,int,int,int); virtual int s24_00695430(int,int,int,int); virtual int s25_00695430(int,int,int,int); virtual int s26_00695430(int,int,int,int); virtual int s27_00695430(int,int,int,int); virtual int s28_00695430(int,int,int,int); virtual int s29_00695430(int,int,int,int); virtual int s30_00695430(int,int,int,int); virtual int s31_00695430(int,int,int,int); virtual int s32_00695430(int,int,int,int); virtual int s33_00695430(int,int,int,int); virtual int s34_00695430(int,int,int,int); virtual int s35_00695430(int,int,int,int); virtual int s36_00695430(int,int,int,int); virtual int s37_00695430(int,int,int,int); virtual int s38_00695430(int,int,int,int); virtual int s39_00695430(int,int,int,int); virtual int s40_00695430(int,int,int,int); virtual int s41_00695430(int,int,int,int); virtual int s42_00695430(int,int,int,int); virtual int s43_00695430(int,int,int,int); virtual int s44_00695430(int,int,int,int); virtual int s45_00695430(int,int,int,int); virtual int s46_00695430(int,int,int,int); virtual int s47_00695430(int,int,int,int); virtual int s48_00695430(int,int,int,int); virtual int s49_00695430(int,int,int,int); virtual int s50_00695430(int,int,int,int); virtual int s51_00695430(int,int,int,int); virtual int s52_00695430(int,int,int,int); virtual int s53_00695430(int,int,int,int); virtual int s54_00695430(int,int,int,int); virtual int s55_00695430(int,int,int,int); virtual int s56_00695430(int,int,int,int); virtual int s57_00695430(int,int,int,int); virtual int s58_00695430(int,int,int,int); virtual int s59_00695430(int,int,int,int); virtual int s60_00695430(int,int,int,int); virtual int s61_00695430(int,int,int,int); virtual int s62_00695430(int,int,int,int); virtual int s63_00695430(int,int,int,int); virtual int s64_00695430(int,int,int,int); virtual int s65_00695430(int,int,int,int); virtual int s66_00695430(int,int,int,int); virtual int s67_00695430(int,int,int,int); virtual int s68_00695430(int,int,int,int); virtual int s69_00695430(int,int,int,int); virtual int s70_00695430(int,int,int,int); virtual int s71_00695430(int,int,int,int); virtual int s72_00695430(int,int,int,int); virtual int s73_00695430(int,int,int,int); virtual int s74_00695430(int,int,int,int); virtual int s75_00695430(int,int,int,int); virtual int s76_00695430(int,int,int,int); virtual int s77_00695430(int,int,int,int); virtual int s78_00695430(int,int,int,int); virtual int s79_00695430(int,int,int,int); virtual int s80_00695430(int,int,int,int); virtual int s81_00695430(int,int,int,int); virtual int s82_00695430(int,int,int,int); virtual int s83_00695430(int,int,int,int); virtual int s84_00695430(int,int,int,int); virtual int s85_00695430(int,int,int,int); virtual int s86_00695430(int,int,int,int); virtual int s87_00695430(int,int,int,int); virtual int s88_00695430(int,int,int,int); virtual int s89_00695430(int,int,int,int); virtual int s90_00695430(int,int,int,int); virtual int s91_00695430(int,int,int,int); virtual int s92_00695430(int,int,int,int); virtual int s93_00695430(int,int,int,int); virtual int s94_00695430(int,int,int,int); virtual int s95_00695430(int,int,int,int); virtual int s96_00695430(int,int,int,int); virtual int s97_00695430(int,int,int,int); virtual int s98_00695430(int,int,int,int); virtual int s99_00695430(int,int,int,int); virtual int s100_00695430(int,int,int,int); virtual int s101_00695430(int,int,int,int); virtual int s102_00695430(int,int,int,int); virtual int s103_00695430(int,int,int,int); virtual int s104_00695430(int,int,int,int); virtual int s105_00695430(int,int,int,int); virtual int s106_00695430(int,int,int,int); virtual int s107_00695430(int,int,int,int); virtual int s108_00695430(int,int,int,int); virtual int s109_00695430(int,int,int,int); virtual int s110_00695430(int,int,int,int); virtual int s111_00695430(int,int,int,int); virtual int s112_00695430(int,int,int,int); virtual int s113_00695430(int,int,int,int); virtual int s114_00695430(int,int,int,int); virtual int s115_00695430(int,int,int,int); virtual int s116_00695430(int,int,int,int); virtual int s117_00695430(int,int,int,int); virtual int s118_00695430(int,int,int,int); virtual int s119_00695430(int,int,int,int); virtual int s120_00695430(int,int,int,int); virtual int s121_00695430(int,int,int,int); virtual int s122_00695430(int,int,int,int); virtual int s123_00695430(int,int,int,int); virtual int s124_00695430(int,int,int,int); virtual int s125_00695430(int,int,int,int); virtual int s126_00695430(int,int,int,int); virtual int s127_00695430(int,int,int,int); };
struct V5_00695430 { virtual int s0_00695430(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00695430(int,int,int,int,int); virtual int s4_00695430(int,int,int,int,int); virtual int s5_00695430(int,int,int,int,int); virtual int s6_00695430(int,int,int,int,int); virtual int s7_00695430(int,int,int,int,int); virtual int s8_00695430(int,int,int,int,int); virtual int s9_00695430(int,int,int,int,int); virtual int s10_00695430(int,int,int,int,int); virtual int s11_00695430(int,int,int,int,int); virtual int s12_00695430(int,int,int,int,int); virtual int s13_00695430(int,int,int,int,int); virtual int s14_00695430(int,int,int,int,int); virtual int s15_00695430(int,int,int,int,int); virtual int s16_00695430(int,int,int,int,int); virtual int s17_00695430(int,int,int,int,int); virtual int s18_00695430(int,int,int,int,int); virtual int s19_00695430(int,int,int,int,int); virtual int s20_00695430(int,int,int,int,int); virtual int s21_00695430(int,int,int,int,int); virtual int s22_00695430(int,int,int,int,int); virtual int s23_00695430(int,int,int,int,int); virtual int s24_00695430(int,int,int,int,int); virtual int s25_00695430(int,int,int,int,int); virtual int s26_00695430(int,int,int,int,int); virtual int s27_00695430(int,int,int,int,int); virtual int s28_00695430(int,int,int,int,int); virtual int s29_00695430(int,int,int,int,int); virtual int s30_00695430(int,int,int,int,int); virtual int s31_00695430(int,int,int,int,int); virtual int s32_00695430(int,int,int,int,int); virtual int s33_00695430(int,int,int,int,int); virtual int s34_00695430(int,int,int,int,int); virtual int s35_00695430(int,int,int,int,int); virtual int s36_00695430(int,int,int,int,int); virtual int s37_00695430(int,int,int,int,int); virtual int s38_00695430(int,int,int,int,int); virtual int s39_00695430(int,int,int,int,int); virtual int s40_00695430(int,int,int,int,int); virtual int s41_00695430(int,int,int,int,int); virtual int s42_00695430(int,int,int,int,int); virtual int s43_00695430(int,int,int,int,int); virtual int s44_00695430(int,int,int,int,int); virtual int s45_00695430(int,int,int,int,int); virtual int s46_00695430(int,int,int,int,int); virtual int s47_00695430(int,int,int,int,int); virtual int s48_00695430(int,int,int,int,int); virtual int s49_00695430(int,int,int,int,int); virtual int s50_00695430(int,int,int,int,int); virtual int s51_00695430(int,int,int,int,int); virtual int s52_00695430(int,int,int,int,int); virtual int s53_00695430(int,int,int,int,int); virtual int s54_00695430(int,int,int,int,int); virtual int s55_00695430(int,int,int,int,int); virtual int s56_00695430(int,int,int,int,int); virtual int s57_00695430(int,int,int,int,int); virtual int s58_00695430(int,int,int,int,int); virtual int s59_00695430(int,int,int,int,int); virtual int s60_00695430(int,int,int,int,int); virtual int s61_00695430(int,int,int,int,int); virtual int s62_00695430(int,int,int,int,int); virtual int s63_00695430(int,int,int,int,int); virtual int s64_00695430(int,int,int,int,int); virtual int s65_00695430(int,int,int,int,int); virtual int s66_00695430(int,int,int,int,int); virtual int s67_00695430(int,int,int,int,int); virtual int s68_00695430(int,int,int,int,int); virtual int s69_00695430(int,int,int,int,int); virtual int s70_00695430(int,int,int,int,int); virtual int s71_00695430(int,int,int,int,int); virtual int s72_00695430(int,int,int,int,int); virtual int s73_00695430(int,int,int,int,int); virtual int s74_00695430(int,int,int,int,int); virtual int s75_00695430(int,int,int,int,int); virtual int s76_00695430(int,int,int,int,int); virtual int s77_00695430(int,int,int,int,int); virtual int s78_00695430(int,int,int,int,int); virtual int s79_00695430(int,int,int,int,int); virtual int s80_00695430(int,int,int,int,int); virtual int s81_00695430(int,int,int,int,int); virtual int s82_00695430(int,int,int,int,int); virtual int s83_00695430(int,int,int,int,int); virtual int s84_00695430(int,int,int,int,int); virtual int s85_00695430(int,int,int,int,int); virtual int s86_00695430(int,int,int,int,int); virtual int s87_00695430(int,int,int,int,int); virtual int s88_00695430(int,int,int,int,int); virtual int s89_00695430(int,int,int,int,int); virtual int s90_00695430(int,int,int,int,int); virtual int s91_00695430(int,int,int,int,int); virtual int s92_00695430(int,int,int,int,int); virtual int s93_00695430(int,int,int,int,int); virtual int s94_00695430(int,int,int,int,int); virtual int s95_00695430(int,int,int,int,int); virtual int s96_00695430(int,int,int,int,int); virtual int s97_00695430(int,int,int,int,int); virtual int s98_00695430(int,int,int,int,int); virtual int s99_00695430(int,int,int,int,int); virtual int s100_00695430(int,int,int,int,int); virtual int s101_00695430(int,int,int,int,int); virtual int s102_00695430(int,int,int,int,int); virtual int s103_00695430(int,int,int,int,int); virtual int s104_00695430(int,int,int,int,int); virtual int s105_00695430(int,int,int,int,int); virtual int s106_00695430(int,int,int,int,int); virtual int s107_00695430(int,int,int,int,int); virtual int s108_00695430(int,int,int,int,int); virtual int s109_00695430(int,int,int,int,int); virtual int s110_00695430(int,int,int,int,int); virtual int s111_00695430(int,int,int,int,int); virtual int s112_00695430(int,int,int,int,int); virtual int s113_00695430(int,int,int,int,int); virtual int s114_00695430(int,int,int,int,int); virtual int s115_00695430(int,int,int,int,int); virtual int s116_00695430(int,int,int,int,int); virtual int s117_00695430(int,int,int,int,int); virtual int s118_00695430(int,int,int,int,int); virtual int s119_00695430(int,int,int,int,int); virtual int s120_00695430(int,int,int,int,int); virtual int s121_00695430(int,int,int,int,int); virtual int s122_00695430(int,int,int,int,int); virtual int s123_00695430(int,int,int,int,int); virtual int s124_00695430(int,int,int,int,int); virtual int s125_00695430(int,int,int,int,int); virtual int s126_00695430(int,int,int,int,int); virtual int s127_00695430(int,int,int,int,int); };
#define VC0(o,n) ((V0_00695430*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00695430*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00695430*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00695430*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00695430*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00695430*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

//@@block 00695430
#define QP_(a,b) a##b
#define QP(a,b) QP_(a,b)
#define Q1 virtual void QP(qslot,__COUNTER__)();
#define Q2 Q1 Q1
#define Q4 Q2 Q2
#define Q8 Q4 Q4
#define Q16 Q8 Q8
#define Q32 Q16 Q16
#define FLD_00695430(T,p,o) (*(T*)((char*)(p)+(o)))
struct I12h_00695430 { Q8 Q4 virtual char f(int, int); };
struct I6h_00695430 { Q4 Q2 virtual void *f(int, int, int); };
struct I19h_00695430 { Q16 Q2 Q1 virtual char f(int, int); };
struct I5h_00695430 { Q4 Q1 virtual int f(int, int); };
struct I6hb_00695430 { Q4 Q2 virtual unsigned char f(int, int); };
struct I33h_00695430 { Q32 Q1 virtual int f(); };
struct BI842_00695430 { int type; W_prmw_00695430<int> x4; int x8; int xc; unsigned char lo, hi; char pad_0x12[9]; int x1c; int x20; };
char __cdecl FUN_00695390_00695430(int, int);
struct BD842_00695430 { char IsSuitableForConstruction(BI842_00695430 *p, int *res); };
#pragma code_seg(".text$00695430")
char BD842_00695430::IsSuitableForConstruction(BI842_00695430 *p, int *res)
{
    int *c_21;
    char z = FLD_00695430(I12h_00695430*, this, 0x28)->f(p->x1c, p->x20);
    char r = FUN_00695390_00695430(p->type, z);
    int w;
    if (r == 0)
    {
        int * c_62 = res;
        c_21 = c_62;
        *res = 0;
        return r;
    }
    I33h_00695430 *bld = (I33h_00695430*)FLD_00695430(I6h_00695430*, this, 0x2c)->f(p->x1c, p->x20, 1);
    if (0 == bld)
    {
        *res = 3;
        return 0;
    }
    if (0 == FLD_00695430(char, this, 0xde))
    {
        r = FLD_00695430(I19h_00695430*, this, 0x34)->f(p->x1c, p->x20);
        if (!r)
        {
            *res = 5;
            return r;
        }
    }
    unsigned char c_117 = p->lo;
    if (0 == c_117 && p->hi == 0)
    {
        w = FLD_00695430(I5h_00695430*, this, 0x30)->f(p->x1c, p->x20);
        if (p->type != 7 && 8 != p->type && p->type != 9 && w != p->x8)
        {
            int * c_52 = res;
            *res = 2;
            return 0;
        }
    }
    else
    {
        int d = FLD_00695430(I6hb_00695430*, this, 0x30)->f(p->x1c, p->x20);
        if (d < p->lo || d > p->hi)
        {
            *res = 1;
            return 0;
        }
    }
    if (bld->f() != 1)
    {
        *res = 4;
        return 0;
    }
    return 1;
}
#pragma code_seg()
