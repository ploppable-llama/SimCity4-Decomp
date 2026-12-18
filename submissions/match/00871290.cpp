// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System decoder state init (names inferred).
struct BitRd_00871090 { unsigned char *p; unsigned bits; int count; };
unsigned __cdecl mssGetBits_00871090(BitRd_00871090 *r, int n);

// TODO(layout): decoder state, fields after the bit reader inferred from this function
struct MssDecoder_00871290 {
    BitRd_00871090 rd;      // 0x00
    int shift;              // 0x0c
    float gain[0x40];       // 0x10
    int histA[12];          // 0x110
    int histB[12];          // 0x140
    int buf[0x144];         // 0x170
};

#pragma code_seg(".text$00871290")
void __cdecl MssInitDecoder(unsigned char *hdr, MssDecoder_00871290 *st)
{
    st->rd.bits = *hdr++;
    st->rd.count = 8;
    st->rd.p = hdr;
    mssGetBits_00871090(&st->rd, 1);
    st->shift = 0x20 - mssGetBits_00871090(&st->rd, 4);
    st->gain[0] = (float)(mssGetBits_00871090(&st->rd, 4) + 1) * 8.0f;
    float step = (float)mssGetBits_00871090(&st->rd, 6) * 0.001f + 1.04f;
    int k;
    for (k = 1; k < 0x40; k++)
        st->gain[k] = step * st->gain[k - 1];
    for (k = 0; k < 12; k++) {
        st->histA[k] = 0;
        st->histB[k] = 0;
    }
    for (k = 0; k < 0x144; k++)
        st->buf[k] = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
