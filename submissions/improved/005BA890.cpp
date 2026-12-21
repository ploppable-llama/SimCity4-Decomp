extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V2 {
    float x, y;
    V2() {}
    V2(float a, float b) : x(a), y(b) {}
    V2(const V2& o) : x(o.x), y(o.y) {}
    V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; }
    V2 operator-(const V2& o) const { return V2(x - o.x, y - o.y); }
    V2 operator+(const V2& o) const { return V2(x + o.x, y + o.y); }
    V2 operator*(float f) const { return V2(x * f, y * f); }
    V2& operator+=(const V2& o) { x += o.x; y += o.y; return *this; }
    V2& operator-=(const V2& o) { x -= o.x; y -= o.y; return *this; }
    V2& operator*=(float f) { x *= f; y *= f; return *this; }
    void SetLength(float len)
    {
        float l2 = x * x + y * y;
        if (l2 > 0.0f)
            *this *= len / (float)sqrt(l2);
    }
    void Normalize()
    {
        float l2 = x * x + y * y;
        if (l2 > 0.0f)
            *this *= 1.0f / (float)sqrt(l2);
    }
    V2 Perp() const { return V2(-y, x); }
    float Dot(const V2& o) const { return x * o.x + y * o.y; }
};
struct Body {
    V2 pos;
    V2 vel;
    float f10[3];
    float w;
    char pad_0x20[0xc];
    float invMass;      // +0x2c
    char pad_0x30[0x38];
    float invInertia;   // +0x68
};
class cRZRandom
{
public:
    cRZRandom(unsigned int startSeed);
protected:
    unsigned int integerSeed;
    unsigned int doubleSeed;
    int hasSavedGaussianNoise;
    double savedGaussianNoise;
};
V2 __cdecl FUN_005ba180(Body *a, Body *b, V2 *p);
V2 __cdecl FUN_0080b680(cRZRandom *rng);
#pragma code_seg(".text$005BA890")
void __cdecl FUN_005ba890(Body *a, Body *b, V2 *n, V2 *p, V2 *v)
{
    V2 ra = *p - a->pos;
    V2 rap = ra.Perp();
    V2 rb = *p - b->pos;
    V2 rbp = rb.Perp();
    V2 vrel = FUN_005ba180(b, a, p) + *v;
    float ca = rap.Dot(*n);
    float cb = rbp.Dot(*n);
    float vn = vrel.Dot(*n);
    float j = (vn * -1.4f) /
        (n->Dot(*n) * (a->invMass + b->invMass) + cb * b->invInertia * cb + ca * a->invInertia * ca);
    if (j < 0.0f)
        j -= 0.0001f;
    else
        j += 0.0001f;
    V2 ia = *n * (j * a->invMass);
    a->vel += ia;
    V2 ib = *n * (j * b->invMass);
    b->vel -= ib;
    a->w += rap.Dot(*n) * a->invInertia * j;
    b->w -= rbp.Dot(*n) * b->invInertia * j;
    V2 d = a->pos - b->pos;
    float dist = (float)sqrt(d.Dot(d));
    if (dist < 4.0f)
    {
        if (dist == 0.0f)
        {
            cRZRandom rng(-1);
            d = FUN_0080b680(&rng);
        }
        V2 push = d;
        push.SetLength(4.0f - dist);
        d.Normalize();
        a->vel += d;
        a->pos += push;
        b->vel -= d;
        b->pos -= push;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005BA890
