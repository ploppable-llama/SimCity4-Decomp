typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_0046f8d0(int *arg1);
void __fastcall FUN_0046f910(int *arg1, int _edx, int arg2, int arg3);
void __fastcall FUN_0046f9d0(int *arg1);
undefined4  FUN_0046fab0(undefined4 arg1);
int FUN_0046fb10(...);
undefined1 __fastcall Init_0046FD50(int arg1);
void __fastcall FUN_0046fdd0(int arg1, int _edx, int arg2);
uint __fastcall FUN_0046fe00(int arg1, int _edx, uint arg2);
void  FUN_0046fe80(undefined4 *arg1, int arg2, undefined4 *arg3);
void  FUN_0046fec0(int arg1, int arg2, undefined4 *arg3);
void __fastcall FUN_0046ffc0(float *arg1, int _edx, float *arg2);
int * __fastcall FUN_00470010(int *arg1, int _edx, int arg2, int arg3, int arg4, int arg5);
uint __fastcall Write_00470130(int arg1, int _edx, int *arg2);
void __fastcall FUN_00470250(int arg1, int _edx, char arg2);
undefined1 *  FUN_004702b0(undefined1 *arg1, undefined1 *arg2, undefined1 *arg3);
void  FUN_00470330(char *arg1, char *arg2, int arg3);
void  FUN_004703b0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_004703f0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
char *  FUN_00470430(int arg1, int arg2, char *arg3);
void  FUN_004706e0(undefined4 *arg1, int arg2, undefined4 *arg3);
void  FUN_004707d0(undefined1 *arg1, int arg2);
char *  FUN_004708b0(int arg1, int arg2, char *arg3);
int FUN_00470b50(...);
void __fastcall FUN_00470bc0(undefined1 *arg1);
int FUN_00470ca0(...);
int Shutdown_00470DC0(...);
int FUN_00470ec0(...);
int FUN_00471070(...);
int FUN_004710a0(...);
undefined4 __fastcall FUN_00471170(int *arg1);
int FUN_004711c0(...);
int FUN_00471290(...);
int FUN_004712e0(...);
int FUN_004713c0(...);
int FUN_004714e0(...);
int FUN_004715e0(...);
int FUN_00471620(...);
int FUN_004717b0(...);
int FUN_00471900(...);
int FUN_00471ba0(...);
int FUN_00408480(...);
int FUN_004089b0(...);
int FUN_0040daf0(...);
int FUN_00417730(...);
int FUN_0046f820(...);
int FUN_0046f860(...);
int FUN_0046fbf0(...);
int FUN_004710d0(...);
int FUN_00474150(...);
int FUN_0049a050(...);
int FUN_005d75d0(...);
int FUN_005d99a0(...);
int FUN_005d9fd0(...);
int FUN_005da580(...);
int FUN_005da8c0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005e8980(...);
int FUN_005e8c40(...);
int FUN_005e8c90(...);
int FUN_005e8cd0(...);
int FUN_005e9220(...);
int FUN_005f4250(...);
int FUN_005fd480(...);
int FUN_005fe210(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090eac5(...);
int FUN_0090fe93(...);
int FUN_009130be(...);
extern undefined DAT_00b18ba8;
extern undefined DAT_00b21640;
extern undefined DAT_00b43cec;
extern undefined DAT_00b6289c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a88344;
extern undefined PTR_FUN_00a88358;
extern undefined PTR_FUN_00a883bc;
extern undefined PTR_FUN_00a883d8;
extern undefined PTR_FUN_00a88460;
extern undefined PTR_PTR_00a88308;

void __fastcall FUN_0046f8d0(int *arg1);
void __fastcall FUN_0046f910(int *arg1, int _edx, int arg2, int arg3);
void __fastcall FUN_0046f9d0(int *arg1);
undefined4  FUN_0046fab0(undefined4 arg1);
void __fastcall FUN_0046fdd0(int arg1, int _edx, int arg2);
uint __fastcall FUN_0046fe00(int arg1, int _edx, uint arg2);
void  FUN_0046fe80(undefined4 *arg1, int arg2, undefined4 *arg3);
void  FUN_0046fec0(int arg1, int arg2, undefined4 *arg3);
void __fastcall FUN_0046ffc0(float *arg1, int _edx, float *arg2);
int * __fastcall FUN_00470010(int *arg1, int _edx, int arg2, int arg3, int arg4, int arg5);
uint __fastcall Write_00470130(int arg1, int _edx, int *arg2);
void __fastcall FUN_00470250(int arg1, int _edx, char arg2);
undefined1 *  FUN_004702b0(undefined1 *arg1, undefined1 *arg2, undefined1 *arg3);
void  FUN_004703b0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
char *  FUN_00470430(int arg1, int arg2, char *arg3);
void  FUN_004706e0(undefined4 *arg1, int arg2, undefined4 *arg3);
void  FUN_004707d0(undefined1 *arg1, int arg2);
char *  FUN_004708b0(int arg1, int arg2, char *arg3);
void __fastcall FUN_00470bc0(undefined1 *arg1);
undefined4 __fastcall FUN_00471170(int *arg1);

#pragma code_seg(".text$0046FD50")
undefined1 __fastcall Init_0046FD50(int arg1)
{
  if (*(char *)(arg1 + 4) == '\0') {
    *(undefined1 *)(arg1 + 4) = 1;
    FUN_0046fbf0();
  }
  return 1;
}

#pragma code_seg(".text$00470330")
void  FUN_00470330(char *arg1, char *arg2, int arg3)
{
  char *pc1;
  
  if (arg1 != arg2) {
    pc1 = arg1 + 0x18;
    do {
      *arg1 = *arg1 + '\x01';
      *(undefined4 *)(pc1 + -0x14) = *(undefined4 *)(arg3 + 4);
      *(undefined4 *)(pc1 + -0x10) = *(undefined4 *)(arg3 + 8);
      *(undefined4 *)(pc1 + -0xc) = *(undefined4 *)(arg3 + 0xc);
      *(undefined4 *)(pc1 + -8) = *(undefined4 *)(arg3 + 0x10);
      *(undefined4 *)(pc1 + -4) = *(undefined4 *)(arg3 + 0x14);
      *(undefined4 *)pc1 = *(undefined4 *)(arg3 + 0x18);
      *(undefined4 *)(pc1 + 4) = *(undefined4 *)(arg3 + 0x1c);
      *(undefined4 *)(pc1 + 8) = *(undefined4 *)(arg3 + 0x20);
      *(undefined4 *)(pc1 + 0xc) = *(undefined4 *)(arg3 + 0x24);
      *(undefined4 *)(pc1 + 0x10) = *(undefined4 *)(arg3 + 0x28);
      *(undefined4 *)(pc1 + 0x14) = *(undefined4 *)(arg3 + 0x2c);
      *(undefined4 *)(pc1 + 0x18) = *(undefined4 *)(arg3 + 0x30);
      *(undefined4 *)(pc1 + 0x1c) = *(undefined4 *)(arg3 + 0x34);
      pc1[-0x17] = *(char *)(arg3 + 1);
      arg1 = arg1 + 0x38;
      pc1 = pc1 + 0x38;
    } while (arg1 != arg2);
  }
  return;
}

#pragma code_seg(".text$004703F0")
void  FUN_004703f0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3)
{
  for (; arg1 != arg2; arg1 = arg1 + 5) {
    *arg1 = *arg3;
    arg1[1] = arg3[1];
    arg1[2] = arg3[2];
    *(undefined1 *)(arg1 + 3) = *(undefined1 *)(arg3 + 3);
    arg1[4] = arg3[4];
  }
  return;
}
#pragma code_seg()
