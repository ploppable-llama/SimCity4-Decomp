// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct IDirectSound;
struct IDirectSoundBuffer;
struct DSCAPS { unsigned long dwSize, dwFlags, f[22]; };
struct DSBUFFERDESC { unsigned long dwSize, dwFlags, dwBufferBytes, dwReserved; void* lpwfxFormat; unsigned long guid[4]; };
struct IDirectSoundVtbl {
    long (__stdcall *QueryInterface)(IDirectSound*, const void*, void**);
    unsigned long (__stdcall *AddRef)(IDirectSound*);
    unsigned long (__stdcall *Release)(IDirectSound*);
    long (__stdcall *CreateSoundBuffer)(IDirectSound*, DSBUFFERDESC*, IDirectSoundBuffer**, void*);
    long (__stdcall *GetCaps)(IDirectSound*, DSCAPS*);
    long (__stdcall *DuplicateSoundBuffer)(IDirectSound*, IDirectSoundBuffer*, IDirectSoundBuffer**);
    long (__stdcall *SetCooperativeLevel)(IDirectSound*, void*, unsigned long);
};
struct IDirectSound { IDirectSoundVtbl* lpVtbl; };
extern "C" long __stdcall DirectSoundCreate(const void* guid, IDirectSound** ds, void* outer);
extern IDirectSound* gDirectSound;
extern IDirectSoundBuffer* gPrimaryBuffer;
extern char gEmulatedDriver;
extern char gPrimaryFormat;
void* GetSoundWindow();
void ZeroBytes(void* p, int n);
void SetPrimaryFormat(int which);
void ReleasePrimary();
#pragma code_seg(".text$00869CD0")
int ProbeDirectSound(int* maxRate, int* format)
{
    int result;
    *format = 0;
    result = DirectSoundCreate(0, &gDirectSound, 0);
    if (result != 0) {
        gDirectSound = 0;
        if (result == 0x8878000A)
            return -18;
        return result == 0x88780078 ? -10 : -1;
    }
    gDirectSound->lpVtbl->SetCooperativeLevel(gDirectSound, GetSoundWindow(), 2);
    DSCAPS caps;
    caps.dwSize = sizeof(caps);
    if (gDirectSound->lpVtbl->GetCaps(gDirectSound, &caps) != 0) {
        result = -1;
    } else {
        *maxRate = caps.f[8];
        gEmulatedDriver = ((unsigned char)caps.dwFlags >> 5) & 1;
        DSBUFFERDESC desc;
        ZeroBytes(&desc, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = 0x11;
        if (gDirectSound->lpVtbl->CreateSoundBuffer(gDirectSound, &desc, &gPrimaryBuffer, 0) == 0) {
            SetPrimaryFormat(1);
            *format = gPrimaryFormat;
            ReleasePrimary();
        }
    }
    if (gDirectSound)
        gDirectSound->lpVtbl->Release(gDirectSound);
    gDirectSound = 0;
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00869CD0
