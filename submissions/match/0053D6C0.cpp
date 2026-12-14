//@@block 0053D6C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b09fe8;
struct V3_N {
    float x, y, z;
    V3_N() {}
    V3_N(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_N(const V3_N& o) : x(o.x), y(o.y), z(o.z) {}
    V3_N& operator=(const V3_N& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_N operator-(const V3_N& o) const { return V3_N(x - o.x, y - o.y, z - o.z); }
    V3_N operator*(float f) const { return V3_N(x * f, y * f, z * f); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const V3_N& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct VecV3_N { V3_N* b; V3_N* e; unsigned size() const { return e - b; } V3_N& front() { return *b; } V3_N& back() { return e[-1]; } };
struct PI_N { V16 virtual char Is3D(); char F(VecV3_N* path, V3_N* from, V3_N* out, int* idx); };
#pragma code_seg(".text$0053D6C0")
char PI_N::F(VecV3_N* path, V3_N* from, V3_N* out, int* idx)
{
    bool found = false;
    float best = 3.4028235e38f;
    if (*idx < 0 || (unsigned)*idx >= path->size())
        *idx = 0;
    V3_N d = path->back() - path->front();
    double inv = DAT_00b09fe8 / d.Length();
    V3_N n = d * inv;
    int i = 0;
    for (V3_N* p = path->b; p != path->e; ++p, ++i)
    {
        if (i >= *idx)
        {
            V3_N v;
            v = *p - *from;
            if (!Is3D())
                v.y = 0.0f;
            float len = v.Length();
            if (len > 0.0f)
            {
                double k = DAT_00b09fe8 / v.Length();
                V3_N u = v; u.x *= k; u.y *= k; u.z *= k;
                if (n.Dot(u) > -0.2f)
                {
                    found = true;
                    if (len < best)
                    {
                        *out = *p;
                        best = len;
                        *idx = i;
                    }
                }
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora
