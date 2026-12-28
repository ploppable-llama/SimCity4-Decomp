// flags: vc70
struct Envelope { int time; int level; };       // the first segment
struct SndVoice {
    int handle;                 // 0x00
    short linked[4];               // 0x04  linked sub-voices, one per channel
    short f0c;                  // 0x0c
    short f0e;                  // 0x0e
    int sampleCount;                 // 0x10
    int loopEnd;                   // 0x14
    short azimuth;              // 0x18
    short distance;             // 0x1a
    unsigned short rate;        // 0x1c
    unsigned char codec;        // 0x1e
    char channels;              // 0x1f
    unsigned short flags;       // 0x20
    unsigned char group;        // 0x22
    unsigned char groupOwner;       // 0x23  last voice of a group with several voices
    char pad_0x24[8];
    int f2c;                    // 0x2c
    int f30;                    // 0x30
    int volume;                 // 0x34  16.16
    int levelStep;              // 0x38
    int level;                  // 0x3c  16.16
    int stepsLeft;              // 0x40
    signed char baseVolume;     // 0x44
    signed char outVolume;      // 0x45
    unsigned short panAzimuth;  // 0x46
    short chanAzimuth[4];       // 0x48
    char f50;                   // 0x50
    char f51;                   // 0x51
    char f52;                   // 0x52
    char f53;                   // 0x53
    char f54;                   // 0x54
    char f55;                   // 0x55
    char pad_0x56[2];
    signed char wheel;          // 0x58  pitch wheel, 64 = centre
    unsigned char f59;          // 0x59
    unsigned char lfoLength;    // 0x5a
    unsigned char f5b;          // 0x5b
    unsigned char lfoPhase;     // 0x5c
    unsigned char state;        // 0x5d
    unsigned short ratio;       // 0x5e
    Envelope *envelope;         // 0x60
    int f64;                    // 0x64
    int f68;                    // 0x68
    int f6c;                    // 0x6c
    int f70;                    // 0x70
    short f74;                  // 0x74
    short bendRange;            // 0x76
    short pitch;                // 0x78  cents
    unsigned short f7a;         // 0x7a
    unsigned short f7c;         // 0x7c
    unsigned short playback;    // 0x7e
};
struct Timbre {
    short randomRange;                  // 0x00
    char b02;                   // 0x02
    char channels;              // 0x03
    short tune;                 // 0x04  cents
    short tuneRange;            // 0x06
    char lowVelocity, highVelocity, lowKey, highKey;    // 0x08
    char priority;              // 0x0c
    char rootKey;               // 0x0d
    char b0e, b0f;              // 0x0e
    char bendRange;             // 0x10  semitones
    char pan;                   // 0x11
    char panRange;              // 0x12
    unsigned char codec;        // 0x13
    char volume;                // 0x14
    char volumeRange;           // 0x15
    char b16;                   // 0x16
    char layerCount;            // 0x17
    unsigned short flags;       // 0x18
    char level;                 // 0x1a
    unsigned char b1b;          // 0x1b
    char b1c;                   // 0x1c
    unsigned char lfoLength;    // 0x1d
    char lfoRandom;             // 0x1e
    char b1f;                   // 0x1f
    int i20, i24;               // 0x20
    Envelope *envelope;         // 0x28
    int i2c, i30;               // 0x2c
    int layerData[4];         // 0x34
    int layerSize[4];          // 0x44
    short w54;                  // 0x54
    unsigned short rate;        // 0x56
    int sampleCount;                 // 0x58
    int loopStart;                 // 0x5c
    int loopEnd;                   // 0x60
    char pad_0x64[0x30];
    short chanAzimuth[4];       // 0x94
    const char *tagData;         // 0x9c
};
struct NoteParams {
    char volume;                // 0x00
    char wheel;                 // 0x01  pitch wheel, 64 = centre
    char key;                   // 0x02
    char velocity;              // 0x03
    char f04;                   // 0x04
    char f05;                   // 0x05
    char pad_0x06[2];
    short azimuth;              // 0x08
    short distance;             // 0x0a
    unsigned short f0c;         // 0x0c
    unsigned short ratio;       // 0x0e
    char pad_0x10[2];
    unsigned short f12, f14, f16;   // 0x12
};
extern SndVoice *g_voices;      // 0xB50AE4
int __cdecl MssNextMatch(int *iter, Timbre *patch);
void __cdecl FUN_00868370(int flags, int *first, int *end);
int __cdecl SNDVOICEI_alloc(int count, int priority, int *handle, int first, int end);
void __cdecl SNDVOICEI_free(int index);
int __cdecl MssRandScaled(int range);
int __cdecl MssPanToAzimuth(int pan);
unsigned int __cdecl MssRandom();
void __cdecl FUN_00867e50(int index);
void __cdecl FUN_00867c50(int index);
void __cdecl FUN_0086d840(int param, int index);
int __cdecl MssOpenVoice(Timbre *patch, int data, int index, int ratio, int f12, int f14, int f16);
#pragma code_seg(".text$00870930")
int __cdecl MssStartVoice(short p1, short p2, int data, NoteParams *note, Timbre *patchData, int key, int velocity, int detune)
{
    Timbre *patch = patchData;
    int handle = -9;
    int first, end, flags, slot, i;
    int noteVolume = note->volume;
    int noteWheel = note->wheel;
    int f05 = note->f05;
    int iter = 0;
    for (;;)
    {
        do
        {
            flags = MssNextMatch(&iter, patch);
            if (flags == 0)
                return handle;
            FUN_00868370(flags, &first, &end);
            slot = SNDVOICEI_alloc(patch->channels, patch->priority, &handle, first, end);
        } while (slot < 0);
        SndVoice *voice = &g_voices[slot];
        int value = patch->pan;
        if (patch->panRange != 0)
        {
            value += MssRandScaled(patch->panRange);
            if (value < 0)
                value = 0;
            else if (value > 0x7f)
                value = 0x7f;
        }
        voice->panAzimuth = MssPanToAzimuth(value);
        voice->pitch = patch->tune;
        voice->pitch += (key - patch->rootKey) * 100;
        if (detune != 0)
            voice->pitch += detune;
        if (patch->tuneRange != 0)
            voice->pitch += MssRandScaled(patch->tuneRange);
        voice->f64 = patch->i20;
        voice->f68 = patch->i24;
        voice->f2c = 0;
        voice->volume = noteVolume << 16;
        value = patch->volume;
        if (patch->volumeRange != 0)
            value += MssRandScaled(patch->volumeRange);
        if (value > 0x7f)
            value = 0x7f;
        else if (value < 0)
            value = 0;
        voice->baseVolume = value * velocity / 0x7f;
        voice->bendRange = patch->bendRange * 100;
        voice->wheel = noteWheel;
        voice->envelope = patch->envelope;
        voice->level = patch->level << 16;
        voice->f51 = 0;
        voice->f50 = patch->b0f;
        voice->f52 = patch->b0e;
        voice->stepsLeft = voice->envelope->time;
        if (voice->stepsLeft < 0)
            voice->stepsLeft = 0x7fffffff;
        voice->levelStep = ((voice->envelope->level << 16) - voice->level) / voice->stepsLeft;
        voice->f6c = patch->i2c;
        voice->f70 = patch->i30;
        voice->f59 = patch->b1b;
        voice->lfoLength = patch->lfoLength;
        voice->f74 = patch->w54;
        if (patch->b1c != 0)
            voice->f5b = MssRandom() % patch->b1c;
        else
            voice->f5b = 0;
        if (patch->lfoRandom != 0)
            voice->lfoPhase = MssRandom() % patch->lfoLength;
        else
            voice->lfoPhase = 0;
        voice->ratio = note->ratio;
        voice->f7c = note->f0c;
        voice->f7a = 0;
        FUN_00867e50(slot);
        voice->f0e = p1;
        voice->f0c = p2;
        voice->azimuth = note->azimuth + voice->panAzimuth;
        voice->distance = note->distance;
        voice->loopEnd = patch->loopEnd;
        voice->sampleCount = patch->sampleCount;
        voice->rate = patch->rate;
        voice->codec = patch->codec;
        voice->channels = patch->channels;
        voice->flags = flags;
        for (i = 0; i < patch->channels; i++)
            voice->chanAzimuth[i] = patch->chanAzimuth[i];
        voice->f53 = note->f04;
        voice->f54 = patch->b16;
        voice->f55 = f05;
        FUN_0086d840(0, slot);
        FUN_00867c50(slot);
        if (MssOpenVoice(patch, data, slot, note->ratio, note->f12, note->f14, note->f16) >= 0)
            break;
        i = 0;
        while (i < patch->channels)
            SNDVOICEI_free(g_voices[slot].linked[i++]);
        handle = -9;
    }
    return handle;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00870930
