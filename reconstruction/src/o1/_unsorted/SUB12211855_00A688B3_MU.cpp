// flags: o1
// Source: modelled on III_get_LSF_scale_data in the ISO MPEG audio reference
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
class cMpegBitReader_00A674CA_00A688B3 {
public:
    unsigned GetBits(unsigned count);
    int field_0x0;
    unsigned pos;
    unsigned bitsLeft;
    unsigned cache;
    unsigned char buf[0x1000];
};
struct GranuleInfo_00A688B3_00A688B3 {
    unsigned part2_3_length;
    unsigned big_values;
    unsigned global_gain;
    unsigned scalefac_compress;      // 0x0c
    unsigned window_switching_flag;  // 0x10
    unsigned block_type;             // 0x14
    unsigned mixed_block_flag;       // 0x18
    char pad_0x1c[0x3c - 0x1c];
    unsigned preflag;                // 0x3c
    char pad_0x40[0x48 - 0x40];
};
struct ChannelSideInfo_00A688B3_00A688B3 {
    unsigned scfsi[4];
    GranuleInfo_00A688B3_00A688B3 gr[2];
};
struct SideInfo_00A688B3_00A688B3 {
    unsigned main_data_begin;
    unsigned private_bits;
    ChannelSideInfo_00A688B3_00A688B3 ch[2];
};
// TODO(layout): only the members this function touches are placed.
class cMp3Decoder_00A688B3_00A688B3 {
public:
    void GetLSFScaleData(int ch, int gr);
    char pad_0x0[0x24bc];
    cMpegBitReader_00A674CA_00A688B3 bits;
    SideInfo_00A688B3_00A688B3 si;
    char pad_0x3614[0x4a17 - 0x3614];
    unsigned char modeExt;
};
extern unsigned char g_lsfSfbBlockCount[6][3][4];
extern unsigned g_lsfScalefacBuffer_00A688B3[45];
#pragma code_seg(".text$00A688B3")
void cMp3Decoder_00A688B3_00A688B3::GetLSFScaleData(int ch, int gr)
{
    unsigned slen[4];
    int modeExtension = modeExt;
    int tableIndex = 0;
    GranuleInfo_00A688B3_00A688B3 *gi = &si.ch[ch].gr[gr];
    unsigned scalefacComp = gi->scalefac_compress;
    int blockTypeNumber;
    if (gi->block_type == 2) {
        if (gi->mixed_block_flag == 0)
            blockTypeNumber = 1;
        else if (gi->mixed_block_flag == 1)
            blockTypeNumber = 2;
        else
            blockTypeNumber = 0;
    } else {
        blockTypeNumber = 0;
    }
    if (!((modeExtension == 1 || modeExtension == 3) && ch == 1)) {
        if (scalefacComp < 400) {
            slen[0] = (scalefacComp >> 4) / 5;
            slen[1] = (scalefacComp >> 4) % 5;
            slen[2] = (scalefacComp >> 2) & 3;
            slen[3] = scalefacComp & 3;
            si.ch[ch].gr[gr].preflag = 0;
            tableIndex = 0;
        } else if (scalefacComp < 500) {
            slen[0] = ((scalefacComp - 400) >> 2) / 5;
            slen[1] = ((scalefacComp - 400) >> 2) % 5;
            slen[2] = (scalefacComp - 400) & 3;
            slen[3] = 0;
            si.ch[ch].gr[gr].preflag = 0;
            tableIndex = 1;
        } else if (scalefacComp < 512) {
            slen[0] = (scalefacComp - 500) / 3;
            slen[1] = (scalefacComp - 500) % 3;
            slen[2] = 0;
            slen[3] = 0;
            si.ch[ch].gr[gr].preflag = 1;
            tableIndex = 2;
        }
    }
    if ((modeExtension == 1 || modeExtension == 3) && ch == 1) {
        unsigned intScalefacComp = scalefacComp >> 1;
        if (intScalefacComp < 180) {
            slen[0] = intScalefacComp / 36;
            slen[1] = (intScalefacComp % 36) / 6;
            slen[2] = (intScalefacComp % 36) % 6;
            slen[3] = 0;
            si.ch[ch].gr[gr].preflag = 0;
            tableIndex = 3;
        } else if (intScalefacComp < 244) {
            slen[0] = ((intScalefacComp - 180) >> 4) & 3;
            slen[1] = ((intScalefacComp - 180) >> 2) & 3;
            slen[2] = (intScalefacComp - 180) & 3;
            slen[3] = 0;
            si.ch[ch].gr[gr].preflag = 0;
            tableIndex = 4;
        } else if (intScalefacComp < 255) {
            slen[0] = (intScalefacComp - 244) / 3;
            slen[1] = (intScalefacComp - 244) % 3;
            slen[2] = 0;
            slen[3] = 0;
            si.ch[ch].gr[gr].preflag = 0;
            tableIndex = 5;
        }
    }
    unsigned i;
    for (i = 0; i < 45; i++)
        g_lsfScalefacBuffer_00A688B3[i] = 0;
    int k = 0;
    for (i = 0; i < 4; i++) {
        for (unsigned j = 0; j < g_lsfSfbBlockCount[tableIndex][blockTypeNumber][i]; j++) {
            g_lsfScalefacBuffer_00A688B3[k] = slen[i] == 0 ? 0 : bits.GetBits(slen[i]);
            k++;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
