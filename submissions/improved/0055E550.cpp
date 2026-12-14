//@@block 0055E550
#define GVP_(a,b) a##b
#define GVP(a,b) GVP_(a,b)
#define GV1 virtual void GVP(gvslot,__COUNTER__)();
#define GV4 GV1 GV1 GV1 GV1
#define GV16 GV4 GV4 GV4 GV4
#define GV64 GV16 GV16 GV16 GV16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl cos(double);
extern "C" double __stdcall sin(double);
#pragma intrinsic(sqrt, cos, sin)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G3cV { float x, y, z;
  __forceinline G3cV() {}
  __forceinline G3cV(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline G3cV operator+(const G3cV& o) const { return G3cV(x + o.x, y + o.y, z + o.z); }
  __forceinline G3cV operator-(const G3cV& o) const { return G3cV(x - o.x, y - o.y, z - o.z); }
  __forceinline G3cV operator-() const { return G3cV(-x, -y, -z); }
  __forceinline G3cV operator*(float k) const { return G3cV(x * k, y * k, z * k); }
  __forceinline G3cV& operator=(const G3cV& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline float Dot(const G3cV& o) const { return x * o.x + y * o.y + z * o.z; }
  __forceinline float Len() const { return (float)sqrt(x * x + y * y + z * z); }
  __forceinline void Norm() { float k = 1.0f / Len(); x *= k; y *= k; z *= k; }
  __forceinline void SetLen(float L) { float l2 = x * x + y * y + z * z; if (l2 > 0.0f) { float s = (float)sqrt(l2); float k = L / s; x *= k; y *= k; z *= k; } }
};
__forceinline void G3cRotY(G3cV& v, float a) {
  float c = (float)cos(a), s = (float)sin(a);
  G3cV X(1.0f, 0.0f, 0.0f), Y(0.0f, 1.0f, 0.0f), Z(0.0f, 0.0f, 1.0f);
  G3cV xr = X * c - Z * s;
  G3cV zr = X * s + Z * c;
  float nx = zr.x * v.z + xr.x * v.x + Y.x * v.y;
  float ny = zr.y * v.z + xr.y * v.x + Y.y * v.y;
  float nz = zr.z * v.z + xr.z * v.x + Y.z * v.y;
  v = G3cV(nx, ny, nz);
}
__forceinline bool G3cNaN(const float &f) { unsigned u = *(unsigned*)&f; return (u & 0x7f800000) == 0x7f800000 && (u & 0x7fffff) != 0; }
struct G3cThing { GV4 GV4 virtual void GetPos(G3cV*); };
struct G3cObj { GV4 GV1 GV1 virtual G3cThing* Get(); GV16 virtual bool Check(G3cV*, int); };
struct G3cPD { char p[8]; G3cObj* obj; char p1[0x1c]; W_prmw<float> t; G3cV dir; G3cV dir2; };
struct G3cTer { GV16 GV1 GV1 virtual float GetHeight(float, float); };
struct G3cCity { GV64 GV16 GV4 GV4 GV4 GV1 GV1 GV1 virtual void PosToCell(float, float, int*, int*); };
struct G3cTraf { GV16 GV4 GV4 GV1 virtual int Get(int, int, int); };
struct G3cVeh {
  GV16 virtual void SetPos(G3cV*, G3cV*);
  GV4 GV4 GV4 GV1 GV1 virtual bool IsState(int);
  GV1 GV1 virtual float GetSpeed();
  GV1 virtual void SetX(float, float);
  GV16 virtual void Remove();
  GV1 GV1 virtual G3cPD* GetPD();
  char p0[0x3c]; G3cV pos; char p1[0xc]; G3cV vel; char p2[0x18]; float f7c; char p3[0x14]; W_prmw<int> f94;
  unsigned char DoPullOverTick(float);
};
extern G3cTer* g1003c_ter;
extern G3cCity* g1003c_city;
extern G3cTraf* g1003c_traf;
extern float g1003c_zero;
#pragma code_seg(".text$0055E550")
unsigned char G3cVeh::DoPullOverTick(float dt)
{
    G3cV c_370;
    if (IsState(1))
    {
        return true;
    }
    G3cPD* d = GetPD();
    if (d->t == 0.0f)
    {
        SetX(0.004166667f, 1.0f);
        d->dir = vel;
        d->dir.Norm();
        G3cV *ps_dir2 = &d->dir2;
        *ps_dir2 = d->dir;
        G3cRotY(d->dir2, -1.5707964f);
        {
            G3cThing* th = d->obj->Get();
            if (th)
            {
                G3cV p;
                p.x = g1003c_zero;
                p.y = g1003c_zero;
                p.z = g1003c_zero;
                th->GetPos(&p);
                if ((pos - p).Dot(d->dir2) < 0.0f)
                {
                    G3cV *ps_dir2 = &d->dir2;
                    *ps_dir2 = -d->dir2;
                }
            }
        }
    }
    else
    {
        if (d->t < 1000.0f)
        {
            float step = GetSpeed() * dt;
            if (step > 0.0f)
            {
                G3cV a;
                a = d->dir2;
                float a_128 = (f7c * 1.5f) * dt * 0.001f;
                a.SetLen(a_128);
                G3cV b;
                b = d->dir;
                b.SetLen(step);
                {
                    G3cV np = b + pos + a;
                    np.y = g1003c_ter->GetHeight(np.x, np.z);
                    G3cV nd = np - pos;
                    G3cV c_127 = nd;
                    nd.Norm();
                    if (!G3cNaN(nd.y))
                    {
                        vel = nd;
                    }
                    G3cV c_369 = pos;
                    c_370 = pos;
                    pos = np;
                    SetPos(&np, &nd);
                }
            }
            f94 = 0;
            d->t += dt;
            return true;
        }
        else
        {
            vel = d->dir;
            SetPos(0, &vel);
            int cx = 0, cz = 0;
            g1003c_city->PosToCell(pos.x, pos.z, &cx, &cz);
            if (g1003c_traf->Get(1, cx, cz) > 3)
            {
                Remove();
            }
            if (!d->obj->Check((&pos), 0))
            {
                Remove();
            }
        }
    }
    d->t += dt;
    return true;
}
#pragma code_seg()



// submitted: noratheexplora
// improves: 0055E550
