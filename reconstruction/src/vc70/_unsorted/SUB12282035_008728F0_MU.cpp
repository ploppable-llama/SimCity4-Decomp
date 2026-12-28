// flags: vc70
// two-pole resonance filter over n samples (names inferred).
// Outside its working range it copies the input.
struct Reso_008728F0
{
    char pad_0x00[0x1c];
    int rate;          // 0x1c
    float freq;        // 0x20
    float bandwidth;   // 0x24
    float radius;      // 0x28
    float cosine;      // 0x2c
    float gain;        // 0x30
    int pad_0x34;
    float y1;          // 0x38  last output sample
    float y2;          // 0x3c  the one before it
};
#pragma code_seg(".text$008728F0")
void MssResonate_008728F0(Reso_008728F0 *f, int n, float *in, float *out)
{
    int i;
    if ((float)f->rate * 0.63661975f > f->bandwidth && f->freq > 0.0f && (float)(f->rate >> 1) > f->freq)
    {
        for (i = 0; n > i; i++)
        {
            // 1e-20 keeps the feedback out of the denormal range.
            out[i] = (in[i] + 1e-20f) * f->gain + (f->cosine * f->radius + f->cosine * f->radius) * f->y1 - f->y2 * f->radius * f->radius;
            f->y2 = f->y1;
            f->y1 = out[i];
        }
    }
    else
    {
        for (i = 0; n > i; i++)
            out[i] = in[i];
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
