typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_004fb2b0(...);
undefined4 __fastcall FUN_004fb340(int arg1);
int FUN_004fb380(...);
void __fastcall FUN_004fb570(int arg1, int _edx, float arg2, undefined4 arg3);
bool __fastcall Write_004FB5B0(int arg1, int _edx, int *arg2);
void __fastcall FUN_004fb6c0(int *arg1, int _edx, int *arg2, uint *arg3);
void __fastcall FUN_004fb780(int *arg1);
undefined4 __fastcall FUN_004fb9f0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int FUN_004fba20(...);
int FUN_004fbb40(...);
void __fastcall Pause_004FBBF0(int arg1);
void __fastcall Resume_004FBC00(int arg1);
int FUN_004fbcf0(...);
void __fastcall FUN_004fbd30(int arg1, int _edx, int arg2, uint arg3, undefined4 *arg4);
int FUN_004fc6b0(...);
undefined1  FUN_004fc710(int *arg1);
int __fastcall FUN_004fc8e0(int arg1);
undefined1  FUN_004fc900();
int FUN_004fc910(...);
void __fastcall FUN_004fcca0(int *arg1);
void __fastcall FUN_004fcef0(int arg1, int _edx, int arg2);
void __fastcall FUN_004fcfc0(int *arg1, int _edx, int arg2);
int FUN_004fcfe0(...);
void __fastcall SetCallNumber_004FD2A0(int arg1, int _edx, undefined2 arg2);
int Shutdown_004FD2C0(...);
bool __fastcall Write_004FD380(int arg1, int _edx, int *arg2);
int FUN_004fd420(...);
void __fastcall FUN_004fd600(float *arg1, int _edx, float arg2, float arg3);
int HandleEnterState_004FD640(...);
int FUN_004fd700(...);
int FUN_004fd750(...);
int FUN_004fd790(...);
int FUN_004fdcf0(...);
void __fastcall FUN_004fdf90(float *arg1, int _edx, float arg2, float arg3);
void __fastcall FUN_004fdff0(int arg1);
int FUN_004ff3f0(...);
int HandlePlayerDriveCommand_004FF6E0(...);
int FUN_004ff840(...);
int FUN_004ffae0(...);
int FUN_004ffd80(...);
int FUN_0046b4a0(...);
int FUN_0046fe60(...);
int HandleEnterState_004FA7D0(...);
int HandleExitState_004FA830(...);
int FUN_004fa880(...);
int FUN_004fa8b0(...);
int FUN_004fa960(...);
int FUN_004fac60(...);
int Write_004FB060(...);
int FUN_004fb0b0(...);
int FUN_004fb270(...);
int FUN_004fb8d0(...);
int FUN_004fbfe0(...);
int FUN_004fe050(...);
int FUN_004fe850(...);
int HandlePlayerDriveCommand_005056A0(...);
int UpdateEffects_00505940(...);
int FUN_00506200(...);
int FUN_00506280(...);
int FUN_00506970(...);
int FUN_00508c50(...);
int FUN_0050a2d0(...);
int SetOrientation_0050AF10(...);
int FUN_0050c3b0(...);
int FUN_0050cb80(...);
int FUN_005125e0(...);
int FUN_00512780(...);
int FUN_00513e60(...);
int FUN_0051ca60(...);
int FUN_005650a0(...);
int FUN_005d99a0(...);
int FUN_005da580(...);
int FUN_005e5620(...);
int FUN_00602640(...);
int FUN_006809e0(...);
int FUN_00696880(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009f0090(...);
extern undefined DAT_00b09904;
extern undefined DAT_00b09908;
extern undefined DAT_00b0990c;
extern undefined DAT_00b09a04;
extern undefined DAT_00b09a08;
extern undefined DAT_00b09a0c;
extern undefined DAT_00b21b00;
extern undefined DAT_00b21b0c;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dc4;
extern undefined PTR_FUN_00a94818;
extern undefined PTR_FUN_00a94828;
extern undefined PTR_FUN_00a94840;
extern undefined PTR_FUN_00a94850;
extern undefined PTR_FUN_00a94a0c;
extern undefined PTR_FUN_00a94a1c;
extern undefined PTR_FUN_00a94a30;
extern undefined PTR_FUN_00a94a94;
extern undefined PTR_FUN_00a94ab0;
extern undefined PTR_FUN_00a94b38;

undefined4 __fastcall FUN_004fb340(int arg1);
void __fastcall FUN_004fb570(int arg1, int _edx, float arg2, undefined4 arg3);
bool __fastcall Write_004FB5B0(int arg1, int _edx, int *arg2);
void __fastcall FUN_004fb6c0(int *arg1, int _edx, int *arg2, uint *arg3);
void __fastcall FUN_004fb780(int *arg1);
undefined4 __fastcall FUN_004fb9f0(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_004fbd30(int arg1, int _edx, int arg2, uint arg3, undefined4 *arg4);
undefined1  FUN_004fc710(int *arg1);
int __fastcall FUN_004fc8e0(int arg1);
undefined1  FUN_004fc900();
void __fastcall FUN_004fcca0(int *arg1);
void __fastcall FUN_004fcef0(int arg1, int _edx, int arg2);
void __fastcall FUN_004fcfc0(int *arg1, int _edx, int arg2);
bool __fastcall Write_004FD380(int arg1, int _edx, int *arg2);
void __fastcall FUN_004fd600(float *arg1, int _edx, float arg2, float arg3);
void __fastcall FUN_004fdf90(float *arg1, int _edx, float arg2, float arg3);
void __fastcall FUN_004fdff0(int arg1);

#pragma code_seg(".text$004FBBF0")
void __fastcall Pause_004FBBF0(int arg1)
{
  *(undefined1 *)(arg1 + 0x4d) = 1;
  return;
}

#pragma code_seg(".text$004FBC00")
void __fastcall Resume_004FBC00(int arg1)
{
  *(undefined1 *)(arg1 + 0x4d) = 0;
  return;
}

#pragma code_seg(".text$004FD2A0")
void __fastcall SetCallNumber_004FD2A0(int arg1, int _edx, undefined2 arg2)
{
  *(undefined2 *)(arg1 + 0x330) = arg2;
  return;
}
#pragma code_seg()
