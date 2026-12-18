// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// y[i] += a * x[i] for i < n, counted down from the end, 4-way unrolled.
#pragma code_seg(".text$0086FAD0")
void FUN_0086fad0(unsigned n, float a, const float *x, float *y)
{
    while (n & 3) {
        y[n - 1] += x[n - 1] * a;
        if (--n == 0)
            return;
    }
    do {
        y[n - 4] += x[n - 4] * a;
        y[n - 3] += x[n - 3] * a;
        y[n - 2] += x[n - 2] * a;
        y[n - 1] += x[n - 1] * a;
        n -= 4;
    } while ((int)n > 0);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0086FAD0
