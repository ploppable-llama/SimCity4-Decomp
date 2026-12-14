typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_004bde30(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void  FUN_004bdec0(undefined4 *param_1, int param_2, undefined4 *param_3);
int FUN_004bdf10(...);
int FUN_004bdf70(...);
void __fastcall FUN_004bdf90(int *param_1, int _edx, int *param_2);
undefined4  FUN_004bdfb0(int param_1);
void  FUN_004bdfd0(undefined4 param_1, int param_2, int param_3, int *param_4, int *param_5);
void __fastcall FUN_004be0a0(int param_1);
int FUN_004be0c0(...);
int FUN_004be100(...);
void __fastcall FUN_004be130(int param_1, int _edx, undefined4 param_2);
void  FUN_004be150(int *param_1);
undefined1 *  FUN_004be8f0(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3);
undefined1 *  FUN_004be950(undefined1 *param_1, int param_2, undefined1 *param_3);
undefined1 *  FUN_004be9a0(undefined1 *param_1, int param_2, undefined1 *param_3);
int FUN_004beab0(...);
int FUN_004beb70(...);
int FUN_004beef0(...);
int FUN_004bf2f0(...);
int FUN_004bf8e0(...);
int FUN_004bf9e0(...);
int FUN_004bfed0(...);
int FUN_004bff30(...);
int FUN_004c0090(...);
int FUN_004c0430(...);
int FUN_004c1360(...);
int FUN_004c1390(...);
undefined4 __fastcall FUN_004c3060(int *param_1, int _edx, undefined4 param_2, int param_3);
undefined4 __fastcall FUN_004c36c0(int param_1);
undefined4 __fastcall FUN_004c3730(float *param_1, int _edx, float *param_2);
bool  FUN_004c37b0(int *param_1);
void __fastcall FUN_004c3810(int param_1, int _edx, undefined4 param_2);
uint  FUN_004c3860(int param_1, char param_2);
undefined4  FUN_004c3ab0(int param_1);
undefined4  FUN_004c3ad0(int *param_1);
float10  FUN_004c3b10(uint param_1, uint param_2);
undefined4  FUN_004c3fd0(undefined4 param_1, undefined4 param_2, char param_3, int *param_4);
undefined4  FUN_004c40b0(undefined4 param_1);
undefined4  FUN_004c4100(int param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_004c4260(undefined4 param_1, float param_2);
int FUN_00407fa0(...);
int FUN_0042e3b0(...);
int FUN_0042e4c0(...);
int FUN_004309f0(...);
int FUN_00430a90(...);
int FUN_00441a60(...);
int FUN_004422a0(...);
int FUN_00456a20(...);
int FUN_00489a50(...);
int FUN_004b0390(...);
int FUN_004bdb00(...);
int FUN_004be5d0(...);
int FUN_004be750(...);
int FUN_004c0680(...);
int FUN_004c2660(...);
int FUN_004c3ca0(...);
int FUN_00527180(...);
int FUN_00568ba0(...);
int FUN_005e55e0(...);
int FUN_005ea080(...);
int FUN_005fafc0(...);
int FUN_005fb190(...);
int FUN_005fb290(...);
int FUN_005fb320(...);
int FUN_005fd570(...);
int FUN_00603040(...);
int FUN_00603220(...);
int FUN_006c6e90(...);
int FUN_006d64b0(...);
int FUN_006d6510(...);
int FUN_007d20e0(...);
int FUN_008090e0(...);
int FUN_00829bc0(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090f574(...);
int FUN_0090fcef(...);
int FUN_00913c46(...);
int FUN_0099b6a5(...);
int FUN_009abc95(...);
int FUN_009eef04(...);
extern undefined DAT_00b21834;
extern undefined DAT_00b2183c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d60;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43da8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9068c;
extern undefined PTR_FUN_00a906a4;
extern undefined PTR_FUN_00a906c0;
extern undefined PTR_FUN_00a906d4;
extern undefined PTR_FUN_00a90728;
extern undefined PTR_FUN_00a90738;
extern undefined PTR_PTR_00a81174;

#pragma code_seg(".text$004BE9A0")
undefined1 *  FUN_004be9a0(undefined1 *param_1, int param_2, undefined1 *param_3)
{
    undefined4 *puVar1;
    undefined4 *puVar2;
    int iVar3;
    int iVar4;
    iVar4 = (param_2 - (int)param_1) / 0x14;
    if (iVar4 >= 4)
    {
        iVar3 = (int)((iVar4 - 4U >> 2) + 1);
        puVar2 = (undefined4 *)(param_3 + 0xc);
        puVar1 = (undefined4 *)(param_1 + 0xc);
        iVar4 = iVar4 + iVar3 * -4;
        do
        {
            *param_3 = *param_1;
            puVar2[-2] = puVar1[-2];
            puVar2[-1] = puVar1[-1];
            *puVar2 = *puVar1;
            puVar2[1] = puVar1[1];
            *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar1 + 2);
            puVar2[3] = puVar1[3];
            puVar2[4] = puVar1[4];
            puVar2[5] = puVar1[5];
            puVar2[6] = puVar1[6];
            *(undefined1 *)(puVar2 + 7) = *(undefined1 *)(puVar1 + 7);
            puVar2[8] = puVar1[8];
            puVar2[9] = puVar1[9];
            puVar2[10] = puVar1[10];
            puVar2[0xb] = puVar1[0xb];
            *(undefined1 *)(puVar2 + 0xc) = *(undefined1 *)(puVar1 + 0xc);
            puVar2[0xd] = puVar1[0xd];
            puVar2[0xe] = puVar1[0xe];
            puVar2[0xf] = puVar1[0xf];
            puVar2[0x10] = puVar1[0x10];
            param_1 = param_1 + 0x50;
            puVar1 = puVar1 + 0x14;
            param_3 = param_3 + 0x50;
            puVar2 = puVar2 + 0x14;
            iVar3 = iVar3 + -1;
        }
        while (iVar3 != 0);
    }
    if (0 < iVar4)
    {
        puVar2 = (undefined4 *)(param_3 + 0xc);
        puVar1 = (undefined4 *)(param_1 + 0xc);
        do
        {
            *param_3 = *param_1;
            puVar2[-2] = puVar1[-2];
            puVar2[-1] = puVar1[-1];
            *puVar2 = *puVar1;
            puVar2[1] = puVar1[1];
            param_1 = param_1 + 0x14;
            puVar1 = puVar1 + 5;
            param_3 = param_3 + 0x14;
            puVar2 = puVar2 + 5;
            iVar4 = iVar4 + -1;
        }
        while (iVar4 != 0);
    }
    return param_3;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads the unrolled loop counter iVar3 uninitialised (iVar4 -= iVar3*4 and the do-while count use it before it is computed after the loop); now computed as ((n-4)>>2)+1 before the loop as the original's lea ebp,[eax-4]; shr ebp,2; inc ebp
// improves: 004BE9A0
