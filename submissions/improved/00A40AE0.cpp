// flags: icl
// MPEG-2 video decoder: variable length codes (follows mpeg2decode of the MPEG Software Simulation Group).
extern "C" {
extern unsigned char *g_bits_00BAF000;                // input data
extern unsigned g_bitPos_00BAF004;                    // read position in bits
extern const unsigned g_bitMask_00BBE8A0[33];         // [n] = (1 << n) - 1
struct Vlc { signed char value; signed char length; };
extern const Vlc g_dcChromaShort_00B1D8E0[31];
extern const Vlc g_dcChromaLong_00B1D160[1024];
}
extern "C" int __cdecl _bswap(int);
// Big-endian load. The original swaps the bytes with an inline assembly helper that goes through a stack slot.
__forceinline unsigned Swap(unsigned value)
{
    return _bswap(value);
}
#define SHOW(n, m) (Swap(*(unsigned *)(g_bits_00BAF000 + (g_bitPos_00BAF004 >> 3))) >> (-(n) - (g_bitPos_00BAF004 & 7)) & (m))
#define FLUSH(n) (g_bitPos_00BAF004 += (n))
#pragma code_seg(".text$00A40AE0")
extern "C" int __cdecl FUN_00a40ae0()
{
    int code, size, value;
    code = SHOW(5, 0x1f);
    if (code < 31) {
        size = g_dcChromaShort_00B1D8E0[code].value;
        FLUSH(g_dcChromaShort_00B1D8E0[code].length);
    } else {
        code = SHOW(10, 0x3ff);
        size = g_dcChromaLong_00B1D160[code].value;
        FLUSH(g_dcChromaLong_00B1D160[code].length);
    }
    if (size == 0)
        value = 0;
    else {
        value = SHOW(size, g_bitMask_00BBE8A0[size]);
        FLUSH(size);
        if ((value & 1 << (size - 1)) == 0)
            value -= (1 << size) - 1;
    }
    return value;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00A40AE0
