// flags: icl
// MPEG-2 video decoder: variable length codes (follows mpeg2decode of the MPEG Software Simulation Group).
extern "C" {
extern unsigned char *g_bits_00BAF000;                // input data
extern unsigned g_bitPos_00BAF004;                    // read position in bits
struct Vlc { signed char value; signed char length; };
extern const Vlc g_addressLong_00B1D750[];            // by code, 11 bits
extern const Vlc g_addressShort_00B1D850[];           // by code >> 6
int __cdecl FUN_00a408e0();
}
extern "C" int __cdecl _bswap(int);
// Big-endian load. The original swaps the bytes with an inline assembly helper that goes through a stack slot.
__forceinline unsigned Swap(unsigned value)
{
    return _bswap(value);
}
#define SHOW(n, m) (Swap(*(unsigned *)(g_bits_00BAF000 + (g_bitPos_00BAF004 >> 3))) >> (-(n) - (g_bitPos_00BAF004 & 7)) & (m))
#define FLUSH(n) (g_bitPos_00BAF004 += (n))
#pragma code_seg(".text$00A408E0")
extern "C" int __cdecl FUN_00a408e0()
{
    int code, value = 0;
    while ((code = SHOW(11, 0x7ff)) < 24) {
        if (code != 15) {
            if (code == 8)
                value += 33;
            else
                return 1;
        }
        FLUSH(11);
    }
    if (code >= 1024) {
        FLUSH(1);
        return value + 1;
    }
    if (code >= 128) {
        code >>= 6;
        FLUSH(g_addressShort_00B1D850[code].length);
        return value + g_addressShort_00B1D850[code].value;
    }
    FLUSH(g_addressLong_00B1D750[code].length);
    return value + g_addressLong_00B1D750[code].value;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00A408E0
