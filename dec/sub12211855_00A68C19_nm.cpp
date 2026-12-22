// flags: o1
// Source: modelled on III_dequantize_sample in the ISO MPEG audio reference
// software "dist10" (ISO/IEC 11172-3 / 13818-3 Layer III decoder, file
// lsf/decoder/decode.c, headed "ISO MPEG Audio Subgroup Software Simulation
// Group (1996)"). The game's MP3 decoder follows that code; names and
// statement structure here follow the dist10 function, adapted to the game's
// binary.
// Licence: unknown. The dist10 source I could read (the cleaned-up mirror
// github.com/joncampbell123/iso-dist10) carries an attribution header and a
// change history in this file but no copyright or licence notice. I did not
// check the original dist10.tar.gz, so I cannot say whether it has a notice,
// and none is reproduced here.
extern "C" double __cdecl pow(double x, double y);
struct GranuleInfo_00A68C19 {
    unsigned part2_3_length;         // 0x00
    unsigned big_values;             // 0x04
    unsigned global_gain;            // 0x08
    unsigned scalefac_compress;
    unsigned window_switching_flag;  // 0x10
    unsigned block_type;             // 0x14
    unsigned mixed_block_flag;       // 0x18
    unsigned table_select[3];        // 0x1c
    unsigned subblock_gain[3];       // 0x28
    unsigned region0_count;          // 0x34
    unsigned region1_count;          // 0x38
    unsigned preflag;                // 0x3c
    unsigned scalefac_scale;         // 0x40
    unsigned count1table_select;     // 0x44
};
struct ChannelSideInfo_00A68C19 {
    unsigned scfsi[4];
    GranuleInfo_00A68C19 gr[2];
};
struct SideInfo_00A68C19 {
    unsigned main_data_begin;
    unsigned private_bits;
    ChannelSideInfo_00A68C19 ch[2];
};
struct ScaleFactors_00A68C19 {
    int l[23];
    int s[3][13];
};
struct SfBandIndex_00A68C19 {
    short l[23];
    short s[14];
};
extern SfBandIndex_00A68C19 g_sfBandIndex[];
extern float g_pow43[];
extern float g_dequantScale[];
extern signed char g_pretab[];
// TODO(layout): only the members this function touches are placed.
class cMp3Decoder_00A68C19 {
public:
    void Dequantize(float *xr, int ch, int gr, int *is);
    char pad_0x0[0x34cc];
    SideInfo_00A68C19 si;
    ScaleFactors_00A68C19 scalefac[2];
    char pad_0x3804[0x4a04 - 0x3804];
    short nonZero[2];
    char pad_0x4a08[0x4a0f - 0x4a08];
    unsigned char sfreqIndexLsf;
};
#pragma code_seg(".text$00A68C19")
void cMp3Decoder_00A68C19::Dequantize(float *xr, int ch, int gr, int *is)
{
    GranuleInfo_00A68C19 *gi = &si.ch[ch].gr[gr];
    int cb = 0;
    int cbWidth = 0;
    int cbBegin = 0;
    int nextCbBoundary;
    int i;
    if (gi->window_switching_flag && gi->block_type == 2 && gi->mixed_block_flag == 0) {
        cbWidth = g_sfBandIndex[sfreqIndexLsf].s[1];
        nextCbBoundary = cbWidth * 3;
        cbBegin = 0;
    } else {
        nextCbBoundary = g_sfBandIndex[sfreqIndexLsf].l[1];
    }
    double g = pow(2.0, 0.25 * (gi->global_gain - 210.0));
    short *nz = &nonZero[ch];
    for (i = 0; i < *nz; i++) {
        xr[i] = is[i] == 0 ? 0.0f : g * (is[i] > 0 ? g_pow43[is[i]] : -g_pow43[-is[i]]);
    }
    for (i = 0; i < *nz; i++) {
        if (i == nextCbBoundary) {
            if (gi->window_switching_flag && gi->block_type == 2) {
                if (gi->mixed_block_flag) {
                    if (i == g_sfBandIndex[sfreqIndexLsf].l[8]) {
                        nextCbBoundary = g_sfBandIndex[sfreqIndexLsf].s[4] * 3;
                        cb = 3;
                        cbWidth = g_sfBandIndex[sfreqIndexLsf].s[4] - g_sfBandIndex[sfreqIndexLsf].s[3];
                        cbBegin = g_sfBandIndex[sfreqIndexLsf].s[3] * 3;
                    } else if (i < g_sfBandIndex[sfreqIndexLsf].l[8]) {
                        nextCbBoundary = g_sfBandIndex[sfreqIndexLsf].l[(++cb) + 1];
                    } else {
                        nextCbBoundary = g_sfBandIndex[sfreqIndexLsf].s[(++cb) + 1] * 3;
                        cbWidth = g_sfBandIndex[sfreqIndexLsf].s[cb + 1] - g_sfBandIndex[sfreqIndexLsf].s[cb];
                        cbBegin = g_sfBandIndex[sfreqIndexLsf].s[cb] * 3;
                    }
                } else {
                    nextCbBoundary = g_sfBandIndex[sfreqIndexLsf].s[(++cb) + 1] * 3;
                    cbWidth = g_sfBandIndex[sfreqIndexLsf].s[cb + 1] - g_sfBandIndex[sfreqIndexLsf].s[cb];
                    cbBegin = g_sfBandIndex[sfreqIndexLsf].s[cb] * 3;
                }
            } else {
                nextCbBoundary = g_sfBandIndex[sfreqIndexLsf].l[(++cb) + 1];
            }
        }
        if (gi->window_switching_flag &&
            ((gi->block_type == 2 && gi->mixed_block_flag == 0) ||
             (gi->block_type == 2 && gi->mixed_block_flag && i >= 36))) {
            int t = (i - cbBegin) / cbWidth;
            xr[i] *= g_dequantScale[(scalefac[ch].s[t][cb] << gi->scalefac_scale) + gi->subblock_gain[t] * 4];
        } else {
            int sf = scalefac[ch].l[cb];
            if (gi->preflag)
                sf += g_pretab[cb];
            xr[i] *= g_dequantScale[sf << gi->scalefac_scale];
        }
    }
    for (i = *nz; i < 576; i++)
        xr[i] = 0.0f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A68C19
