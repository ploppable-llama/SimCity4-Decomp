// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FloraSimulator_00ab1394_VT_006B0660 {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B0660(int, int);   // +0x0
    virtual int slot1_006B0660();   // +0x4
    virtual int slot2_006B0660();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT_006B0660 {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B0660(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B0660(int);   // +0x18
    virtual int GetStaticFloraData_006B0660(int);   // +0x1c
    virtual int GetAllFloraTypes_006B0660(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B0660(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B0660(int);   // +0x28
    virtual int IsFloraTypeValid_006B0660(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B0660(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B0660(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B0660(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B0660(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B0660(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B0660(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B0660(int);   // +0x48
    virtual int DemolishFloraOccupant_006B0660(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B0660(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B0660(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B0660(int, int);   // +0x58
    virtual int KillFloraOccupant_006B0660(int);   // +0x5c
    virtual int SaveObliterated_006B0660(int);   // +0x60
    virtual int slot25_006B0660(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT_006B0660 {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006B0660(int, int);   // +0x0
    virtual int slot1_006B0660();   // +0x4
    virtual int slot2_006B0660();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT_006B0660 {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B0660(int, int);   // +0x0
    virtual int slot1_006B0660();   // +0x4
    virtual int slot2_006B0660();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT_006B0660 {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B0660(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B0660(int);   // +0x18
    virtual int GetStaticFloraData_006B0660(int);   // +0x1c
    virtual int GetAllFloraTypes_006B0660(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B0660(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B0660(int);   // +0x28
    virtual int IsFloraTypeValid_006B0660(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B0660(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B0660(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B0660(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B0660(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B0660(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B0660(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B0660(int);   // +0x48
    virtual int DemolishFloraOccupant_006B0660(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B0660(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B0660(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B0660(int, int);   // +0x58
    virtual int KillFloraOccupant_006B0660(int);   // +0x5c
    virtual int SaveObliterated_006B0660(int);   // +0x60
    virtual int slot25_006B0660(int);   // +0x64
};
// ---- end generated types ----
//@@block 006B0660
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_006B0660; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_006B0660;
undefined4 __fastcall FUN_006ae390_006B0660(int *arg1, int _edx, uint arg2, int *arg3);
float10_006B0660 __fastcall FUN_006ae410_006B0660(int arg1);
undefined1 __fastcall GetAverageFlammability_006AE450_006B0660(int arg1);
uint __fastcall FUN_006ae460_006B0660(int arg1, int _edx, int arg2, uint arg3);
int __fastcall FUN_006ae4a0_006B0660(int *arg1);
uint __fastcall FUN_006ae4d0_006B0660(int arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_006ae590_006B0660(int arg1, int _edx, char *arg2, int *arg3, int *arg4);
bool __fastcall FUN_006ae620_006B0660(int arg1, int _edx, int *arg2);
int FUN_006ae6d0_006B0660(...);
int FUN_006ae940_006B0660(...);
int FUN_006aead0_006B0660(...);
int FUN_006aeaf0_006B0660(...);
int FUN_006aed20_006B0660(...);
undefined4  FUN_006afbd0_006B0660();
undefined4 __fastcall FUN_006afbe0_006B0660(int arg1, int _edx, float arg2);
undefined4 __fastcall AddNewFloraOccupant_006AFC40_006B0660(int arg1, int _edx, undefined4 arg2);
void __fastcall DemolishFloraOccupant_006AFC60_006B0660(int arg1, int _edx, undefined4 arg2);
undefined8  FUN_006afc80_006B0660();
undefined4 __fastcall FUN_006afc90_006B0660(int *arg1, int _edx, uint arg2, int *arg3);
int FUN_006afda0_006B0660(...);
bool __fastcall Write_006AFEE0_006B0660(int arg1, int _edx, int *arg2);
void __fastcall FUN_006b00f0_006B0660(int arg1);
void  MakeDefaultStaticFloraData_006B0220_006B0660(undefined4 *arg1);
uint  GetAllFloraTypes_006B0420_006B0660(int arg1, uint *arg2);
int __fastcall FUN_006b0480_006B0660(int *arg1);
void  FUN_006b04b0_006B0660(int arg1);
undefined4 __fastcall FUN_006b0660_006B0660(int arg1, int _edx, undefined4 arg2);
int FUN_006b0760_006B0660(...);
void __fastcall FUN_006b08c0_006B0660(int *arg1);
float10_006B0660 __fastcall FUN_006b0900_006B0660(int arg1, int _edx, undefined4 arg2, undefined4 arg3, undefined4 arg4);
int FUN_006b0a80_006B0660(...);
undefined4  FUN_006b0da0_006B0660(uint arg1, uint arg2);
int FUN_006b0e90_006B0660(...);
int GetAllFloraFamilyTypes_006B0F10_006B0660(...);
void __fastcall FUN_006b1190_006B0660(int arg1, int _edx, int *arg2, int arg3);
int FUN_006b15f0_006B0660(...);
int FUN_006b16d0_006B0660(...);
int FUN_006b1880_006B0660(...);
int FUN_006b1990_006B0660(...);
int  GetFloraTypesByFilter_006B23A0_006B0660(int arg1, int *arg2);
int  GetFloraTypesByFamily_006B2460_006B0660(int arg1, int arg2);
int FUN_006b2940_006B0660(...);
undefined4  FUN_006b3790_006B0660();
undefined4 __fastcall FUN_006b37a0_006B0660(int *arg1, int _edx, uint arg2, int *arg3);
bool  FUN_006b3820_006B0660(int *arg1, int *arg2);
undefined4  FUN_006b3890_006B0660(undefined4 arg1);
void __fastcall FUN_006b38e0_006B0660(int arg1, int _edx, undefined4 *arg2);
char __fastcall FUN_006b3960_006B0660(int arg1, int _edx, int *arg2);
void  FUN_006b3ab0_006B0660(short *arg1, byte arg2);
void  FUN_006b3ae0_006B0660(short *arg1, undefined4 arg2);
void  FUN_006b3b00_006B0660(short *arg1, short arg2);
void  FUN_006b3b30_006B0660(short *arg1, char arg2);
void  FUN_006b3b60_006B0660(int arg1, int arg2, undefined4 arg3);
int  FUN_006b3b90_006B0660(int arg1, int arg2, int arg3);
int  FUN_006b3bd0_006B0660(int arg1, int arg2, int arg3);
void  FUN_006b3c10_006B0660(undefined4 *arg1, undefined4 arg2, undefined4 arg3, undefined4 arg4, code *arg5);
void  FUN_006b3c70_006B0660(int arg1, int arg2, int arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, code *arg7);
int __fastcall FUN_006b3d00_006B0660(int *arg1);
void __fastcall FUN_006b3d30_006B0660(int arg1, int _edx, char arg2);
void  FUN_006b3e00_006B0660(int arg1);
void  FUN_006b3e40_006B0660(int *arg1, int *arg2, code *arg3, undefined4 arg4);
void  FUN_006b4120_006B0660(int *arg1, int *arg2, code *arg3, undefined4 arg4);
void  FUN_006b4430_006B0660(int *arg1, int *arg2, code *arg3, undefined4 arg4);
void  FUN_006b4710_006B0660(int *arg1, int *arg2, code *arg3, undefined4 arg4);
int  FUN_006b49f0_006B0660(int arg1, int arg2, int arg3);
int  FUN_006b4a20_006B0660(int arg1, int arg2, undefined4 arg3);
int FUN_006b4a50_006B0660(...);
void  FUN_006b4a90_006B0660(int arg1, int arg2, int arg3, undefined4 arg4, undefined4 arg5, undefined4 arg6, code *arg7);
int EstimateDesirability_006B4DF0_006B0660(...);
void __fastcall FUN_006b5410_006B0660(int arg1, int _edx, uint arg2, undefined4 *arg3, undefined4 *arg4);
int FUN_006b5530_006B0660(...);
int FUN_006b55d0_006B0660(...);
int FUN_006b5650_006B0660(...);
void __fastcall FUN_006b56f0_006B0660(int arg1, int _edx, undefined4 *arg2);
int FUN_006b5730_006B0660(...);
int FUN_006b5780_006B0660(...);
int * __fastcall FUN_006b5840_006B0660(int *arg1, int _edx, int *arg2);
int __fastcall FUN_006b58c0_006B0660(int *arg1, int _edx, uint *arg2);
int FUN_006b5940_006B0660(...);
undefined4 __fastcall FUN_006b59a0_006B0660(int arg1);
int FUN_00411870_006B0660(...);
int FUN_00413dd0_006B0660(...);
int FUN_00413f70_006B0660(...);
int FUN_00413fe0_006B0660(...);
int FUN_00472960_006B0660(...);
int FUN_00472b30_006B0660(...);
int FUN_00497520_006B0660(...);
int FUN_004f0940_006B0660(...);
int FUN_0051ca60_006B0660(...);
int FUN_005650a0_006B0660(...);
int FUN_005d9670_006B0660(...);
int FUN_005d99a0_006B0660(...);
int FUN_005d9c30_006B0660(...);
int FUN_005d9e70_006B0660(...);
int FUN_005d9fd0_006B0660(...);
int FUN_005da2e0_006B0660(...);
int FUN_005dab70_006B0660(...);
int FUN_005daff0_006B0660(...);
int FUN_005e55e0_006B0660(...);
int FUN_005e5620_006B0660(...);
int FUN_005f4250_006B0660(...);
int FUN_005f4430_006B0660(...);
int FUN_005f4460_006B0660(...);
int FUN_005fd450_006B0660(...);
int FUN_005fd4f0_006B0660(...);
int FUN_00614430_006B0660(...);
int FUN_00624dd0_006B0660(...);
int FUN_00626240_006B0660(...);
int FUN_00697530_006B0660(...);
int FUN_006a29b0_006B0660(...);
int FUN_006b02e0_006B0660(...);
int FUN_006b03b0_006B0660(...);
int FUN_006b05e0_006B0660(...);
int FUN_006b0980_006B0660(...);
int FUN_008793ec_006B0660(...);
int FUN_0090cf54_006B0660(...);
int FUN_0090cf63_006B0660(...);
int FUN_00913696_006B0660(...);
int FUN_00913761_006B0660(...);
int FUN_00913a5c_006B0660(...);
int FUN_009eef04_006B0660(...);
extern undefined DAT_00b207e4_006B0660;
extern undefined DAT_00b43ca8_006B0660;
extern undefined DAT_00b43cac_006B0660;
extern undefined DAT_00b43cb0_006B0660;
extern undefined DAT_00b43ccc_006B0660;
extern undefined DAT_00b43cec_006B0660;
extern undefined DAT_00b43d60_006B0660;
extern undefined DAT_00b43d6c_006B0660;
extern undefined DAT_00b43d70_006B0660;
extern undefined DAT_00b43d88_006B0660;
extern undefined DAT_00b43d9c_006B0660;
extern undefined DAT_00b43da4_006B0660;
extern undefined DAT_00b43da8_006B0660;
extern undefined DAT_00b49044_006B0660;
extern undefined DAT_00b49048_006B0660;
extern undefined DAT_00b49050_006B0660;
extern undefined DAT_00b4905c_006B0660;
extern undefined DAT_00b49078_006B0660;
extern undefined PTR_FUN_00ab1264_006B0660;
extern undefined PTR_FUN_00ab127c_006B0660;
extern undefined PTR_FUN_00ab128c_006B0660;
extern undefined PTR_FUN_00ab1394_006B0660;
extern undefined PTR_FUN_00ab13ac_006B0660;
extern undefined PTR_FUN_00ab13c0_006B0660;
extern undefined PTR_PTR_00a80784_006B0660;
extern undefined PTR_PTR_00a81174_006B0660;


struct V0_006B0660 { virtual int s0_006B0660(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5_006B0660(); virtual int s6_006B0660(); virtual int s7_006B0660(); virtual int s8_006B0660(); virtual int s9(); virtual int s10_006B0660(); virtual int s11_006B0660(); virtual int s12_006B0660(); virtual int s13_006B0660(); virtual int s14_006B0660(); virtual int s15_006B0660(); virtual int s16_006B0660(); virtual int s17_006B0660(); virtual int s18_006B0660(); virtual int s19_006B0660(); virtual int s20(); virtual int s21_006B0660(); virtual int s22_006B0660(); virtual int s23_006B0660(); virtual int s24_006B0660(); virtual int s25_006B0660(); virtual int s26_006B0660(); virtual int s27_006B0660(); virtual int s28_006B0660(); virtual int s29_006B0660(); virtual int s30_006B0660(); virtual int s31_006B0660(); virtual int s32_006B0660(); virtual int s33_006B0660(); virtual int s34_006B0660(); virtual int s35_006B0660(); virtual int s36_006B0660(); virtual int s37_006B0660(); virtual int s38_006B0660(); virtual int s39_006B0660(); virtual int s40_006B0660(); virtual int s41_006B0660(); virtual int s42_006B0660(); virtual int s43_006B0660(); virtual int s44_006B0660(); virtual int s45_006B0660(); virtual int s46_006B0660(); virtual int s47_006B0660(); virtual int s48_006B0660(); virtual int s49_006B0660(); virtual int s50_006B0660(); virtual int s51_006B0660(); virtual int s52_006B0660(); virtual int s53_006B0660(); virtual int s54_006B0660(); virtual int s55_006B0660(); virtual int s56_006B0660(); virtual int s57_006B0660(); virtual int s58_006B0660(); virtual int s59_006B0660(); virtual int s60_006B0660(); virtual int s61_006B0660(); virtual int s62_006B0660(); virtual int s63_006B0660(); virtual int s64_006B0660(); virtual int s65_006B0660(); virtual int s66_006B0660(); virtual int s67_006B0660(); virtual int s68_006B0660(); virtual int s69_006B0660(); virtual int s70_006B0660(); virtual int s71_006B0660(); virtual int s72_006B0660(); virtual int s73_006B0660(); virtual int s74_006B0660(); virtual int s75_006B0660(); virtual int s76_006B0660(); virtual int s77_006B0660(); virtual int s78_006B0660(); virtual int s79_006B0660(); virtual int s80_006B0660(); virtual int s81_006B0660(); virtual int s82_006B0660(); virtual int s83_006B0660(); virtual int s84_006B0660(); virtual int s85_006B0660(); virtual int s86_006B0660(); virtual int s87_006B0660(); virtual int s88_006B0660(); virtual int s89_006B0660(); virtual int s90_006B0660(); virtual int s91_006B0660(); virtual int s92_006B0660(); virtual int s93_006B0660(); virtual int s94_006B0660(); virtual int s95_006B0660(); virtual int s96_006B0660(); virtual int s97_006B0660(); virtual int s98_006B0660(); virtual int s99_006B0660(); virtual int s100_006B0660(); virtual int s101_006B0660(); virtual int s102_006B0660(); virtual int s103_006B0660(); virtual int s104_006B0660(); virtual int s105_006B0660(); virtual int s106_006B0660(); virtual int s107_006B0660(); virtual int s108_006B0660(); virtual int s109_006B0660(); virtual int s110_006B0660(); virtual int s111_006B0660(); virtual int s112_006B0660(); virtual int s113_006B0660(); virtual int s114_006B0660(); virtual int s115_006B0660(); virtual int s116_006B0660(); virtual int s117_006B0660(); virtual int s118_006B0660(); virtual int s119_006B0660(); virtual int s120_006B0660(); virtual int s121_006B0660(); virtual int s122_006B0660(); virtual int s123_006B0660(); virtual int s124_006B0660(); virtual int s125_006B0660(); virtual int s126_006B0660(); virtual int s127_006B0660(); };
struct V1_006B0660 { virtual int s0_006B0660(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5_006B0660(int); virtual int s6_006B0660(int); virtual int s7_006B0660(int); virtual int s8_006B0660(int); virtual int s9(int); virtual int s10_006B0660(int); virtual int s11_006B0660(int); virtual int s12_006B0660(int); virtual int s13_006B0660(int); virtual int s14_006B0660(int); virtual int s15_006B0660(int); virtual int s16_006B0660(int); virtual int s17_006B0660(int); virtual int s18_006B0660(int); virtual int s19_006B0660(int); virtual int s20(int); virtual int s21_006B0660(int); virtual int s22_006B0660(int); virtual int s23_006B0660(int); virtual int s24_006B0660(int); virtual int s25_006B0660(int); virtual int s26_006B0660(int); virtual int s27_006B0660(int); virtual int s28_006B0660(int); virtual int s29_006B0660(int); virtual int s30_006B0660(int); virtual int s31_006B0660(int); virtual int s32_006B0660(int); virtual int s33_006B0660(int); virtual int s34_006B0660(int); virtual int s35_006B0660(int); virtual int s36_006B0660(int); virtual int s37_006B0660(int); virtual int s38_006B0660(int); virtual int s39_006B0660(int); virtual int s40_006B0660(int); virtual int s41_006B0660(int); virtual int s42_006B0660(int); virtual int s43_006B0660(int); virtual int s44_006B0660(int); virtual int s45_006B0660(int); virtual int s46_006B0660(int); virtual int s47_006B0660(int); virtual int s48_006B0660(int); virtual int s49_006B0660(int); virtual int s50_006B0660(int); virtual int s51_006B0660(int); virtual int s52_006B0660(int); virtual int s53_006B0660(int); virtual int s54_006B0660(int); virtual int s55_006B0660(int); virtual int s56_006B0660(int); virtual int s57_006B0660(int); virtual int s58_006B0660(int); virtual int s59_006B0660(int); virtual int s60_006B0660(int); virtual int s61_006B0660(int); virtual int s62_006B0660(int); virtual int s63_006B0660(int); virtual int s64_006B0660(int); virtual int s65_006B0660(int); virtual int s66_006B0660(int); virtual int s67_006B0660(int); virtual int s68_006B0660(int); virtual int s69_006B0660(int); virtual int s70_006B0660(int); virtual int s71_006B0660(int); virtual int s72_006B0660(int); virtual int s73_006B0660(int); virtual int s74_006B0660(int); virtual int s75_006B0660(int); virtual int s76_006B0660(int); virtual int s77_006B0660(int); virtual int s78_006B0660(int); virtual int s79_006B0660(int); virtual int s80_006B0660(int); virtual int s81_006B0660(int); virtual int s82_006B0660(int); virtual int s83_006B0660(int); virtual int s84_006B0660(int); virtual int s85_006B0660(int); virtual int s86_006B0660(int); virtual int s87_006B0660(int); virtual int s88_006B0660(int); virtual int s89_006B0660(int); virtual int s90_006B0660(int); virtual int s91_006B0660(int); virtual int s92_006B0660(int); virtual int s93_006B0660(int); virtual int s94_006B0660(int); virtual int s95_006B0660(int); virtual int s96_006B0660(int); virtual int s97_006B0660(int); virtual int s98_006B0660(int); virtual int s99_006B0660(int); virtual int s100_006B0660(int); virtual int s101_006B0660(int); virtual int s102_006B0660(int); virtual int s103_006B0660(int); virtual int s104_006B0660(int); virtual int s105_006B0660(int); virtual int s106_006B0660(int); virtual int s107_006B0660(int); virtual int s108_006B0660(int); virtual int s109_006B0660(int); virtual int s110_006B0660(int); virtual int s111_006B0660(int); virtual int s112_006B0660(int); virtual int s113_006B0660(int); virtual int s114_006B0660(int); virtual int s115_006B0660(int); virtual int s116_006B0660(int); virtual int s117_006B0660(int); virtual int s118_006B0660(int); virtual int s119_006B0660(int); virtual int s120_006B0660(int); virtual int s121_006B0660(int); virtual int s122_006B0660(int); virtual int s123_006B0660(int); virtual int s124_006B0660(int); virtual int s125_006B0660(int); virtual int s126_006B0660(int); virtual int s127_006B0660(int); };
struct V2_006B0660 { virtual int s0_006B0660(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5_006B0660(int,int); virtual int s6_006B0660(int,int); virtual int s7_006B0660(int,int); virtual int s8_006B0660(int,int); virtual int s9(int,int); virtual int s10_006B0660(int,int); virtual int s11_006B0660(int,int); virtual int s12_006B0660(int,int); virtual int s13_006B0660(int,int); virtual int s14_006B0660(int,int); virtual int s15_006B0660(int,int); virtual int s16_006B0660(int,int); virtual int s17_006B0660(int,int); virtual int s18_006B0660(int,int); virtual int s19_006B0660(int,int); virtual int s20(int,int); virtual int s21_006B0660(int,int); virtual int s22_006B0660(int,int); virtual int s23_006B0660(int,int); virtual int s24_006B0660(int,int); virtual int s25_006B0660(int,int); virtual int s26_006B0660(int,int); virtual int s27_006B0660(int,int); virtual int s28_006B0660(int,int); virtual int s29_006B0660(int,int); virtual int s30_006B0660(int,int); virtual int s31_006B0660(int,int); virtual int s32_006B0660(int,int); virtual int s33_006B0660(int,int); virtual int s34_006B0660(int,int); virtual int s35_006B0660(int,int); virtual int s36_006B0660(int,int); virtual int s37_006B0660(int,int); virtual int s38_006B0660(int,int); virtual int s39_006B0660(int,int); virtual int s40_006B0660(int,int); virtual int s41_006B0660(int,int); virtual int s42_006B0660(int,int); virtual int s43_006B0660(int,int); virtual int s44_006B0660(int,int); virtual int s45_006B0660(int,int); virtual int s46_006B0660(int,int); virtual int s47_006B0660(int,int); virtual int s48_006B0660(int,int); virtual int s49_006B0660(int,int); virtual int s50_006B0660(int,int); virtual int s51_006B0660(int,int); virtual int s52_006B0660(int,int); virtual int s53_006B0660(int,int); virtual int s54_006B0660(int,int); virtual int s55_006B0660(int,int); virtual int s56_006B0660(int,int); virtual int s57_006B0660(int,int); virtual int s58_006B0660(int,int); virtual int s59_006B0660(int,int); virtual int s60_006B0660(int,int); virtual int s61_006B0660(int,int); virtual int s62_006B0660(int,int); virtual int s63_006B0660(int,int); virtual int s64_006B0660(int,int); virtual int s65_006B0660(int,int); virtual int s66_006B0660(int,int); virtual int s67_006B0660(int,int); virtual int s68_006B0660(int,int); virtual int s69_006B0660(int,int); virtual int s70_006B0660(int,int); virtual int s71_006B0660(int,int); virtual int s72_006B0660(int,int); virtual int s73_006B0660(int,int); virtual int s74_006B0660(int,int); virtual int s75_006B0660(int,int); virtual int s76_006B0660(int,int); virtual int s77_006B0660(int,int); virtual int s78_006B0660(int,int); virtual int s79_006B0660(int,int); virtual int s80_006B0660(int,int); virtual int s81_006B0660(int,int); virtual int s82_006B0660(int,int); virtual int s83_006B0660(int,int); virtual int s84_006B0660(int,int); virtual int s85_006B0660(int,int); virtual int s86_006B0660(int,int); virtual int s87_006B0660(int,int); virtual int s88_006B0660(int,int); virtual int s89_006B0660(int,int); virtual int s90_006B0660(int,int); virtual int s91_006B0660(int,int); virtual int s92_006B0660(int,int); virtual int s93_006B0660(int,int); virtual int s94_006B0660(int,int); virtual int s95_006B0660(int,int); virtual int s96_006B0660(int,int); virtual int s97_006B0660(int,int); virtual int s98_006B0660(int,int); virtual int s99_006B0660(int,int); virtual int s100_006B0660(int,int); virtual int s101_006B0660(int,int); virtual int s102_006B0660(int,int); virtual int s103_006B0660(int,int); virtual int s104_006B0660(int,int); virtual int s105_006B0660(int,int); virtual int s106_006B0660(int,int); virtual int s107_006B0660(int,int); virtual int s108_006B0660(int,int); virtual int s109_006B0660(int,int); virtual int s110_006B0660(int,int); virtual int s111_006B0660(int,int); virtual int s112_006B0660(int,int); virtual int s113_006B0660(int,int); virtual int s114_006B0660(int,int); virtual int s115_006B0660(int,int); virtual int s116_006B0660(int,int); virtual int s117_006B0660(int,int); virtual int s118_006B0660(int,int); virtual int s119_006B0660(int,int); virtual int s120_006B0660(int,int); virtual int s121_006B0660(int,int); virtual int s122_006B0660(int,int); virtual int s123_006B0660(int,int); virtual int s124_006B0660(int,int); virtual int s125_006B0660(int,int); virtual int s126_006B0660(int,int); virtual int s127_006B0660(int,int); };
struct V3_006B0660 { virtual int s0_006B0660(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5_006B0660(int,int,int); virtual int s6_006B0660(int,int,int); virtual int s7_006B0660(int,int,int); virtual int s8_006B0660(int,int,int); virtual int s9(int,int,int); virtual int s10_006B0660(int,int,int); virtual int s11_006B0660(int,int,int); virtual int s12_006B0660(int,int,int); virtual int s13_006B0660(int,int,int); virtual int s14_006B0660(int,int,int); virtual int s15_006B0660(int,int,int); virtual int s16_006B0660(int,int,int); virtual int s17_006B0660(int,int,int); virtual int s18_006B0660(int,int,int); virtual int s19_006B0660(int,int,int); virtual int s20(int,int,int); virtual int s21_006B0660(int,int,int); virtual int s22_006B0660(int,int,int); virtual int s23_006B0660(int,int,int); virtual int s24_006B0660(int,int,int); virtual int s25_006B0660(int,int,int); virtual int s26_006B0660(int,int,int); virtual int s27_006B0660(int,int,int); virtual int s28_006B0660(int,int,int); virtual int s29_006B0660(int,int,int); virtual int s30_006B0660(int,int,int); virtual int s31_006B0660(int,int,int); virtual int s32_006B0660(int,int,int); virtual int s33_006B0660(int,int,int); virtual int s34_006B0660(int,int,int); virtual int s35_006B0660(int,int,int); virtual int s36_006B0660(int,int,int); virtual int s37_006B0660(int,int,int); virtual int s38_006B0660(int,int,int); virtual int s39_006B0660(int,int,int); virtual int s40_006B0660(int,int,int); virtual int s41_006B0660(int,int,int); virtual int s42_006B0660(int,int,int); virtual int s43_006B0660(int,int,int); virtual int s44_006B0660(int,int,int); virtual int s45_006B0660(int,int,int); virtual int s46_006B0660(int,int,int); virtual int s47_006B0660(int,int,int); virtual int s48_006B0660(int,int,int); virtual int s49_006B0660(int,int,int); virtual int s50_006B0660(int,int,int); virtual int s51_006B0660(int,int,int); virtual int s52_006B0660(int,int,int); virtual int s53_006B0660(int,int,int); virtual int s54_006B0660(int,int,int); virtual int s55_006B0660(int,int,int); virtual int s56_006B0660(int,int,int); virtual int s57_006B0660(int,int,int); virtual int s58_006B0660(int,int,int); virtual int s59_006B0660(int,int,int); virtual int s60_006B0660(int,int,int); virtual int s61_006B0660(int,int,int); virtual int s62_006B0660(int,int,int); virtual int s63_006B0660(int,int,int); virtual int s64_006B0660(int,int,int); virtual int s65_006B0660(int,int,int); virtual int s66_006B0660(int,int,int); virtual int s67_006B0660(int,int,int); virtual int s68_006B0660(int,int,int); virtual int s69_006B0660(int,int,int); virtual int s70_006B0660(int,int,int); virtual int s71_006B0660(int,int,int); virtual int s72_006B0660(int,int,int); virtual int s73_006B0660(int,int,int); virtual int s74_006B0660(int,int,int); virtual int s75_006B0660(int,int,int); virtual int s76_006B0660(int,int,int); virtual int s77_006B0660(int,int,int); virtual int s78_006B0660(int,int,int); virtual int s79_006B0660(int,int,int); virtual int s80_006B0660(int,int,int); virtual int s81_006B0660(int,int,int); virtual int s82_006B0660(int,int,int); virtual int s83_006B0660(int,int,int); virtual int s84_006B0660(int,int,int); virtual int s85_006B0660(int,int,int); virtual int s86_006B0660(int,int,int); virtual int s87_006B0660(int,int,int); virtual int s88_006B0660(int,int,int); virtual int s89_006B0660(int,int,int); virtual int s90_006B0660(int,int,int); virtual int s91_006B0660(int,int,int); virtual int s92_006B0660(int,int,int); virtual int s93_006B0660(int,int,int); virtual int s94_006B0660(int,int,int); virtual int s95_006B0660(int,int,int); virtual int s96_006B0660(int,int,int); virtual int s97_006B0660(int,int,int); virtual int s98_006B0660(int,int,int); virtual int s99_006B0660(int,int,int); virtual int s100_006B0660(int,int,int); virtual int s101_006B0660(int,int,int); virtual int s102_006B0660(int,int,int); virtual int s103_006B0660(int,int,int); virtual int s104_006B0660(int,int,int); virtual int s105_006B0660(int,int,int); virtual int s106_006B0660(int,int,int); virtual int s107_006B0660(int,int,int); virtual int s108_006B0660(int,int,int); virtual int s109_006B0660(int,int,int); virtual int s110_006B0660(int,int,int); virtual int s111_006B0660(int,int,int); virtual int s112_006B0660(int,int,int); virtual int s113_006B0660(int,int,int); virtual int s114_006B0660(int,int,int); virtual int s115_006B0660(int,int,int); virtual int s116_006B0660(int,int,int); virtual int s117_006B0660(int,int,int); virtual int s118_006B0660(int,int,int); virtual int s119_006B0660(int,int,int); virtual int s120_006B0660(int,int,int); virtual int s121_006B0660(int,int,int); virtual int s122_006B0660(int,int,int); virtual int s123_006B0660(int,int,int); virtual int s124_006B0660(int,int,int); virtual int s125_006B0660(int,int,int); virtual int s126_006B0660(int,int,int); virtual int s127_006B0660(int,int,int); };
struct V4_006B0660 { virtual int s0_006B0660(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5_006B0660(int,int,int,int); virtual int s6_006B0660(int,int,int,int); virtual int s7_006B0660(int,int,int,int); virtual int s8_006B0660(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10_006B0660(int,int,int,int); virtual int s11_006B0660(int,int,int,int); virtual int s12_006B0660(int,int,int,int); virtual int s13_006B0660(int,int,int,int); virtual int s14_006B0660(int,int,int,int); virtual int s15_006B0660(int,int,int,int); virtual int s16_006B0660(int,int,int,int); virtual int s17_006B0660(int,int,int,int); virtual int s18_006B0660(int,int,int,int); virtual int s19_006B0660(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21_006B0660(int,int,int,int); virtual int s22_006B0660(int,int,int,int); virtual int s23_006B0660(int,int,int,int); virtual int s24_006B0660(int,int,int,int); virtual int s25_006B0660(int,int,int,int); virtual int s26_006B0660(int,int,int,int); virtual int s27_006B0660(int,int,int,int); virtual int s28_006B0660(int,int,int,int); virtual int s29_006B0660(int,int,int,int); virtual int s30_006B0660(int,int,int,int); virtual int s31_006B0660(int,int,int,int); virtual int s32_006B0660(int,int,int,int); virtual int s33_006B0660(int,int,int,int); virtual int s34_006B0660(int,int,int,int); virtual int s35_006B0660(int,int,int,int); virtual int s36_006B0660(int,int,int,int); virtual int s37_006B0660(int,int,int,int); virtual int s38_006B0660(int,int,int,int); virtual int s39_006B0660(int,int,int,int); virtual int s40_006B0660(int,int,int,int); virtual int s41_006B0660(int,int,int,int); virtual int s42_006B0660(int,int,int,int); virtual int s43_006B0660(int,int,int,int); virtual int s44_006B0660(int,int,int,int); virtual int s45_006B0660(int,int,int,int); virtual int s46_006B0660(int,int,int,int); virtual int s47_006B0660(int,int,int,int); virtual int s48_006B0660(int,int,int,int); virtual int s49_006B0660(int,int,int,int); virtual int s50_006B0660(int,int,int,int); virtual int s51_006B0660(int,int,int,int); virtual int s52_006B0660(int,int,int,int); virtual int s53_006B0660(int,int,int,int); virtual int s54_006B0660(int,int,int,int); virtual int s55_006B0660(int,int,int,int); virtual int s56_006B0660(int,int,int,int); virtual int s57_006B0660(int,int,int,int); virtual int s58_006B0660(int,int,int,int); virtual int s59_006B0660(int,int,int,int); virtual int s60_006B0660(int,int,int,int); virtual int s61_006B0660(int,int,int,int); virtual int s62_006B0660(int,int,int,int); virtual int s63_006B0660(int,int,int,int); virtual int s64_006B0660(int,int,int,int); virtual int s65_006B0660(int,int,int,int); virtual int s66_006B0660(int,int,int,int); virtual int s67_006B0660(int,int,int,int); virtual int s68_006B0660(int,int,int,int); virtual int s69_006B0660(int,int,int,int); virtual int s70_006B0660(int,int,int,int); virtual int s71_006B0660(int,int,int,int); virtual int s72_006B0660(int,int,int,int); virtual int s73_006B0660(int,int,int,int); virtual int s74_006B0660(int,int,int,int); virtual int s75_006B0660(int,int,int,int); virtual int s76_006B0660(int,int,int,int); virtual int s77_006B0660(int,int,int,int); virtual int s78_006B0660(int,int,int,int); virtual int s79_006B0660(int,int,int,int); virtual int s80_006B0660(int,int,int,int); virtual int s81_006B0660(int,int,int,int); virtual int s82_006B0660(int,int,int,int); virtual int s83_006B0660(int,int,int,int); virtual int s84_006B0660(int,int,int,int); virtual int s85_006B0660(int,int,int,int); virtual int s86_006B0660(int,int,int,int); virtual int s87_006B0660(int,int,int,int); virtual int s88_006B0660(int,int,int,int); virtual int s89_006B0660(int,int,int,int); virtual int s90_006B0660(int,int,int,int); virtual int s91_006B0660(int,int,int,int); virtual int s92_006B0660(int,int,int,int); virtual int s93_006B0660(int,int,int,int); virtual int s94_006B0660(int,int,int,int); virtual int s95_006B0660(int,int,int,int); virtual int s96_006B0660(int,int,int,int); virtual int s97_006B0660(int,int,int,int); virtual int s98_006B0660(int,int,int,int); virtual int s99_006B0660(int,int,int,int); virtual int s100_006B0660(int,int,int,int); virtual int s101_006B0660(int,int,int,int); virtual int s102_006B0660(int,int,int,int); virtual int s103_006B0660(int,int,int,int); virtual int s104_006B0660(int,int,int,int); virtual int s105_006B0660(int,int,int,int); virtual int s106_006B0660(int,int,int,int); virtual int s107_006B0660(int,int,int,int); virtual int s108_006B0660(int,int,int,int); virtual int s109_006B0660(int,int,int,int); virtual int s110_006B0660(int,int,int,int); virtual int s111_006B0660(int,int,int,int); virtual int s112_006B0660(int,int,int,int); virtual int s113_006B0660(int,int,int,int); virtual int s114_006B0660(int,int,int,int); virtual int s115_006B0660(int,int,int,int); virtual int s116_006B0660(int,int,int,int); virtual int s117_006B0660(int,int,int,int); virtual int s118_006B0660(int,int,int,int); virtual int s119_006B0660(int,int,int,int); virtual int s120_006B0660(int,int,int,int); virtual int s121_006B0660(int,int,int,int); virtual int s122_006B0660(int,int,int,int); virtual int s123_006B0660(int,int,int,int); virtual int s124_006B0660(int,int,int,int); virtual int s125_006B0660(int,int,int,int); virtual int s126_006B0660(int,int,int,int); virtual int s127_006B0660(int,int,int,int); };
struct V5_006B0660 { virtual int s0_006B0660(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5_006B0660(int,int,int,int,int); virtual int s6_006B0660(int,int,int,int,int); virtual int s7_006B0660(int,int,int,int,int); virtual int s8_006B0660(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10_006B0660(int,int,int,int,int); virtual int s11_006B0660(int,int,int,int,int); virtual int s12_006B0660(int,int,int,int,int); virtual int s13_006B0660(int,int,int,int,int); virtual int s14_006B0660(int,int,int,int,int); virtual int s15_006B0660(int,int,int,int,int); virtual int s16_006B0660(int,int,int,int,int); virtual int s17_006B0660(int,int,int,int,int); virtual int s18_006B0660(int,int,int,int,int); virtual int s19_006B0660(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21_006B0660(int,int,int,int,int); virtual int s22_006B0660(int,int,int,int,int); virtual int s23_006B0660(int,int,int,int,int); virtual int s24_006B0660(int,int,int,int,int); virtual int s25_006B0660(int,int,int,int,int); virtual int s26_006B0660(int,int,int,int,int); virtual int s27_006B0660(int,int,int,int,int); virtual int s28_006B0660(int,int,int,int,int); virtual int s29_006B0660(int,int,int,int,int); virtual int s30_006B0660(int,int,int,int,int); virtual int s31_006B0660(int,int,int,int,int); virtual int s32_006B0660(int,int,int,int,int); virtual int s33_006B0660(int,int,int,int,int); virtual int s34_006B0660(int,int,int,int,int); virtual int s35_006B0660(int,int,int,int,int); virtual int s36_006B0660(int,int,int,int,int); virtual int s37_006B0660(int,int,int,int,int); virtual int s38_006B0660(int,int,int,int,int); virtual int s39_006B0660(int,int,int,int,int); virtual int s40_006B0660(int,int,int,int,int); virtual int s41_006B0660(int,int,int,int,int); virtual int s42_006B0660(int,int,int,int,int); virtual int s43_006B0660(int,int,int,int,int); virtual int s44_006B0660(int,int,int,int,int); virtual int s45_006B0660(int,int,int,int,int); virtual int s46_006B0660(int,int,int,int,int); virtual int s47_006B0660(int,int,int,int,int); virtual int s48_006B0660(int,int,int,int,int); virtual int s49_006B0660(int,int,int,int,int); virtual int s50_006B0660(int,int,int,int,int); virtual int s51_006B0660(int,int,int,int,int); virtual int s52_006B0660(int,int,int,int,int); virtual int s53_006B0660(int,int,int,int,int); virtual int s54_006B0660(int,int,int,int,int); virtual int s55_006B0660(int,int,int,int,int); virtual int s56_006B0660(int,int,int,int,int); virtual int s57_006B0660(int,int,int,int,int); virtual int s58_006B0660(int,int,int,int,int); virtual int s59_006B0660(int,int,int,int,int); virtual int s60_006B0660(int,int,int,int,int); virtual int s61_006B0660(int,int,int,int,int); virtual int s62_006B0660(int,int,int,int,int); virtual int s63_006B0660(int,int,int,int,int); virtual int s64_006B0660(int,int,int,int,int); virtual int s65_006B0660(int,int,int,int,int); virtual int s66_006B0660(int,int,int,int,int); virtual int s67_006B0660(int,int,int,int,int); virtual int s68_006B0660(int,int,int,int,int); virtual int s69_006B0660(int,int,int,int,int); virtual int s70_006B0660(int,int,int,int,int); virtual int s71_006B0660(int,int,int,int,int); virtual int s72_006B0660(int,int,int,int,int); virtual int s73_006B0660(int,int,int,int,int); virtual int s74_006B0660(int,int,int,int,int); virtual int s75_006B0660(int,int,int,int,int); virtual int s76_006B0660(int,int,int,int,int); virtual int s77_006B0660(int,int,int,int,int); virtual int s78_006B0660(int,int,int,int,int); virtual int s79_006B0660(int,int,int,int,int); virtual int s80_006B0660(int,int,int,int,int); virtual int s81_006B0660(int,int,int,int,int); virtual int s82_006B0660(int,int,int,int,int); virtual int s83_006B0660(int,int,int,int,int); virtual int s84_006B0660(int,int,int,int,int); virtual int s85_006B0660(int,int,int,int,int); virtual int s86_006B0660(int,int,int,int,int); virtual int s87_006B0660(int,int,int,int,int); virtual int s88_006B0660(int,int,int,int,int); virtual int s89_006B0660(int,int,int,int,int); virtual int s90_006B0660(int,int,int,int,int); virtual int s91_006B0660(int,int,int,int,int); virtual int s92_006B0660(int,int,int,int,int); virtual int s93_006B0660(int,int,int,int,int); virtual int s94_006B0660(int,int,int,int,int); virtual int s95_006B0660(int,int,int,int,int); virtual int s96_006B0660(int,int,int,int,int); virtual int s97_006B0660(int,int,int,int,int); virtual int s98_006B0660(int,int,int,int,int); virtual int s99_006B0660(int,int,int,int,int); virtual int s100_006B0660(int,int,int,int,int); virtual int s101_006B0660(int,int,int,int,int); virtual int s102_006B0660(int,int,int,int,int); virtual int s103_006B0660(int,int,int,int,int); virtual int s104_006B0660(int,int,int,int,int); virtual int s105_006B0660(int,int,int,int,int); virtual int s106_006B0660(int,int,int,int,int); virtual int s107_006B0660(int,int,int,int,int); virtual int s108_006B0660(int,int,int,int,int); virtual int s109_006B0660(int,int,int,int,int); virtual int s110_006B0660(int,int,int,int,int); virtual int s111_006B0660(int,int,int,int,int); virtual int s112_006B0660(int,int,int,int,int); virtual int s113_006B0660(int,int,int,int,int); virtual int s114_006B0660(int,int,int,int,int); virtual int s115_006B0660(int,int,int,int,int); virtual int s116_006B0660(int,int,int,int,int); virtual int s117_006B0660(int,int,int,int,int); virtual int s118_006B0660(int,int,int,int,int); virtual int s119_006B0660(int,int,int,int,int); virtual int s120_006B0660(int,int,int,int,int); virtual int s121_006B0660(int,int,int,int,int); virtual int s122_006B0660(int,int,int,int,int); virtual int s123_006B0660(int,int,int,int,int); virtual int s124_006B0660(int,int,int,int,int); virtual int s125_006B0660(int,int,int,int,int); virtual int s126_006B0660(int,int,int,int,int); virtual int s127_006B0660(int,int,int,int,int); };
#define VC0(o,n) ((V0_006B0660*)(o))->s##n()
#define VC1(o,n,a0) ((V1_006B0660*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_006B0660*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_006B0660*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_006B0660*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_006B0660*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct Als6b_006B0660 { int a; int b; V1_006B0660 *strm; int d; Als6b_006B0660(int seg, unsigned g, unsigned i, int n); bool IsOpen(); ~Als6b_006B0660(); };
struct Fl6b_006B0660 { V0_006B0660 *vt0; V0_006B0660 sub4; V1_006B0660 sub8; char pad_0xad[0x50]; Fl6b_006B0660(); static void *operator new(unsigned n); };
struct Sim6b_006B0660 { char pad_u1[0x14]; V2_006B0660 *m14; bool LoadObliterated(int seg); };
#pragma code_seg(".text$006B0660")
bool Sim6b_006B0660::LoadObliterated(int seg)
{
    unsigned count = 0;
    {
        Als6b_006B0660 st(seg, 0xc9bb3fc6, 0xc9bb3fc7, 1);
        if (st.IsOpen())
            st.strm->s9((int)&count);
    }
    if (m14 == 0)
        return false;
    for (unsigned i = 0; i < count; i++)
    {
        Als6b_006B0660 st(seg, 0xc9bb3fc6, 0x4a664f83, i);
        if (st.IsOpen())
        {
            V0_006B0660 *o = (V0_006B0660 *)new Fl6b_006B0660; // KEEP-WORSE rewritten from raw Ghidra
            o->s1();
            ((V1_006B0660 *)((char *)o + 8))->s4((int)st.strm);
            ((V0_006B0660 *)((char *)o + 4))->s3();
            m14->s20((int)((char *)o + 4), 0);
            o->s2();
        }
    }
    return true;
}
#pragma code_seg()








