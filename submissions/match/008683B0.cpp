// flags: vc70
struct SndCaps {                    // 0xB50910
    unsigned short minRate, maxRate;
    unsigned char minChannels, maxChannels; // 0x04
    unsigned char maxVoices;        // 0x06
    char pad_0x07[3];
    unsigned char maxHardwareVoices;    // 0x0a
    char pad_0x0b;
    unsigned char hasEax;           // 0x0c
    char pad_0x0d[6];
    unsigned char typeCount;        // 0x13
    unsigned short types[3];        // 0x14
};
struct SndConfig {                  // 0xB50930
    char pad_0x00[0x0a];
    unsigned short rate;            // 0x0a
    char pad_0x0c[2];
    unsigned char voices;           // 0x0e
    char pad_0x0f[2];
    unsigned char hardwareVoices;   // 0x11
    char pad_0x12[2];
    unsigned char b14;              // 0x14
    char pad_0x15[8];
    unsigned char b1d;              // 0x1d
    unsigned char useEax;           // 0x1e
    char pad_0x1f;
    unsigned char separateBuffers;  // 0x20
    unsigned char b21;              // 0x21
    char pad_0x22[5];
    unsigned char b27;              // 0x27
    unsigned char channels;         // 0x28
    char pad_0x29[4];
    unsigned char typeCount;        // 0x2d
    char pad_0x2e[2];
    unsigned short types[20];       // 0x30
    unsigned short azimuth[4][4];   // 0x58  by channel count - 1, 0x10000 = full circle
    unsigned short bufferAzimuth[4][4]; // 0x78
};
extern "C" {
extern SndCaps DAT_00b50910;
extern SndConfig DAT_00b50930;
extern unsigned char DAT_00b50a7f;  // CPU capabilities
int __cdecl FUN_00869cd0(int *hardwareBuffers, int *eaxAvailable);
unsigned char __cdecl FUN_0086d610(void);
}
#pragma code_seg(".text$008683B0")
extern "C" int __cdecl FUN_008683b0(void)
{
    int eaxAvailable, hardwareBuffers;
    int result = FUN_00869cd0(&hardwareBuffers, &eaxAvailable);
    if (result < 0)
        return result;
    DAT_00b50910.hasEax = eaxAvailable;
    DAT_00b50910.maxHardwareVoices = hardwareBuffers;
    DAT_00b50910.maxVoices = 0x80;
    DAT_00b50910.minRate = 11025;
    DAT_00b50910.maxRate = 48000;
    DAT_00b50910.minChannels = 1;
    DAT_00b50930.separateBuffers = 0;
    DAT_00b50910.maxChannels = DAT_00b50910.maxHardwareVoices > 4 ? 4 : 2;
    DAT_00b50930.useEax = eaxAvailable;
    DAT_00b50930.b1d = 1;
    DAT_00b50930.b14 = 10;
    DAT_00b50910.typeCount = 1;
    DAT_00b50910.types[0] = 0x24;
    if (DAT_00b50910.maxHardwareVoices > 0) {
        DAT_00b50910.typeCount = 3;
        DAT_00b50910.types[1] = 0x91;
        DAT_00b50910.types[2] = 0x92;
    }
    DAT_00b50930.typeCount = 1;
    DAT_00b50930.types[0] = 0x24;
    DAT_00b50930.voices = 24;
    DAT_00b50930.hardwareVoices = 0;
    DAT_00b50930.b27 = 16;
    DAT_00b50930.rate = 22050;
    DAT_00b50930.channels = 2;
    DAT_00b50930.b21 = 25;
    DAT_00b50930.azimuth[0][0] = 0;
    DAT_00b50930.azimuth[1][0] = 0x4000;
    DAT_00b50930.azimuth[1][1] = 0xc000;
    DAT_00b50930.azimuth[2][0] = 0x2aaa;
    DAT_00b50930.azimuth[2][1] = 0x8000;
    DAT_00b50930.azimuth[2][2] = 0xd555;
    DAT_00b50930.azimuth[3][0] = 0x2000;
    DAT_00b50930.azimuth[3][1] = 0x6000;
    DAT_00b50930.azimuth[3][2] = 0xa000;
    DAT_00b50930.azimuth[3][3] = 0xe000;
    DAT_00b50930.bufferAzimuth[0][0] = 0;
    DAT_00b50930.bufferAzimuth[1][0] = 0x2000;
    DAT_00b50930.bufferAzimuth[1][1] = 0xe000;
    DAT_00b50930.bufferAzimuth[2][0] = 0x2aaa;
    DAT_00b50930.bufferAzimuth[2][1] = 0x8000;
    DAT_00b50930.bufferAzimuth[2][2] = 0xd555;
    DAT_00b50930.bufferAzimuth[3][0] = 0x1555;
    DAT_00b50930.bufferAzimuth[3][1] = 0x6aaa;
    DAT_00b50930.bufferAzimuth[3][2] = 0x9555;
    DAT_00b50930.bufferAzimuth[3][3] = 0xeaaa;
    DAT_00b50a7f = FUN_0086d610();
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
