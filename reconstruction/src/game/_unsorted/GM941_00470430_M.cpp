//@@block 00470430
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




















































#pragma code_seg(".text$00470430")
char *  FUN_00470430(int arg1, int arg2, char *arg3)
{
  char *pc1;
  undefined4 *pu2;
  int i3;
  int i4;
  
  i3 = (arg2 - arg1) / 0x38;
  if (i3 >= 4) {
    i4 = (i3 - 4U >> 2) + 1;
    pu2 = (undefined4 *)(arg1 + 0x18);
    arg1 = arg1 + i4 * 0xe0;
    pc1 = arg3 + 0x18;
    i3 = i3 + i4 * -4;
    do {
      *arg3 = *arg3 + '\x01';
      *(undefined4 *)(pc1 + -0x14) = pu2[-5];
      *(undefined4 *)(pc1 + -0x10) = pu2[-4];
      *(undefined4 *)(pc1 + -0xc) = pu2[-3];
      *(undefined4 *)(pc1 + -8) = pu2[-2];
      *(undefined4 *)(pc1 + -4) = pu2[-1];
      *(undefined4 *)pc1 = *pu2;
      *(undefined4 *)(pc1 + 4) = pu2[1];
      *(undefined4 *)(pc1 + 8) = pu2[2];
      *(undefined4 *)(pc1 + 0xc) = pu2[3];
      *(undefined4 *)(pc1 + 0x10) = pu2[4];
      *(undefined4 *)(pc1 + 0x14) = pu2[5];
      *(undefined4 *)(pc1 + 0x18) = pu2[6];
      *(undefined4 *)(pc1 + 0x1c) = pu2[7];
      pc1[-0x17] = *(char *)((int)pu2 + -0x17);
      pc1[0x20] = pc1[0x20] + '\x01';
      *(undefined4 *)(pc1 + 0x24) = pu2[9];
      *(undefined4 *)(pc1 + 0x28) = pu2[10];
      *(undefined4 *)(pc1 + 0x2c) = pu2[0xb];
      *(undefined4 *)(pc1 + 0x30) = pu2[0xc];
      *(undefined4 *)(pc1 + 0x34) = pu2[0xd];
      *(undefined4 *)(pc1 + 0x38) = pu2[0xe];
      *(undefined4 *)(pc1 + 0x3c) = pu2[0xf];
      *(undefined4 *)(pc1 + 0x40) = pu2[0x10];
      *(undefined4 *)(pc1 + 0x44) = pu2[0x11];
      *(undefined4 *)(pc1 + 0x48) = pu2[0x12];
      *(undefined4 *)(pc1 + 0x4c) = pu2[0x13];
      *(undefined4 *)(pc1 + 0x50) = pu2[0x14];
      *(undefined4 *)(pc1 + 0x54) = pu2[0x15];
      pc1[0x21] = *(char *)((int)pu2 + 0x21);
      pc1[0x58] = pc1[0x58] + '\x01';
      *(undefined4 *)(pc1 + 0x5c) = pu2[0x17];
      *(undefined4 *)(pc1 + 0x60) = pu2[0x18];
      *(undefined4 *)(pc1 + 100) = pu2[0x19];
      *(undefined4 *)(pc1 + 0x68) = pu2[0x1a];
      *(undefined4 *)(pc1 + 0x6c) = pu2[0x1b];
      *(undefined4 *)(pc1 + 0x70) = pu2[0x1c];
      *(undefined4 *)(pc1 + 0x74) = pu2[0x1d];
      *(undefined4 *)(pc1 + 0x78) = pu2[0x1e];
      *(undefined4 *)(pc1 + 0x7c) = pu2[0x1f];
      *(undefined4 *)(pc1 + 0x80) = pu2[0x20];
      *(undefined4 *)(pc1 + 0x84) = pu2[0x21];
      *(undefined4 *)(pc1 + 0x88) = pu2[0x22];
      *(undefined4 *)(pc1 + 0x8c) = pu2[0x23];
      pc1[0x59] = *(char *)((int)pu2 + 0x59);
      pc1[0x90] = pc1[0x90] + '\x01';
      *(undefined4 *)(pc1 + 0x94) = pu2[0x25];
      *(undefined4 *)(pc1 + 0x98) = pu2[0x26];
      *(undefined4 *)(pc1 + 0x9c) = pu2[0x27];
      *(undefined4 *)(pc1 + 0xa0) = pu2[0x28];
      *(undefined4 *)(pc1 + 0xa4) = pu2[0x29];
      *(undefined4 *)(pc1 + 0xa8) = pu2[0x2a];
      *(undefined4 *)(pc1 + 0xac) = pu2[0x2b];
      *(undefined4 *)(pc1 + 0xb0) = pu2[0x2c];
      *(undefined4 *)(pc1 + 0xb4) = pu2[0x2d];
      *(undefined4 *)(pc1 + 0xb8) = pu2[0x2e];
      *(undefined4 *)(pc1 + 0xbc) = pu2[0x2f];
      *(undefined4 *)(pc1 + 0xc0) = pu2[0x30];
      *(undefined4 *)(pc1 + 0xc4) = pu2[0x31];
      pc1[0x91] = *(char *)((int)pu2 + 0x91);
      pu2 = pu2 + 0x38;
      arg3 = arg3 + 0xe0;
      pc1 = pc1 + 0xe0;
      i4 = i4 + -1;
    } while (i4 != 0);
  }
  if (0 < i3) {
    pc1 = arg3 + 0x18;
    pu2 = (undefined4 *)(arg1 + 0x18);
    do {
      *arg3 = *arg3 + '\x01';
      *(undefined4 *)(pc1 + -0x14) = pu2[-5];
      *(undefined4 *)(pc1 + -0x10) = pu2[-4];
      *(undefined4 *)(pc1 + -0xc) = pu2[-3];
      *(undefined4 *)(pc1 + -8) = pu2[-2];
      *(undefined4 *)(pc1 + -4) = pu2[-1];
      *(undefined4 *)pc1 = *pu2;
      *(undefined4 *)(pc1 + 4) = pu2[1];
      *(undefined4 *)(pc1 + 8) = pu2[2];
      *(undefined4 *)(pc1 + 0xc) = pu2[3];
      *(undefined4 *)(pc1 + 0x10) = pu2[4];
      *(undefined4 *)(pc1 + 0x14) = pu2[5];
      *(undefined4 *)(pc1 + 0x18) = pu2[6];
      *(undefined4 *)(pc1 + 0x1c) = pu2[7];
      pc1[-0x17] = *(char *)((int)pu2 + -0x17);
      pu2 = pu2 + 0xe;
      arg3 = arg3 + 0x38;
      pc1 = pc1 + 0x38;
      i3 = i3 + -1;
    } while (i3 != 0);
  }
  return arg3;
}





















