// flags: vc70
union FixedPos_00873DB0       // 16.16 fixed point
{
    unsigned int value;
    struct
    {
        unsigned short frac;
        unsigned short whole;
    } part;
};
#pragma code_seg(".text$00873DB0")
// Resamples src to count samples with cubic interpolation. On entry and exit the fraction of the
// position is in the upper half of pos; index is the source sample to the left of the position.
void __cdecl MssCubicResample_00873DB0(int count, const float *src, float *dst, int *index, FixedPos_00873DB0 *pos,
                              int stepWhole, unsigned int stepFrac)
{
    pos->value = pos->part.whole;
    unsigned int step = (stepWhole << 16) | (stepFrac >> 16);
    for (int i = 0; count > i; i++)
    {
        float t = (float)pos->value * 1.5258e-05f;
        float t2 = t * t;
        float cubic = ((src[*index] - src[*index + 1]) * 3.0f - src[*index - 1] + src[*index + 2]) * 0.5f;
        float square = src[*index + 1] + src[*index + 1] + src[*index - 1]
                       - (src[*index] * 5.0f + src[*index + 2]) * 0.5f;
        float linear = (src[*index + 1] - src[*index - 1]) * 0.5f;
        dst[i] = cubic * (t2 * t) + square * t2 + linear * t + src[*index];
        pos->value += step;
        *index += pos->part.whole;
        pos->part.whole = 0;
    }
    pos->value <<= 16;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
