// flags: vc6 /Og /Oi /Ot /Oy- /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086FAD0")
void FUN_0086fad0(int n, float gain, const float* src, float* dst)
{
    while (n & 3) {
        dst[n - 1] += src[n - 1] * gain;
        if (!--n) return;
    }
    do {
        float a = src[n - 4] * gain + dst[n - 4];
        float b = src[n - 3] * gain + dst[n - 3];
        float c = src[n - 2] * gain + dst[n - 2];
        float d = src[n - 1] * gain + dst[n - 1];
        dst[n - 4] = a;
        dst[n - 3] = b;
        dst[n - 1] = d;
        dst[n - 2] = c;
        n -= 4;
    } while (n > 0);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 0086FAD0
