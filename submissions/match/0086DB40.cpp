// flags: vc70
struct Voice { int pad_0x00; int handle; };
struct Timbre {
    char pad_0x00[3];
    char channelCount;
    char pad_0x04[0xf];
    unsigned char format;
    char pad_0x14[0x42];
    unsigned short sampleRate;
    int sampleCount;
    int start;
    int end;
    int pad_0x64;
    int sampleOffsets[4];
    char pad_0x78[0x24];
    int key;
};
unsigned FUN_00870eb0(int *iterator, Timbre *timbre);
Voice *G90F_0086AAF0(int key);
int G149Create_0086A890(int format, int sampleRate, int sampleCount, int start, int end, int sampleAddress);
int FUN_0086ab30(int key);
#pragma code_seg(".text$0086DB40")
// Resolves a timbre's sample addresses and starts its voice.
int FUN_0086db40(Timbre *timbre, int base)
{
    long sampleAddresses[4];
    for (int i = 0; i < timbre->channelCount; i++)
        sampleAddresses[i] = timbre->sampleOffsets[i] + base;
    int iterator = 0;
    unsigned mask;
    while ((mask = FUN_00870eb0(&iterator, timbre)) != 0) {
        if ((mask & 1) && timbre->channelCount == 1) {
            Voice *voice = G90F_0086AAF0(timbre->key);
            voice->handle = G149Create_0086A890(timbre->format, timbre->sampleRate, timbre->sampleCount, timbre->start, timbre->end, sampleAddresses[0]);
            if (!voice->handle)
                FUN_0086ab30(timbre->key);
        }
    }
    return 8;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
