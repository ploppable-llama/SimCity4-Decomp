// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct MssBandDecoder_00871290
{
    const unsigned char *ptr;
    unsigned int cur;
    int bitsLeft;
    int shift;
    float table[64];
    int histA[12];
    int histB[12];
    int state[0x144];
};
extern "C" unsigned int __cdecl FUN_00871240_00871290(MssBandDecoder_00871290 *d, int bits);
#pragma code_seg(".text$00871290")
void __cdecl MssInitDecoder_00871290(const unsigned char *hdr, MssBandDecoder_00871290 *d)
{
    float k;
    int i;
    d->cur = *hdr;
    d->bitsLeft = 8;
    d->ptr = hdr + 1;
    FUN_00871240_00871290(d, 1);
    d->shift = 0x20 - FUN_00871240_00871290(d, 4);
    d->table[0] = (float)(FUN_00871240_00871290(d, 4) + 1) * 8.0f;
    k = (float)FUN_00871240_00871290(d, 6) * 0.001f + 1.04f;
    for (i = 1; i < 64; i++)
        d->table[i] = k * d->table[i - 1];
    for (i = 0; i < 12; i++)
    {
        d->histA[i] = 0;
        d->histB[i] = 0;
    }
    for (i = 0; i < 0x144; i++)
        d->state[i] = 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
