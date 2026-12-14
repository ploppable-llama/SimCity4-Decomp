extern float g_b0dd1c;
extern "C" double sqrt(double);
extern "C" double acos(double);
#pragma intrinsic(sqrt, acos)
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-() const { return V3(-x, -y, -z); }
    V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
    V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 operator*(float f) const { return V3(x * f, y * f, z * f); }
    V3 operator*(const V3& o) const { return V3(x * o.x, y * o.y, z * o.z); }
    V3& operator+=(const V3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Dot(const V3& o) const { return x * o.x + y * o.y + z * o.z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = g_b0dd1c / Length(); x *= inv; y *= inv; z *= inv; }
};
template<class T> __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
struct Vert { V3 p; unsigned c; float u, v; };
struct DC { void DrawPrims(int a, int type, int n, Vert* v); };
struct PV {
    char pad[0x10]; float w;
    bool DrawArrowhead(DC* dc, V3* from, V3* to, unsigned color);
};
#pragma code_seg(".text$007DD0D0")
bool PV::DrawArrowhead(DC* dc, V3* from, V3* to, unsigned color) {
    V3 d = *to - *from;
    float len = (*to - *from).Length();
    float rem = len - w;
    float cap = (float)(w * 4.5);
    float h = Min(cap, rem);
    if (h < w) return false;
    V3 dd = d;
    float inv = g_b0dd1c / len;
    V3 tip = dd * h * inv + *from;
    V3 e = *to - *from;
    V3 perp(e.z, 0.0f, -e.x);
    perp.Normalize();
    float ww = w;
    V3 a = perp * w;
    V3 left = tip - (a + a);
    V3 b = perp * ww;
    V3 right = (b + b) + tip;
    Vert vs[3];
    vs[0].p = *from; vs[0].c = color; vs[0].u = (vs[0].p.x + vs[0].p.y + vs[0].p.z) * 0.0f; vs[0].v = 0.0f;
    vs[1].p = left; vs[1].c = color; vs[1].u = (left.x + left.y + left.z) * 0.0f; vs[1].v = 0.0f;
    vs[2].p = right; vs[2].c = color; vs[2].u = (right.x + right.y + right.z) * 0.0f; vs[2].v = 0.0f;
    dc->DrawPrims(0, 10, 3, vs);
    *from = tip;
    return true;
}
#pragma code_seg()


// submitted: noratheexplora
// improves: 007DD0D0
