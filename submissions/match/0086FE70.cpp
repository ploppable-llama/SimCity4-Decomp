// flags: vc70
#define FABS(x) ((x) < 0.0f ? -(x) : (x))
#pragma code_seg(".text$0086FE70")
int FUN_0086fe70(int a, float f, unsigned char **pp, float *acc)
{
    unsigned char *p = *pp;
    int v = a / 2 + *p;
    if (f < 1.0f)
    {
        float t = a + *acc - f * a;
        float u = (2 * a - v) + *acc - 2 * (f * a);
        if (FABS(t) < FABS(u)) { *pp = p + 1; *acc = t; return 0; }
        *pp = p + 2; *acc = u; return -v;
    }
    float t = a + *acc - f * a;
    float u = (v + a) + *acc - f * a;
    if (FABS(t) < FABS(u)) { *pp = p + 1; *acc = t; return 0; }
    *pp = p + 1; *acc = u; return v;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
