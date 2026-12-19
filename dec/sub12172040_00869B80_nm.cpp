// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct WaveFormat {
    unsigned short formatTag;
    unsigned short channels;
    unsigned long samplesPerSec;
    unsigned long avgBytesPerSec;
    unsigned short blockAlign;
    unsigned short bitsPerSample;
    unsigned short cbSize;
};
struct BufferDesc {
    unsigned long size;
    unsigned long flags;
    unsigned long bufferBytes;
    unsigned long reserved;
    WaveFormat *format;
    unsigned char guid3D[16];
};
struct DSBuffer {
    virtual long __stdcall vfn_0x00();
    virtual unsigned long __stdcall vfn_0x04();
    virtual unsigned long __stdcall vfn_0x08();
    virtual long __stdcall vfn_0x0c();
    virtual long __stdcall vfn_0x10();
    virtual long __stdcall vfn_0x14();
    virtual long __stdcall vfn_0x18();
    virtual long __stdcall vfn_0x1c();
    virtual long __stdcall vfn_0x20();
    virtual long __stdcall vfn_0x24();
    virtual long __stdcall vfn_0x28();
    virtual long __stdcall Lock(unsigned long offset, unsigned long bytes, void **ptr1, unsigned long *bytes1,
                                void **ptr2, unsigned long *bytes2, unsigned long flags);
    virtual long __stdcall vfn_0x30();
    virtual long __stdcall vfn_0x34();
    virtual long __stdcall vfn_0x38();
    virtual long __stdcall vfn_0x3c();
    virtual long __stdcall vfn_0x40();
    virtual long __stdcall vfn_0x44();
    virtual long __stdcall vfn_0x48();
    virtual long __stdcall Unlock(void *ptr1, unsigned long bytes1, void *ptr2, unsigned long bytes2);
};
struct DSound {
    virtual long __stdcall vfn_0x00();
    virtual unsigned long __stdcall vfn_0x04();
    virtual unsigned long __stdcall vfn_0x08();
    virtual long __stdcall CreateSoundBuffer(BufferDesc *desc, DSBuffer **buffer, void *outer);
};
struct SoundSlot {
    void *data;
    DSBuffer *buffer;
    int length;
    int loopStart;
    int loopEnd;
    unsigned short rate;
    char channels;
    char bits;
};
extern "C" {
extern SoundSlot DAT_00b51038[];
extern DSound *DAT_00b50fe0;
}
void __cdecl FUN_008688b0(void *dst, int size);
int __cdecl FUN_008698d0(void *data, int channels, int loopStart, int loopEnd, int length, void *dst, int bits);

#pragma code_seg(".text$00869B80")
int __cdecl FUN_00869b80(int index)
{
    SoundSlot *slot = &DAT_00b51038[index];
    void *data = slot->data;
    void *ptr1;
    int length;
    unsigned long bytes1;
    WaveFormat wfx;
    BufferDesc desc;
    if (data == 0)
        return 0;
    length = slot->length;
    int count = length;
    int bits = (slot->bits == 8) ? 16 : index;
    if (slot->loopEnd > 0)
        count = slot->loopEnd - slot->loopStart + 1;
    int align = bits >> 3;
    int bytes = align * count;
    FUN_008688b0(&desc, sizeof(desc));
    wfx.formatTag = 1;
    wfx.channels = 1;
    wfx.blockAlign = align;
    wfx.samplesPerSec = slot->rate;
    wfx.avgBytesPerSec = slot->rate * align;
    desc.format = &wfx;
    desc.size = sizeof(desc);
    desc.flags = 0x480b0;
    desc.bufferBytes = bytes;
    wfx.bitsPerSample = bits;
    wfx.cbSize = 0;
    if (DAT_00b50fe0->CreateSoundBuffer(&desc, &slot->buffer, 0) != 0)
        return 0;
    if (slot->buffer->Lock(0, bytes, &ptr1, &bytes1, 0, 0, 0) == 0)
    {
        FUN_008698d0(data, slot->channels, slot->loopStart, slot->loopEnd, length, ptr1, slot->bits);
        if (slot->buffer->Unlock(ptr1, bytes, 0, 0) != 0)
            return 0;
    }
    return index;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00869B80
