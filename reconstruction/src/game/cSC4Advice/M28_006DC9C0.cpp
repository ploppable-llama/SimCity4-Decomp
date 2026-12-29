typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4  FUN_006dc9a0();
undefined4 __fastcall FUN_006dc9c0(undefined4 arg1, int _edx, byte arg2);
void __fastcall FUN_006df540(int arg1);
int FUN_006df570(...);
undefined4  FUN_006df750();
int GetDispatchesAtStation_006DF770(...);
int FUN_006df9c0(...);
undefined4  GetDispatchAutomataProperties_006DFAC0(undefined4 arg1, undefined4 *arg2, undefined4 *arg3, undefined4 *arg4);
int __fastcall FUN_006dfaf0(int *arg1);
int __fastcall GetMaxPossibleDispatchCount_006DFB20(int *arg1);
int * __fastcall DispatchFromNearestStation_006DFB60(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 *arg4);
void  FUN_006dfc30();
void  FUN_006dfc40();
int FUN_006dfc50(...);
int FUN_006dfc60(...);
int FUN_006dfc70(...);
int FUN_006dff70(...);
int FUN_006dffd0(...);
int GetStations_006E0010(...);
int FUN_006e0030(...);
undefined4  FUN_006e0050();
undefined4 __fastcall FUN_006e0060(int *arg1, int _edx, uint arg2, int *arg3);
undefined1  FUN_006e0100();
undefined1 __fastcall FUN_006e0120(int arg1);
undefined4 __fastcall FUN_006e0130(int arg1);
int __fastcall FUN_006e0140(int arg1);
int FUN_006e0180(...);
int GetJails_006E01A0(...);
float10 __fastcall FUN_006e0200(int arg1);
bool  FUN_006e0210(int arg1);
int FUN_00411870(...);
int FUN_00413dd0(...);
int FUN_00413e60(...);
int FUN_00413fe0(...);
int FUN_005d76a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005fd480(...);
int QueryInterface_006AC550(...);
int FUN_006ac860(...);
int FUN_006dc3d0(...);
int FUN_006dc730(...);
int FUN_006dc870(...);
int FUN_006dc8f0(...);
int FUN_006dc9e0(...);
int FUN_006dd110(...);
int FUN_006dd380(...);
int FUN_006df820(...);
int FUN_008793ec(...);
extern undefined DAT_00b207e4;
extern undefined DAT_00b43d04;
extern undefined DAT_00b49b60;
extern undefined PTR_FUN_00ab22a4;
extern undefined PTR_FUN_00ab22bc;
extern undefined PTR_FUN_00ab22d0;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

undefined4  FUN_006dc9a0();
void __fastcall FUN_006df540(int arg1);
undefined4  GetDispatchAutomataProperties_006DFAC0(undefined4 arg1, undefined4 *arg2, undefined4 *arg3, undefined4 *arg4);
int __fastcall FUN_006dfaf0(int *arg1);
int __fastcall GetMaxPossibleDispatchCount_006DFB20(int *arg1);
int * __fastcall DispatchFromNearestStation_006DFB60(int *arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 *arg4);
void  FUN_006dfc30();
void  FUN_006dfc40();
undefined4 __fastcall FUN_006e0060(int *arg1, int _edx, uint arg2, int *arg3);
int __fastcall FUN_006e0140(int arg1);
bool  FUN_006e0210(int arg1);

#pragma code_seg(".text$006DC9C0")
undefined4 __fastcall FUN_006dc9c0(undefined4 arg1, int _edx, byte arg2)
{
  FUN_006dc730();
  if ((arg2 & 1) != 0) {
    FUN_005e5620(arg1);
  }
  return arg1;
}

#pragma code_seg(".text$006DF750")
undefined4  FUN_006df750()
{
  return 0xc0b06e8;
}

#pragma code_seg(".text$006E0050")
undefined4  FUN_006e0050()
{
  return 0x6990c04f;
}

#pragma code_seg(".text$006E0100")
undefined1  FUN_006e0100()
{
  if (DAT_00b49b60 != '\0') {
    DAT_00b49b60 = '\0';
  }
  return 1;
}

#pragma code_seg(".text$006E0120")
undefined1 __fastcall FUN_006e0120(int arg1)
{
  return *(undefined1 *)(arg1 + 0xa4);
}

#pragma code_seg(".text$006E0130")
undefined4 __fastcall FUN_006e0130(int arg1)
{
  return *(undefined4 *)(arg1 + 0xa8);
}

#pragma code_seg(".text$006E0200")
float10 __fastcall FUN_006e0200(int arg1)
{
  return (float10)*(float *)(arg1 + 0x98);
}
#pragma code_seg()
