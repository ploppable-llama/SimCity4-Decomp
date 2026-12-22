// flags: o1
// Source: modelled on III_hufman_decode in the ISO MPEG audio reference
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
class cMpegBitReader_00A69C99 {
public:
    unsigned GetBits(unsigned count);
    void RewindBits(int bits);
    int Tell() { return pos * 8 - bitsLeft; }
    int field_0x0;
    unsigned pos;
    unsigned bitsLeft;
    unsigned cache;
    unsigned char buf[0x1000];
};
struct GranuleInfo_00A69C99 {
    unsigned part2_3_length;         // 0x00
    unsigned big_values;             // 0x04
    unsigned global_gain;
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
struct ChannelSideInfo_00A69C99 {
    unsigned scfsi[4];
    GranuleInfo_00A69C99 gr[2];
};
struct SideInfo_00A69C99 {
    unsigned main_data_begin;
    unsigned private_bits;
    ChannelSideInfo_00A69C99 ch[2];
};
struct SfBandIndex_00A69C99 {
    short l[23];
    short s[14];
};
// TODO(layout): 40-byte Huffman table descriptor, contents not used here.
struct HuffTable_00A69C99 {
    char data[40];
};
extern SfBandIndex_00A69C99 g_sfBandIndex[];
extern HuffTable_00A69C99 g_huffTables[];
// TODO(layout): only the members this function touches are placed.
class cMp3Decoder_00A69C99 {
public:
    void HuffmanDecode(int ch, int gr, int *is, int part2Start);
    int DecodePair(HuffTable_00A69C99 *h, int *x, int *y, int *v, int *w);
    char pad_0x0[0x24bc];
    cMpegBitReader_00A69C99 bits;
    SideInfo_00A69C99 si;
    char pad_0x3614[0x4a04 - 0x3614];
    short nonZero[2];
    char pad_0x4a08[0x4a0f - 0x4a08];
    unsigned char sfreqIndexLsf;
};
#pragma code_seg(".text$00A69C99")
void cMp3Decoder_00A69C99::HuffmanDecode(int ch, int gr, int *is, int part2Start)
{
    int x, y, v, w;
    unsigned region1Start, region2Start;
    HuffTable_00A69C99 *h;
    int part2_3End = part2Start + si.ch[ch].gr[gr].part2_3_length;
    if (si.ch[ch].gr[gr].window_switching_flag && si.ch[ch].gr[gr].block_type == 2) {
        region1Start = 36;
        region2Start = 576;
    } else {
        region1Start = g_sfBandIndex[sfreqIndexLsf].l[si.ch[ch].gr[gr].region0_count + 1];
        region2Start = g_sfBandIndex[sfreqIndexLsf].l[si.ch[ch].gr[gr].region0_count + si.ch[ch].gr[gr].region1_count + 2];
    }
    int pos = 0;
    unsigned i;
    for (i = 0; i < (si.ch[ch].gr[gr].big_values << 1); i += 2) {
        if (i < region1Start)
            h = &g_huffTables[si.ch[ch].gr[gr].table_select[0]];
        else if (i < region2Start)
            h = &g_huffTables[si.ch[ch].gr[gr].table_select[1]];
        else
            h = &g_huffTables[si.ch[ch].gr[gr].table_select[2]];
        DecodePair(h, &x, &y, &v, &w);
        is[pos++] = x;
        is[pos++] = y;
    }
    h = &g_huffTables[si.ch[ch].gr[gr].count1table_select + 32];
    while (bits.Tell() < part2_3End) {
        if (pos >= 576)
            break;
        DecodePair(h, &x, &y, &v, &w);
        is[pos++] = v;
        is[pos++] = w;
        is[pos++] = x;
        is[pos++] = y;
    }
    if (bits.Tell() > part2_3End) {
        bits.RewindBits(bits.Tell() - part2_3End);
        pos -= 4;
    }
    if (bits.Tell() < part2_3End)
        bits.GetBits(part2_3End - bits.Tell());
    if (pos < 576)
        nonZero[ch] = pos;
    else
        nonZero[ch] = 576;
    for (; pos < 576; pos++)
        is[pos] = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A69C99
