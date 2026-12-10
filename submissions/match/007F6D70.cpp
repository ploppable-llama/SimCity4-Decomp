#pragma code_seg(".text$007F6D70")
float G115_007F6D70(float x, unsigned b)
{
    int n = (int)x;
    int q;
    if (n > 0) q = n / (int)b; else q = (n - ((n % (int)b != 0) ? (int)b : 0)) / (int)b;
    int *p = (int *)&x; *p = q * b; return (float)*p;
}
#pragma code_seg()
// submitted: noratheexplora
