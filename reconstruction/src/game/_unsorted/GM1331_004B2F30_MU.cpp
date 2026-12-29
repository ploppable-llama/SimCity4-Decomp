//@@block 004B2F30
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_004B2F30; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_004B2F30;
void  FUN_004ae420_004B2F30(undefined4 *arg1, int arg2, undefined4 *arg3);
int *  FUN_004ae460_004B2F30(int *arg1, int *arg2, int *arg3);
void __fastcall FUN_004ae6d0_004B2F30(int *arg1);
void  FUN_004ae850_004B2F30(undefined4 arg1, int arg2, char arg3);
undefined4 __fastcall FUN_004af970_004B2F30(int *arg1, int _edx, float *arg2);
int __fastcall FUN_004afaa0_004B2F30(int *arg1);
void  FUN_004afb10_004B2F30(int *arg1);
void  FUN_004afb80_004B2F30(undefined4 arg1, int arg2, float arg3);
short __fastcall FUN_004b0000_004B2F30(int *arg1, int _edx, int arg2);
int * __fastcall FUN_004b00b0_004B2F30(int *arg1, int _edx, int *arg2);
int FUN_004b0110_004B2F30(...);
int FUN_004b01c0_004B2F30(...);
void __fastcall FUN_004b0390_004B2F30(int arg1, int _edx, int *arg2);
int FUN_004b0440_004B2F30(...);
int UnmarkTrainInCell_004B0840_004B2F30(...);
int GetTrainJunctionPath_004B0930_004B2F30(...);
int SwitchStoplightStates_004B0A00_004B2F30(...);
int FUN_004b0be0_004B2F30(...);
int FUN_004b1090_004B2F30(...);
/* WARNING: Removing unreachable block (ram,0x004b19d6) */ void  FUN_004b19a0_004B2F30(int *arg1);
int FUN_004b1b60_004B2F30(...);
void  FUN_004b2330_004B2F30(int arg1, int arg2, undefined4 arg3);
int  FUN_004b23b0_004B2F30(int arg1, int arg2, int arg3);
void __fastcall FUN_004b2400_004B2F30(int arg1, int _edx, undefined4 *arg2);
int FUN_004b2450_004B2F30(...);
int __fastcall FUN_004b24c0_004B2F30(int arg1, int _edx, int arg2);
int FUN_004b2510_004B2F30(...);
void  FUN_004b2610_004B2F30(int arg1);
void __fastcall FUN_004b27e0_004B2F30(int arg1, int _edx, uint arg2);
int FUN_004b2830_004B2F30(...);
int FUN_004b2de0_004B2F30(...);
void __fastcall FUN_004b2e70_004B2F30(int arg1);
void __stdcall FUN_004b2f30_004B2F30(int arg1);
struct E2F30_1331_004B2F30 { void *p; int a, b, c; };
struct O2F30_1331_004B2F30 { int h[2]; E2F30_1331_004B2F30 e[4]; };
int FUN_004b2f70_004B2F30(...);
void  FUN_004b3150_004B2F30(undefined4 arg1, undefined4 arg2);
int FUN_004b3180_004B2F30(...);
int FUN_004b3200_004B2F30(...);
int FUN_004b32e0_004B2F30(...);
int FUN_004b34a0_004B2F30(...);
int FUN_004b3580_004B2F30(...);
int FUN_00462c10_004B2F30(...);
int FUN_00462f00_004B2F30(...);
int FUN_004696c0_004B2F30(...);
int FUN_004afc20_004B2F30(...);
int FUN_004afce0_004B2F30(...);
int FUN_004afe50_004B2F30(...);
int FUN_004b03e0_004B2F30(...);
int FUN_004b1110_004B2F30(...);
int FUN_004b2640_004B2F30(...);
int FUN_005650a0_004B2F30(...);
int FUN_005845d0_004B2F30(...);
int FUN_00584660_004B2F30(...);
int FUN_00637e20_004B2F30(...);
int FUN_00638c60_004B2F30(...);
int FUN_00645a60_004B2F30(...);
int FUN_006f1570_004B2F30(...);
int FUN_00727d70_004B2F30(...);
int FUN_0088fedf_004B2F30(...);
int FUN_00890377_004B2F30(...);
int FUN_008905c4_004B2F30(...);
int FUN_008905f0_004B2F30(...);
int FUN_0090cf54_004B2F30(...);
int FUN_0090cf63_004B2F30(...);
int FUN_009eef04_004B2F30(...);
int FUN_00a6d837_004B2F30(...);
extern undefined DAT_00b217f0_004B2F30;
extern undefined DAT_00b21c7c_004B2F30;
extern undefined DAT_00b21c80_004B2F30;
extern undefined DAT_00b43cec_004B2F30;

#pragma code_seg(".text$004B2F30")
void __stdcall FUN_004b2f30_004B2F30(int arg1)
{
    E2F30_1331_004B2F30 *e = ((O2F30_1331_004B2F30 *)arg1)->e + 4;
    int n = 4;
    do
    {
        --e;
        if (e->p != 0)
        {
            FUN_0090cf63_004B2F30(e->p);
        }
    }
    while (--n != 0);
    if (!(arg1 == 0))
    {
        FUN_0090cf63_004B2F30(arg1);
    }
}
#pragma code_seg()





