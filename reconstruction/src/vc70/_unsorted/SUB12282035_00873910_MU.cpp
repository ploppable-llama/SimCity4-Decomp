// flags: vc70
// designs a symmetric 9-tap FIR filter with the windowed sinc method.
float __cdecl MssSin_00873910(float x);   // 0x874720
float __cdecl MssCos_00873910(float x);   // 0x873D20

struct MssFirFilter_00873910 {
    int pad_0x00[8];
    float h[5];        // 0x20: h[4] is the centre tap
    float low;         // 0x34: cutoffs as a fraction of the Nyquist frequency
    float high;        // 0x38
};

enum { LOW_PASS = 2, HIGH_PASS = 3, BAND_PASS = 4 };

#pragma code_seg(".text$00873910")
void __cdecl MssDesignFir_00873910(MssFirFilter_00873910 *f, int mode)
{
    int i;
    float x;
    if ((mode == HIGH_PASS || mode == BAND_PASS) && f->low > 0.8f)
        f->low = 0.8f;
    // Ideal response.
    switch (mode) {
    case LOW_PASS:
        f->h[4] = f->high;
        for (i = 1; i <= 4; i++) {
            x = (float)i * 3.1415927f;
            f->h[4 - i] = MssSin_00873910(x * f->high) / x;
        }
        break;
    case HIGH_PASS:
        f->h[4] = f->low;
        for (i = 1; i <= 4; i++) {
            x = (float)i * 3.1415927f;
            f->h[4 - i] = MssSin_00873910(x * f->low) / x;
        }
        break;
    case BAND_PASS:
        f->h[4] = f->high - f->low;
        for (i = 1; i <= 4; i++) {
            x = (float)i * 3.1415927f;
            f->h[4 - i] = MssSin_00873910((f->high - f->low) * x * 0.5f) * MssCos_00873910((f->high + f->low) * x * 0.5f) * (2.0f / x);
        }
        break;
    }
    // Hamming window, and the sum of the taps for the gain.
    float sum = 0.0f;
    for (i = 0; i <= 4; i++) {
        if (mode == LOW_PASS || mode == BAND_PASS) {
            f->h[i] = (0.54f - MssCos_00873910((float)i * 0.7853982f) * 0.46f) * f->h[i];
            sum += f->h[i];
        } else if (mode == HIGH_PASS) {
            f->h[i] = -((0.54f - MssCos_00873910((float)i * 0.7853982f) * 0.46f) * f->h[i]);
            if (i % 2 == 0)
                sum += f->h[i];
            else
                sum -= f->h[i];
        }
    }
    if (mode == HIGH_PASS) {
        f->h[4] += 1.0f;
        sum += 1.0f;
    }
    float gain = sum + sum - f->h[4];
    if (gain < 0.0f)
        gain *= -1.0f;
    gain = 1.0f / gain;
    float *tap = f->h;
    for (i = 5; i != 0; i--) {
        *tap = gain * *tap;
        tap++;
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
