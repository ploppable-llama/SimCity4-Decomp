//@@block 004708B0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_004708B0; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_004708B0;
void __fastcall FUN_0046f8d0_004708B0(int *arg1);
void __fastcall FUN_0046f910_004708B0(int *arg1, int _edx, int arg2, int arg3);
void __fastcall FUN_0046f9d0_004708B0(int *arg1);
undefined4  FUN_0046fab0_004708B0(undefined4 arg1);
int FUN_0046fb10_004708B0(...);
undefined1 __fastcall Init_0046FD50_004708B0(int arg1);
void __fastcall FUN_0046fdd0_004708B0(int arg1, int _edx, int arg2);
uint __fastcall FUN_0046fe00_004708B0(int arg1, int _edx, uint arg2);
void  FUN_0046fe80_004708B0(undefined4 *arg1, int arg2, undefined4 *arg3);
void  FUN_0046fec0_004708B0(int arg1, int arg2, undefined4 *arg3);
void __fastcall FUN_0046ffc0_004708B0(float *arg1, bool _edx, float *arg2);
int * __fastcall FUN_00470010_004708B0(int *arg1, int _edx, int arg2, int arg3, int arg4, int arg5);
uint __fastcall Write_00470130_004708B0(int arg1, int _edx, int *arg2);
void __fastcall FUN_00470250_004708B0(int arg1, int _edx, char arg2);
undefined1 *  FUN_004702b0_004708B0(undefined1 *arg1, undefined1 *arg2, undefined1 *arg3);
void  FUN_00470330_004708B0(char *arg1, char *arg2, int arg3);
int  FUN_004703b0_004708B0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
void  FUN_004703f0_004708B0(undefined4 *arg1, undefined4 *arg2, undefined4 *arg3);
char *  FUN_00470430_004708B0(int arg1, int arg2, char *arg3);
void  FUN_004706e0_004708B0(undefined4 *arg1, int arg2, undefined4 *arg3);
void  FUN_004707d0_004708B0(undefined1 *arg1, int arg2);
char *  FUN_004708b0_004708B0(int arg1, int arg2, char *arg3);
int FUN_00470b50_004708B0(...);
void __fastcall FUN_00470bc0_004708B0(undefined1 *arg1);
int FUN_00470ca0_004708B0(...);
int Shutdown_00470DC0_004708B0(...);
int FUN_00470ec0_004708B0(...);
int FUN_00471070_004708B0(...);
int FUN_004710a0_004708B0(...);
undefined4 __fastcall FUN_00471170_004708B0(int *arg1);
int FUN_004711c0_004708B0(...);
int FUN_00471290_004708B0(...);
int FUN_004712e0_004708B0(...);
int FUN_004713c0_004708B0(...);
int FUN_004714e0_004708B0(...);
int FUN_004715e0_004708B0(...);
int FUN_00471620_004708B0(...);
int FUN_004717b0_004708B0(...);
int FUN_00471900_004708B0(...);
int FUN_00471ba0_004708B0(...);
int FUN_00408480_004708B0(...);
int FUN_004089b0_004708B0(...);
int FUN_0040daf0_004708B0(...);
int FUN_00417730_004708B0(...);
int FUN_0046f820_004708B0(...);
int FUN_0046f860_004708B0(...);
int FUN_0046fbf0_004708B0(...);
int FUN_004710d0_004708B0(...);
int FUN_00474150_004708B0(...);
int FUN_0049a050_004708B0(...);
int FUN_005d75d0_004708B0(...);
int FUN_005d99a0_004708B0(...);
int FUN_005d9fd0_004708B0(...);
int FUN_005da580_004708B0(...);
int FUN_005da8c0_004708B0(...);
int FUN_005e55e0_004708B0(...);
int FUN_005e5620_004708B0(...);
int FUN_005e8980_004708B0(...);
int FUN_005e8c40_004708B0(...);
int FUN_005e8c90_004708B0(...);
int FUN_005e8cd0_004708B0(...);
int FUN_005e9220_004708B0(...);
int FUN_005f4250_004708B0(...);
int FUN_005fd480_004708B0(...);
int FUN_005fe210_004708B0(...);
int FUN_0090cf54_004708B0(...);
int FUN_0090cf63_004708B0(...);
int FUN_0090eac5_004708B0(...);
int FUN_0090fe93_004708B0(...);
int FUN_009130be_004708B0(...);
extern undefined DAT_00b18ba8_004708B0;
extern undefined DAT_00b21640_004708B0;
extern undefined DAT_00b43cec_004708B0;
extern undefined DAT_00b6289c_004708B0;
extern undefined PTR_FUN_00a80810_004708B0;
extern undefined PTR_FUN_00a88344_004708B0;
extern undefined PTR_FUN_00a88358_004708B0;
extern undefined PTR_FUN_00a883bc_004708B0;
extern undefined PTR_FUN_00a883d8_004708B0;
extern undefined PTR_FUN_00a88460_004708B0;
extern undefined PTR_PTR_00a88308_004708B0;

#pragma code_seg(".text$004708B0")
char *  FUN_004708b0_004708B0(int arg1, int arg2, char *arg3)
{
    char *pc1;
    {
        undefined4 *pu3;
        char *pc2;
        int i4;
        i4 = (arg2 - arg1) / 0x38;
        if (i4 >= 4)
        {
            unsigned i5;
            i5 = (i4 - 4U >> 2) + 1;
            pc2 = arg3 + -0x20;
            pu3 = (undefined4 *)(arg2 + -0x20);
            arg3 = arg3 + i5 * -0xe0;
            arg2 = arg2 + i5 * -0xe0;
            i4 = i4 + i5 * -4;
            do
            {
                pc2[-0x18] = pc2[-0x18] + '\x01';
                *(undefined4 *)(pc2 + -0x14) = pu3[-5];
                *(undefined4 *)(pc2 + -0x10) = pu3[-4];
                *(undefined4 *)(pc2 + -0xc) = pu3[-3];
                *(undefined4 *)(pc2 + -8) = pu3[-2];
                *(undefined4 *)(pc2 + -4) = pu3[-1];
                *(undefined4 *)pc2 = *pu3;
                *(undefined4 *)(pc2 + 4) = pu3[1];
                *(undefined4 *)(pc2 + 8) = pu3[2];
                *(undefined4 *)(pc2 + 0xc) = pu3[3];
                *(undefined4 *)(pc2 + 0x10) = pu3[4];
                *(undefined4 *)(pc2 + 0x14) = pu3[5];
                *(undefined4 *)(pc2 + 0x18) = pu3[6];
                {
                    *(undefined4 *)(pc2 + 0x1c) = pu3[7];
                }
                pc2[-0x17] = *(char *)((int)pu3 + -0x17);
                pc2[-0x50] = pc2[-0x50] + '\x01';
                *(undefined4 *)(pc2 + -0x4c) = pu3[-0x13];
                *(undefined4 *)(pc2 + -0x48) = pu3[-0x12];
                *(undefined4 *)(pc2 + -0x44) = pu3[-0x11];
                *(undefined4 *)(pc2 + -0x40) = pu3[-0x10];
                *(undefined4 *)(pc2 + -0x3c) = pu3[-0xf];
                *(undefined4 *)(pc2 + -0x38) = pu3[-0xe];
                *(undefined4 *)(pc2 + -0x34) = pu3[-0xd];
                *(undefined4 *)(pc2 + -0x30) = pu3[-0xc];
                *(undefined4 *)(pc2 + -0x2c) = pu3[-0xb];
                *(undefined4 *)(pc2 + -0x28) = pu3[-10];
                *(undefined4 *)(pc2 + -0x24) = pu3[-9];
                *(undefined4 *)(pc2 + -0x20) = pu3[-8];
                *(undefined4 *)(pc2 + -0x1c) = pu3[-7];
                pc2[-0x4f] = *(char *)((int)pu3 + -0x4f);
                pc2[-0x88] = pc2[-0x88] + '\x01';
                *(undefined4 *)(pc2 + -0x84) = pu3[-0x21];
                *(undefined4 *)(pc2 + -0x80) = pu3[-0x20];
                *(undefined4 *)(pc2 + -0x7c) = pu3[-0x1f];
                *(undefined4 *)(pc2 + -0x78) = pu3[-0x1e];
                *(undefined4 *)(pc2 + -0x74) = pu3[-0x1d];
                *(undefined4 *)(pc2 + -0x70) = pu3[-0x1c];
                *(undefined4 *)(pc2 + -0x6c) = pu3[-0x1b];
                *(undefined4 *)(pc2 + -0x68) = pu3[-0x1a];
                *(undefined4 *)(pc2 + -100) = pu3[-0x19];
                *(undefined4 *)(pc2 + -0x60) = pu3[-0x18];
                *(undefined4 *)(pc2 + -0x5c) = pu3[-0x17];
                *(undefined4 *)(pc2 + -0x58) = pu3[-0x16];
                *(undefined4 *)(pc2 + -0x54) = pu3[-0x15];
                pc2[-0x87] = *(char *)((int)pu3 + -0x87);
                pc2[-0xc0] = pc2[-0xc0] + '\x01';
                *(undefined4 *)(pc2 + -0xbc) = pu3[-0x2f];
                *(undefined4 *)(pc2 + -0xb8) = pu3[-0x2e];
                *(undefined4 *)(pc2 + -0xb4) = pu3[-0x2d];
                {
                    undefined4 * c_55 = pu3;
                    *(undefined4 *)(pc2 + -0xb0) = c_55[-0x2c];
                }
                *(undefined4 *)(pc2 + -0xac) = pu3[-0x2b];
                *(undefined4 *)(pc2 + -0xa8) = pu3[-0x2a];
                *(undefined4 *)(pc2 + -0xa4) = pu3[-0x29];
                *(undefined4 *)(pc2 + -0xa0) = pu3[-0x28];
                *(undefined4 *)(pc2 + -0x9c) = pu3[-0x27];
                *(undefined4 *)(pc2 + -0x98) = pu3[-0x26];
                *(undefined4 *)(pc2 + -0x94) = pu3[-0x25];
                *(undefined4 *)(pc2 + -0x90) = pu3[-0x24];
                *(undefined4 *)(pc2 + -0x8c) = pu3[-0x23];
                pc2[-0xbf] = *(char *)((int)pu3 + -0xbf);
                pu3 = pu3 + -0x38;
                pc2 = pc2 + -0xe0;
                i5 = i5 + -1;
            }
            while (i5 != 0);
        }
        if (0 < i4)
        {
            pc2 = arg3 + 0x18;
            pu3 = (undefined4 *)(arg2 + 0x18);
            do
            {
                pc2 = pc2 + -0x38;
                pu3 = pu3 + -0xe;
                arg3 = arg3 + -0x38;
                *arg3 = *arg3 + 1;
                i4 = i4 + -1;
                *(undefined4 *)(pc2 + -0x14) = pu3[-5];
                *(undefined4 *)(pc2 + -0x10) = pu3[-4];
                *(undefined4 *)(pc2 + -0xc) = pu3[-3];
                undefined4 * c_79 = pu3;
                *(undefined4 *)(pc2 + -8) = c_79[-2];
                *(undefined4 *)(pc2 + -4) = pu3[-1];
                *(undefined4 *)pc2 = *pu3;
                *(undefined4 *)(pc2 + 4) = pu3[1];
                *(undefined4 *)(pc2 + 8) = pu3[2];
                *(undefined4 *)(pc2 + 0xc) = pu3[3];
                *(undefined4 *)(pc2 + 0x10) = pu3[4];
                *(undefined4 *)(pc2 + 0x14) = pu3[5];
                *(undefined4 *)(pc2 + 0x18) = pu3[6];
                *(undefined4 *)(pc2 + 0x1c) = pu3[7];
                pc2[-0x17] = *(char *)((int)pu3 + -0x17);
            }
            while (i4 != 0);
        }
    }
    return arg3;
}
#pragma code_seg()


