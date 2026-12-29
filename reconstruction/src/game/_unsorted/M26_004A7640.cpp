typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
bool __fastcall FUN_004a6c80(int *arg1);
int FUN_004a6cd0(...);
undefined4 __fastcall FUN_004a74e0(int *arg1, int _edx, uint arg2, int *arg3);
int *  FUN_004a7560(int *arg1, undefined8 arg2);
float10 __fastcall FUN_004a7580(int arg1, int _edx, uint arg2);
float10 __fastcall GetBudget_004A7640(int arg1);
float10 __fastcall GetIncome_004A7660(int arg1);
bool __fastcall IsTutorial_004A76E0(int *arg1);
void  FUN_004a7700(undefined4 *arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, code *arg6);
void  FUN_004a7770(int arg1, int arg2, int arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, code *arg8);
int __fastcall FUN_004a7800(int *arg1);
void __fastcall SetupPreferences_004A78A0(int arg1, int _edx, char *arg2);
int FUN_004a7a20(...);
void  FUN_004a7a70(int arg1, int arg2, int arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, code *arg8);
int * __fastcall FUN_004a7b40(int arg1, int _edx, int arg2, int arg3, int arg4);
int FUN_004a7c70(...);
void __fastcall FUN_004a83a0(int *arg1, int _edx, int *arg2, int arg3, int arg4, int *arg5, int arg6);
int __fastcall FUN_004a8530(int *arg1, int _edx, undefined4 arg2);
int FUN_004a8570(...);
int FUN_004a85a0(...);
int FUN_004a8660(...);
int FUN_004a86f0(...);
int FUN_004a8790(...);
int FUN_004a8830(...);
int FUN_004a88c0(...);
int FUN_004a8a80(...);
int FUN_004a8c90(...);
int FUN_004a8cf0(...);
int FUN_004a8db0(...);
undefined4 __fastcall SetLocalDeals_004A90D0(int *arg1, int _edx, undefined4 arg2);
undefined4 __fastcall UpdateLocalDeals_004A9110(int arg1);
int FUN_004a9150(...);
void __fastcall FUN_004a9890(int arg1);
void __fastcall FUN_004a9970(int arg1);
int FUN_004a9b40(...);
void  FUN_004a9c00(int arg1);
void __fastcall FUN_004a9c50(int *arg1, int _edx, int *arg2, int arg3, int arg4, int *arg5, int arg6);
int FUN_004a9d20(...);
int FUN_004a9de0(...);
int SetExported_004A9F00(...);
int FUN_00407fa0(...);
int FUN_004081d0(...);
int FUN_00408a70(...);
int FUN_0040d5e0(...);
int FUN_0040ebc0(...);
int FUN_00411870(...);
int FUN_00411d70(...);
int FUN_00421660(...);
int FUN_00424380(...);
int FUN_0044d440(...);
int FUN_00497520(...);
int FUN_00497a00(...);
int FUN_004a51c0(...);
int FUN_004a6330(...);
int FUN_004a6b00(...);
int FUN_004a7bb0(...);
int FUN_004a8ec0(...);
int FUN_005d17c0(...);
int FUN_00603580(...);
int FUN_00624d60(...);
int FUN_006809e0(...);
int FUN_007257c0(...);
int FUN_00725810(...);
int FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090fcef(...);
int FUN_0091c8d2(...);
int FUN_0091cbb3(...);
int FUN_0091cde3(...);
int FUN_0091cee3(...);
int FUN_009eef04(...);
extern undefined DAT_00b207dc;
extern undefined DAT_00b20d58;
extern undefined DAT_00b217b8;
extern undefined DAT_00b43c94;
extern undefined PTR_DAT_00b09554;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s_Regional_Settings_00b09550;
extern undefined PTR_s_Terrain_type_00b09558;
extern undefined PTR_s_Water_Max_00b09560;
extern undefined PTR_s_Water_Min_00b0955c;
extern undefined PTR_s_region_ini_00b0954c;

bool __fastcall FUN_004a6c80(int *arg1);
undefined4 __fastcall FUN_004a74e0(int *arg1, int _edx, uint arg2, int *arg3);
int *  FUN_004a7560(int *arg1, undefined8 arg2);
float10 __fastcall FUN_004a7580(int arg1, int _edx, uint arg2);
void  FUN_004a7700(undefined4 *arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, undefined4 arg5, code *arg6);
void  FUN_004a7770(int arg1, int arg2, int arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, code *arg8);
int __fastcall FUN_004a7800(int *arg1);
void  FUN_004a7a70(int arg1, int arg2, int arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, undefined4 arg7, code *arg8);
int * __fastcall FUN_004a7b40(int arg1, int _edx, int arg2, int arg3, int arg4);
void __fastcall FUN_004a83a0(int *arg1, int _edx, int *arg2, int arg3, int arg4, int *arg5, int arg6);
int __fastcall FUN_004a8530(int *arg1, int _edx, undefined4 arg2);
undefined4 __fastcall SetLocalDeals_004A90D0(int *arg1, int _edx, undefined4 arg2);
undefined4 __fastcall UpdateLocalDeals_004A9110(int arg1);
void __fastcall FUN_004a9890(int arg1);
void __fastcall FUN_004a9970(int arg1);
void  FUN_004a9c00(int arg1);
void __fastcall FUN_004a9c50(int *arg1, int _edx, int *arg2, int arg3, int arg4, int *arg5, int arg6);

#pragma code_seg(".text$004A7640")
float10 __fastcall GetBudget_004A7640(int arg1)
{
  return (float10)*(double *)(arg1 + 0x170);
}

#pragma code_seg(".text$004A7660")
float10 __fastcall GetIncome_004A7660(int arg1)
{
  return (float10)*(double *)(arg1 + 0x178);
}

#pragma code_seg(".text$004A76E0")
bool __fastcall IsTutorial_004A76E0(int *arg1)
{
  int i1;
  
  i1 = (**(code **)(*arg1 + 0x104))();
  return i1 != -1;
}

#pragma code_seg(".text$004A78A0")
void __fastcall SetupPreferences_004A78A0(int arg1, int _edx, char *arg2)
{
  char c1;
  char *pc2;
  char *pc3;
  
  pc2 = *(char **)(arg1 + 0xd4);
  pc3 = arg2;
  do {
    c1 = *pc2;
    pc2 = pc2 + 1;
    *pc3 = c1;
    pc3 = pc3 + 1;
  } while (c1 != '\0');
  pc3 = *(char **)(arg1 + 0xfc);
  pc2 = arg2 + 0x200;
  do {
    c1 = *pc3;
    pc3 = pc3 + 1;
    *pc2 = c1;
    pc2 = pc2 + 1;
  } while (c1 != '\0');
  *(undefined4 *)(arg2 + 0x400) = *(undefined4 *)(arg1 + 0x38);
  return;
}
#pragma code_seg()
