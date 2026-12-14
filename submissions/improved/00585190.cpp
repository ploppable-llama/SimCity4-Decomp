//@@block 00585190
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Str {
    char* b; char* e; char* c;
    ~Str() { if (b) operator delete(b); }
    const char* c_str() const { return b; }
    bool empty() const { return e == b; }
};
Str operator+(const Str&, const char*);
struct P { char pad[0xc]; Str name; float m18; char p2[4]; float m20; float m24; float m28; };
struct ISlave { V1 V1 virtual void Release(); virtual void S3(int); V1 virtual bool S5(); V1 V1 virtual void S8(void*); };
struct SP {
    ISlave* p;
    __forceinline ISlave** AsPP() { if (p) { ISlave* t = p; p = 0; t->Release(); } return &p; }
};
struct IRes { V4 V1 V1 V1 virtual bool Find(const char*, ISlave**); };
struct Vec3 { float x, y, z; };
struct Box { Vec3 mn, mx; int _pad_prm[2]; };
struct IMdl { V4 V1 V1 V1 virtual void GetBBox(Box*); };
struct Desc {
    float px, pz, a, b, py; int m14; float rot; int m1c; float hx, hz, hy, rate, v0, v1, v2;
    bool flag; char fp[3]; Z_prmz<int> m40; Z_prmz<int> m44; float c0, c1, c2; int m54, m58, m5c;
};
struct Part { char pad[0x18]; int m18; };
struct cSC4DynamicParticleSystem { Part* AddParticle(Desc*, IMdl*); };
extern cSC4DynamicParticleSystem* g_b22c30;
extern float g_b22c34;
extern IRes* g_b43d1c;
struct cSC4DynamicParticleEffect {
    char pad[0x10]; float m10; float m14; float m18; char p1[0x18]; float m34; float m38; float m3c; char p2[0x3c];
    float m7c; int m80; W_prmw<float> m84; char p3[4]; IMdl* m8c; Part* m90; P* m94; SP m98; bool m9c;
    void InitDynamicParticleSystem();
    void Start(int);
};
#pragma code_seg(".text$00585190")
void cSC4DynamicParticleEffect::Start(int arg)
{
    if (!m8c)
    {
        m9c = false;
        return;
    }
    if (m9c)
    {
        return;
    }
    m9c = true;
    InitDynamicParticleSystem();
    Box bb;
    bb.mn.x = 1.0f;
    bb.mn.z = 1.0f;
    bb.mn.y = 1.0f;
    bb.mx.x = 0.0f;
    bb.mx.y = 0.0f;
    bb.mx.z = 0.0f;
    m8c->GetBBox(&bb);
    Vec3 sz;
    sz.x = bb.mx.x - bb.mn.x;
    sz.y = bb.mx.y - bb.mn.y;
    sz.z = bb.mx.z - bb.mn.z;
    float y = m38;
    {
        Desc d;
        d.c1 = g_b22c34;
        d.c0 = g_b22c34;
        d.m14 = m80;
        d.v0 = 0;
        d.v1 = 0;
        sz.x -= 0.5f;
        d.m40 = 0;
        d.m58 = 0;
        d.m44 = 0;
        d.c2 = g_b22c34;
        d.m54 = 0;
        d.m1c = 0;
        sz.z -= 0.5f;
        d.px = m34;
        d.pz = m3c;
        d.rot = -(float)atan2(m10, m18);
        d.a = m7c;
        d.b = m84;
        d.hz = sz.z * 0.5f;
        d.hx = sz.x * 0.5f;
        d.hy = sz.y * 0.5f;
        d.py = y + d.hy;
        if (m94->m18 > 0.0f)
        {
            d.rate = 1.0f / m94->m18;
        }
        else
        {
            d.rate = 1000000.0f;
        }
        d.v0 = m94->m20;
        d.v2 = m94->m28;
        d.v1 = m94->m24;
        d.flag = m94->m20 > 0.0f || m94->m24 > 0.0f || m94->m28 > 0.0f;
        d.m5c = 0;
        m90 = g_b22c30->AddParticle(&d, m8c);
    }
    {
        if (0 != (!m94->name.empty() && g_b43d1c->Find((m94->name + "_slave").c_str(), m98.AsPP())))
        {
            m98.p->S3(arg);
            if (m98.p)
            {
                if (m98.p->S5())
                {
                    m98.p->S8(&m90->m18);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: wrong types: the effect position m34/m38/m3c and the global g_b22c34 are floats (orig fld / raw dword copies) but the draft declared them int, so the particle position and the three c0..c2 values were int-to-float converted (fild); also sz.x -= 0.5 used a double where the original uses the float 0.5f constant
// improves: 00585190
