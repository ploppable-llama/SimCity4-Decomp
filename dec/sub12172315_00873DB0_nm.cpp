// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
union MssFixed
{
    unsigned int value;
    struct
    {
        unsigned short frac;
        unsigned short whole;
    } part;
};
#pragma code_seg(".text$00873DB0")
void __cdecl MssCubicResample(int count, const float *src, float *dst, int *index, MssFixed *pos,
                              int stepInt, unsigned int stepFrac)
{
    unsigned int step = (stepInt << 16) | (stepFrac >> 16);
    int i;
    pos->value = pos->part.whole;
    for (i = 0; i < count; i++)
    {
        int k = *index;
        float t = (float)pos->value * 1.5258e-05f;
        float t2 = t * t;
        float a = ((src[k] - src[k + 1]) * 3.0f - src[k - 1] + src[k + 2]) * 0.5f;
        float b = src[k + 1] + src[k + 1] + src[k - 1] - (src[k] * 5.0f + src[k + 2]) * 0.5f;
        float c = (src[k + 1] - src[k - 1]) * 0.5f;
        dst[i] = a * (t2 * t) + b * t2 + c * t + src[k];
        pos->value += step;
        *index += pos->part.whole;
        pos->part.whole = 0;
    }
    pos->value <<= 16;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00873DB0
