//@@block 0053D600
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall GetPathLength_0053D030(int *arg1, int _edx, int arg2, byte arg3, byte arg4, byte arg5);
void __fastcall GetStopPoint_0053D060(int *arg1, int _edx, undefined4 arg2, uint arg3, byte arg4, byte arg5, byte arg6);
byte __fastcall IsIntersection_0053D0A0(int arg1, int _edx, int arg2);
void  FUN_0053d0c0();
void  FUN_0053d100(uint arg1, uint *arg2, undefined1 *arg3, undefined1 *arg4, undefined1 *arg5);
int FUN_0053d130(...);
void  FUN_0053d160(float *arg1, float *arg2, byte arg3, float *arg4, float *arg5, undefined1 *arg6);
int FUN_0053d280(...);
int FUN_0053d2e0(...);
int FUN_0053d570(...);
void  FUN_0053d5a0(int arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_0053d600(int arg1, int arg2, undefined4 *arg3);
int FUN_0053d890(...);
int FUN_0053dc50(...);
int __fastcall FUN_0053dcf0(int *arg1);
undefined4 * __fastcall FUN_0053dd30(int arg1, int _edx, uint arg2, undefined4 *arg3);
float10 __fastcall FUN_0053dd90(int arg1, int _edx, uint arg2);
uint __fastcall FUN_0053dde0(int arg1, int _edx, int arg2, byte arg3, byte arg4, uint arg5);
int FUN_0053df70(...);
int  FUN_0053e550(uint arg1, byte arg2, byte arg3, byte arg4);
int  FUN_0053e650(uint arg1);
int FUN_0053e740(...);
/* WARNING: Removing unreachable block (ram,0x0053e891) */ int  GetPathsFromEntryEdge_0053E870(uint arg1, char arg2, undefined4 *arg3);
/* WARNING: Removing unreachable block (ram,0x0053e9b1) */ int  FUN_0053e990(uint arg1, char arg2, undefined4 *arg3);
int  GetLaneCount_0053EAA0(int arg1, byte arg2, byte arg3);
uint  FUN_0053eb30();
void  InitializeNetworkConnectionBitmap_0053EBB0(int *arg1);
void  FUN_0053ec40(float arg1, float arg2, float arg3);
int FUN_0053ece0(...);
int FUN_0053ee90(...);
/* WARNING: Removing unreachable block (ram,0x0053f01a) */ bool  FUN_0053f000(uint arg1, uint arg2, int *arg3);
int FUN_0053f100(...);
int FUN_0053f360(...);
int FUN_0053f8a0(...);
int __fastcall FUN_0053f940(int *arg1, int _edx, undefined4 *arg2, undefined4 *arg3);
int  FUN_0053fa40(int arg1, int *arg2, byte arg3, undefined4 arg4, undefined4 *arg5);
int GetRandomPathWildcard_0053FB80(...);
int FUN_0053ff10(...);
int FUN_0053ffd0(...);
uint * __fastcall FUN_005400d0(int arg1, int _edx, uint *arg2);
int FUN_004b0390(...);
int FUN_004f0940(...);
int FUN_004fa8b0(...);
int FUN_0050bcb0(...);
int FUN_0050c3b0(...);
int FUN_0051ca60(...);
int FUN_0053deb0(...);
int FUN_005d6fc0(...);
int FUN_005d74d0(...);
int FUN_005d76a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d8e0(...);
int FUN_0090fe93(...);
int FUN_00913696(...);
int FUN_00913a06(...);
int FUN_00913a5c(...);
int FUN_00975428(...);
int FUN_0097564d(...);
int FUN_009d7e63(...);
extern undefined DAT_00b228c4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a99d34;

#pragma code_seg(".text$0053D600")
void  FUN_0053d600(int arg1, int arg2, undefined4 *arg3)
{
    int i1;
    undefined4 *pu2;
    int i3;
    long i4;
    i4 = (arg1 - arg2) / 0xc;
    if (i4 >= 4)
    {
        i3 = (i4 - 4U >> 2) + 1;
        i4 = i4 + i3 * -4;
        do
        {
            i1 = arg1 - 0xc;
            *arg3 = *(undefined4 *)(arg1 + -0xc);
            arg3[1] = *(undefined4 *)(arg1 + -8);
            arg3[2] = *(undefined4 *)(arg1 + -4);
            arg1 = i1;
            i1 = arg1 - 0xc;
            arg3[3] = *(undefined4 *)(arg1 + -0xc);
            arg3[4] = *(undefined4 *)(arg1 + -8);
            arg3[5] = *(undefined4 *)(arg1 + -4);
            arg1 = i1;
            i1 = arg1 - 0xc;
            arg3[6] = *(undefined4 *)(arg1 + -0xc);
            arg3[7] = *(undefined4 *)(arg1 + -8);
            arg3[8] = *(undefined4 *)(arg1 + -4);
            arg1 = i1;
            i1 = arg1 - 0xc;
            arg3[9] = *(undefined4 *)(arg1 + -0xc);
            arg3[10] = *(undefined4 *)(arg1 + -8);
            arg3[0xb] = *(undefined4 *)(arg1 + -4);
            arg1 = i1;
            arg3 = arg3 + 0xc;
        }
        while (--i3 != 0);
    }
    if (0 < i4)
    {
        pu2 = (undefined4 *)(arg1 + -4);
        do
        {
            *arg3 = pu2[-2];
            arg3[1] = pu2[-1];
            arg3[2] = *pu2;
            pu2 = pu2 + -3;
            arg3 = arg3 + 3;
            i4 = i4 + -1;
        }
        while (i4 != 0);
    }
    return;
}
#pragma code_seg()





