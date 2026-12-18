// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System: windowed-sinc FIR design for a 9-tap symmetric filter (names inferred).
float __cdecl MssSin(float x);   // 0x874720 (hand-written x87 polynomial)
float __cdecl MssCos(float x);   // 0x873D20 (hand-written x87 polynomial)

// TODO(layout): only the coefficient half and the two cutoffs are known
struct MssFirFilter {
    int pad_0x00[8];
    float h[5];        // 0x20: h[4] is the centre tap
    float lo;          // 0x34
    float hi;          // 0x38
};

#pragma code_seg(".text$00873910")
void __cdecl MssDesignFir(MssFirFilter *f, int mode)
{
    int i;
    float x;
    if ((mode == 3 || mode == 4) && f->lo > 0.8f)
        f->lo = 0.8f;
    switch (mode)
    {
    case 2:
        f->h[4] = f->hi;
        for (i = 1; i <= 4; i++) {
            x = (float)i * 3.1415927f;
            f->h[4 - i] = MssSin(x * f->hi) / x;
        }
        break;
    case 3:
        f->h[4] = f->lo;
        for (i = 1; i <= 4; i++) {
            x = (float)i * 3.1415927f;
            f->h[4 - i] = MssSin(x * f->lo) / x;
        }
        break;
    case 4:
        f->h[4] = f->hi - f->lo;
        for (i = 1; i <= 4; i++) {
            x = (float)i * 3.1415927f;
            f->h[4 - i] = MssSin((f->hi - f->lo) * x * 0.5f) * MssCos((f->hi + f->lo) * x * 0.5f) * (2.0f / x);
        }
        break;
    }
    float sum = 0.0f;
    float *p = f->h;
    for (i = 0; i <= 4; i++, p++) {
        if (mode == 2 || mode == 4) {
            *p = (0.54f - MssCos((float)i * 0.7853982f) * 0.46f) * *p;
            sum += *p;
        } else if (mode == 3) {
            float v = -((0.54f - MssCos((float)i * 0.7853982f) * 0.46f) * *p);
            *p = v;
            if (i % 2 == 0)
                sum += v;
            else
                sum -= v;
        }
    }
    if (mode == 3) {
        f->h[4] += 1.0f;
        sum += 1.0f;
    }
    float gain = sum + sum - f->h[4];
    if (gain < 0.0f)
        gain *= -1.0f;
    gain = 1.0f / gain;
    p = f->h;
    for (i = 5; i != 0; i--) {
        *p = gain * *p;
        p++;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00873910
