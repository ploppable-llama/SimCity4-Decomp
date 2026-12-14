#define GVP_(a,b) a##b
#define GVP(a,b) GVP_(a,b)
#define GV1 virtual void GVP(gvslot,__COUNTER__)();
#define GV4 GV1 GV1 GV1 GV1
#define GV16 GV4 GV4 GV4 GV4
#define GV64 GV16 GV16 GV16 GV16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G3iXf { unsigned char ver; unsigned char flags; float r[9]; float t[3]; float s;
  __forceinline G3iXf& operator=(const G3iXf& o) {
    ++ver;
    r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; r[3] = o.r[3]; r[4] = o.r[4]; r[5] = o.r[5];
    r[6] = o.r[6]; r[7] = o.r[7]; r[8] = o.r[8]; t[0] = o.t[0]; t[1] = o.t[1]; t[2] = o.t[2]; s = o.s;
    flags = o.flags;
    return *this;
  }
};
struct G3iCam { G3iXf* ViewXform(); };
struct G3iDev { GV16 GV16 GV4 GV4 GV1 virtual void SetTransform(float*); };
struct G3iDC {
  char p0[0x30]; G3iDev* dev; char p1[8]; G3iCam* cam; char p2[0xf8]; W_prmw<unsigned char> dirty; char p3[3];
  G3iXf model; G3iXf view; float out[16];
  void SetModelTransform(const G3iXf*);
};
struct V3D { float x, y, z; __forceinline V3D() {} __forceinline V3D(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline V3D& operator=(const V3D& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3D operator*(const V3D& a, const float& s) { return V3D(a.x * s, a.y * s, a.z * s); }
__forceinline V3D operator+(const V3D& a, const V3D& b) { return V3D(a.x + b.x, a.y + b.y, a.z + b.z); }
#pragma code_seg(".text$007D3400")
void G3iDC::SetModelTransform(const G3iXf* t)
{
    if (!dirty)
    {
        view = *cam->ViewXform();
    }
    model = *t;
    if (!(!t->flags))
    {
        if (view.flags)
        {
            const float* T = t->r;
            float s;
            float* c_68 = view.r;
            float* c_970 = c_68;
            float tx = c_970[1] * t->t[1] + c_970[2] * t->t[2] + c_970[0] * t->t[0];
            *(int*)&s = *(int*)&view.s;
            float ty = view.r[4] * t->t[1] + view.r[5] * t->t[2] + t->t[0] * view.r[3];
            float tz = view.r[7] * t->t[1] + view.r[8] * t->t[2] + view.r[6] * t->t[0];
            float* c_4 = view.r;
            const float* c_267 = T;
            *(V3D*)view.t = V3D(tx, ty, tz) * s + *(V3D*)view.t;
            float m6 = view.r[6] * T[0] + view.r[7] * T[3] + view.r[8] * T[6];
            float m7 = c_4[6] * c_267[1] + c_4[7] * c_267[4] + c_4[8] * c_267[7];
            float m8 = view.r[6] * T[2] + view.r[7] * T[5] + view.r[8] * T[8];
            float m3 = view.r[3] * T[0] + view.r[4] * T[3] + view.r[5] * T[6];
            const float* c_92 = T;
            const float* c_988 = c_92;
            const float* c_36 = c_988;
            const float* c_53 = c_988;
            float m4 = view.r[3] * c_36[1] + view.r[4] * c_36[4] + view.r[5] * c_36[7];
            float* c_518 = view.r;
            float* c_1048 = c_518;
            const float* c_552 = c_53;
            float m5 = c_1048[3] * c_552[2] + c_1048[4] * c_552[5] + c_1048[5] * c_552[8];
            float m0 = c_1048[0] * c_53[0] + c_1048[1] * c_53[3] + c_1048[2] * c_53[6];
            float m1 = c_1048[0] * c_53[1] + c_1048[1] * c_53[4] + c_1048[2] * c_53[7];
            float m2 = c_1048[0] * c_53[2] + c_1048[1] * c_53[5] + c_1048[2] * c_53[8];
            c_1048[2] = m2; c_1048[0] = m0; c_1048[1] = m1; c_1048[5] = m5; c_1048[3] = m3; c_1048[4] = m4; c_1048[8] = m8; c_1048[6] = m6; c_1048[7] = m7;
            view.s = view.s * t->s;
            view.flags |= t->flags;
            ++view.ver;
        }
        else
        {
            view = *t;
        }
    }
    float* p = out;
    if (view.flags & 2)
    {
        *p++ = view.r[0] * view.s;
        *p++ = view.r[3] * view.s;
        *p++ = view.r[6] * view.s;
        *p++ = 0.0f;
        *p++ = view.r[1] * view.s;
        *p++ = view.r[4] * view.s;
        *p++ = view.r[7] * view.s;
        *p++ = 0.0f;
        *p++ = view.r[2] * view.s;
        *p++ = view.r[5] * view.s;
        *p = view.r[8] * view.s;
    }
    else
    {
        *p++ = view.r[0];
        *p++ = view.r[3];
        *p++ = view.r[6];
        *p++ = 0.0f;
        *p++ = view.r[1];
        float* c_1 = p;
        *p++ = view.r[4];
        *p++ = view.r[7];
        *p++ = 0.0f;
        *p++ = view.r[2];
        *p++ = view.r[5];
        *p = view.r[8];
    }
    *++p = 0.0f;
    *++p = view.t[0];
    *++p = view.t[1];
    *++p = view.t[2];
    *++p = 1.0;
    G3iDev* c_297 = dev;
    c_297->SetTransform(out);
    dirty = 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft multiplies the rotation in place: row 0 writes r[0] then computes r[1], r[2] from the already-updated r[0]/r[1]; original computes all nine products from the old matrix (m0..m8 temps) before storing
// improves: 007D3400
