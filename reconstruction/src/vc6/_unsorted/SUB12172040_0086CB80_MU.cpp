// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <string.h>
struct Guid_0086CB80 {
    unsigned long d1;
    unsigned short d2, d3;
    unsigned char d4[8];
};
struct WaveFormat_0086CB80 {
    unsigned short formatTag;
    unsigned short channels;
    unsigned long samplesPerSec;
    unsigned long avgBytesPerSec;
    unsigned short blockAlign;
    unsigned short bitsPerSample;
    unsigned short cbSize;
};
struct BufferDesc_0086CB80 {
    unsigned long size;
    unsigned long flags;
    unsigned long bufferBytes;
    unsigned long reserved;
    WaveFormat_0086CB80 *format;
    unsigned char guid3D[16];
};
struct Unknown {
    virtual long __stdcall QueryInterface(const Guid_0086CB80 *iid, void **out);
};
struct DSBuffer_0086CB80 : Unknown {
};
struct DSound_0086CB80 : Unknown {
    virtual unsigned long __stdcall vfn_0x04_0086CB80();
    virtual unsigned long __stdcall vfn_0x08_0086CB80();
    virtual long __stdcall CreateSoundBuffer(BufferDesc_0086CB80 *desc, DSBuffer_0086CB80 **buffer, void *outer);
    virtual long __stdcall vfn_0x10_0086CB80();
    virtual long __stdcall DuplicateSoundBuffer(DSBuffer_0086CB80 *original, DSBuffer_0086CB80 **duplicate);
};
struct StreamOpen_0086CB80 {
    DSound_0086CB80 *ds;
    DSBuffer_0086CB80 *source;
    unsigned short rate;
    char pan;
    char want3D;
};
typedef void (__cdecl *StreamProc)();
struct Stream_0086CB80 {
    StreamProc proc;
    char pad_0x04[0x18];
    float scale;
    int primary;
    int pan;
    char pad_0x28[0x10];
    int f38;
    DSBuffer_0086CB80 *buffer;
    void *iface;
    void *iface3D;
};
extern "C" {
extern short DAT_00b52a90_0086CB80;
extern const Guid_0086CB80 DAT_00aed040_0086CB80;
extern const Guid_0086CB80 DAT_00aed030_0086CB80;
void __cdecl FUN_0086ca60_0086CB80();
void __cdecl FUN_0086c860_0086CB80(DSound_0086CB80 *ds);
void __cdecl FUN_0086cd90_0086CB80(Stream_0086CB80 *s);
}

#pragma code_seg(".text$0086CB80")
int __cdecl FUN_0086cb80_0086CB80(Stream_0086CB80 *s, StreamOpen_0086CB80 *open)
{
    s->iface = 0;
    s->iface3D = 0;
    s->buffer = 0;
    if (DAT_00b52a90_0086CB80 == 0)
        FUN_0086c860_0086CB80(open->ds);
    if (open->source != 0)
    {
        s->primary = 0;
        s->pan = open->pan;
        if (open->ds->DuplicateSoundBuffer(open->source, &s->buffer) != 0)
        {
            s->buffer = 0;
            FUN_0086cd90_0086CB80(s);
            return 0;
        }
    }
    else
    {
        WaveFormat_0086CB80 wfx;
        BufferDesc_0086CB80 desc;
        s->primary = 1;
        memset(&desc, 0, sizeof(desc));
        s->proc = FUN_0086ca60_0086CB80;
        s->f38 = -1;
        desc.format = &wfx;
        wfx.formatTag = 1;
        wfx.channels = 1;
        desc.size = sizeof(desc);
        desc.flags = 0x80b4;
        desc.bufferBytes = 0x8000;
        wfx.samplesPerSec = 22050;
        wfx.avgBytesPerSec = 44100;
        wfx.blockAlign = 2;
        wfx.bitsPerSample = 16;
        wfx.cbSize = 0;
        if (open->ds->CreateSoundBuffer(&desc, &s->buffer, 0) != 0)
        {
            s->buffer = 0;
            FUN_0086cd90_0086CB80(s);
            return 0;
        }
    }
    if (s->buffer->QueryInterface(&DAT_00aed040_0086CB80, &s->iface) != 0)
    {
        s->iface = 0;
        FUN_0086cd90_0086CB80(s);
        return 0;
    }
    if (open->want3D)
    {
        if (s->buffer->QueryInterface(&DAT_00aed030_0086CB80, &s->iface3D) != 0)
        {
            s->iface3D = 0;
            FUN_0086cd90_0086CB80(s);
            return 0;
        }
    }
    s->scale = open->rate * (1.0f / 4096.0f);
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
