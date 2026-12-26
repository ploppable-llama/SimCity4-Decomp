#pragma code_seg(".text$0086FD20")
extern "C" void FUN_0086FD20(int count, float gain, const float* src, float* dst)
{
    while (count & 7) {
        --count;
        dst[count] = src[count] * gain + dst[count];
        if (!count) return;
    }

    do {
        count -= 8;
        float scaled[8];
        for (int i = 0; i < 8; ++i)
            scaled[i] = src[count + i] * gain;
        for (int j = 0; j < 8; ++j)
            dst[count + j] = scaled[j] + dst[count + j];
    } while (count > 0);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 0086FD20
