// flags: icl
// MPEG-2 video decoder: variable length codes (follows mpeg2decode of the MPEG Software Simulation Group).
extern "C" {
extern unsigned char *g_bits_00BAF000;                // input data
extern unsigned g_bitPos_00BAF004;                    // read position in bits
extern int g_quantizerScale_00B1D9E0;
struct DctCode { signed char run; signed char level; signed char length; };   // run 64: end of block, 65: escape
extern const DctCode g_dctNext_00B1DDD8[12];
extern const DctCode g_dct0_00B1DA00[60];
extern const DctCode g_dct0a_00B1DAC0[252];
extern const DctCode g_dct1_00B1DDFC[8];
extern const DctCode g_dct1a_00B1DE14[8];
extern const DctCode g_dct2_00B1DE2C[16];
extern const DctCode g_dct3_00B1DE5C[16];
extern const DctCode g_dct4_00B1DE8C[16];
extern const DctCode g_dct5_00B1DEBC[16];
extern const DctCode g_dct6_00B1DEEC[16];
extern const unsigned char g_scan_00B1D9A0[64];
extern const unsigned char g_quantizerMatrix_00B1D960[64];
extern int g_dcPrediction_00BAFB20[3];
int __cdecl FUN_00a409e0();
int __cdecl FUN_00a40ae0();
extern short g_block_00BAF820[6][64];
void __cdecl FUN_00a41400(int block, int intraVlcFormat);
}
extern "C" int __cdecl _bswap(int);
// Big-endian load. The original swaps the bytes with an inline assembly helper that goes through a stack slot.
__forceinline unsigned Swap(unsigned value)
{
    return _bswap(value);
}
#define SHOW(n, m) (Swap(*(unsigned *)(g_bits_00BAF000 + (g_bitPos_00BAF004 >> 3))) >> (-(n) - (g_bitPos_00BAF004 & 7)) & (m))
#define FLUSH(n) (g_bitPos_00BAF004 += (n))
#pragma code_seg(".text$00A41400")
extern "C" void __cdecl FUN_00a41400(int block, int intraVlcFormat)
{
    int i, j, value, sign;
    unsigned code;
    const DctCode *tab;
    short *out = g_block_00BAF820[block];
    if (block < 4)
        out[0] = (g_dcPrediction_00BAFB20[0] += FUN_00a409e0()) << 3;
    else if (block == 4)
        out[0] = (g_dcPrediction_00BAFB20[1] += FUN_00a40ae0()) << 3;
    else
        out[0] = (g_dcPrediction_00BAFB20[2] += FUN_00a40ae0()) << 3;
    for (i = 1;; i++) {
        code = SHOW(16, 0xffff);
        if (code >= 16384 && !intraVlcFormat)
            tab = &g_dctNext_00B1DDD8[(code >> 12) - 4];
        else if (code >= 1024) {
            if (intraVlcFormat)
                tab = &g_dct0a_00B1DAC0[(code >> 8) - 4];
            else
                tab = &g_dct0_00B1DA00[(code >> 8) - 4];
        } else if (code >= 512) {
            if (intraVlcFormat)
                tab = &g_dct1a_00B1DE14[(code >> 6) - 8];
            else
                tab = &g_dct1_00B1DDFC[(code >> 6) - 8];
        }
        else if (code >= 256)
            tab = &g_dct2_00B1DE2C[(code >> 4) - 16];
        else if (code >= 128)
            tab = &g_dct3_00B1DE5C[(code >> 3) - 16];
        else if (code >= 64)
            tab = &g_dct4_00B1DE8C[(code >> 2) - 16];
        else if (code >= 32)
            tab = &g_dct5_00B1DEBC[(code >> 1) - 16];
        else if (code >= 16)
            tab = &g_dct6_00B1DEEC[code - 16];
        else
            return;
        FLUSH(tab->length);
        if (tab->run == 64)
            return;
        if (tab->run == 65) {
            value = SHOW(6, 0x3f);
            FLUSH(6);
            i += value;
            value = SHOW(12, 0xfff);
            FLUSH(12);
            if ((value & 2047) == 0)
                return;
            if ((sign = value >= 2048) != 0)
                value = 4096 - value;
        } else {
            i += tab->run;
            value = tab->level;
            sign = SHOW(1, 1);
            FLUSH(1);
        }
        if (i >= 64)
            return;
        j = g_scan_00B1D9A0[i];
        value = value * g_quantizerScale_00B1D9E0 * g_quantizerMatrix_00B1D960[j] >> 3;
        if (!sign)
            out[j] = value > 2047 ? 2047 : value;
        else
            out[j] = value > 2048 ? -2048 : -value;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00A41400
