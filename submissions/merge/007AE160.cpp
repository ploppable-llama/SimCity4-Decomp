#include <vector>
#include <algorithm>
double TentFilter(double x);         // 0x7AA0E0
void ComputeKernel(float x, float dx, float *first, float *last, double (*filter)(double), float norm);   // 0x7AA860
void QuantizeKernel(float *first, float *last, int *out, int total);                                      // 0x7BFF20
void ResampleRow(unsigned int *dst, unsigned int *src, int count, int srcWidth, int *kernel, int position);   // 0x7AA110
void RZFillDwords(void *dst, unsigned int value, unsigned int count);
#pragma code_seg(".text$007AABB0")
void Blend_7AA_007AABB0(unsigned int *dst, std::vector<unsigned int> *rows, int n, int *weights)
{
    for (int i = 0; i < n; ++i)
    {
        int xa = 0, xr = 0, xg = 0, xb = 0;
        for (int k = 0; k < 2; k++)
        {
            unsigned int px = rows[k][i];
            int c = weights[k];
            xa += (px >> 24) * c;
            xr += ((px >> 16) & 0xff) * c;
            xg += ((px >> 8) & 0xff) * c;
            xb += (px & 0xff) * c;
        }
        int ra = (xa + 0x2000) >> 14;
        int rr = (xr + 0x2000) >> 14;
        int rg = (xg + 0x2000) >> 14;
        int rb = (xb + 0x2000) >> 14;
        if ((unsigned int)ra >= 0x100)
            ra = (unsigned char)~(ra >> 31);
        if ((unsigned int)rr >= 0x100)
            rr = (unsigned char)~(rr >> 31);
        if ((unsigned int)rg >= 0x100)
            rg = (unsigned char)~(rg >> 31);
        if ((unsigned int)rb >= 0x100)
            rb = (unsigned char)~(rb >> 31);
        *dst++ = (((((ra << 8) + rr) << 8) + rg) << 8) + rb;
    }
}
#pragma code_seg()
#pragma code_seg(".text$007AE160")
void ShiftImage(char *dst, int dstPitch, char *src, int srcPitch, unsigned int width, int height, int srcWidth, int srcHeight, double offsetX, double offsetY)
{
    const int tapCount = 2;
    int line = -4;
    std::vector<unsigned int> lines[tapCount];
    int kernelX[tapCount];
    int kernelY[tapCount];
    {
        float kernel[tapCount];
        ComputeKernel((float)-offsetX, 1.0f, kernel, kernel + tapCount, TentFilter, 16384.0f);
        QuantizeKernel(kernel, kernel + tapCount, kernelX, 0x4000);
    }
    {
        float kernel[tapCount];
        ComputeKernel((float)-offsetY, 1.0f, kernel, kernel + tapCount, TentFilter, 16384.0f);
        QuantizeKernel(kernel, kernel + tapCount, kernelY, 0x4000);
    }
    int y = -0x10000;
    for (int row = height; row > 0; --row)
    {
        int last = (y >> 16) + 2;
        int count = std::min(tapCount, last - line);
        line = last - count;
        for (int i = count; i > 0; --i)
        {
            lines[0].swap(lines[1]);
            lines[1].resize(width);
            if (line >= 0 && line <= srcHeight - 1)
                ResampleRow(&lines[1][0], (unsigned int *)(src + std::max(0, std::min(srcHeight - 1, line)) * srcPitch), width, srcWidth, kernelX, -0x10000);
            else
                RZFillDwords(&lines[1][0], 0, width);
            ++line;
        }
        Blend_7AA_007AABB0((unsigned int *)dst, lines, width, kernelY);
        dst += dstPitch;
        y += 0x10000;
    }
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/SUB12192322_007AABB0_MU.cpp
// merge-vas: 007AE160
