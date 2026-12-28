// flags: vc70
struct IDirectSoundBuffer;
struct DSCAPS {
    unsigned long dwSize;
    unsigned long dwFlags;
    unsigned long pad_0x08[9];
    unsigned long dwMaxHw3DAllBuffers;      // 0x2c
    unsigned long pad_0x30[12];
};
struct DSBUFFERDESC { unsigned long dwSize, dwFlags, dwBufferBytes, dwReserved; void* lpwfxFormat; unsigned long guid[4]; };
struct IUnknownBase {
    virtual long __stdcall QueryInterface(const void *id, void **object);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct IDirectSound : IUnknownBase {
    virtual long __stdcall CreateSoundBuffer(DSBUFFERDESC *desc, IDirectSoundBuffer **buffer, void *outer);
    virtual long __stdcall GetCaps(DSCAPS *caps);
    virtual long __stdcall DuplicateSoundBuffer(IDirectSoundBuffer *source, IDirectSoundBuffer **copy);
    virtual long __stdcall SetCooperativeLevel(void *window, unsigned long level);
};
extern "C" long __stdcall DirectSoundCreate(const void* guid, IDirectSound** ds, void* outer);
extern IDirectSound* gDirectSound;
extern IDirectSoundBuffer* gPrimaryBuffer;
extern char gEmulatedDriver;
extern char gEaxAvailable;
void* GetSoundWindow();
void ZeroBytes(void* p, int n);
void ProbeEax(int which);
void ReleaseEaxProbe();
// Forgets the device and returns the sound library code for a DirectSound error.
__forceinline int FailDirectSound(int hr)
{
    if (hr == 0x8878000A) {
        gDirectSound = 0;
        return -18;
    }
    gDirectSound = 0;
    return hr == 0x88780078 ? -10 : -1;
}
// Reports the number of hardware 3D buffers and whether EAX is available, then releases DirectSound again.
#pragma code_seg(".text$00869CD0")
int ProbeDirectSound(int* max3DBuffers, int* eaxSupported)
{
    int result;
    *eaxSupported = 0;
    result = DirectSoundCreate(0, &gDirectSound, 0);
    if (result != 0) {
        return FailDirectSound(result);
    }
    gDirectSound->SetCooperativeLevel(GetSoundWindow(), 2);
    DSCAPS caps;
    caps.dwSize = sizeof(caps);
    if (gDirectSound->GetCaps(&caps) != 0) {
        result = -1;
    } else {
        *max3DBuffers = caps.dwMaxHw3DAllBuffers;
        gEmulatedDriver = ((unsigned char)caps.dwFlags >> 5) & 1;
        DSBUFFERDESC desc;
        ZeroBytes(&desc, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = 0x11;
        if (gDirectSound->CreateSoundBuffer(&desc, &gPrimaryBuffer, 0) == 0) {
            ProbeEax(1);
            *eaxSupported = gEaxAvailable;
            ReleaseEaxProbe();
        }
    }
    if (gDirectSound) {
        gDirectSound->Release();
        gDirectSound = 0;
    } else {
        gDirectSound = 0;
    }
    return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
