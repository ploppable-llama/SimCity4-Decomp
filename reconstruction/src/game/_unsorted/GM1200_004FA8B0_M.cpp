//@@block 004FA8B0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_004f9690(int arg1, int _edx, int arg2);
void __fastcall FUN_004f9700(int arg1, int _edx, undefined4 arg2);
undefined4 __cdecl FUN_004f9750(int arg1);
int FUN_004f97e0(...);
int FUN_004f9830(...);
undefined4  FUN_004f9990(int *arg1);
int FUN_004f99f0(...);
undefined4 __fastcall FUN_004f9af0(int arg1, int _edx, uint arg2, int arg3);
int FUN_004f9b90(...);
void __fastcall FUN_004f9ca0(int arg1, int _edx, int arg2);
undefined4  FUN_004f9d20(int *arg1);
int FUN_004fa180(...);
undefined4  FUN_004fa1f0(int *arg1);
int FUN_004fa260(...);
undefined4  FUN_004fa4c0(int *arg1);
int FUN_004fa550(...);
int FUN_004fa590(...);
int FUN_004fa6a0(...);
undefined4  FUN_004fa6d0(int arg1);
void __fastcall FUN_004fa770(int *arg1);
void __fastcall HandleEnterState_004FA7D0(int *arg1, int _edx, int arg2);
void __fastcall HandleExitState_004FA830(int arg1, int _edx, int arg2);
undefined1 __fastcall FUN_004fa850(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
void  FUN_004fa880(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_004fa8b0(int arg1, int arg2, undefined4 *arg3);
float10 __fastcall FUN_004fa960(float *arg1);
int Init_004FA9E0(...);
int FUN_004fac60(...);
void __fastcall FUN_004fad20(int arg1, int _edx, uint arg2, char arg3);
bool __fastcall FUN_004fad60(int arg1, int _edx, uint arg2);
void __fastcall FUN_004fadc0(int *arg1, int _edx, undefined4 arg2);
void __fastcall FUN_004fadd0(int *arg1, int _edx, undefined4 arg2);
void __fastcall FUN_004fade0(int *arg1, int _edx, undefined4 arg2);
void __fastcall FUN_004fae00(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_004fae30(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
void __fastcall FUN_004fae60(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
int PlaceSelf_004FAF80(...);
void  Write_004FB060(int *arg1);
int FUN_004fb0b0(...);
int FUN_004fb180(...);
int FUN_004f7c50(...);
int FUN_004f7cb0(...);
int FUN_004f7fd0(...);
int FUN_004f8070(...);
int FUN_004f8130(...);
int FUN_004f83e0(...);
int FUN_004f88d0(...);
int FUN_004f9000(...);
int FUN_004f9050(...);
int FUN_004f94c0(...);
int FUN_004f9610(...);
void FUN_004f9640(...);
int FUN_004f9c10(...);
int FUN_004f9d70(...);
int Init_005066B0(...);
int FUN_00508740(...);
int Write_0050AC00(...);
int HandleExitState_0050E3F0(...);
int FUN_0050f790(...);
char FUN_005101d0(...);
int HandleEnterState_00511450(...);
int FUN_005140a0(...);
int FUN_00523f60(...);
int FUN_0053c6e0(...);
int FUN_005e55e0(...);
int FUN_005ea080(...);
int FUN_005fd390(...);
int FUN_007d0410(...);
int FUN_00829bc0(...);
int FUN_0090cf54(...);
int FUN_009139b9(...);
int FUN_00913a46(...);
int FUN_009eef04(...);
extern undefined DAT_00b098dc;
extern undefined DAT_00b21af4;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined PTR_FUN_00a943f8;
extern undefined PTR_FUN_00a94408;
extern undefined PTR_FUN_00a94418;
extern undefined PTR_FUN_00a94428;
extern undefined PTR_FUN_00a944a4;
extern undefined PTR_FUN_00a944bc;
extern undefined PTR_FUN_00a944dc;
extern undefined PTR_FUN_00a944ec;
extern undefined PTR_FUN_00a94500;
extern undefined PTR_FUN_00a94564;
extern undefined PTR_FUN_00a94580;
extern undefined PTR_FUN_00a94608;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a943c0;
extern undefined PTR_PTR_00a943d0;

#pragma code_seg(".text$004FA8B0")
void  FUN_004fa8b0(int arg1, int arg2, undefined4 *arg3)
{
    int i1;
    int i2;
    i2 = (arg2 - arg1) / 0xc;
    if (i2 >= 4)
    {
        i1 = (i2 - 4U >> 2) + 1;
        i2 = i2 + i1 * -4;
        do
        {
            arg3[-3] = *(undefined4 *)(arg2 + -0xc);
            arg3[-2] = *(undefined4 *)(arg2 + -8);
            arg3[-1] = *(undefined4 *)(arg2 + -4);
            arg3[-6] = *(undefined4 *)(arg2 + -0x18);
            arg3[-5] = *(undefined4 *)(arg2 + -0x14);
            arg3[-4] = *(undefined4 *)(arg2 + -0x10);
            arg3[-9] = *(undefined4 *)(arg2 + -0x24);
            arg3[-8] = *(undefined4 *)(arg2 + -0x20);
            arg3[-7] = *(undefined4 *)(arg2 + -0x1c);
            arg3[-0xc] = *(undefined4 *)(arg2 + -0x30);
            arg3[-0xb] = *(undefined4 *)(arg2 + -0x2c);
            arg3[-10] = *(undefined4 *)(arg2 + -0x28);
            arg2 = arg2 + -0x30;
            arg3 = arg3 + -0xc;
            i1 = i1 + -1;
        }
        while (0 != i1);
    }
    if (0 < i2)
    {
        do
        {
            arg2 = arg2 + -0xc;
            arg3 = arg3 + -3;
            i2 = i2 + -1;
            arg3[0] = *(undefined4 *)(arg2);
            arg3[1] = *(undefined4 *)(arg2 + 4);
            arg3[2] = *(undefined4 *)(arg2 + 8);
        }
        while (i2 != 0);
    }
    return;
}
#pragma code_seg()




