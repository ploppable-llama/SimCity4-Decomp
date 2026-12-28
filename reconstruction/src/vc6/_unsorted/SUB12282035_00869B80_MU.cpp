// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Origin: probably EA's sound library (SNDSYS/AEMS); probable Mac name SNDDX_createslot (from a fuzzy name map).
struct WaveFormat_00869B80 {
    unsigned short formatTag;
    unsigned short channels;
    unsigned long samplesPerSec;
    unsigned long avgBytesPerSec;
    unsigned short blockAlign;
    unsigned short bitsPerSample;
    unsigned short cbSize;
};
struct BufferDesc_00869B80 {
    unsigned long size;
    unsigned long flags;
    unsigned long bufferBytes;
    unsigned long reserved;
    WaveFormat_00869B80 *format;
    unsigned char algorithm3D[16];
};
struct IDirectSoundBuffer_00869B80 {
    virtual long __stdcall QueryInterface();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCaps();
    virtual long __stdcall GetCurrentPosition();
    virtual long __stdcall GetFormat();
    virtual long __stdcall GetVolume();
    virtual long __stdcall GetPan();
    virtual long __stdcall GetFrequency();
    virtual long __stdcall GetStatus();
    virtual long __stdcall Initialize();
    virtual long __stdcall Lock(unsigned long offset, unsigned long bytes, void **ptr1, unsigned long *bytes1,
                                void **ptr2, unsigned long *bytes2, unsigned long flags);
    virtual long __stdcall Play();
    virtual long __stdcall SetCurrentPosition();
    virtual long __stdcall SetFormat();
    virtual long __stdcall SetVolume();
    virtual long __stdcall SetPan();
    virtual long __stdcall SetFrequency();
    virtual long __stdcall Stop();
    virtual long __stdcall Unlock(void *ptr1, unsigned long bytes1, void *ptr2, unsigned long bytes2);
};
struct IDirectSound_00869B80 {
    virtual long __stdcall QueryInterface();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall CreateSoundBuffer(BufferDesc_00869B80 *desc, IDirectSoundBuffer_00869B80 **buffer, void *outer);
};
struct SoundSlot_00869B80 {
    void *data;
    IDirectSoundBuffer_00869B80 *buffer;
    int length;
    int start;
    int end;
    unsigned short rate;
    char sourceFormat;
    char format;    // 8: 16-bit samples
};
extern "C" {
extern SoundSlot_00869B80 DAT_00b51038_00869B80[];
extern IDirectSound_00869B80 *DAT_00b50fe0_00869B80;
}
void __cdecl FUN_008688b0_00869B80(void *dst, int size);
int __cdecl FUN_008698d0_00869B80(void *source, int type, int start, int end, int count, void *out, int outFormat);

#pragma code_seg(".text$00869B80")
// Creates the DirectSound buffer of a slot and decodes the sample into it. Returns the slot index, 0 on failure.
int __cdecl FUN_00869b80_00869B80(int index)
{
    SoundSlot_00869B80 *slot = &DAT_00b51038_00869B80[index];
    void *data = slot->data;
    void *samples;
    unsigned long lockedBytes;
    WaveFormat_00869B80 wfx;
    BufferDesc_00869B80 desc;
    if (data == 0)
        return 0;
    int length = slot->length;
    int count = length;
    int bits;                       // the original leaves this unset for other formats
    if (slot->format == 8)
        bits = 16;
    if (slot->end > 0)
        count = slot->end - slot->start + 1;
    int blockAlign = bits >> 3;
    int bytes = blockAlign * count;
    FUN_008688b0_00869B80(&desc, sizeof(desc));
    wfx.formatTag = 1;
    wfx.channels = 1;
    wfx.samplesPerSec = slot->rate;
    wfx.avgBytesPerSec = slot->rate * blockAlign;
    wfx.blockAlign = blockAlign;
    desc.size = sizeof(desc);
    desc.flags = 0x480b0;
    desc.bufferBytes = bytes;
    desc.format = &wfx;
    wfx.bitsPerSample = bits;
    wfx.cbSize = 0;
    if (DAT_00b50fe0_00869B80->CreateSoundBuffer(&desc, &slot->buffer, 0) != 0)
        return 0;
    if (slot->buffer->Lock(0, bytes, &samples, &lockedBytes, 0, 0, 0) == 0) {
        FUN_008698d0_00869B80(data, slot->sourceFormat, slot->start, slot->end, length, samples, slot->format);
        if (slot->buffer->Unlock(samples, bytes, 0, 0) != 0)
            return 0;
    }
    return index;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
