typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_004b69d0(...);
int FUN_004b6aa0(...);
int FUN_004b6b10(...);
int FUN_004b6d90(...);
int FUN_004b6e70(...);
int FUN_004b6ef0(...);
void __fastcall FUN_004b7030(int *arg1, int _edx, int *arg2, int arg3, int arg4, undefined4 arg5, int arg6);
int FUN_004b70f0(...);
void __fastcall FUN_004b7230(int *arg1);
undefined4 __fastcall FUN_004b72c0(int *arg1);
int FUN_004b7330(...);
int * __fastcall FUN_004b75f0(int *arg1);
int FUN_004b7650(...);
int FUN_004b7d70(...);
int FUN_004b7dc0(...);
void __fastcall FUN_004b7e70(int arg1);
void __fastcall ReadTunableValues_004B8220(int arg1);
void __fastcall FUN_004b82f0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall QueryInterface_004B8480(undefined4 arg1, int _edx, int arg2, undefined4 *arg3);
int FUN_004b84b0(...);
undefined4 __fastcall DoMessage_004B85B0(int arg1, int _edx, int *arg2);
uint __fastcall OnMouseMove_004B8620(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int FUN_004b8690(...);
void __fastcall FUN_004b86f0(int arg1);
int OnMouseDownL_004B8720(...);
int FUN_004b8790(...);
void __fastcall FUN_004b8860(undefined4 *arg1);
int FUN_004b8ed0(...);
int OnMouseExit_004B9020(...);
int FUN_004b9040(...);
int FUN_004b9070(...);
void __fastcall FUN_004b91e0(int arg1);
void __fastcall FUN_004b9250(int arg1, int _edx, int *arg2);
undefined4 __fastcall OnMouseDownL_004B9AE0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4  FUN_004b9d60(int arg1, undefined4 arg2);
int FUN_004b9de0(...);
int __fastcall Release_004B9E20(int *arg1);
int FUN_004b9ff0(...);
int FUN_004ba0d0(...);
void  FUN_004ba120(undefined4 arg1);
int FUN_00407fa0(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_0040d5e0(...);
int FUN_00441a60(...);
int FUN_004676a0(...);
int FUN_0046beb0(...);
int FUN_0046bf70(...);
int FUN_0046c4b0(...);
int FUN_0046d310(...);
int FUN_00498110(...);
int FUN_004b5ca0(...);
int FUN_004b5e10(...);
int FUN_004b6250(...);
int FUN_004b62a0(...);
int FUN_004b6350(...);
int FUN_004b65f0(...);
int FUN_004b67c0(...);
int FUN_004b7720(...);
int FUN_004b8980(...);
int FUN_004b8d10(...);
int FUN_004b93b0(...);
int AddRef_004BDF00(...);
int FUN_00505be0(...);
int FUN_005d17c0(...);
int FUN_005e5620(...);
int FUN_005fafc0(...);
int FUN_005fb0c0(...);
int QueryInterface_005FB100(...);
int FUN_005fb130(...);
int FUN_005fb150(...);
int Init_005FB1D0(...);
int FUN_005fb320(...);
int FUN_005fd480(...);
int FUN_006027c0(...);
int FUN_00602b70(...);
int FUN_00602be0(...);
int FUN_00662840(...);
int FUN_006809e0(...);
int FUN_007dcd00(...);
int FUN_0081d050(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090eac5(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913c72(...);
int FUN_009dd1d0(...);
extern undefined DAT_00b217fc;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a90040;
extern undefined PTR_FUN_00a900c4;
extern undefined PTR_FUN_00a900d8;
extern undefined PTR_FUN_00a901a0;
extern undefined PTR_PTR_00a81174;

void __fastcall FUN_004b7030(int *arg1, int _edx, int *arg2, int arg3, int arg4, undefined4 arg5, int arg6);
void __fastcall FUN_004b7230(int *arg1);
undefined4 __fastcall FUN_004b72c0(int *arg1);
void __fastcall FUN_004b7e70(int arg1);
void __fastcall ReadTunableValues_004B8220(int arg1);
void __fastcall FUN_004b82f0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall QueryInterface_004B8480(undefined4 arg1, int _edx, int arg2, undefined4 *arg3);
undefined4 __fastcall DoMessage_004B85B0(int arg1, int _edx, int *arg2);
uint __fastcall OnMouseMove_004B8620(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_004b86f0(int arg1);
void __fastcall FUN_004b8860(undefined4 *arg1);
void __fastcall FUN_004b91e0(int arg1);
void __fastcall FUN_004b9250(int arg1, int _edx, int *arg2);
undefined4 __fastcall OnMouseDownL_004B9AE0(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4  FUN_004b9d60(int arg1, undefined4 arg2);
void  FUN_004ba120(undefined4 arg1);

#pragma code_seg(".text$004B75F0")
int * __fastcall FUN_004b75f0(int *arg1)
{
  undefined1 *pu1;
  
  *arg1 = 0;
  pu1 = (undefined1 *)FUN_0090cf54(0x28);
  *arg1 = (int)pu1;
  arg1[1] = 0;
  *pu1 = 0;
  *(undefined4 *)(*arg1 + 4) = 0;
  *(int *)(*arg1 + 8) = *arg1;
  *(int *)(*arg1 + 0xc) = *arg1;
  arg1[3] = 0;
  pu1 = (undefined1 *)FUN_0090cf54(0x28);
  arg1[3] = (int)pu1;
  arg1[4] = 0;
  *pu1 = 0;
  *(undefined4 *)(arg1[3] + 4) = 0;
  *(int *)(arg1[3] + 8) = arg1[3];
  *(int *)(arg1[3] + 0xc) = arg1[3];
  arg1[6] = 0;
  return arg1;
}

#pragma code_seg(".text$004B9E20")
int __fastcall Release_004B9E20(int *arg1)
{
  int i1;
  
  if (1 < (uint)arg1[2]) {
    i1 = arg1[2] - 1;
    arg1[2] = i1;
    return i1;
  }
  (**(code **)(*arg1 + 0x74))();
  return 0;
}
#pragma code_seg()
