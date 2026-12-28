// flags: vc70
struct SndCaps {                    // 0xB50910
    unsigned short minRate, maxRate;
    unsigned char minChannels, maxChannels; // 0x04
    unsigned char maxVoices;        // 0x06
    char pad_0x07[3];
    unsigned char maxHardwareVoices;    // 0x0a
    char pad_0x0b;
    unsigned char hasEax;           // 0x0c
};
struct SndConfig {                  // 0xB50930
    char pad_0x00[0x0a];
    unsigned short rate;            // 0x0a
    char pad_0x0c[2];
    unsigned char voices;           // 0x0e
    char pad_0x0f[2];
    unsigned char hardwareVoices;   // 0x11
    char pad_0x12[2];
    unsigned char b14;              // 0x14  1..200
    char pad_0x15[8];
    unsigned char b1d;              // 0x1d  cleared when the CPU lacks capability 2
    unsigned char useEax;           // 0x1e
    char pad_0x1f;
    unsigned char separateBuffers;  // 0x20  one 3D buffer per output channel
    unsigned char quality;     // 0x21
    char pad_0x22[5];
    unsigned char b27;              // 0x27  at most 32
    unsigned char channels;         // 0x28
    char pad_0x29[4];
    unsigned char typeCount;        // 0x2d
    char pad_0x2e[2];
    unsigned short types[52];       // 0x30
};
extern "C" {
extern SndCaps DAT_00b50910;
extern SndConfig DAT_00b50930;
extern SndConfig DAT_00b509e0;
extern char DAT_00b50a78;           // already initialised
extern unsigned char DAT_00b50a7f;  // CPU capabilities
extern short DAT_00b50a80;          // total voices
extern char DAT_00b508e7;           // a type with bit 0x10 is present
extern char DAT_00b508e8;           // ... with bit 2
extern char DAT_00b508e9;           // ... with bit 1
void __cdecl FUN_0086bc50(int);
int __cdecl FUN_0086d610(void);
}
#pragma code_seg(".text$00868560")
// Limits the sound configuration to what the hardware supports.
extern "C" int __cdecl FUN_00868560(void)
{
    int i, j;

    FUN_0086bc50(DAT_00b50930.quality);
    if (DAT_00b50a78) {
        int quality = DAT_00b50930.quality;
        DAT_00b50930 = DAT_00b509e0;
        DAT_00b50930.quality = quality;
        return 0;
    }
    DAT_00b508e7 = 0;
    DAT_00b508e8 = 0;
    DAT_00b508e9 = 0;
    if (DAT_00b50930.channels < DAT_00b50910.minChannels)
        DAT_00b50930.channels = DAT_00b50910.minChannels;
    if (DAT_00b50930.channels > DAT_00b50910.maxChannels)
        DAT_00b50930.channels = DAT_00b50910.maxChannels;
    if (!DAT_00b50930.separateBuffers && DAT_00b50930.channels > 2)
        DAT_00b50930.channels = 2;
    if (DAT_00b50930.rate < DAT_00b50910.minRate)
        DAT_00b50930.rate = DAT_00b50910.minRate;
    if (DAT_00b50930.rate > DAT_00b50910.maxRate)
        DAT_00b50930.rate = DAT_00b50910.maxRate;
    if (DAT_00b50930.voices > DAT_00b50910.maxVoices)
        DAT_00b50930.voices = DAT_00b50910.maxVoices;
    if (DAT_00b50930.hardwareVoices > DAT_00b50910.maxHardwareVoices)
        DAT_00b50930.hardwareVoices = DAT_00b50910.maxHardwareVoices;
    if (DAT_00b50930.b27 > 32)
        DAT_00b50930.b27 = 32;
    if (DAT_00b50930.useEax && !DAT_00b50910.hasEax)
        DAT_00b50930.useEax = 0;
    if (DAT_00b50930.separateBuffers && DAT_00b50910.maxHardwareVoices <= 4)
        DAT_00b50930.separateBuffers = 0;
    DAT_00b50a80 = (short)DAT_00b50930.hardwareVoices + (short)DAT_00b50930.voices;
    if (DAT_00b50a80 > 0x100) {
        DAT_00b50930.hardwareVoices -= DAT_00b50a80;    // modulo 256: total - 0x100
        DAT_00b50a80 = 0x100;
    }
restart:
    for (i = 0; i < DAT_00b50930.typeCount; i++) {
        if (!DAT_00b50930.hardwareVoices && (DAT_00b50930.types[i] & 0x10))
            DAT_00b50930.types[i] = 0;
        if (DAT_00b50930.types[i] & 0x10) {
            DAT_00b508e7 = 1;
            if (DAT_00b50930.types[i] & 1)
                DAT_00b508e9 = 1;
            else if (DAT_00b50930.types[i] & 2)
                DAT_00b508e8 = 1;
        }
        if (DAT_00b50930.types[i] == 0) {
            DAT_00b50930.typeCount--;
            for (j = i; j < DAT_00b50930.typeCount; j++)
                DAT_00b50930.types[j] = DAT_00b50930.types[j + 1];
            goto restart;
        }
    }
    if (!DAT_00b508e7)
        DAT_00b50930.hardwareVoices = 0;
    int limited = DAT_00b50930.b14;
    if (limited < 1)
        limited = 1;
    else if (limited > 200)
        limited = 200;
    DAT_00b50930.b14 = limited;
    if (DAT_00b50930.b1d && (FUN_0086d610() & 2)) {
        DAT_00b50a7f |= 2;
        return 0;
    }
    DAT_00b50930.b1d = 0;
    DAT_00b50a7f &= ~2;
    return 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00868560
