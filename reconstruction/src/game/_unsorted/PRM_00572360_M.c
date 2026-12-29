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
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
/* WARNING: Removing unreachable block (ram,0x0056cfc1) */ undefined4 __fastcall FUN_0056cf50(int param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_0056d0e0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0056d310(int *param_1, int _edx, float param_2);
void __fastcall FUN_0056d4d0(int *param_1);
void __fastcall FUN_0056d530(int *param_1);
void __fastcall FUN_0056d6e0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0056d9a0(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0056de40(int *param_1);
undefined1 __fastcall HandleEnterState_0056E340(int *param_1, int _edx, int param_2);
/* WARNING: Type propagation algorithm not settling */ undefined4 __fastcall FUN_0056e5c0(int *param_1, int _edx, float param_2, float param_3);
void __fastcall FUN_0056efe0(int *param_1);
void __fastcall FUN_0056f1e0(int *param_1);
void __fastcall FUN_0056f3f0(int param_1, int _edx, int *param_2, int param_3);
undefined4 __fastcall FUN_0056f480(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0056f670(int param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_0056f700(int *param_1);
void __fastcall FUN_0056f800(int param_1, int _edx, int *param_2, undefined4 param_3);
bool __fastcall FUN_0056fa70(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00570270(int *param_1, int _edx, float param_2);
void __fastcall FUN_005704d0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_00570ae0(int param_1);
undefined4 __fastcall FUN_00570df0(int *param_1, int _edx, int param_2);
void  FUN_00571630(uint *param_1);
int * __fastcall FUN_00572360(int *param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00572770(int *param_1, int _edx, float param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char __fastcall DoAnimationTick_00572CF0(int *param_1, int _edx, float param_2, float param_3);
int __fastcall FUN_00573230(int param_1, int _edx, int param_2);
void __fastcall FUN_005732d0(int *param_1);
void __fastcall FUN_005732f0(int *param_1);
void __fastcall FUN_005734e0(undefined4 *param_1);
void __fastcall FUN_00573580(uint *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, uint param_5, char param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005736a0(int *param_1, int _edx, undefined4 param_2, float param_3);
void __fastcall FUN_00574260(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_00574340(int param_1, int _edx, int *param_2);
void __fastcall FUN_005743d0(int param_1);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_00459e80();
uint FUN_0046b4a0();
uint FUN_004b0390();
uint FUN_004fa960();
uint FUN_00507bf0();
uint FUN_00508740();
uint FUN_00508c50();
uint TranslatePlayerDriveCommands_00509070();
uint FUN_0050a7b0();
uint FUN_0050ba50();
uint FUN_0050c990();
uint FUN_0050cb80();
uint FUN_005101d0();
uint HandleEnterState_00511450();
uint FUN_005140a0();
uint FUN_005447b0();
uint FUN_00566e00();
uint FUN_00566e60();
uint FUN_00567080();
uint FUN_005671d0();
uint LoadDriveParameters_00567310();
uint FUN_00567df0();
uint FUN_00567e80();
uint FUN_005681b0();
uint FUN_00568ba0();
uint FUN_005698e0();
uint FUN_0056a440();
uint FUN_0056af90();
uint FUN_0056c090();
uint FUN_0056c430();
uint FUN_0056c910();
uint FUN_0056c940();
uint FUN_0056cec0();
uint FUN_0056cfe0();
uint FUN_0056d060();
uint FUN_0056d5f0();
uint FUN_0056d770();
uint FUN_0056d7f0();
uint FUN_0056d8b0();
uint FUN_0056d920();
uint FUN_0056f740();
uint FUN_0056fd60();
uint FUN_00570c50();
uint FUN_00570cc0();
uint FUN_00570d10();
uint FUN_00570d60();
uint FUN_005710a0();
uint FUN_00571880();
uint FUN_005723d0();
uint FUN_00574230();
uint FUN_005d99a0();
uint FUN_005d9fd0();
uint FUN_005dada0();
uint FUN_006d64b0();
uint FUN_007257c0();
uint FUN_007c61a0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_00913b74();
uint FUN_009d7e63();
uint FUN_009eef04();
uint FUN_009f0090();
uint FUN_00a7b5d0();
extern undefined DAT_00a9de5c;
extern undefined DAT_00a9de63;
extern undefined DAT_00b0a160;
extern undefined DAT_00b21b9c;
extern undefined DAT_00b22a80;
extern undefined DAT_00b22aa4;
extern undefined DAT_00b22aa8;
extern undefined DAT_00b22ab8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d54;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9da8c;
extern undefined PTR_FUN_00a9da9c;
extern undefined PTR_FUN_00a9dab0;
extern undefined PTR_FUN_00a9db14;
extern undefined PTR_FUN_00a9db30;
extern undefined PTR_FUN_00a9dbb8;
extern undefined _DAT_00b0a178;
extern undefined _DAT_00b0a17c;
extern undefined _DAT_00b0a180;
extern undefined _DAT_00b0a184;
extern undefined _DAT_00b0a188;
extern undefined _DAT_00b0a18c;
extern undefined _DAT_00b22aa4;
extern undefined _DAT_00b22aac;
extern undefined _DAT_00b22ab0;
extern undefined _DAT_00b22ab4;
extern undefined _DAT_00b22ac8;
extern undefined _DAT_00b22acc;
extern undefined _DAT_00b22ad0;
extern undefined _DAT_00b22ad4;

#pragma code_seg(".text$00572360")
int * __fastcall FUN_00572360(int *param_1, int _edx, int *param_2)
{
    int *piVar1;
    int iVar2;
    int iVar3;
    iVar3 = (param_2[1] - *param_2) / 0x3c;
    iVar2 = 0;
    piVar1 = param_2;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (iVar3 != 0)
    {
        iVar2 = FUN_0090cf54(iVar3 * 0x3c);
    }
    *param_1 = iVar2;
    param_1[1] = iVar2;
    param_1[2] = iVar3 * 0x3c + iVar2;
    iVar3 = FUN_00570d10(*piVar1,piVar1[1],iVar2,&param_2);
    param_1[1] = iVar3;
    return param_1;
}
#pragma code_seg()
