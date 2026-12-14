//@@block 005198A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
void __fastcall FUN_0090cf63(void*);
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct V2 { float x, y; };
struct V3 { float x, y, z; };
__forceinline V3 operator*(const V3& a, float s) { V3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
__forceinline V2 Scale2(const V2& a, float s) { V2 r; r.x = a.x * s; r.y = a.y * s; return r; }
struct IZ { int a; Z_prmz<int> b; Z_prmz<int> c; };
__forceinline int FastInt(float v) { float t = v + 12582912.0f; return *(int*)&t - 0x4b400000; }
extern void* g_vt_a80810[];
extern const int g_zero_b227cc;
struct Q {
    void* vt; void* buf; char p[0x20]; uint m24; double d; char q[8];
    Q();
    __forceinline ~Q() { vt = g_vt_a80810; if (buf) FUN_0090cf63(buf); } int _pad_prm[8]; };
struct Key { int a, b; int _pad_prm[3]; };
struct Obj { V4 V1 V1 V1 virtual uint id(); V1 V1 V1 virtual void key(Key*); V4 V4 V1 V1 virtual bool is(int); };
struct Sim { V16 virtual int count(); V4 V4 V1 virtual void q68(Obj*, Q*); virtual void q6c(Obj*, Q*); };
struct Item { V16 V16 V16 V4 V4 V4 V1 virtual float* get(int*); };
struct Lookup { V4 V1 V1 virtual Item* find(int, int, int); };
struct Terr { V16 V1 V1 virtual float h(float, float); V16 V4 V4 virtual bool ok(V3*, int); };
struct City { V16 V16 V4 V4 virtual Terr* va0(); V4 V1 V1 virtual void* vbc(); V16 V4 virtual Sim* v110(); V16 V4 V4 V4 V1 virtual bool valid(float, float); };
struct Height { V4 V4 V4 V1 virtual float h(float, float); };
extern City* g_city_b43cec;
extern Lookup* g_look_b43d08;
extern Height* g_height_b43cf4;
struct Tmpl { char p0[0x20]; float f20; char p1[0x30]; uint m54; char p2[0x30]; float f88; uint mode; char p3[0x18]; float fa8; char p4[4]; unsigned char bb0; };
struct Rng { double range(double, double); uint u32(uint); double uni(); };
struct Net { int x, z; };
struct NetVec { Net* b; Net* e; Net* c; __forceinline NetVec() { b = 0; e = 0; c = 0; } __forceinline ~NetVec() { if (b) FUN_0090cf63(b); } };
struct LongList { void* head; uint size; void push_back(void* const*); };
struct Gen;
struct Auto { V1 virtual void addref(); V16 V16 V4 V1 virtual void v9c(void*); V4 V4 V4 virtual void vd0(int, Gen*, float, int, int, int, int); V1 V1 virtual void vdc(void*, Gen*); };
struct Mgr { V4 V4 V4 V1 V1 V1 virtual Auto* create(int, V3*, int, V3*, int, uint, int); };
Mgr* __cdecl FUN_0050cca0(int);
void __fastcall FUN_005d77a0(V2*, V2*, float, V2*);
float __cdecl FUN_005d76a0(V2*, V2*);
struct Gen {
    V4 V4 V1 V1 V1 virtual void posA(V3*); virtual bool has(int); V4 V4 V1 virtual void posB(V3*); V4 V4 V1 virtual void* v80(float, V3*);
    void GetNets(NetVec*, int);
    bool BBox(V2*, V2*, V2*);
    void Choose();
    void Trigger(int, float);
    int p4, p8; Obj* mc; Tmpl* m10; char p14[0x30]; LongList lst; char p4c[0x14]; Rng rng; char p61[0x27]; uint m88, m8c; int m90; uint m94, m98;
};
static const uint k25 = 25;
#pragma code_seg(".text$005198A0")
void Gen::Trigger(int, float t)
{
    uint limit;
    Tmpl* tmpl = m10;
    float f = t * tmpl->f88;
    City* city = g_city_b43cec;
    Auto *a;
    {
        uint count = 0;
        switch (tmpl->mode)
        {
            case 0:
            {
                count = FastInt(f);
                uint one = 1;
                const uint* pc = count < 1 ? &one : &count;
                count = *pc;
                break;
            }
            case 1:
            {
                if (!mc || 0x278128a0 != mc->id())
                {
                    return;
                }
                Sim* sim = g_city_b43cec->v110();
                Q q;
                if (!mc->is(0x1503) && !mc->is(0x1504))
                {
                    if (mc->is(0x1507))
                    {
                        sim->q6c(mc, &q);
                        float a_282 = (float)q.m24 * tmpl->f88;
                        count = FastInt(a_282);
                    }
                    else
                    {
                        Key k;
                        mc->key(&k);
                        Item* it = g_look_b43d08->find(k.a, k.b, 0);
                        if (it)
                        {
                            int tmp;
                            count = FastInt(tmpl->f88 * *it->get(&tmp));
                        }
                    }
                }
                else
                {
                    sim->q68(mc, &q);
                    count = FastInt((float)q.m24 * tmpl->f88);
                }
                break;
            }
            case 2:
            count = FastInt((float)city->v110()->count() * tmpl->f88);
            break;
            default:
            return;
        }
        if (!(count > 0))
        {
            return;
        }
        const uint* pm = count > k25 ? &k25 : &count;
        V3 pos, loc;
        *(int*)&pos.x = g_zero_b227cc;
        *(int*)&pos.z = g_zero_b227cc;
        *(int*)&loc.y = g_zero_b227cc;
        const int c_22 = g_zero_b227cc;
        count = *pm;
        *(int*)&pos.y = c_22;
        *(int*)&loc.x = c_22;
        *(int*)&loc.z = c_22;
        void* world = city->vbc();
        if (!world)
        {
            return;
        }
        if (has(0x10))
        {
            posB(&pos);
        }
        else
        {
            posA(&pos);
        }
        V2 c;
        c.x = pos.x;
        c.y = pos.z;
        NetVec nets;
        int flags = 0;
        if (has(0x80))
        {
            flags = 0xc49;
            GetNets(&nets, 0xc49);
            if (nets.e == nets.b)
            {
                return;
            }
        }
        else
        {
            if (has(0x800))
            {
                flags = 2;
                GetNets(&nets, 2);
                if (nets.e == nets.b)
                {
                    return;
                }
            }
        }
        {
            limit = 0xffffffff;
            uint v = m98;
            if (v > 1 || (v = tmpl->m54) > 0)
            {
                limit = v;
            }
            float dist;
            uint i = 0;
            if (i < count)
            {
                do
                {
                    if (lst.size > limit)
                    {
                        break;
                    }
                    if (nets.e == nets.b)
                    {
                        float ang = (float)rng.range(0.0f, 6.283185307179586f);
                        dist = (float)rng.range((tmpl->f20), tmpl->fa8);
                        V2 pt;
                        pt.y = c.y;
                        pt.x = c.x + 10000.0f;
                        FUN_005d77a0(&c, &pt, ang, &pt);
                        float dx = pt.x - c.x;
                        float inv = 1.0f / (float)sqrt((pt.y - c.y) * (pt.y - c.y) + dx * dx);
                        V3 dir;
                        dir.x = inv * dx;
                        dir.y = 0.0f * inv;
                        dir.z = (pt.y - c.y) * inv;
                        V2 hit;
                        float rx, ry;
                        if (BBox(&c, &pt, &hit))
                        {
                            V3 m;
                            m.x = dir.x * dist;
                            m.y = dir.y * dist;
                            m.z = dir.z * dist;
                            rx = m.x + hit.x;
                            ry = m.y + pos.y;
                            loc.z = m.z + hit.y;
                        }
                        else
                        {
                            V3 m;
                            m.x = dir.x * dist;
                            m.y = dir.y * dist;
                            m.z = dir.z * dist;
                            rx = m.x + pos.x;
                            ry = m.y + pos.y;
                            loc.z = m.z + pos.z;
                        }
                        loc.x = rx;
                        loc.y = ry;
                        City* c_20 = city;
                        if (c_20->valid(loc.x, loc.z))
                        {
                            loc.y = g_height_b43cf4->h(loc.x, loc.z);
                        }
                        else
                        {
                            loc.y = pos.y;
                        }
                    }
                    else
                    {
                        Net* base = nets.b;
                        uint idx = rng.u32(nets.e - base);
                        Net* n = &base[idx];
                        int nz = n->z;
                        int nx = n->x;
                        loc.x = (float)(rng.uni() * 16.0f + (nx << 4));
                        loc.z = (float)(rng.uni() * 16.0f + (nz << 4));
                        V2 p;
                        p.x = loc.x;
                        p.y = loc.z;
                        V2 h;
                        h.x = 0.0f;
                        h.y = 0.0f;
                        if (BBox(&c, &p, &h))
                        {
                            float len = FUN_005d76a0(&p, &h);
                            if (len < tmpl->f20)
                            {
                                float vx = p.x - h.x;
                                float vy = p.y - h.y;
                                V2 un;
                                t = (float)(1.0f / (float)sqrt(vy * vy + vx * vx));
                                un.x = vx * t;
                                un.y = vy * t;
                                p = Scale2(un, tmpl->f20);
                                loc.x = p.x + h.x;
                                loc.z = p.y + h.y;
                            }
                            else
                            {
                                if (len > tmpl->fa8)
                                {
                                    float vx = p.x - h.x;
                                    float vy = p.y - h.y;
                                    float t = 1.0f / (float)sqrt(vy * vy + vx * vx);
                                    V2 un;
                                    un.x = vx * t;
                                    un.y = vy * t;
                                    p = Scale2(un, tmpl->fa8);
                                    loc.x = p.x + h.x;
                                    loc.z = p.y + h.y;
                                }
                            }
                        }
                        if (!g_city_b43cec->va0()->ok(&loc, flags))
                        {
                            continue;
                        }
                        loc.y = g_city_b43cec->va0()->h(loc.x, loc.z);
                        float ax = pos.x - loc.x;
                        float ay = pos.y - loc.y;
                        float az;
                        az = pos.z - loc.z;
                        double a_394 = az * az + ay * ay + ax * ax;
                        dist = (float)sqrt(a_394);
                    }
                    if (m90 == 0 || m94 >= m98)
                    {
                        Choose();
                    }
                    Mgr* mgr = FUN_0050cca0(m90);
                    if (!mgr)
                    {
                        return;
                    }
                    {
                        IZ zero;
                        zero.a = 0;
                        unsigned char c_457 = tmpl->bb0;
                        a = mgr->create(m90, &loc, 0x2000002, (V3*)&zero, 0, c_457, 0);
                    }
                    Auto* held = a;
                    if (!a)
                    {
                        continue;
                    }
                    lst.push_back((void* const*)&held);
                    a->addref();
                    ++lst.size;
                    ++m94;
                    a->v9c((char*)world + 8);
                    V3* a_21 = &loc;
                    void* tgt = v80(dist, a_21);
                    if (tgt)
                    {
                        a->vdc(tgt, this);
                    }
                    else
                    {
                        a->vd0(0, this, -1.0, 0, 0, 0, 0);
                    }
                    uint lim = m8c;
                    if (lim > 0)
                    {
                        uint k = ++m88;
                        if (k >= lim)
                        {
                            break;
                        }
                    }
                    ++i;
                }
                while (count > i);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: in the has(0x800) path the draft tests nets empty before GetNets(&nets, 2) so it always returns; original calls GetNets first. Both random-offset branches read m.z before it was set (loc.z = m.z + ...). Volatile casts removed
// improves: 005198A0
