// flags: o1
// Source: modelled on III_hybrid in the ISO MPEG audio reference software
// "dist10" (ISO/IEC 11172-3 / 13818-3 Layer III decoder, file
// lsf/decoder/decode.c, headed "ISO MPEG Audio Subgroup Software Simulation
// Group (1996)"). The game's MP3 decoder follows that code; names and
// statement structure here follow the dist10 function, adapted to the game's
// binary.
// Licence: unknown. The dist10 source I could read (the cleaned-up mirror
// github.com/joncampbell123/iso-dist10) carries an attribution header and a
// change history in this file but no copyright or licence notice. I did not
// check the original dist10.tar.gz, so I cannot say whether it has a notice,
// and none is reproduced here.
struct GranuleInfo_00A69889 {
    unsigned part2_3_length;
    unsigned big_values;
    unsigned global_gain;
    unsigned scalefac_compress;
    unsigned window_switching_flag;  // 0x10
    unsigned block_type;             // 0x14
    unsigned mixed_block_flag;       // 0x18
    char pad_0x1c[0x48 - 0x1c];
};
struct ChannelSideInfo_00A69889 {
    unsigned scfsi[4];
    GranuleInfo_00A69889 gr[2];
};
struct SideInfo_00A69889 {
    unsigned main_data_begin;
    unsigned private_bits;
    ChannelSideInfo_00A69889 ch[2];
};
void InverseMDCT(float *in, float *out, int blockType);
class cMp3Decoder_00A69889 {
public:
    void Hybrid(int ch, int gr, float *xr);
    char pad_0x0[0x34cc];
    SideInfo_00A69889 si;
    char pad_0x3614[0x3804 - 0x3614];
    float prevBlock[2][576];
};
#pragma code_seg(".text$00A69936")
void cMp3Decoder_00A69889::Hybrid(int ch, int gr, float *xr)
{
    float rawout[36];
    GranuleInfo_00A69889 *gi = &si.ch[ch].gr[gr];
    float *prev = prevBlock[ch];
    float *out = xr;
    int sb;
    for (sb = 0; sb < 576; sb += 18) {
        int bt = (gi->window_switching_flag && gi->mixed_block_flag && sb < 36) ? 0 : gi->block_type;
        InverseMDCT(out, rawout, bt);
        out[0] = rawout[0] + prev[sb + 0];
        prev[sb + 0] = rawout[18];
        out[1] = rawout[1] + prev[sb + 1];
        prev[sb + 1] = rawout[19];
        out[2] = rawout[2] + prev[sb + 2];
        prev[sb + 2] = rawout[20];
        out[3] = rawout[3] + prev[sb + 3];
        prev[sb + 3] = rawout[21];
        out[4] = rawout[4] + prev[sb + 4];
        prev[sb + 4] = rawout[22];
        out[5] = rawout[5] + prev[sb + 5];
        prev[sb + 5] = rawout[23];
        out[6] = rawout[6] + prev[sb + 6];
        prev[sb + 6] = rawout[24];
        out[7] = rawout[7] + prev[sb + 7];
        prev[sb + 7] = rawout[25];
        out[8] = rawout[8] + prev[sb + 8];
        prev[sb + 8] = rawout[26];
        out[9] = rawout[9] + prev[sb + 9];
        prev[sb + 9] = rawout[27];
        out[10] = rawout[10] + prev[sb + 10];
        prev[sb + 10] = rawout[28];
        out[11] = rawout[11] + prev[sb + 11];
        prev[sb + 11] = rawout[29];
        out[12] = rawout[12] + prev[sb + 12];
        prev[sb + 12] = rawout[30];
        out[13] = rawout[13] + prev[sb + 13];
        prev[sb + 13] = rawout[31];
        out[14] = rawout[14] + prev[sb + 14];
        prev[sb + 14] = rawout[32];
        out[15] = rawout[15] + prev[sb + 15];
        prev[sb + 15] = rawout[33];
        out[16] = rawout[16] + prev[sb + 16];
        prev[sb + 16] = rawout[34];
        out[17] = rawout[17] + prev[sb + 17];
        prev[sb + 17] = rawout[35];
        out += 18;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A69936
