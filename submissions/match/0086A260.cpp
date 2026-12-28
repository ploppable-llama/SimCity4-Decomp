// flags: vc70
struct GUID;
struct WaveFormat {
    unsigned short formatTag, channels;
    unsigned int samplesPerSec, avgBytesPerSec;
    unsigned short blockAlign, bitsPerSample, cbSize;
};
struct BufferDesc {                 // DSBUFFERDESC
    unsigned int size, flags, bufferBytes, reserved;
    WaveFormat *format;
    unsigned int algorithm3D[4];
};
struct IUnknownBase {
    virtual long __stdcall QueryInterface(const GUID &id, void **object);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct IDirectSoundBuffer : IUnknownBase {
    virtual long __stdcall GetCaps(void *caps);
    virtual long __stdcall GetCurrentPosition(unsigned int *play, unsigned int *write);
    virtual long __stdcall GetFormat(WaveFormat *format, unsigned int size, unsigned int *written);
    virtual long __stdcall GetVolume(int *volume);
    virtual long __stdcall GetPan(int *pan);
    virtual long __stdcall GetFrequency(unsigned int *frequency);
    virtual long __stdcall GetStatus(unsigned int *status);
    virtual long __stdcall Initialize(void *directSound, const BufferDesc *desc);
    virtual long __stdcall Lock(unsigned int offset, unsigned int bytes, void **data1, unsigned int *bytes1, void **data2, unsigned int *bytes2, unsigned int flags);
    virtual long __stdcall Play(unsigned int reserved, unsigned int priority, unsigned int flags);
    virtual long __stdcall SetCurrentPosition(unsigned int position);
    virtual long __stdcall SetFormat(const WaveFormat *format);
    virtual long __stdcall SetVolume(int volume);
    virtual long __stdcall SetPan(int pan);
    virtual long __stdcall SetFrequency(unsigned int frequency);
    virtual long __stdcall Stop();
    virtual long __stdcall Unlock(void *data1, unsigned int bytes1, void *data2, unsigned int bytes2);
};
struct IDirectSound3DBuffer : IUnknownBase {
    virtual long __stdcall GetAllParameters(void *params);
    virtual long __stdcall GetConeAngles(unsigned int *inside, unsigned int *outside);
    virtual long __stdcall GetConeOrientation(float *direction);
    virtual long __stdcall GetConeOutsideVolume(int *volume);
    virtual long __stdcall GetMaxDistance(float *distance);
    virtual long __stdcall GetMinDistance(float *distance);
    virtual long __stdcall GetMode(unsigned int *mode);
    virtual long __stdcall GetPosition(float *position);
    virtual long __stdcall GetVelocity(float *velocity);
    virtual long __stdcall SetAllParameters(const void *params, unsigned int apply);
    virtual long __stdcall SetConeAngles(unsigned int inside, unsigned int outside, unsigned int apply);
    virtual long __stdcall SetConeOrientation(float x, float y, float z, unsigned int apply);
    virtual long __stdcall SetConeOutsideVolume(int volume, unsigned int apply);
    virtual long __stdcall SetMaxDistance(float distance, unsigned int apply);
    virtual long __stdcall SetMinDistance(float distance, unsigned int apply);
    virtual long __stdcall SetMode(unsigned int mode, unsigned int apply);
    virtual long __stdcall SetPosition(float x, float y, float z, unsigned int apply);
};
struct IPropertySet : IUnknownBase {
    virtual long __stdcall Get(const GUID &set, unsigned int id, void *instance, unsigned int instanceSize, void *data, unsigned int dataSize, unsigned int *returned);
    virtual long __stdcall Set(const GUID &set, unsigned int id, void *instance, unsigned int instanceSize, void *data, unsigned int dataSize);
};
struct IDirectSound : IUnknownBase {
    virtual long __stdcall CreateSoundBuffer(const BufferDesc *desc, IDirectSoundBuffer **buffer, void *outer);
    virtual long __stdcall GetCaps(void *caps);
    virtual long __stdcall DuplicateSoundBuffer(IDirectSoundBuffer *original, IDirectSoundBuffer **duplicate);
    virtual long __stdcall SetCooperativeLevel(void *window, unsigned int level);
};
struct SndCaps {                    // 0xB50910
    unsigned short minRate, maxRate;
    unsigned char minChannels;
    unsigned char maxChannels;      // 0x05
};
struct SndConfig {                  // 0xB50930
    char pad_0x00[0x0a];
    unsigned short rate;            // 0x0a
    char pad_0x0c[2];
    unsigned char voices;           // 0x0e
    char pad_0x0f[0x0f];
    unsigned char useEax;           // 0x1e
    char pad_0x1f;
    unsigned char separateBuffers;  // 0x20  one 3D buffer per output channel
    char pad_0x21[7];
    unsigned char channels;         // 0x28
    char pad_0x29[0x2f];
    unsigned short azimuth[4][4];   // 0x58  by channel count - 1
    unsigned short bufferAzimuth[4][4]; // 0x78
};
struct MixerSetup {
    int rate;
    unsigned char voices;
    unsigned char channels;
    unsigned char interleaved;
    void (__cdecl *channelEnded)(int channel);
};
extern "C" {
extern SndCaps DAT_00b50910;
extern SndConfig DAT_00b50930;
extern char DAT_00b508e7;                   // 3D buffer voices wanted
extern IDirectSound *DAT_00b50fe0;
extern IDirectSoundBuffer *DAT_00b50fe4;    // primary buffer
extern IDirectSoundBuffer *DAT_00b50fe8[4]; // output buffers
extern char DAT_00b50ff9;                   // EAX available
extern unsigned DAT_00b50ffc;
extern unsigned DAT_00b51000;
extern int DAT_00b51004;
extern int DAT_00b51008;
extern int DAT_00b5100c;
extern int DAT_00b51010;
extern int DAT_00b51014;
extern int DAT_00b51018;
extern int DAT_00b5101c;                    // output buffer size in bytes
extern int DAT_00b51020;
extern int DAT_00b51024;
extern int DAT_00b51028;
extern int DAT_00b5102c;
extern int DAT_00b51030;
extern int DAT_00b51034;                    // output buffer size in samples
extern int DAT_00b52864;
extern int DAT_00b52868;
extern int DAT_00b5286c;
extern const GUID DAT_00ac275c;             // EAX buffer property set
extern const GUID DAT_00aed030;             // IID_IKsPropertySet
extern const GUID DAT_00aed040;             // IID_IDirectSound3DBuffer
long __stdcall DirectSoundCreate(const GUID *device, IDirectSound **directSound, void *outer);
void __cdecl FUN_008688b0(void *data, int size);        // clears memory
void __cdecl FUN_00869e00(int a, int b, int c);
void __cdecl FUN_0086a110(int useEax);
void __cdecl FUN_0086a860(void);                        // releases everything
void *__cdecl FUN_0086aba0(void);                       // window handle
void __cdecl FUN_0086b9b0(MixerSetup *setup);
void __cdecl FUN_0086c6d0(int channel);
void __cdecl FUN_0086ea30(int azimuth, int elevation, float *position);
}
#pragma code_seg(".text$0086A260")
// Creates the DirectSound device, the primary buffer and the output buffers, and starts playing them.
extern "C" int __cdecl FUN_0086a260(void)
{
    int result = -1;
    MixerSetup setup;
    WaveFormat format;
    BufferDesc desc;
    void *data;
    unsigned int bytes;
    int i;
    long error;

retry:
    setup.channels = DAT_00b50930.channels;
    setup.voices = DAT_00b50930.voices;
    setup.rate = DAT_00b50930.rate;
    setup.channelEnded = FUN_0086c6d0;
    setup.interleaved = !DAT_00b50930.separateBuffers && DAT_00b50930.channels > 1;
    FUN_0086b9b0(&setup);
    DAT_00b5100c = 0;
    DAT_00b51004 = 0;
    DAT_00b51010 = (DAT_00b50930.rate * 20 / 1000) & 0xffff0;
    DAT_00b51008 = 0;
    DAT_00b51018 = 0;
    DAT_00b50ffc = 0;
    DAT_00b51024 = 0;
    DAT_00b51000 = (DAT_00b50930.rate / 50) & 0xffff0;
    error = DirectSoundCreate(0, &DAT_00b50fe0, 0);
    if (error != 0) {
        if (error == (long)0x8878000a)          // DSERR_ALLOCATED
            result = -18;
        else if (error == (long)0x88780078)     // DSERR_NODRIVER
            result = -10;
        else
            result = -1;
        DAT_00b50fe0 = 0;
        goto fail;
    }
    DAT_00b50fe0->SetCooperativeLevel(FUN_0086aba0(), 2);

    FUN_008688b0(&desc, sizeof(desc));
    desc.size = sizeof(desc);
    desc.flags = 1;
    if (DAT_00b508e7 || DAT_00b50930.separateBuffers)
        desc.flags = 0x11;
    if (DAT_00b50fe0->CreateSoundBuffer(&desc, &DAT_00b50fe4, 0) != 0)
        goto fail;
    format.formatTag = 1;
    format.channels = 2;
    format.samplesPerSec = DAT_00b50930.rate;
    format.avgBytesPerSec = DAT_00b50930.rate * 4;
    format.blockAlign = 4;
    format.bitsPerSample = 16;
    format.cbSize = 0;
    DAT_00b50fe4->SetFormat(&format);
    if (DAT_00b508e7) {
        FUN_0086a110(DAT_00b50930.useEax);
        FUN_00869e00(DAT_00b52864, DAT_00b52868, DAT_00b5286c);
    }

    FUN_008688b0(&desc, sizeof(desc));
    desc.size = sizeof(desc);
    desc.flags = 0x18000;
    DAT_00b5101c = ((DAT_00b50930.rate * 400 / 1000) & 0xffff0) * 2;
    DAT_00b51034 = DAT_00b5101c >> 1;
    if (DAT_00b50930.separateBuffers) {
        desc.flags = 0x18014;
        format.channels = 1;
        format.avgBytesPerSec = DAT_00b50930.rate * 2;
        format.blockAlign = 2;
    } else {
        DAT_00b5101c *= DAT_00b50930.channels;
        format.channels = DAT_00b50930.channels;
        format.avgBytesPerSec = DAT_00b50930.channels * DAT_00b50930.rate * 2;
        format.blockAlign = DAT_00b50930.channels * 2;
    }
    DAT_00b51014 = (DAT_00b51034 * 8 / 10) & 0xffff0;
    DAT_00b51020 = DAT_00b51034;
    DAT_00b5102c = 0;
    DAT_00b51030 = 0;
    DAT_00b51028 = 0;
    desc.bufferBytes = DAT_00b5101c;
    desc.format = &format;
    format.formatTag = 1;
    format.samplesPerSec = DAT_00b50930.rate;
    format.bitsPerSample = 16;
    format.cbSize = 0;

    if (DAT_00b50930.separateBuffers) {
        for (i = 0; i < DAT_00b50930.channels; i++) {
            IDirectSound3DBuffer *buffer3D;
            float position[3];
            if (DAT_00b50fe0->CreateSoundBuffer(&desc, &DAT_00b50fe8[i], 0) != 0) {
                FUN_0086a860();
                DAT_00b50930.separateBuffers = 0;
                DAT_00b50910.maxChannels = 2;
                if (DAT_00b50930.channels > 2)
                    DAT_00b50930.channels = 2;
                goto retry;
            }
            if (DAT_00b50fe8[i]->QueryInterface(DAT_00aed040, (void **)&buffer3D) != 0)
                goto fail;
            FUN_0086ea30(DAT_00b50930.bufferAzimuth[DAT_00b50930.channels - 1][i], 0, position);
            position[0] *= 1.0 / 65536;
            position[1] *= 1.0 / 65536;
            position[2] *= 1.0 / 65536;
            if (buffer3D->SetPosition(position[0], 0, position[2], 0) != 0)
                goto fail;
            if (DAT_00b50ff9) {
                IPropertySet *properties;
                if (DAT_00b50fe8[i]->QueryInterface(DAT_00aed030, (void **)&properties) != 0)
                    properties = 0;
                float reverbMix = 0;
                properties->Set(DAT_00ac275c, 1, 0, 0, &reverbMix, sizeof(reverbMix));
            }
        }
        for (i = 0; i < DAT_00b50930.channels; i++) {
            if (DAT_00b50fe8[i]->Lock(0, DAT_00b5101c, &data, &bytes, 0, 0, 0) == 0) {
                FUN_008688b0(data, DAT_00b5101c);
                DAT_00b50fe8[i]->Unlock(data, DAT_00b5101c, 0, 0);
            }
        }
        for (i = 0; i < DAT_00b50930.channels; i++) {
            if (DAT_00b50fe8[i]->Play(0, 0, 1) != 0)
                goto fail;
        }
        for (i = 0; i < DAT_00b50930.channels; i++)
            DAT_00b50fe8[i]->SetCurrentPosition(0);
    } else {
        if (DAT_00b50fe0->CreateSoundBuffer(&desc, &DAT_00b50fe8[0], 0) != 0)
            goto fail;
        if (DAT_00b50fe8[0]->Lock(0, DAT_00b5101c, &data, &bytes, 0, 0, 0) == 0) {
            FUN_008688b0(data, DAT_00b5101c);
            DAT_00b50fe8[0]->Unlock(data, DAT_00b5101c, 0, 0);
        }
        if (DAT_00b50fe8[0]->Play(0, 0, 1) != 0)
            goto fail;
    }
    return 0;

fail:
    FUN_0086a860();
    return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
