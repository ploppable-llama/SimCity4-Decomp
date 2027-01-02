// flags: o1
// Plain text, no artificial part. Not a match. Left are only the two places where the original has inline assembly: the byte
// swap in ReadBits (the value goes through a stack slot first) and the fistp of a word (00A6A192).
// With RZSwap32Result of sc4_asm.h and a 16-bit RoundToInt there, this text is byte-identical (see the note on 00A69E86).
// RoundToShort stands for the fistp; it gives the same results, in other instructions.
// Origin: resembles the Layer III decode function of the maplay MP3 decoder (GPL-2.0-or-later); written from the binary, not compared with its source.
#include <stddef.h>
#include <stdlib.h>
#include <mmintrin.h>
#pragma intrinsic(_byteswap_ulong)

// Ring buffer that holds the main data of the last frames.
struct MpegBitReservoir {
    unsigned GetBits(unsigned count);  // 0x00A674CA
    void RewindBytes(unsigned bytes);  // 0x00A675B2
    void PutByte(unsigned value);
    unsigned BitsRead() const;

    unsigned writePos;
    unsigned pos;                      // next byte to load into the cache
    unsigned bitsLeft;                 // unread bits in the cache
    unsigned cache;
    unsigned char buf[0x1000];
};

struct SideInfo {
    unsigned main_data_begin;
    char pad_0x4[0x148 - 4];
};

class MpegDecoder {
public:
    virtual ~MpegDecoder();
    unsigned ReadBits(int count);
    bool ReadSideInfo();                                         // 0x00A675E0
    void ReadScaleFactors(int ch, int gr);                       // 0x00A6832D
    void GetLsfScaleFactors(int ch, int gr);                     // 0x00A68AFB
    void Dequantize(float *xr, int ch, int gr, int *is);         // 0x00A68C19
    void Reorder(float *xr, int ch, int gr, float *ro);          // 0x00A68EC5
    void Stereo(int gr, float (*out)[32][18], float (*in)[32][18], float (*gains)[576]);  // 0x00A69065
    void Antialias(int ch, int gr, float *xr);                   // 0x00A69889
    void Hybrid(int ch, int gr, float *xr);                      // 0x00A69936
    void HuffmanDecode(int ch, int gr, int *is, int part2Start); // 0x00A69C99
    int DecodeLayer3(short *out);                                // 0x00A69E86
    void SynthMmx(short *out, short *bands);                     // 0x00A6A25B
    void Synth(short *out, float *bands);                        // 0x00A6C808

    char pad_0x4[0x2498 - 4];
    int frameSize;                     // +0x2498
    char pad_0x249c[0x24a4 - 0x249c];
    const unsigned char *data;         // +0x24a4  start of the input frame data
    int bitPos;                        // +0x24a8  read position in bits
    char pad_0x24ac[0x24bc - 0x24ac];
    MpegBitReservoir bits;             // +0x24bc
    SideInfo si;                       // +0x34cc
    char pad_0x3614[0x4a08 - 0x3614];
    int frameStart;                    // +0x4a08  reservoir position where this frame's bytes begin
    char pad_0x4a0c[0x4a0e - 0x4a0c];
    unsigned char lsf;                 // +0x4a0e
    unsigned char sfreqIndexLsf;
    unsigned char granules;            // +0x4a10
    unsigned char id;                  // +0x4a11
    unsigned char protection;          // +0x4a12  0 when the frame has a CRC
    unsigned char bitrateIndex;
    unsigned char sfreqIndex;
    unsigned char padding;
    unsigned char mode;                // +0x4a16  3 = mono
    char pad_0x4a17[0x4a1c - 0x4a17];
    int samplesPerSlot;                // +0x4a1c  channels * 32
    char pad_0x4a20[0x4a40 - 0x4a20];
    unsigned channels;                 // +0x4a40
};
typedef char at_bitPos[offsetof(MpegDecoder, bitPos) == 0x24a8 ? 1 : -1];
typedef char at_si[offsetof(MpegDecoder, si) == 0x34cc ? 1 : -1];
typedef char at_mode[offsetof(MpegDecoder, mode) == 0x4a16 ? 1 : -1];
typedef char at_channels[offsetof(MpegDecoder, channels) == 0x4a40 ? 1 : -1];

extern const unsigned g_bitMask_00AF3560[24];  // [n] = (1 << n) - 1
extern int g_useMmx_00BB46C4;

// Reads 1 to 16 bits. The shift count is taken modulo 32 by the processor, so it means 32 - count - (bitPos & 7).
__forceinline unsigned MpegDecoder::ReadBits(int count)
{
    unsigned long word = *reinterpret_cast<const unsigned long *>(data + (bitPos >> 3));
    word = _byteswap_ulong(word);
    int shift = -count - (bitPos & 7);
    unsigned value = (word >> shift) & g_bitMask_00AF3560[count];
    bitPos += count;
    return value;
}

__forceinline void MpegBitReservoir::PutByte(unsigned value)
{
    buf[writePos] = static_cast<unsigned char>(value);
    writePos = (writePos + 1) & 0xfff;
}

__forceinline unsigned MpegBitReservoir::BitsRead() const
{
    return pos * 8 - bitsLeft;
}

union FloatBits {
    float value;
    unsigned bits;
    short low;
};

// Rounds to the nearest integer (ties to even). Like the FPU's 16-bit integer
// store, it gives -32768 for a value that does not fit.
__forceinline short RoundToShort(float value)
{
    FloatBits sample, rounded;
    sample.value = value;
    // Adding 1.5 * 2^23 leaves the integer in the low bits of the mantissa.
    rounded.value = value + 12582912.0f;
    if ((sample.bits & 0x7fffffff) >= 0x47000000)  // 32768.0f
        return -32768;
    return rounded.low;
}

// Decodes the current Layer III frame to interleaved PCM at out. Returns 0, or
// -1 if the main data starts before the reservoir's current read position.
#pragma code_seg(".text$00A69E86")
int MpegDecoder::DecodeLayer3(short *out)
{
    union {
        float f[18][2][32];
        short s[18][2][32];
    } bands;
    unsigned ch;
    int slot, sb;

    if (!protection)
        ReadBits(16);  // the CRC is not checked
    ReadSideInfo();

    int slots;
    if (!lsf)
        slots = frameSize - (mode == 3 ? 17 : 32) - (protection ? 0 : 2);
    else
        slots = frameSize - (mode == 3 ? 9 : 17) - (protection ? 0 : 2);
    int i;
    for (i = 0; i < slots; i++)
        bits.PutByte(ReadBits(8));

    int mainDataEnd = bits.BitsRead() >> 3;
    int rest = (0 - bits.bitsLeft) & 7;
    if (rest) {
        bits.GetBits(8 - rest);
        mainDataEnd++;
    }

    int bytesToDiscard = frameStart - si.main_data_begin - mainDataEnd;
    frameStart += slots;
    if (bytesToDiscard < 0)
        return -1;
    if (mainDataEnd > 4096) {
        frameStart -= 4096;
        bits.RewindBytes(4096);
    }
    for (i = 0; i < bytesToDiscard; i++)
        bits.GetBits(8);

    for (unsigned gr = 0; gr < granules; gr++) {
        int is[576];
        float xr[2][32][18];
        float gains[2][576];
        float lr[2][32][18];
        float ro[576];

        for (ch = 0; ch < channels; ch++) {
            int part2Start = bits.BitsRead();
            if (id == 1)
                ReadScaleFactors(ch, gr);
            else
                GetLsfScaleFactors(ch, gr);
            HuffmanDecode(ch, gr, is, part2Start);
            Dequantize(xr[ch][0], ch, gr, is);
        }
        Stereo(gr, lr, xr, gains);

        for (ch = 0; ch < channels; ch++) {
            Reorder(lr[ch][0], ch, gr, ro);
            Antialias(ch, gr, ro);
            Hybrid(ch, gr, ro);

            // Frequency inversion: every other sample of every other subband.
            for (sb = 18; sb < 576; sb += 36)
                for (slot = 1; slot < 18; slot += 2)
                    ro[sb + slot] = -ro[sb + slot];

            if (!g_useMmx_00BB46C4) {
                for (slot = 0; slot < 18; slot++)
                    for (sb = 0; sb < 32; sb++)
                        bands.f[slot][ch][sb] = ro[sb * 18 + slot];
            } else {
                for (slot = 0; slot < 18; slot++)
                    for (sb = 0; sb < 32; sb++)
                        bands.s[slot][ch][sb] = RoundToShort(ro[sb * 18 + slot] * 16384.0f);
            }
        }

        if (!g_useMmx_00BB46C4) {
            for (slot = 0; slot < 18; slot++) {
                Synth(out, bands.f[slot][0]);
                out += samplesPerSlot;
            }
        } else {
            for (slot = 0; slot < 18; slot++) {
                SynthMmx(out, bands.s[slot][0]);
                out += samplesPerSlot;
            }
            _mm_empty();
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: 68656c6c; model claude-opus-5-6
// improves: 00A69E86
// cleaner: the work arrays of a granule stand in the granule loop, which gives the stack layout of the original
