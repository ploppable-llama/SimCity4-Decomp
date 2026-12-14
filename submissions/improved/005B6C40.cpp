//@@block 005B6C40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G4m_V3 {
    float x, y, z;
    __forceinline G4m_V3() {}
    __forceinline G4m_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline G4m_V3& operator=(const G4m_V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline G4m_V3 operator+(const G4m_V3& o) const { return G4m_V3(x + o.x, y + o.y, z + o.z); }
    __forceinline G4m_V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline G4m_V3 operator*(float s) const { return G4m_V3(x * s, y * s, z * s); }
};
struct G4m_Occ { char p0[0x34]; G4m_V3 c; int id; G4m_Occ(); ~G4m_Occ(); };
struct G4m_Q { V16 V4 V1 V1 virtual void Query(G4m_Occ*, G4m_V3*, void*, void*); };
struct G4m_Sim { V16 V16 V4 V4 V4 V1 V1 V1 virtual G4m_Q* Get47(); };
extern G4m_Sim* g4m_sim;
extern float g4m_init;
struct G4m_P { unsigned int fl; char p4[0x1a4 - 4]; float* vb; float* ve; int f1ac; float f1b0; int f1b4; };
__forceinline unsigned int G4m_Floor(float x)
{
    float t = x - 0.5f + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return (unsigned int)i;
}
struct G4m_X {
    char p0[0x24]; G4m_P* P; char p28[0xb4 - 0x28]; G4m_V3 fb4; char pc0[0xc8 - 0xc0]; float m[9]; char pec[0xf8 - 0xec]; float scale;
    char pfc[0x16c - 0xfc]; G4m_V3 vel; G4m_V3 pos; float f184; char p188[0x1a0 - 0x188]; G4m_V3 bmin; G4m_V3 bmax; char p1b8[0x1d0 - 0x1b8]; float f1d0;
    void Fn();
};
#pragma code_seg(".text$005B6C40")
void G4m_X::Fn()
{
    if ((unsigned char)(P->fl >> 27) & 1) { pos = fb4; return; }
    G4m_V3 d;
    d.x = g4m_init; d.y = g4m_init; d.z = g4m_init;
    float len, f;
    if (P->f1b4 != 0) {
        G4m_Occ o;
        o.c = (bmin + bmax) * 0.5f;
        o.id = P->f1b4;
        int u1, u2;
        g4m_sim->Get47()->Query(&o, &d, &u2, &u1);
        len = 0.0f;
        float nl = -(float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
        float inv = 1.0f / nl;
        d.x *= inv; d.y *= inv; d.z *= inv;
        f = nl;
    } else {
        G4m_V3 c = G4m_V3(bmax.x + bmin.x, bmax.y + bmin.y, bmin.z + bmax.z) * 0.5f;
        G4m_V3 v(pos.x - c.x, 0.0f, pos.z - c.z);
        d = v;
        len = (float)sqrt(d.z * d.z + d.x * d.x);
        if (len > 0.0f)
        {
            float inv = 1.0f / len;
            d.x = v.x * inv; d.y = v.y * inv; d.z = v.z * inv;
        }
        f = f184;
    }
    if (f != 0.0f) {
        G4m_P* p = P;
        float t = len / p->f1b0;
        if (t < 0.0f) t = 0.0f;
        else if (t > 1.0f) t = 1.0f;
        float* v = p->vb;
        unsigned int n = (unsigned int)(p->ve - v) - 1;
        float s;
        if (n == 0) s = v[0];
        else {
            float x = t * (float)n;
            unsigned int i = G4m_Floor(x);
            float fr = x - (float)i;
            if (fr > 0.0f) s = (v[i + 1] - v[i]) * fr + v[i];
            else s = v[i];
        }
        s = s * f;
        if ((unsigned char)(p->fl >> 26) & 1) {
            f1d0 = s;
            vel.x = 0.0f; vel.y = 0.0f; vel.z = 0.0f;
            return;
        } else {
            float a = d.z * m[6] + d.y * m[3] + d.x * m[0];
            float b = d.z * m[7] + d.y * m[4] + d.x * m[1];
            float c = d.z * m[8] + d.y * m[5] + d.x * m[2];
            d = G4m_V3(a, b, c) * (1.0f / scale);
            vel = d * s;
            return;
        }
    }
    vel.x = 0.0f; vel.y = 0.0f; vel.z = 0.0f;
}
// submitted: noratheexplora
// improves: 005B6C40
