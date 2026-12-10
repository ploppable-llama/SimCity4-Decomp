extern "C" double sqrt(double);
extern "C" double acos(double);
#pragma intrinsic(sqrt, acos)
extern const float DAT_00b0a18c;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
#ifdef NRVO
    V3 operator-(const V3& o) const { V3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    V3 operator*(float f) const { V3 r; r.x = x * f; r.y = y * f; r.z = z * f; return r; }
#else
    V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
    V3 operator*(float f) const { return V3(x * f, y * f, z * f); }
#endif
    V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
typedef V3 G7V;
extern const float DAT_00b0b55c;
void G7Call(int a, int b, int c, G7V *p, G7V *q, int d, int e);
#pragma code_seg(".text$00630F70")
void __cdecl G7Line(int p1, int p2, int p3, G7V *a0, G7V *a1, G7V *b0, G7V *b1, int n, int p9, int p10)
{
    G7V d = *a1 - *a0;
    float inv = DAT_00b0b55c / (float)(n - 1);
    G7V s1 = d * inv;
    d = *b1 - *b0;
    d *= DAT_00b0b55c / (float)(n - 1);
    for (int i = 0; i < n; i++) {
        G7V pb = d * (float)i + *b0;
        G7V pa = s1 * (float)i + *a0;
        G7Call(p1, p2, p3, &pa, &pb, p9, p10);
    }
}
#pragma code_seg()
// submitted: noratheexplora
