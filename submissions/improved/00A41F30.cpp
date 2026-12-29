// flags: icl
// MPEG-2 video decoder: variable length codes (follows mpeg2decode of the MPEG Software Simulation Group).
extern "C" {
extern unsigned char *g_bits_00BAF000;                // input data
extern unsigned g_bitPos_00BAF004;                    // read position in bits
extern int g_quantizerScale_00B1D9E0;
extern short g_block_00BAF820[6][64];
int __cdecl FUN_00a408e0();
void __cdecl FUN_00a41050(int block);
void __cdecl FUN_00a41400(int block, int intraVlcFormat);
void __cdecl FUN_00a40fb0(short *block);
}
extern "C" int __cdecl _bswap(int);
// Big-endian load. The original swaps the bytes with an inline assembly helper that goes through a stack slot.
__forceinline unsigned Swap(unsigned value)
{
    return _bswap(value);
}
#define SHOW(n, m) (Swap(*(unsigned *)(g_bits_00BAF000 + (g_bitPos_00BAF004 >> 3))) >> (-(n) - (g_bitPos_00BAF004 & 7)) & (m))
#define FLUSH(n) (g_bitPos_00BAF004 += (n))
#pragma code_seg(".text$00A41F30")
extern "C" void __cdecl FUN_00a41f30(int skipAddress, int mpeg2, int intraVlcFormat)
{
    unsigned bit;
    bit = SHOW(1, 1);
    FLUSH(1);
    if (!bit) {
        bit = SHOW(1, 1);
        FLUSH(1);
        if (bit) {
            bit = SHOW(5, 0x1f);
            FLUSH(5);
            g_quantizerScale_00B1D9E0 = bit;
        }
    }
    for (int block = 0; block < 6; block++) {
        int *clear = (int *)g_block_00BAF820[block];
        clear[0] = clear[1] = clear[2] = clear[3] = clear[4] = clear[5] = clear[6] = clear[7] = clear[8] = clear[9] = clear[10] = clear[11] = clear[12] = clear[13] = clear[14] = clear[15] = clear[16] = clear[17] = clear[18] = clear[19] = clear[20] = clear[21] = clear[22] = clear[23] = clear[24] = clear[25] = clear[26] = clear[27] = clear[28] = clear[29] = clear[30] = clear[31] = 0;
        if (!mpeg2)
            FUN_00a41050(block);
        else
            FUN_00a41400(block, intraVlcFormat);
        FUN_00a40fb0(g_block_00BAF820[block]);
    }
    if (!skipAddress)
        FUN_00a408e0();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00A41F30
