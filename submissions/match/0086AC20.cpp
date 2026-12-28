// flags: vc70
struct IDirectSoundBuffer {
    virtual long __stdcall QueryInterface(const void *iid, void **out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCaps(void *caps);
    virtual long __stdcall GetCurrentPosition(unsigned long *play, unsigned long *write);
    virtual long __stdcall GetFormat(void *format, unsigned long size, unsigned long *written);
    virtual long __stdcall GetVolume(long *volume);
    virtual long __stdcall GetPan(long *pan);
    virtual long __stdcall GetFrequency(unsigned long *frequency);
    virtual long __stdcall GetStatus(unsigned long *status);
    virtual long __stdcall Initialize(void *ds, const void *desc);
    virtual long __stdcall Lock(unsigned long offset, unsigned long bytes, void **ptr1, unsigned long *bytes1,
                                void **ptr2, unsigned long *bytes2, unsigned long flags);
    virtual long __stdcall Play(unsigned long reserved, unsigned long priority, unsigned long flags);
    virtual long __stdcall SetCurrentPosition(unsigned long pos);
    virtual long __stdcall SetFormat(const void *format);
    virtual long __stdcall SetVolume(long volume);
    virtual long __stdcall SetPan(long pan);
    virtual long __stdcall SetFrequency(unsigned long frequency);
    virtual long __stdcall Stop();
    virtual long __stdcall Unlock(void *ptr1, unsigned long bytes1, void *ptr2, unsigned long bytes2);
    virtual long __stdcall Restore();
};

struct SndConfig {                  // 0xB50930
    char pad_0x00[0x20];
    char separateBuffers;           // 0x20  one buffer per output channel
    char pad_0x21[7];
    unsigned char channels;         // 0x28
    char pad_0x29[0x6f];
};
struct SndOutput {                  // 0xB50FE0
    void *directSound;              // 0x00
    IDirectSoundBuffer *primary;           // 0x04
    IDirectSoundBuffer *buffers[4];        // 0x08
    char field_0x18;                // 0x18
    char eaxAvailable;              // 0x19
    char pad_0x1a[2];
    int written;                    // 0x1c  samples
    int played;                     // 0x20  samples
    unsigned long playPosition;     // 0x24  in samples
    unsigned long lastPlayPosition; // 0x28  of the last call
    int writePosition;              // 0x2c
    int lead;                       // 0x30  samples to stay ahead of the play position
    int pad_0x34;
    int pad_0x38;
    int bufferBytes;                // 0x3c
    int pad_0x40[5];
    int bufferSamples;              // 0x54
};
extern "C" {
extern SndConfig DAT_00b50930;
extern char DAT_00b508e8;           // feed the voices from DAT_00b50930.voices on (FUN_0086aa10)
extern SndOutput DAT_00b50fe0;
extern int DAT_00b5287c;            // calls without progress
void __cdecl FUN_0086afe0(void);
void __cdecl FUN_0086aed0(void **buffers, int samples);     // mixes
void __cdecl FUN_0086aa10(void);
}
#pragma code_seg(".text$0086AC20")
// Fills the DirectSound output buffers up to the lead ahead of the play position.
extern "C" void __cdecl FUN_0086ac20(void)
{
    unsigned long status;
    unsigned long locked;
    int end;
    int lengths[2];
    void *data[4];
    int part, i;

    if (!DAT_00b50fe0.directSound)
        return;
    DAT_00b50fe0.buffers[0]->GetStatus(&status);
    // 2: buffer lost, 1: playing
    if (!(status & 2) && DAT_00b5287c <= 100) {
        if (status & 1) {
            if (DAT_00b50fe0.buffers[0]->GetCurrentPosition(0, &DAT_00b50fe0.playPosition) != 0)
                return;
            DAT_00b50fe0.playPosition >>= 1;
            if (!DAT_00b50930.separateBuffers)
                DAT_00b50fe0.playPosition /= DAT_00b50930.channels;
            DAT_00b50fe0.playPosition &= 0xfffff0;
            if (DAT_00b50fe0.playPosition >= DAT_00b50fe0.lastPlayPosition)
                DAT_00b50fe0.played += DAT_00b50fe0.playPosition - DAT_00b50fe0.lastPlayPosition;
            else
                DAT_00b50fe0.played += DAT_00b50fe0.bufferSamples - DAT_00b50fe0.lastPlayPosition + DAT_00b50fe0.playPosition;
            if (DAT_00b50fe0.playPosition == DAT_00b50fe0.lastPlayPosition)
                DAT_00b5287c++;
            else
                DAT_00b5287c = 0;
            for (;;) {
                end = (DAT_00b50fe0.lead + DAT_00b50fe0.playPosition) & 0xffff0;
                if (end >= DAT_00b50fe0.bufferSamples)
                    end -= DAT_00b50fe0.bufferSamples;
                if (end >= DAT_00b50fe0.writePosition) {
                    lengths[0] = end - DAT_00b50fe0.writePosition;
                    lengths[1] = 0;
                } else {
                    lengths[0] = DAT_00b50fe0.bufferSamples - DAT_00b50fe0.writePosition;
                    lengths[1] = end;
                }
                if (lengths[0] + lengths[1] < DAT_00b50fe0.bufferSamples - 16)
                    break;
                DAT_00b50fe0.lead += 16;
            }
            if (!DAT_00b50fe0.field_0x18)
                FUN_0086afe0();
            DAT_00b50fe0.lastPlayPosition = DAT_00b50fe0.playPosition;
            for (part = 0; part < 2; part++) {
                int samples = lengths[part];
                if (samples) {
                    DAT_00b50fe0.written += samples;
                    if (DAT_00b50930.separateBuffers) {
                        for (i = 0; i < DAT_00b50930.channels; i++)
                            DAT_00b50fe0.buffers[i]->Lock(DAT_00b50fe0.writePosition * 2, samples * 2, &data[i], &locked, 0, 0, 0);
                    } else {
                        DAT_00b50fe0.buffers[0]->Lock(DAT_00b50fe0.writePosition << DAT_00b50930.channels, samples << DAT_00b50930.channels, &data[0], &locked, 0, 0, 0);
                    }
                    FUN_0086aed0(data, samples);
                    if (DAT_00b50930.separateBuffers) {
                        for (i = 0; i < DAT_00b50930.channels; i++)
                            DAT_00b50fe0.buffers[i]->Unlock(data[i], samples * 2, 0, 0);
                    } else {
                        DAT_00b50fe0.buffers[0]->Unlock(data[0], samples << DAT_00b50930.channels, 0, 0);
                    }
                    DAT_00b50fe0.writePosition = 0;
                }
            }
            DAT_00b50fe0.writePosition = end;
            if (DAT_00b508e8)
                FUN_0086aa10();
        } else {
            DAT_00b50fe0.buffers[0]->Play(0, 0, 1);
            DAT_00b5287c = 0;
        }
    } else {
        DAT_00b50fe0.buffers[0]->Restore();
        DAT_00b5287c = 0;
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
