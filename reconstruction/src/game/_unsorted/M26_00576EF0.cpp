typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_00576300(...);
int  FUN_005763f0();
int FUN_00576420(...);
void __fastcall FUN_00576580(int arg1);
int FUN_00576640(...);
void __fastcall FUN_00576b10(int arg1, int _edx, int arg2);
undefined4  FUN_00576b80(int *arg1);
int FUN_00576e10(...);
undefined4 __fastcall FUN_00576e70(int arg1, int _edx, int *arg2);
int __fastcall FUN_00576ef0(int arg1);
int FUN_00576f00(...);
void __fastcall GetLocation_00576F60(int arg1);
int FUN_00576fd0(...);
void __fastcall FUN_005771b0(int arg1, int _edx, undefined4 *arg2);
int FUN_00577200(...);
int FUN_005772b0(...);
int FUN_00577310(...);
int StartDisasterEffect_00577360(...);
void __fastcall FUN_005773c0(int *arg1, int _edx, char arg2);
int FUN_00577400(...);
void __fastcall FUN_00577460(int arg1);
int FUN_00577470(...);
int FUN_005774c0(...);
undefined4 __fastcall GetMostRecentDisasterLocation_005775E0(int arg1, int _edx, int arg2, undefined4 *arg3, undefined4 *arg4);
int __fastcall GetDisasterLocationCount_00577680(int arg1);
void  FUN_00577730(int arg1);
undefined4 __fastcall FUN_00577770(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3, undefined4 *arg4);
undefined4 __fastcall FUN_00577920(int arg1, int _edx, int arg2, int *arg3, undefined4 *arg4, undefined4 *arg5);
int __fastcall FUN_00577990(int arg1);
void __fastcall FUN_005779c0(int arg1);
int FUN_00577af0(...);
int FUN_00577ca0(...);
int DisasterHasEnded_00577E90(...);
void __fastcall FUN_00577ef0(int arg1);
int Shutdown_005780A0(...);
int FUN_00578160(...);
int FUN_005781e0(...);
int FUN_00578230(...);
int FUN_005782b0(...);
int FUN_00578310(...);
int FUN_005650a0(...);
int FUN_005756f0(...);
int FUN_005759b0(...);
int FUN_00575ac0(...);
int FUN_00575de0(...);
int FUN_00576150(...);
int FUN_00576280(...);
int FUN_00576490(...);
int FUN_00577010(...);
int FUN_005770e0(...);
int FUN_00577540(...);
int FUN_005776f0(...);
int FUN_00577a70(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00602600(...);
int FUN_007c61a0(...);
int FUN_0088ff0a(...);
int FUN_00890377(...);
int FUN_008905f0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00913761(...);
int FUN_009457c6(...);
int FUN_00a6d837(...);
extern undefined DAT_00b0a1ac;
extern undefined DAT_00b22ad9;
extern undefined DAT_00b22adc;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d98;
extern undefined PTR_FUN_00a9e130;
extern undefined PTR_FUN_00a9e140;
extern undefined PTR_FUN_00a9e160;
extern undefined PTR_FUN_00a9e190;
extern undefined PTR_FUN_00a9e1a8;
extern undefined PTR_FUN_00a9e1b8;
extern undefined PTR_FUN_00a9e1e8;
extern undefined PTR_FUN_00a9e248;
extern undefined PTR_FUN_00a9e258;
extern undefined PTR_FUN_00a9e27c;
extern undefined PTR_FUN_00a9e324;
extern undefined PTR_FUN_00a9e334;
extern undefined PTR_FUN_00a9e364;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a9e20c;
extern undefined PTR_PTR_00a9e224;
extern undefined PTR_PTR_00a9e2f4;

int  FUN_005763f0();
void __fastcall FUN_00576580(int arg1);
void __fastcall FUN_00576b10(int arg1, int _edx, int arg2);
undefined4  FUN_00576b80(int *arg1);
undefined4 __fastcall FUN_00576e70(int arg1, int _edx, int *arg2);
void __fastcall GetLocation_00576F60(int arg1);
void __fastcall FUN_005771b0(int arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_005773c0(int *arg1, int _edx, char arg2);
void __fastcall FUN_00577460(int arg1);
undefined4 __fastcall GetMostRecentDisasterLocation_005775E0(int arg1, int _edx, int arg2, undefined4 *arg3, undefined4 *arg4);
void  FUN_00577730(int arg1);
undefined4 __fastcall FUN_00577770(int arg1, int _edx, undefined4 *arg2, undefined4 *arg3, undefined4 *arg4);
undefined4 __fastcall FUN_00577920(int arg1, int _edx, int arg2, int *arg3, undefined4 *arg4, undefined4 *arg5);
int __fastcall FUN_00577990(int arg1);
void __fastcall FUN_005779c0(int arg1);
void __fastcall FUN_00577ef0(int arg1);

#pragma code_seg(".text$00576EF0")
int __fastcall FUN_00576ef0(int arg1)
{
  if (*(int *)(arg1 + 0x1c) != 0) {
    return *(int *)(arg1 + 0x1c) + 8;
  }
  return 0;
}

#pragma code_seg(".text$00577680")
int __fastcall GetDisasterLocationCount_00577680(int arg1)
{
  return (*(int *)(arg1 + 200) - *(int *)(arg1 + 0xc4)) / 0x14;
}
#pragma code_seg()
