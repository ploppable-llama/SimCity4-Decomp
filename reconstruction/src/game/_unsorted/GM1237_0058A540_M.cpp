//@@block 0058A540
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_0058a420(int *arg1);
int  FUN_0058a460(int arg1, int arg2, int arg3);
undefined4 *  FUN_0058a4c0(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_0058a540(undefined4 *arg1, int arg2, undefined4 *arg3);
undefined4 *  FUN_0058a5b0(undefined4 *arg1, int arg2, undefined4 *arg3);
void __fastcall FUN_0058a630(int *arg1);
int  FUN_0058a670(undefined4 *arg1);
void __fastcall FUN_0058a700(int *arg1, int _edx, uint arg2, undefined4 arg3);
void __fastcall FUN_0058a770(uint *arg1, int _edx, undefined4 arg2, undefined4 *arg3, undefined4 arg4, uint arg5, char arg6);
void __fastcall FUN_0058a880(int *arg1);
undefined4 * __fastcall FUN_0058a8c0(undefined4 *arg1, int _edx, undefined4 *arg2);
int FUN_0058a930(...);
int FUN_0058a980(...);
int FUN_0058ab10(...);
int FUN_0058ac10(...);
int FUN_0058ad50(...);
void __fastcall FUN_0058adc0(int *arg1, int _edx, uint arg2, undefined4 arg3);
void __fastcall FUN_0058ae30(int *arg1, int _edx, uint arg2, undefined4 arg3);
int FUN_0058aea0(...);
int FUN_0058af00(...);
int FUN_0058aff0(...);
int FUN_0058b050(...);
int FUN_0058b180(...);
int FUN_0058b300(...);
void  FUN_0058b330(int arg1, int arg2);
int FUN_0058b3a0(...);
int FUN_0058b4a0(...);
int GetEffectDescription_0058B500(...);
int FUN_0058b580(...);
int FUN_0058b630(...);
int FUN_0058b8b0(...);
int FUN_00407fa0(...);
int FUN_00408420(...);
int FUN_00408a70(...);
int FUN_0041a920(...);
int FUN_0044d3a0(...);
int FUN_00464430(...);
int FUN_0051c9f0(...);
int FUN_005836a0(...);
int FUN_00583750(...);
int FUN_00586ac0(...);
int FUN_00586bf0(...);
int FUN_00586ef0(...);
int FUN_00587010(...);
int FUN_00587170(...);
int FUN_00587850(...);
int FUN_00587ee0(...);
int FUN_005880c0(...);
int FUN_00588260(...);
int FUN_00588510(...);
int FUN_00588560(...);
int FUN_005885d0(...);
int FUN_00588760(...);
int FUN_005887d0(...);
int FUN_00588850(...);
int FUN_005888a0(...);
int FUN_00588b10(...);
int FUN_00588b70(...);
int FUN_00588bc0(...);
int FUN_00588c10(...);
int FUN_00589100(...);
int FUN_00589490(...);
int FUN_005894c0(...);
int FUN_00589e80(...);
int FUN_00589f90(...);
int FUN_0058a020(...);
int FUN_0058a170(...);
int FUN_0058a2d0(...);
int FUN_0058a300(...);
int FUN_0058a330(...);
int FUN_0058a3b0(...);
int FUN_005ab920(...);
int FUN_005af940(...);
int FUN_005b1660(...);
int FUN_005b1c80(...);
int FUN_005b1cb0(...);
int FUN_005db590(...);
int FUN_005e55e0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009dd1d0(...);

struct S408a70_58a540 { void FUN_00408a70(undefined4, undefined4, void*); };
#pragma code_seg(".text$0058A540")
undefined4 *  FUN_0058a540(undefined4 *arg1, int arg2, undefined4 *arg3)
{
    int i1;
    undefined4 *pu2;
    undefined4 *pu3;
    undefined4 *pu4;
    i1 = arg2 - (int)arg1 >> 4;
    if (0 < i1)
    {
        pu4 = arg3 + 1;
        pu3 = arg1 + 1;
        pu2 = arg3;
        arg3 = (undefined4 *)i1;
        do
        {
            *pu2 = *arg1;
            if (pu3 != pu4)
            {
                ((S408a70_58a540*)pu4)->FUN_00408a70(*pu3,pu3[1],&arg3);
            }
            arg1 = arg1 + 4;
            pu3 = pu3 + 4;
            pu2 = pu2 + 4;
            pu4 = pu4 + 4;
            arg3 = (undefined4 *)((int)arg3 + -1);
        }
        while (arg3 != (undefined4 *)0x0);
        return pu2;
    }
    return arg3;
}
#pragma code_seg()





