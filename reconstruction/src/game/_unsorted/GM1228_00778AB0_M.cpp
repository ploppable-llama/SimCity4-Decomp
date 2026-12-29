//@@block 00778AB0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4  FUN_007780c0(undefined4 arg1);
bool  FUN_00778130(undefined4 arg1);
bool  FUN_00778220(undefined4 arg1);
int FUN_00778430(...);
undefined4  FUN_00778450(undefined4 arg1, int *arg2);
int FUN_007789c0(...);
void __fastcall FUN_00778ab0(int *arg1);
int FUN_00778b00(...);
void __fastcall FUN_00778b50(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3, undefined4 *arg4);
undefined4 * __fastcall FUN_00778ba0(undefined4 *arg1, int _edx, undefined4 *arg2);
int FUN_00778bf0(...);
int FUN_00778c10(...);
int FUN_00778cc0(...);
int FUN_00778d80(...);
int FUN_00778df0(...);
int FUN_00778e20(...);
void  FUN_007794e0(undefined4 arg1, undefined4 arg2);
void  FUN_007795a0(int *arg1, undefined4 arg2);
undefined4  FUN_00779660(undefined4 arg1, int arg2, undefined4 arg3, int arg4, int *arg5);
undefined4  FUN_00779850(int *arg1);
int  FUN_00779ca0(undefined4 arg1);
int FUN_00779fe0(...);
int FUN_0077a030(...);
int FUN_0077a080(...);
int FUN_0077a120(...);
long FUN_0077a1a0(...);
void  FUN_0077a250(undefined4 arg1, int arg2, int arg3);
int  FUN_0077a390(undefined4 arg1, int arg2, int arg3);
int FUN_0077a480(...);
int FUN_0077a6f0(...);
int FUN_0077a960(...);
void __fastcall FUN_0077ab40(int arg1);
int FUN_0077ac20(...);
int FUN_0077ac60(...);
int *  FUN_0077aca0(int *arg1, int *arg2, int *arg3);
int *  FUN_0077ace0(int *arg1, int arg2, int *arg3);
int *  FUN_0077ad20(int *arg1, int arg2, int *arg3);
void __fastcall FUN_0077c380(int *arg1);
int FUN_0077c3c0(...);
int FUN_0077c420(...);
void __fastcall FUN_0077c480(int *arg1);
void __fastcall FUN_0077c5e0(int arg1);
int FUN_0077d7e0(...);
int FUN_0077d8c0(...);
int FUN_0077d9b0(...);
undefined4 __fastcall FUN_0077e420(undefined4 arg1, int _edx, byte arg2);
int FUN_0077e550(...);
int FUN_0077e5a0(...);
int FUN_007862b0(...);
int FUN_00786530(...);
int QueryInterface_0078C200(...);
int FUN_0078c340(...);
int FUN_0078c3a0(...);
undefined4 __fastcall FUN_0078c510(int *arg1, int _edx, int *arg2, int *arg3);
undefined1  FUN_0078c760();
int FUN_0078c9e0(...);
int FUN_0078cb40(...);
void __fastcall FUN_0078cbf0(int arg1, int _edx, char arg2);
int FUN_0078cce0(...);
undefined4 __fastcall DoWinProcMessage_0078CF30(int arg1, int _edx, int arg2, int *arg3);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_00420fd0(...);
int FUN_00470010(...);
int FUN_0050da30(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005fd480(...);
int FUN_005ff0c0(...);
int FUN_00602b00(...);
int FUN_00602b70(...);
int FUN_00602be0(...);
int FUN_00603580(...);
int FUN_00777bb0(...);
int DoWinProcMessage_00777BD0(...);
int FUN_00778390(...);
int FUN_00779e50(...);
int FUN_0077bc90(...);
int FUN_0077c4c0(...);
int FUN_0078c2b0(...);
int FUN_0078c3f0(...);
int FUN_0078ca40(...);
int FUN_0078cd50(...);
int FUN_0078cdb0(...);
int FUN_0088fedf(...);
int FUN_00890198(...);
int FUN_0089058f(...);
int FUN_008905c4(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d957(...);
int FUN_0090ddf1(...);
int FUN_0091307c(...);
int FUN_00913c1a(...);
int FUN_00913c46(...);
int FUN_00913c72(...);
int FUN_00915cb7(...);
int FUN_009bc4ba(...);
int FUN_00a6d837(...);
extern undefined DAT_00000029;
extern undefined DAT_00000100;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b4dfd0;
extern undefined DAT_00b4dfd1;
extern undefined DAT_00b4dfd2;
extern undefined DAT_00b4dfd3;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab5380;
extern undefined PTR_FUN_00ab53ac;
extern undefined PTR_FUN_00ab53c0;
extern undefined PTR_FUN_00ab53ec;
extern undefined PTR_FUN_00ab5400;
extern undefined PTR_FUN_00ab542c;
extern undefined PTR_FUN_00ab5440;
extern undefined PTR_FUN_00ab5454;
extern undefined PTR_FUN_00ab5494;
extern undefined PTR_FUN_00ab54d8;
extern undefined PTR_FUN_00ab5500;
extern undefined PTR_PTR_00a83524;

#pragma code_seg(".text$00778AB0")
void __fastcall FUN_00778ab0(int *arg1)
{
    int *pi1;
    int *pi2;
    pi2 = *(int **)*arg1;
    if (pi2 != (int *)*arg1)
    {
        do
        {
            pi1 = pi2;
            pi2 = (int *)*pi2;
            pi1[5] = (int)&PTR_FUN_00a80810;
            int * c_103 = pi1;
            int * c_102 = c_103;
            if (c_102[6] != 0)
            {
                FUN_0090cf63(c_102[6]);
            }
            FUN_0090cf63(c_102);
        }
        while (pi2 != (int *)*arg1);
    }
    *(int *)*arg1 = *arg1;
    *(int *)(*arg1 + 4) = *arg1;
    return;
}
#pragma code_seg()








