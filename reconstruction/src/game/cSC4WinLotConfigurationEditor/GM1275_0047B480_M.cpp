//@@block 0047B480
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined1 * __fastcall FUN_004788d0(undefined1 *arg1, int _edx, undefined1 *arg2);
undefined1 * __fastcall FUN_00478950(undefined1 *arg1, int _edx, undefined1 *arg2);
undefined1 *  FUN_004789f0(undefined1 *arg1, int arg2, undefined1 *arg3);
int FUN_00478aa0(...);
int FUN_00479670(...);
int FUN_004796f0(...);
void __fastcall FUN_00479760(int *arg1);
int FUN_004797a0(...);
int FUN_00479910(...);
int FUN_00479be0(...);
int FUN_00479c20(...);
int __fastcall FUN_00479ce0(int *arg1);
int FUN_00479d10(...);
undefined4 __fastcall FUN_0047a7b0(int *arg1);
int FUN_0047a830(...);
bool __fastcall FUN_0047a870(int arg1, int _edx, int arg2);
undefined1 __fastcall FUN_0047a890(int arg1);
void __fastcall FUN_0047a8f0(int arg1, int _edx, int arg2, int arg3, int arg4, float *arg5, float *arg6);
void  FUN_0047a930(undefined1 *arg1, undefined1 *arg2, undefined1 *arg3, undefined1 *arg4, undefined4 *arg5);
undefined4  FUN_0047aa00(int arg1);
void __fastcall FUN_0047aaf0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_0047ab30(int arg1, int _edx, int *arg2);
uint __fastcall WriteLotData_0047AB70(uint arg1);
int FUN_0047ae20(...);
int  FUN_0047b050(int arg1, int arg2);
void __fastcall FUN_0047b0a0(int *arg1);
void __fastcall FUN_0047b0d0(int *arg1);
void __fastcall FUN_0047b100(int arg1, int _edx, int arg2);
void  FUN_0047b310(undefined4 arg1, undefined4 *arg2);
void  FUN_0047b390(undefined4 *arg1);
undefined4 __fastcall FUN_0047b420(int arg1);
void __fastcall FUN_0047b480(int arg1, int _edx, int arg2, char arg3);
undefined4 __fastcall FUN_0047b640(int arg1, int _edx, int arg2, char arg3);
void  FUN_0047b810(uint *arg1, uint *arg2);
int FUN_0047b870(...);
undefined4 __fastcall FUN_0047ba80(int *arg1, int _edx, int *arg2);
int FUN_0047bad0(...);
void __fastcall FUN_0047bb40(int arg1, int _edx, undefined4 arg2);
void __fastcall FUN_0047c090(int *arg1, int _edx, int *arg2, int arg3, int arg4, uint *arg5, int arg6);
void __fastcall FUN_0047c150(int arg1);
int FUN_0040d5e0(...);
int FUN_00423320(...);
int FUN_004610a0(...);
int FUN_00462c10(...);
int FUN_00462f00(...);
int FUN_00478140(...);
int FUN_004789c0(...);
int FUN_00479a10(...);
int FUN_0047b1f0(...);
int FUN_0047b2a0(...);
int FUN_0047b890(...);
int FUN_00489700(...);
int FUN_005e5620(...);
int FUN_005ff510(...);
int FUN_00602cc0(...);
int FUN_00602f10(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
bool FUN_0090ddf1(...);
int FUN_0090fcef(...);
int FUN_00998f83(...);
int FUN_0099a276(...);
int FUN_0099afa8(...);
int FUN_0099bc31(...);
int FUN_0099be0a(...);
int FUN_0099be1e(...);
int FUN_009eef04(...);
extern undefined DAT_00b2166c;
extern undefined DAT_00b43d18;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8738c;
extern undefined PTR_FUN_00a8ceb8;

#pragma code_seg(".text$0047B480")
void __fastcall FUN_0047b480(int arg1, int _edx, int arg2, char arg3)
{
    float f2;
    float f3;
    float r[4];
    int g = *(int *)(arg1 + 400);
    f3 = (float)(int)((uint)*(byte *)(g + 0x20) << 4);
    r[3] = (float)(int)((uint)*(byte *)(g + 0x21) << 4);
#define f1 r[3]
    if (arg3 != '\0')
    {
        if (*(float *)(arg2 + 0x18) < 0.05f)
        {
            f2 = 0.05f - *(float *)(arg2 + 0x18);
            *(float *)(arg2 + 4) = f2 + *(float *)(arg2 + 4);
            *(float *)(arg2 + 0x18) = f2 + *(float *)(arg2 + 0x18);
            *(float *)(arg2 + 0x10) = f2 + *(float *)(arg2 + 0x10);
        }
        if (*(float *)(arg2 + 0x1c) < 0.05f)
        {
            f2 = 0.05f - *(float *)(arg2 + 0x1c);
            *(float *)(arg2 + 0xc) = f2 + *(float *)(arg2 + 0xc);
            *(float *)(arg2 + 0x1c) = f2 + *(float *)(arg2 + 0x1c);
            *(float *)(arg2 + 0x14) = f2 + *(float *)(arg2 + 0x14);
        }
        f3 = f3 - 0.05f;
        if (f3 < *(float *)(arg2 + 0x10))
        {
            f3 = *(float *)(arg2 + 0x10) - f3;
            *(float *)(arg2 + 4) = *(float *)(arg2 + 4) - f3;
            *(float *)(arg2 + 0x18) = *(float *)(arg2 + 0x18) - f3;
            *(float *)(arg2 + 0x10) = *(float *)(arg2 + 0x10) - f3;
        }
        f1 = f1 - 0.05f;
        if (!(f1 < *(float *)(arg2 + 0x14)))
        {
            goto LAB_0047b61c;
        }
        f1 = *(float *)(arg2 + 0x14) - f1;
    }
    else
    {
        if (*(float *)(arg2 + 4) < 0.05f)
        {
            f2 = 0.05f - *(float *)(arg2 + 4);
            *(float *)(arg2 + 4) = f2 + *(float *)(arg2 + 4);
            *(float *)(arg2 + 0x18) = f2 + *(float *)(arg2 + 0x18);
            *(float *)(arg2 + 0x10) = f2 + *(float *)(arg2 + 0x10);
        }
        if (*(float *)(arg2 + 0xc) < 0.05f)
        {
            f2 = 0.05f - *(float *)(arg2 + 0xc);
            *(float *)(arg2 + 0xc) = f2 + *(float *)(arg2 + 0xc);
            *(float *)(arg2 + 0x1c) = f2 + *(float *)(arg2 + 0x1c);
            *(float *)(arg2 + 0x14) = f2 + *(float *)(arg2 + 0x14);
        }
        f3 = f3 - 0.05f;
        if (f3 < *(float *)(arg2 + 4))
        {
            f3 = *(float *)(arg2 + 4) - f3;
            *(float *)(arg2 + 4) = *(float *)(arg2 + 4) - f3;
            *(float *)(arg2 + 0x18) = *(float *)(arg2 + 0x18) - f3;
            *(float *)(arg2 + 0x10) = *(float *)(arg2 + 0x10) - f3;
        }
        f1 = f1 - 0.05f;
        if (!(f1 < *(float *)(arg2 + 0xc)))
        {
            goto LAB_0047b61c;
        }
        f1 = *(float *)(arg2 + 0xc) - f1;
    }
    *(float *)(arg2 + 0xc) = *(float *)(arg2 + 0xc) - f1;
    *(float *)(arg2 + 0x1c) = *(float *)(arg2 + 0x1c) - f1;
    *(float *)(arg2 + 0x14) = *(float *)(arg2 + 0x14) - f1;
    LAB_0047b61c:
    if (*(float *)(arg2 + 4) < 0.0f)
    {
        *(undefined4 *)(arg2 + 4) = 0;
    }
    return;
}
#pragma code_seg()










