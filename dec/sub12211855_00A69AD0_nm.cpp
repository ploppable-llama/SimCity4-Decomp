// flags: o1
// Source: modelled on huffman_decoder in the ISO MPEG audio reference software
// "dist10" (ISO/IEC 11172-3 / 13818-3 Layer III decoder, file
// lsf/decoder/huffman.c, headed "ISO MPEG Audio Subgroup Software Simulation
// Group (1996)"). The game's MP3 decoder follows that code; names and
// statement structure here follow the dist10 function, adapted to the game's
// binary.
// Licence: unknown. The dist10 source I could read (the cleaned-up mirror
// github.com/joncampbell123/iso-dist10) carries an attribution header and a
// change history in this file but no copyright or licence notice. I did not
// check the original dist10.tar.gz, so I cannot say whether it has a notice,
// and none is reproduced here.
class cMpegBitReader_00A69AD0 {
public:
    unsigned GetBit();
    unsigned GetBits(unsigned count);
    int field_0x0;
    unsigned pos;
    unsigned bitsLeft;
    unsigned cache;
    unsigned char buf[0x1000];
};
// TODO(layout): fields between 0x10 and 0x20 are not used here.
struct HuffTable_00A69AD0 {
    char name[4];                    // 0x00
    unsigned xlen;                   // 0x04
    unsigned ylen;                   // 0x08
    unsigned linbits;                // 0x0c
    char pad_0x10[0x20 - 0x10];
    unsigned char (*val)[2];         // 0x20
    unsigned treelen;                // 0x24
};
// TODO(layout): only the members this function touches are placed.
class cMp3Decoder_00A69AD0 {
public:
    int DecodePair(HuffTable_00A69AD0 *h, int *x, int *y, int *v, int *w);
    char pad_0x0[0x24bc];
    cMpegBitReader_00A69AD0 bits;
};
#pragma code_seg(".text$00A69AD0")
int cMp3Decoder_00A69AD0::DecodePair(HuffTable_00A69AD0 *h, int *x, int *y, int *v, int *w)
{
    int error = 1;
    unsigned level = 0x80000000;
    int point = 0;
    if (h->val == 0)
        return 2;
    if (h->treelen == 0) {
        *x = *y = 0;
        return 0;
    }
    do {
        if (h->val[point][0] == 0) {
            *x = h->val[point][1] >> 4;
            *y = h->val[point][1] & 0xf;
            error = 0;
            break;
        }
        unsigned bit = bits.GetBit();
        while (h->val[point][bit] >= 250)
            point += h->val[point][bit];
        point += h->val[point][bit];
        level >>= 1;
    } while (level || point < 0);
    if (h->name[0] == '3' && (h->name[1] == '2' || h->name[1] == '3')) {
        *v = (*y >> 3) & 1;
        *w = (*y >> 2) & 1;
        *x = (*y >> 1) & 1;
        *y = *y & 1;
        if (*v && bits.GetBit())
            *v = -*v;
        if (*w && bits.GetBit())
            *w = -*w;
        if (*x && bits.GetBit())
            *x = -*x;
    } else {
        if (h->linbits && h->xlen - 1 == *x)
            *x += bits.GetBits(h->linbits);
        if (*x && bits.GetBit())
            *x = -*x;
        if (h->linbits && h->ylen - 1 == *y)
            *y += bits.GetBits(h->linbits);
    }
    if (*y && bits.GetBit())
        *y = -*y;
    return error;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A69AD0
