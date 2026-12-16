// flags: o1
// Source: modelled on III_reorder in the ISO MPEG audio reference software
// "dist10" (ISO/IEC 11172-3 / 13818-3 Layer III decoder, file
// lsf/decoder/decode.c, headed "ISO MPEG Audio Subgroup Software Simulation
// Group (1996)"). The game's MP3 decoder follows that code; this function was
// written from the binary with the dist10 function as the model.
// Licence: unknown. The dist10 sources I could read (the cleaned-up mirror
// github.com/joncampbell123/iso-dist10) carry an attribution header and a
// change history but no copyright or licence notice. I could not check the
// original dist10.tar.gz, so I cannot say whether it has a notice, and none
// is reproduced here.
#include <string.h>
#pragma intrinsic(memset)
struct GranuleInfo {
    unsigned part2_3_length;
    unsigned big_values;
    unsigned global_gain;
    unsigned scalefac_compress;
    unsigned window_switching_flag;  // 0x10
    unsigned block_type;             // 0x14
    unsigned mixed_block_flag;       // 0x18
    char pad_0x1c[0x48 - 0x1c];
};
struct ChannelSideInfo {
    unsigned scfsi[4];
    GranuleInfo gr[2];
};
struct SideInfo {
    unsigned main_data_begin;
    unsigned private_bits;
    ChannelSideInfo ch[2];
};
struct SfBandIndex {
    short l[23];
    short s[14];
};
extern SfBandIndex g_sfBandIndex_00AF5208[];
extern short g_reorderTable_00AFDA88[][576];
class cMp3Decoder {
public:
    void Reorder(float *xr, int ch, int gr, float *ro);
    char pad_0x0[0x34cc];
    SideInfo si;                 // 0x34cc
    char pad_0x3614[0x4a0f - 0x3614];
    unsigned char sfreq;         // 0x4a0f
};
#pragma code_seg(".text$00A68EC5")
void cMp3Decoder::Reorder(float *xr, int ch, int gr, float *ro)
{
    GranuleInfo *gi = &si.ch[ch].gr[gr];
    int i, sfb;
    unsigned freq, sfb_start, sfb_lines;
    if (gi->window_switching_flag && gi->block_type == 2) {
        memset(ro, 0, 576 * sizeof(float));
        if (gi->mixed_block_flag) {
            for (i = 0; i < 36; i++)
                ro[i] = xr[i];
            for (sfb = 3, sfb_start = g_sfBandIndex_00AF5208[sfreq].s[3],
                 sfb_lines = g_sfBandIndex_00AF5208[sfreq].s[4] - sfb_start;
                 sfb < 13;
                 sfb++, sfb_start = g_sfBandIndex_00AF5208[sfreq].s[sfb],
                 sfb_lines = g_sfBandIndex_00AF5208[sfreq].s[sfb + 1] - sfb_start) {
                unsigned base = sfb_start * 3;
                for (freq = 0; freq < sfb_lines; freq++) {
                    ro[base + freq * 3] = xr[base + freq];
                    ro[base + freq * 3 + 1] = xr[base + freq + sfb_lines];
                    ro[base + freq * 3 + 2] = xr[base + freq + sfb_lines * 2];
                }
            }
        } else {
            for (i = 0; i < 576; i++)
                ro[i] = xr[g_reorderTable_00AFDA88[sfreq][i]];
        }
    } else {
        for (i = 0; i < 576; i++)
            ro[i] = xr[i];
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A68EC5
// submitted: noratheexplora
// improves: 00A68EC5
