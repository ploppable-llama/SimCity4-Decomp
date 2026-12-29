typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int __fastcall FUN_0057a2f0(int arg1);
int FUN_0057a720(...);
int FUN_0057ab20(...);
int FUN_0057abf0(...);
int FUN_0057ad90(...);
undefined4  BurnDownFire_0057B7B0(int *arg1);
int SetCause_0057B850(...);
int GetCause_0057B8C0(...);
undefined4  FUN_0057b930(int arg1);
int FUN_0057b980(...);
int FUN_0057ba00(...);
int FUN_0057ba70(...);
int FUN_0057baf0(...);
int FUN_0057bb60(...);
void __fastcall FUN_0057bea0(int arg1);
int FUN_0057bf10(...);
int __fastcall FUN_0057c040(int arg1);
int FUN_0057c0e0(...);
int FUN_0057c120(...);
undefined4 __fastcall Shutdown_0057C160(int arg1);
void __fastcall FUN_0057c1a0(int arg1, int _edx, int arg2, int arg3);
int ReadTuningParameters_0057C220(...);
int FUN_0057c2e0(...);
undefined4 __fastcall FUN_0057c320(int arg1);
void __fastcall FUN_0057c5b0(int arg1, int _edx, int arg2);
int FUN_0057c640(...);
void __fastcall FUN_0057c680(int arg1, int _edx, int arg2, int arg3);
int *  FUN_0057c750(int *arg1, int arg2, int *arg3);
void __fastcall FUN_0057ca60(int arg1, int _edx, int *arg2);
void __fastcall FUN_0057caf0(int *arg1);
void __fastcall FUN_0057cb30(int arg1);
int FUN_0057cd70(...);
int FUN_0057ce20(...);
int FUN_0057ced0(...);
int FUN_0057cf40(...);
int FUN_0057d000(...);
int AttemptDisasterStart_0057D040(...);
undefined4 __fastcall FUN_0057d180(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
int FUN_0057d200(...);
void  ReadTuningParameters_0057D280();
int FUN_00411870(...);
int FUN_00413dd0(...);
int FUN_00413fe0(...);
int FUN_0043fe10(...);
int FUN_00440850(...);
int FUN_0046f820(...);
int FUN_00473ec0(...);
int FUN_005650a0(...);
int FUN_00577460(...);
int FUN_005774c0(...);
int FUN_00577a70(...);
int FUN_00578160(...);
int FUN_005781e0(...);
int FUN_005796e0(...);
int UpdatePhase_0057A0D0(...);
int FUN_0057a200(...);
int FUN_0057b640(...);
int FUN_0057b800(...);
int FUN_0057bb90(...);
int FUN_0057c390(...);
int FUN_0057c460(...);
int FUN_0057c6e0(...);
int FUN_0057c7c0(...);
int FUN_0057cb90(...);
int FUN_0057cf90(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005e95c0(...);
int FUN_005ea080(...);
int FUN_005fd3c0(...);
int FUN_005fd480(...);
int FUN_005fd4f0(...);
int FUN_007d0410(...);
int FUN_008793ec(...);
int FUN_0088fedf(...);
int FUN_00890198(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_009136b1(...);
int FUN_009136ca(...);
int FUN_00913a5c(...);
int FUN_009457c6(...);
int FUN_009eef04(...);
int FUN_00a6d837(...);
extern undefined DAT_00b0a1d8;
extern undefined DAT_00b0a1e8;
extern undefined DAT_00b0a1ec;
extern undefined DAT_00b207e4;
extern undefined DAT_00b22b59;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined PTR_DAT_00b0a1dc;
extern undefined PTR_FUN_00a9e580;
extern undefined PTR_FUN_00a9e590;
extern undefined PTR_FUN_00a9e5b0;
extern undefined PTR_FUN_00a9e5f4;
extern undefined PTR_FUN_00a9e628;
extern undefined PTR_FUN_00a9e640;
extern undefined PTR_FUN_00a9e65c;
extern undefined PTR_FUN_00a9e66c;
extern undefined PTR_FUN_00a9e69c;
extern undefined PTR_FUN_00a9e720;
extern undefined PTR_FUN_00a9e730;
extern undefined PTR_FUN_00a9e750;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a9e0e4;
extern undefined PTR_PTR_00a9e460;

undefined4  BurnDownFire_0057B7B0(int *arg1);
undefined4  FUN_0057b930(int arg1);
void __fastcall FUN_0057bea0(int arg1);
undefined4 __fastcall Shutdown_0057C160(int arg1);
void __fastcall FUN_0057c1a0(int arg1, int _edx, int arg2, int arg3);
undefined4 __fastcall FUN_0057c320(int arg1);
void __fastcall FUN_0057c5b0(int arg1, int _edx, int arg2);
void __fastcall FUN_0057c680(int arg1, int _edx, int arg2, int arg3);
int *  FUN_0057c750(int *arg1, int arg2, int *arg3);
void __fastcall FUN_0057ca60(int arg1, int _edx, int *arg2);
void __fastcall FUN_0057caf0(int *arg1);
void __fastcall FUN_0057cb30(int arg1);
undefined4 __fastcall FUN_0057d180(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void  ReadTuningParameters_0057D280();

#pragma code_seg(".text$0057A2F0")
int __fastcall FUN_0057a2f0(int arg1)
{
  undefined4 *pu1;
  int i2;
  
  i2 = 0;
  for (pu1 = (undefined4 *)**(undefined4 **)(arg1 + 0xd8);
      pu1 != *(undefined4 **)(arg1 + 0xd8); pu1 = (undefined4 *)*pu1) {
    i2 = i2 + 1;
  }
  return i2;
}

#pragma code_seg(".text$0057C040")
int __fastcall FUN_0057c040(int arg1)
{
  if (*(int *)(arg1 + 0xc) != 0) {
    return *(int *)(arg1 + 0xc) + 8;
  }
  return 0;
}
#pragma code_seg()
