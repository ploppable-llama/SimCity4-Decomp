//@@block 0045EF50
struct G397Vec_0045EF50_0045EF50 { float *b; float *e; float *c; };
struct G397b_0045EF50_0045EF50 {
    char pad_0xad0[0x1c];
    int shift;
    char pad_0x20[0x38 - 0x20];
    G397Vec_0045EF50_0045EF50 *tbl;
    double GetAverageValueInCellRect(int x, int y, int w, int h);
};
#pragma code_seg(".text$0045EF50")
double G397b_0045EF50_0045EF50::GetAverageValueInCellRect(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int xe = x + w;
    int ye = y + h;
    if ((x >> shift) == ((xe - 1) >> shift) && (y >> shift) == ((ye - 1) >> shift))
    {
        return tbl[x >> shift].b[y >> shift];
    }
    for (int i = x; i < xe; i++)
    {
        for (int j = y; j < ye; j++)
        {
            sum += (__int64)tbl[i >> shift].b[j >> shift];
        }
    }
    double r = (double)sum;
    r /= (double)(w * h);
    return r;
}
#pragma code_seg()
// submitted: c1-a; model opus
