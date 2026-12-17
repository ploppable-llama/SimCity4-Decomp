extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0ec64_0080B9F0;
struct V_0080B9F0 {
    float x, y, z;
    V_0080B9F0() {}
    V_0080B9F0(float a, float b, float c) : x(a), y(b), z(c) {}
    V_0080B9F0(const V_0080B9F0& o) : x(o.x), y(o.y), z(o.z) {}
    V_0080B9F0& operator=(const V_0080B9F0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V_0080B9F0 operator*(float f) const { return V_0080B9F0(x * f, y * f, z * f); }
    V_0080B9F0 Cross(const V_0080B9F0& o) const { return V_0080B9F0(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct M {
    V_0080B9F0 r[3];
};
#pragma code_seg(".text$0080B9F0")
void __cdecl F0080B9F0_0080B9F0(const V_0080B9F0* d, M* o)
{
    o->r[2] = *d;
    V_0080B9F0 n(-d->z, 0.0f, d->x);
    float len = -n.Length();
    if (len < 0.0f)
    {
        V_0080B9F0 u = n * (DAT_00b0ec64_0080B9F0 / len);
        o->r[0] = u;
        o->r[1] = d->Cross(u);
    }
    else
    {
        o->r[0] = V_0080B9F0(0.0f, 0.0f, 1.0f);
        o->r[1] = V_0080B9F0(1.0f, 0.0f, 0.0f);
    }
}
#pragma code_seg()
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
