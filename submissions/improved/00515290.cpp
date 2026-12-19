#include <string.h>
extern float g_b09a20;
template <class T> inline const T &Minimum(const T &a, const T &b) { return b < a ? b : a; }
struct BoundsProvider {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void G(float *a, float *b);
};
inline int RoundDown(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i;
    memcpy(&i, &t, sizeof i);
    i -= 0x4b400000;
    if (x == (float)(i + 1))
        i = i + 1;
    return i;
}
struct CellBounds { char pad[0xc]; unsigned char w, h; void Calculate(BoundsProvider *q, unsigned char *o); };
#pragma code_seg(".text$00515290")
void CellBounds::Calculate(BoundsProvider *q, unsigned char *o)
{
    float b[3];
    float a[3];
    q->G(a, b);
    int x0 = RoundDown(g_b09a20 * a[0]);
    float z = g_b09a20 * a[2];
    o[0] = (unsigned char)x0;
    int z0 = RoundDown(z);
    float x = g_b09a20 * b[0];
    o[1] = (unsigned char)z0;
    int x1 = RoundDown(x);
    z = g_b09a20 * b[2];
    o[2] = (unsigned char)x1;
    o[3] = (unsigned char)RoundDown(z);
    o[2] = Minimum(o[2], (unsigned char)(w - 1));
    o[3] = Minimum(o[3], (unsigned char)(h - 1));
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 00515290
