// flags: vc6 /Og /Oi /Ot /Oy- /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086FBF0")
void FUN_0086FBF0(int count, const short* src, float* dst)
{
    while (count & 7) {
        --count;
        dst[count] = static_cast<float>(src[count]);
        if (!count) return;
    }
    do {
        float s0 = static_cast<float>(src[count - 8]);
        float s1 = static_cast<float>(src[count - 7]);
        float s2 = static_cast<float>(src[count - 6]);
        float s3 = static_cast<float>(src[count - 5]);
        float s4 = static_cast<float>(src[count - 4]);
        float s5 = static_cast<float>(src[count - 3]);
        float s6 = static_cast<float>(src[count - 2]);
        float s7 = static_cast<float>(src[count - 1]);
        dst[count - 8] = s0;
        dst[count - 2] = s6;
        dst[count - 3] = s5;
        dst[count - 4] = s4;
        dst[count - 5] = s3;
        dst[count - 6] = s2;
        dst[count - 7] = s1;
        dst[count - 1] = s7;
        count -= 8;
    } while (count > 0);
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 0086FBF0
