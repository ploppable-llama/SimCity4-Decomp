// flags: vc70
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDDX_caps (from a fuzzy name map).
struct IDirectSoundBuffer_00869CD0;
struct DSCAPS_00869CD0 {
    unsigned long dwSize;
    unsigned long dwFlags;
    unsigned long pad_0x08[9];
    unsigned long dwMaxHw3DAllBuffers;      // 0x2c
    unsigned long pad_0x30[12];
};
struct DSBUFFERDESC_00869CD0 { unsigned long dwSize, dwFlags, dwBufferBytes, dwReserved; void* lpwfxFormat; unsigned long guid[4]; };
struct IUnknownBase_00869CD0 {
    virtual long __stdcall QueryInterface(const void *id, void **object);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct IDirectSound : IUnknownBase_00869CD0 {
    virtual long __stdcall CreateSoundBuffer(DSBUFFERDESC_00869CD0 *desc, IDirectSoundBuffer_00869CD0 **buffer, void *outer);
    virtual long __stdcall GetCaps(DSCAPS_00869CD0 *caps);
    virtual long __stdcall DuplicateSoundBuffer(IDirectSoundBuffer_00869CD0 *source, IDirectSoundBuffer_00869CD0 **copy);
    virtual long __stdcall SetCooperativeLevel(void *window, unsigned long level);
};
extern "C" long __stdcall DirectSoundCreate(const void* guid, IDirectSound** ds, void* outer);
extern IDirectSound* gDirectSound_00869CD0;
extern IDirectSoundBuffer_00869CD0* gPrimaryBuffer_00869CD0;
extern char gEmulatedDriver_00869CD0;
extern char gEaxAvailable_00869CD0;
void* GetSoundWindow_00869CD0();
void ZeroBytes_00869CD0(void* p, int n);
void ProbeEax_00869CD0(int which);
void ReleaseEaxProbe_00869CD0();
// Forgets the device and returns the sound library code for a DirectSound error.
__forceinline int FailDirectSound_00869CD0(int hr)
{
    if (hr == 0x8878000A) {
        gDirectSound_00869CD0 = 0;
        return -18;
    }
    gDirectSound_00869CD0 = 0;
    return hr == 0x88780078 ? -10 : -1;
}
// Reports the number of hardware 3D buffers and whether EAX is available, then releases DirectSound again.
#pragma code_seg(".text$00869CD0")
int ProbeDirectSound_00869CD0(int* max3DBuffers, int* eaxSupported)
{
    int result;
    *eaxSupported = 0;
    result = DirectSoundCreate(0, &gDirectSound_00869CD0, 0);
    if (result != 0) {
        return FailDirectSound_00869CD0(result);
    }
    gDirectSound_00869CD0->SetCooperativeLevel(GetSoundWindow_00869CD0(), 2);
    DSCAPS_00869CD0 caps;
    caps.dwSize = sizeof(caps);
    if (gDirectSound_00869CD0->GetCaps(&caps) != 0) {
        result = -1;
    } else {
        *max3DBuffers = caps.dwMaxHw3DAllBuffers;
        gEmulatedDriver_00869CD0 = ((unsigned char)caps.dwFlags >> 5) & 1;
        DSBUFFERDESC_00869CD0 desc;
        ZeroBytes_00869CD0(&desc, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = 0x11;
        if (gDirectSound_00869CD0->CreateSoundBuffer(&desc, &gPrimaryBuffer_00869CD0, 0) == 0) {
            ProbeEax_00869CD0(1);
            *eaxSupported = gEaxAvailable_00869CD0;
            ReleaseEaxProbe_00869CD0();
        }
    }
    if (gDirectSound_00869CD0) {
        gDirectSound_00869CD0->Release();
        gDirectSound_00869CD0 = 0;
    } else {
        gDirectSound_00869CD0 = 0;
    }
    return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
