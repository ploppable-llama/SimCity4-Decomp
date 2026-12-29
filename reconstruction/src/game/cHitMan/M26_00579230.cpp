typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_00578390(...);
void __fastcall FUN_005784b0(int arg1, int _edx, int *arg2);
int FUN_005785b0(...);
int FUN_00578600(...);
int FUN_00578690(...);
int FUN_00578730(...);
int  FUN_00578760(int arg1, int arg2, int arg3);
int FUN_005787d0(...);
int FUN_00578930(...);
int FUN_00578a10(...);
int FUN_00578b30(...);
int FUN_00578b70(...);
int FUN_00578ba0(...);
int FUN_00578d80(...);
undefined4  FUN_00578e10(int *arg1);
int FUN_00578f10(...);
int DisasterHasBegun_00578FC0(...);
int QueryInterface_005790C0(...);
int __fastcall FUN_00579100(int arg1);
undefined1 __fastcall ExtinguishCell_00579110(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
undefined4 __fastcall AttemptDisasterStart_00579150(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_00579190(int arg1);
undefined4 __fastcall FUN_005791b0(int *arg1, int _edx, int arg2, int *arg3);
undefined4 __fastcall FUN_00579230(int arg1, int _edx, undefined4 arg2);
undefined4  ExtinguishFire_00579250(int arg1);
void  GetManager_005793E0();
void __fastcall FUN_00579400(int arg1, int _edx, int arg2);
void __fastcall SetSeverity_00579480(int arg1, int _edx, int arg2);
int FUN_00579570(...);
undefined4 __fastcall DoMessage_00579600(int arg1, int _edx, int *arg2);
int __fastcall FUN_005796b0(int arg1, int _edx, uint arg2);
int * __fastcall FUN_00579a20(int arg1, int _edx, int arg2);
int GetFireCountInCellRect_00579A60(...);
int FUN_00579ae0(...);
int FUN_00579b40(...);
undefined4 __fastcall FUN_00579ba0(int arg1);
int Extinguish_00579BD0(...);
int FUN_00579bf0(...);
void __fastcall UpdatePhase_0057A0D0(int arg1);
int FUN_0057a200(...);
int FUN_00408420(...);
int FUN_004089b0(...);
int FUN_00408a70(...);
int FUN_0046f820(...);
int FUN_0046fe00(...);
int FUN_00470250(...);
int FUN_00472790(...);
int FUN_00497520(...);
int FUN_00497a00(...);
int FUN_00577470(...);
int FUN_005776f0(...);
int FUN_00577730(...);
int FUN_00577ef0(...);
int Shutdown_005780A0(...);
int FUN_00578160(...);
int FUN_005781e0(...);
int FUN_00579500(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005fd4b0(...);
int FUN_00602600(...);
int FUN_0088fedf(...);
int FUN_0088fefb(...);
int FUN_0088ff0a(...);
int FUN_00890181(...);
int FUN_00890198(...);
int FUN_008905c4(...);
int FUN_008905f0(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_0090d997(...);
int FUN_0090da1e(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_009136b1(...);
int FUN_009457c6(...);
int FUN_00a6d837(...);
extern undefined DAT_00b0a1c0;
extern undefined DAT_00b0a1c4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b43dc4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9e380;
extern undefined PTR_FUN_00a9e390;
extern undefined PTR_FUN_00a9e3dc;
extern undefined PTR_FUN_00a9e4d4;
extern undefined PTR_FUN_00a9e4d8;
extern undefined PTR_FUN_00a9e4dc;
extern undefined PTR_FUN_00a9e50c;
extern undefined PTR_FUN_00a9e51c;
extern undefined PTR_FUN_00a9e54c;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a9e2a8;
extern undefined PTR_PTR_00a9e4a4;

void __fastcall FUN_005784b0(int arg1, int _edx, int *arg2);
int  FUN_00578760(int arg1, int arg2, int arg3);
undefined4  FUN_00578e10(int *arg1);
int __fastcall FUN_00579100(int arg1);
undefined1 __fastcall ExtinguishCell_00579110(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
undefined4 __fastcall AttemptDisasterStart_00579150(int arg1, int _edx, undefined4 arg2, undefined4 arg3);
void __fastcall FUN_00579190(int arg1);
undefined4 __fastcall FUN_005791b0(int *arg1, int _edx, int arg2, int *arg3);
undefined4  ExtinguishFire_00579250(int arg1);
void  GetManager_005793E0();
void __fastcall FUN_00579400(int arg1, int _edx, int arg2);
void __fastcall SetSeverity_00579480(int arg1, int _edx, int arg2);
undefined4 __fastcall DoMessage_00579600(int arg1, int _edx, int *arg2);
int * __fastcall FUN_00579a20(int arg1, int _edx, int arg2);
undefined4 __fastcall FUN_00579ba0(int arg1);
void __fastcall UpdatePhase_0057A0D0(int arg1);

#pragma code_seg(".text$00579230")
undefined4 __fastcall FUN_00579230(int arg1, int _edx, undefined4 arg2)
{
  if (*(int *)(arg1 + 0xd4) == 0) {
    *(undefined4 *)(arg1 + 0xd4) = arg2;
  }
  return *(undefined4 *)(arg1 + 0xd4);
}

#pragma code_seg(".text$005796B0")
int __fastcall FUN_005796b0(int arg1, int _edx, uint arg2)
{
  int i1;
  uint *pu2;
  
  pu2 = *(uint **)(arg1 + 0x58);
  i1 = 0;
  do {
    if (arg2 < *pu2) {
      return i1;
    }
    i1 = i1 + 1;
    pu2 = pu2 + 1;
  } while (i1 < 5);
  return 5;
}
#pragma code_seg()
