// flags: vc70
// runs a symmetric 9-tap FIR filter over n samples.
typedef struct MssFirFilter_00873880 {
    float history[8];  // 0x00: newest sample first
    float h[5];        // 0x20: h[4] is the centre tap
} MssFirFilter_00873880;
#pragma code_seg(".text$00873880")
void MssFirRun_00873880(MssFirFilter_00873880 *f, int n, float *src, float *dst)
{
    int i;
    for (i = 0; n > i; i++)
    {
        dst[i] = (float)((f->history[7] + src[i]) * f->h[0] + (f->history[0] + f->history[6]) * f->h[1] + (f->history[5] + f->history[1]) * f->h[2] + (f->history[2] + f->history[4]) * f->h[3] + f->history[3] * f->h[4]);
        f->history[7] = f->history[6];
        f->history[6] = f->history[5];
        f->history[5] = f->history[4];
        f->history[4] = f->history[3];
        f->history[3] = f->history[2];
        f->history[2] = f->history[1];
        f->history[1] = f->history[0];
        f->history[0] = src[i];
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
