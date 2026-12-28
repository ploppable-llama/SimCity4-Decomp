// flags: vc70
struct Decoder;
struct Decoder {
    int (__cdecl *run)(Decoder *decoder, int count, void *workBuffer, float *output, int flags);
    void (__cdecl *destroy)(Decoder *decoder);
    char pad_0x08[0x12];
    char field_0x1a;
};
struct DecoderSetup {
    void *source;
    int pad_0x04;
    int field_0x08;
    int count;
    int pad_0x10[2];
    int mode;
    int pad_0x1c;
    unsigned int cpuFlags;
    int pad_0x24;
};
extern "C" {
__declspec(dllimport) void *__stdcall VirtualAlloc(void *, unsigned long, unsigned long, unsigned long);
__declspec(dllimport) int __stdcall VirtualFree(void *, unsigned long, unsigned long);
extern unsigned char DAT_00b50a7f;  // CPU capabilities
extern void (__cdecl *DAT_00b528d4)(Decoder *, DecoderSetup *);
void __cdecl FUN_00864d10(void);    // enters the sound lock
void __cdecl FUN_00864d30(void);    // leaves it
void *__cdecl FUN_00868a60(int size);
void __cdecl FUN_00868b80(void *memory);
void __cdecl FUN_0086ea00(Decoder *, DecoderSetup *);
void __cdecl FUN_0086e8e0(Decoder *, DecoderSetup *);
void __cdecl FUN_0086e800(Decoder *, DecoderSetup *);
}
#pragma code_seg(".text$008698D0")
// Decodes count samples of the given type and writes the range start..end to out.
// Output is written only for format 8, which is 16-bit.
extern "C" int __cdecl FUN_008698d0(void *source, int type, int start, int end, int count, short *out, int outFormat)
{
    Decoder *decoder = 0;
    DecoderSetup setup;
    int i;
    float *samples = (float *)VirtualAlloc(0, count * 4 + 20000, 0x3000, 4);
    setup.source = source;
    setup.count = count;
    setup.cpuFlags = DAT_00b50a7f;
    setup.field_0x08 = 1;

    if (type == 8) {
        FUN_00864d10();
        decoder = (Decoder *)FUN_00868a60(0x2c);
        setup.mode = 1;
        decoder->destroy = 0;
        FUN_0086ea00(decoder, &setup);
        FUN_00864d30();
        decoder->run(decoder, count, 0, samples, 0);
    } else if (type == 9) {
        FUN_00864d10();
        decoder = (Decoder *)FUN_00868a60(0x2c);
        setup.mode = 0;
        decoder->destroy = 0;
        FUN_0086ea00(decoder, &setup);
        FUN_00864d30();
        decoder->run(decoder, count, 0, samples, 0);
    } else if (type == 10) {
        FUN_00864d10();
        decoder = (Decoder *)FUN_00868a60(0x2c);
        samples += 2;
        decoder->destroy = 0;
        FUN_0086e8e0(decoder, &setup);
        FUN_00864d30();
        decoder->run(decoder, count, 0, samples, 0);
    } else if (type == 4) {
        FUN_00864d10();
        decoder = (Decoder *)FUN_00868a60(0xd68);
        decoder->destroy = 0;
        FUN_0086e800(decoder, &setup);
        FUN_00864d30();
        decoder->run(decoder, count, 0, samples, 0);
    } else if (type == 15) {
        FUN_00864d10();
        decoder = (Decoder *)FUN_00868a60(0x2c);
        decoder->destroy = 0;
        decoder->field_0x1a = 0;
        DAT_00b528d4(decoder, &setup);
        FUN_00864d30();
        i = 0;
        if (count > 0) {
            float *output = samples;
            do {
                // (the original passes i, not the samples left: 0 on the first pass)
                decoder->run(decoder, i > 0x480 ? 0x480 : i, 0, output, 0);
                i += 0x480;
                output += 0x480;
            } while (i < count);
        }
    }
    FUN_00864d10();
    if (decoder->destroy)
        decoder->destroy(decoder);
    FUN_00868b80(decoder);
    FUN_00864d30();
    if (end > 0) {
        samples += start;
        count = end - start + 1;
    }
    if (outFormat == 8) {
        for (i = 0; i < count; i++) {
            if (samples[i] > 32767.0f)
                out[i] = 0x7fff;
            else if (samples[i] < -32768.0f)
                out[i] = -0x8000;
            else
                out[i] = (short)samples[i];
        }
    }
    if (type == 10)
        samples -= 2;
    VirtualFree(samples, 0, 0x8000);
    return 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 008698D0
