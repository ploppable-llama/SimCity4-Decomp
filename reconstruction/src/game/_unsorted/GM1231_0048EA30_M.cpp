//@@block 0048EA30
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_0048c960(int arg1);
void __fastcall FUN_0048c970(int arg1);
void  FUN_0048c980(undefined4 *arg1, int arg2, undefined4 *arg3);
int FUN_0048ca10(...);
/* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_0048ca40(int arg1, int _edx, int *arg2, int arg3);
void  FUN_0048cae0(undefined4 *arg1);
/* WARNING: Removing unreachable block (ram,0x0048cbc2) */ /* WARNING: Removing unreachable block (ram,0x0048cbc3) */ /* WARNING: Removing unreachable block (ram,0x0048cbd6) */ void __fastcall FUN_0048cb40(int arg1, int _edx, int *arg2, int *arg3);
void __fastcall FUN_0048cc30(int arg1);
int FUN_0048cde0(...);
int FUN_0048d800(...);
void __fastcall FUN_0048da50(int arg1, int _edx, undefined4 arg2);
void  FUN_0048daa0(undefined4 arg1);
int FUN_0048dae0(...);
int FUN_0048e2b0(...);
undefined4 __fastcall FUN_0048e460(int arg1);
int FUN_0048e900(...);
int  FUN_0048ea00(uint arg1);
int __stdcall FUN_0048ea30(uint arg1);
int FUN_0048ea70(...);
int FUN_0048eae0(...);
/* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_0048eb50(int arg1);
void __fastcall FUN_0048ed20(int arg1, int _edx, int *arg2, undefined4 *arg3);
int * __fastcall FUN_0048ee10(int *arg1, int _edx, int *arg2);
uint * __fastcall FUN_0048ee50(uint *arg1, int _edx, uint arg2);
void  FUN_0048eea0(int *arg1, int *arg2, int *arg3);
void __fastcall FUN_0048eef0(undefined1 *arg1);
int FUN_0048ef20(...);
bool __fastcall Write_0048EF60(int arg1, int _edx, int *arg2);
int FUN_0048f290(...);
undefined4  FUN_0048f490(undefined4 *arg1);
int FUN_0048f4d0(...);
/* WARNING: Type propagation algorithm not settling */ bool  FUN_0048f5b0(int *arg1, undefined4 arg2, undefined4 arg3);
int FUN_0048f660(...);
int FUN_0048fa40(...);
undefined4  FUN_0048ffa0(int *arg1, int *arg2);
int FUN_00490820(...);
int *  FUN_00490a60(int *arg1, int *arg2, int *arg3);
int *  FUN_00490ab0(int *arg1, int arg2, int *arg3);
int *  FUN_00490b00(int *arg1, int arg2, int *arg3);
int FUN_00490b80(...);
int FUN_00411870(...);
int FUN_00413e60(...);
int FUN_0043fe10(...);
int FUN_004495c0(...);
int FUN_00464130(...);
int FUN_004664a0(...);
int FUN_0047c1a0(...);
int FUN_0048cc90(...);
int FUN_0048cf10(...);
int FUN_0048dcd0(...);
int FUN_0048e8f0(...);
int FUN_00495430(...);
int FUN_00496790(...);
int FUN_004967b0(...);
int FUN_004b0390(...);
int FUN_005650a0(...);
int FUN_005bfe60(...);
int FUN_005d7710(...);
int FUN_005d99a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4250(...);
int FUN_005fd390(...);
int FUN_006bdf10(...);
int FUN_007d0410(...);
int FUN_007f6cb0(...);
int FUN_008090e0(...);
int FUN_00829bc0(...);
int FUN_008793ec(...);
int FUN_0088fedf(...);
int FUN_00890198(...);
int FUN_0089058f(...);
int FUN_0089157c(...);
int FUN_008915c1(...);
int FUN_008915ec(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009205a0(...);
int FUN_009207a4(...);
int FUN_00920811(...);
int FUN_00930b02(...);
int FUN_00930b91(...);
int FUN_009eef04(...);
int FUN_00a6d837(...);
extern undefined DAT_00b09480;
extern undefined DAT_00b09484;
extern undefined DAT_00b09488;
extern undefined DAT_00b207e4;
extern undefined DAT_00b216f8;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d44;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a8ed58;
extern undefined PTR_FUN_00a8ed5c;


































#pragma code_seg(".text$0048EA30")
int __stdcall FUN_0048ea30(uint arg1)
{
  int i1;
  uint u2;
  
  if (arg1 != 0) {
    u2 = 1;
    i1 = 0;
    do {
      if ((arg1 & u2) != 0) {
        return i1;
      }
      i1 = i1 + 1;
      u2 = u2 << 1;
    } while (i1 < 4);
  }
  return 4;
}













































