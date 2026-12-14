
struct B404c { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(float* a, float* b); };
template<class T> inline void Swap(T& a, T& b) { T t = a; a = b; b = t; }
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator-() const { return V3(-x, -y, -z); }V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3 {
    float m[9];
    void Transpose() { Swap(m[1], m[3]); Swap(m[2], m[6]); Swap(m[5], m[7]); }
    V3 operator*(const V3& v) const {
        return V3(m[0]*v.x + (m[1]*v.y + m[2]*v.z), m[3]*v.x + (m[4]*v.y + m[5]*v.z), m[6]*v.x + (m[7]*v.y + m[8]*v.z)); }
};
struct Xfc {
    char b0; unsigned char fl; short pad; M3 m; V3 t; float s;
    __forceinline Xfc(const Xfc& o) { m.m[0]=o.m.m[0]; m.m[1]=o.m.m[1]; m.m[2]=o.m.m[2]; m.m[3]=o.m.m[3]; m.m[4]=o.m.m[4]; m.m[5]=o.m.m[5]; m.m[6]=o.m.m[6]; m.m[7]=o.m.m[7]; m.m[8]=o.m.m[8]; t.x=o.t.x; t.y=o.t.y; t.z=o.t.z; s=o.s; fl=o.fl; }
    
};
extern void __cdecl G404c(Xfc* t, float* p);
struct M404c { void F(float* p); };
#pragma code_seg(".text$00654340")
void M404c::F(float* p)
{
    char* base = (char*)this;
    ((B404c*)(base - 0x24c))->f(p, p + 3);
    Xfc o(*(Xfc*)(base - 0xb4));
    o.t = -o.t;
    if (o.fl & 4) { o.m.Transpose(); o.t = o.m * o.t; }
    if (o.fl & 2) {
        o.s = 1.0f / o.s;
        o.t.x = o.t.x * o.s;
        o.t.y = o.t.y * o.s;
        o.t.z = o.t.z * o.s;
    }
    o.b0 = 1;
    G404c(&o, p);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00654340
