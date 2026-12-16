// flags: o1
// Source: modelled on III_antialias in the ISO MPEG audio reference software
// "dist10" (ISO/IEC 11172-3 / 13818-3 Layer III decoder, file
// lsf/decoder/decode.c, headed "ISO MPEG Audio Subgroup Software Simulation
// Group (1996)"). The game's MP3 decoder follows that code; this function was
// written from the binary with the dist10 function as the model.
// Licence: unknown. The dist10 sources I could read (the cleaned-up mirror
// github.com/joncampbell123/iso-dist10) carry an attribution header and a
// change history but no copyright or licence notice. I could not check the
// original dist10.tar.gz, so I cannot say whether it has a notice, and none
// is reproduced here.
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
extern float g_antialias_cs_00AFF588[8];
extern float g_antialias_ca_00AFF5A8[8];
class cMp3Decoder {
public:
    void Antialias(int ch, int gr, float *xr);
    char pad_0x0[0x34cc];
    SideInfo si;
};
#pragma code_seg(".text$00A69889")
void cMp3Decoder::Antialias(int ch, int gr, float *xr)
{
    GranuleInfo *gi = &si.ch[ch].gr[gr];
    int sblim, sb, i;
    if (gi->window_switching_flag && gi->block_type == 2 && !gi->mixed_block_flag)
        return;
    if (gi->window_switching_flag && gi->mixed_block_flag && gi->block_type == 2)
        sblim = 18;
    else
        sblim = 558;
    for (sb = 0; sb < sblim; sb += 18) {
        for (i = 0; i < 8; i++) {
            float bu = xr[sb + 17 - i];
            float bd = xr[sb + 18 + i];
            xr[sb + 17 - i] = bu * g_antialias_cs_00AFF588[i] - bd * g_antialias_ca_00AFF5A8[i];
            xr[sb + 18 + i] = bd * g_antialias_cs_00AFF588[i] + bu * g_antialias_ca_00AFF5A8[i];
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// submitted: noratheexplora
