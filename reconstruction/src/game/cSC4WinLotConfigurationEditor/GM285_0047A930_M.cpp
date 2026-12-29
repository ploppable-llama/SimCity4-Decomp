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
void __stdcall FUN_0047a930(undefined1 *arg1, undefined1 *arg2, undefined1 *arg3, undefined1 *arg4, undefined4 *arg5);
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
int FUN_0090ddf1(...);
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


#pragma code_seg(".text$0047A930")
void __stdcall FUN_0047a930(undefined1 *arg1, undefined1 *arg2, undefined1 *arg3, undefined1 *arg4, undefined4 *arg5)
{
  *arg5 = 0x3f000000;
  switch(*arg1) {
  case 0:
    *arg2 = 0;
    *arg3 = 0;
    *arg4 = 0x80;
    return;
  case 1:
    *arg2 = 0x80;
    *arg3 = 0;
    *arg4 = 0x80;
    return;
  case 2:
    *arg2 = 0;
    *arg3 = 0x80;
    *arg4 = 0x80;
    return;
  case 3:
    *arg2 = 0;
    *arg3 = 0x48;
    *arg4 = 0x48;
    return;
  case 4:
    *arg2 = 0;
    *arg3 = 0x80;
    *arg4 = 0;
    return;
  default:
    *arg2 = 0x80;
    *arg3 = 0x80;
    *arg4 = 0x80;
    return;
  }
}



