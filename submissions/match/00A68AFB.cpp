// flags: o1
// Source: modelled on III_get_LSF_scale_factors in the ISO MPEG audio reference software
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
struct ScaleFactors {
    int l[23];
    int s[3][13];
};
extern int g_scalefacBuffer_00BB46D0[54];
class cMp3Decoder {
public:
    void GetLsfScaleData(int ch, int gr);
    void GetLsfScaleFactors(int ch, int gr);
    char pad_0x0[0x34cc];
    SideInfo si;                 // 0x34cc
    ScaleFactors scalefac[2];    // 0x3614
};
#pragma code_seg(".text$00A68AFB")
void cMp3Decoder::GetLsfScaleFactors(int ch, int gr)
{
    int i = 0;
    unsigned sfb;
    int window;
    GranuleInfo *gi = &si.ch[ch].gr[gr];
    GetLsfScaleData(ch, gr);
    if (gi->window_switching_flag && gi->block_type == 2) {
        if (gi->mixed_block_flag) {
            for (sfb = 0; sfb < 8; sfb++)
                scalefac[ch].l[sfb] = g_scalefacBuffer_00BB46D0[i++];
            for (sfb = 3; sfb < 12; sfb++)
                for (window = 0; window < 3; window++)
                    scalefac[ch].s[window][sfb] = g_scalefacBuffer_00BB46D0[i++];
            for (window = 0; window < 3; window++)
                scalefac[ch].s[window][12] = 0;
        } else {
            for (sfb = 0; sfb < 12; sfb++)
                for (window = 0; window < 3; window++)
                    scalefac[ch].s[window][sfb] = g_scalefacBuffer_00BB46D0[i++];
            for (window = 0; window < 3; window++)
                scalefac[ch].s[window][12] = 0;
        }
    } else {
        for (sfb = 0; sfb < 21; sfb++)
            scalefac[ch].l[sfb] = g_scalefacBuffer_00BB46D0[i++];
        scalefac[ch].l[21] = 0;
        scalefac[ch].l[22] = 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// submitted: noratheexplora
