#define RNDM(e, stmt) { float rx = (e); float rt = (rx - 0.5f) + 12582912.0f; int ri = *(int *)&rt - 0x4b400000; if (rx == (float)(ri + 1)) ri = ri + 1; stmt }
struct Q5E8E20_005E8E20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void G(float *a, float *b);
    void GetBoundingCityCells(int *o);
};
#pragma code_seg(".text$005E8E20")
void Q5E8E20_005E8E20::GetBoundingCityCells(int *o)
{
    float a[3];
    float b[3];
    G(a, b);
    float x0;
    x0 = a[0] + 0.01f;
    float * c_7 = a;
    c_7[2] = c_7[2] + 0.01f;
    RNDM(x0 * 0.0625f, o[0] = ri;)
    RNDM(a[2] * 0.0625f, o[1] = ri;)
    float y0 = b[0] - 0.01f;
    float * c_211 = b;
    c_211[2] = c_211[2] - 0.01f;
    RNDM(y0 * 0.0625f, o[2] = ri;)
    RNDM(c_211[2] * 0.0625f, o[3] = ri;)
}
#pragma code_seg()
