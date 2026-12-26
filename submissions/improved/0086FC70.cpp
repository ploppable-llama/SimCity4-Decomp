#pragma code_seg(".text$0086FC70")
extern "C" void FUN_0086FC70(int count, const short* src, float* dst)
{
    while (count & 7) {
        --count;
        dst[count] = static_cast<float>(src[count]);
        if (!count) return;
    }

    do {
        count -= 8;
        float samples[8];
        for (int i = 0; i < 8; ++i)
            samples[i] = static_cast<float>(src[count + i]);
        for (int j = 0; j < 8; ++j)
            dst[count + j] = samples[j];
    } while (count > 0);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 0086FC70
