typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_00461b90(...);
int * __fastcall FUN_00461c10(int *arg1, int _edx, int *arg2);
int FUN_00461cf0(...);
int FUN_00462050(...);
int FUN_00462130(...);
int FUN_00462170(...);
void  FUN_004622a0(int arg1, int arg2, undefined2 *arg3);
int FUN_004622d0(...);
int FUN_004623b0(...);
void __fastcall FUN_004623f0(int *arg1, int _edx, uint arg2, undefined4 arg3);
int FUN_00462460(...);
int FUN_00462620(...);
int * __fastcall FUN_00462670(int *arg1, int _edx, int arg2, int arg3);
int FUN_00462880(...);
int FUN_00462960(...);
int FUN_004629b0(...);
int FUN_00462ae0(...);
int FUN_00462b20(...);
int FUN_00462b90(...);
int FUN_00462c10(...);
void  FUN_00462d10(int arg1, int arg2, undefined4 *arg3);
int FUN_00462d40(...);
int FUN_00462f00(...);
int FUN_00462f50(...);
int FUN_00463210(...);
int FUN_00463300(...);
int FUN_00463350(...);
int FUN_004634a0(...);
int FUN_00463580(...);
int FUN_00463740(...);
int FUN_00463790(...);
int FUN_00463aa0(...);
void  FUN_00463b90(undefined4 *arg1, int arg2, undefined4 *arg3);
int FUN_00463bc0(...);
int FUN_00463c00(...);
int FUN_00463c70(...);
int * __fastcall FUN_00463cf0(int *arg1, int _edx, int *arg2);
int * __fastcall FUN_00463e30(int *arg1, int _edx, int arg2);
int SetTractSize_00464050(...);
void __fastcall FUN_00464130(int *arg1, int _edx, uint arg2, undefined4 arg3);
int FUN_00407a50(...);
int FUN_0040e490(...);
int FUN_004186f0(...);
int FUN_00459e80(...);
int FUN_004614d0(...);
int FUN_00461500(...);
int FUN_004626b0(...);
int FUN_004638b0(...);
int FUN_00463df0(...);
int FUN_00463e70(...);
int FUN_00464180(...);
int FUN_004641b0(...);
int FUN_00464300(...);
int FUN_004647a0(...);
int FUN_00465890(...);
int FUN_00465990(...);
int FUN_00465a10(...);
int FUN_00465b10(...);
int FUN_00465eb0(...);
int FUN_0051ca60(...);
int FUN_00676da0(...);
int FUN_006d6880(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
extern undefined DAT_00b43cec;

#pragma code_seg(".text$00462670")
int * __fastcall FUN_00462670(int *arg1, int _edx, int arg2, int arg3)
{
    int i1;
    i1 = 0;
    *arg1 = 0;
    int * c_368 = arg1;
    int * c_16 = c_368;
    c_16[1] = 0;
    c_16[2] = 0;
    if (arg2 != 0)
    {
        i1 = FUN_0090cf54(arg2 * 2);
    }
    int * c_10 = c_16;
    c_10[2] = i1 + arg2 * 2;
    *c_10 = i1;
    c_10[1] = i1;
    return c_10;
}
#pragma code_seg()

