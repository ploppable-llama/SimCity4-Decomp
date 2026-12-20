//@@block 00545B10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b228dc;
struct Vec54 { float x, y, z; Vec54() : x(DAT_00b228dc), y(DAT_00b228dc), z(DAT_00b228dc) {} Vec54(float a, float b, float c) : x(a), y(b), z(c) {} Vec54(const Vec54 &o) { x = o.x; y = o.y; z = o.z; } };
__forceinline Vec54 operator-(const Vec54 &a, const Vec54 &b) { return Vec54(a.x - b.x, a.y - b.y, a.z - b.z); }
struct El54 { char d[20]; };
struct Vec54e { El54 *b; El54 *e; __forceinline unsigned size() const { return e - b; } __forceinline El54 &operator[](unsigned i) { return b[i]; } };
struct List54 { char p[0x10]; Vec54e v; };
struct Tgt54 { V4 V4 V1 V1 V1 virtual void GetPos(Vec54 *); };
struct Crowd54 { char p[8]; Tgt54 *tgt; char pc[0x18]; List54 *f24; };
struct Path54 { V4 V4 V1 V1 V1 virtual int Cur(); virtual int Count(); };
struct Terr54 { V16 V16 V4 V4 V4 virtual void Clamp(Vec54 *, Vec54 *, int); };
struct Sim54 { V16 V16 V4 V4 virtual Terr54 *GetTerr(); };
extern Sim54 *DAT_00b43cec;
extern float DAT_00b228dc;
struct Rnd54 { unsigned RandomUint32Uniform(unsigned); };
extern Rnd54 DAT_00b21d78;
struct Ped54 {
    V16 virtual void Collide(Vec54 *, Vec54 *);
    V4 virtual void SetDest(El54 *);
    V16 V16 V1 V1 virtual Crowd54 *GetCrowd();
    V16 V16 V16 virtual void Tick();
    char p4[0x3c]; Vec54 pos; char p4c[0xc4]; struct PV { Path54 **b, **e; __forceinline bool empty() const { return b == e; } __forceinline Path54 *front() const { return *b; } } paths; char p118[0x140]; char b258; char p259[3]; Vec54 vel;
    char TestCollisionExpensive(Vec54 *, float);
    char DoCrowdTick(float dt);
};
#pragma code_seg(".text$00545B10")
char Ped54::DoCrowdTick(float dt)
{
    float inv = 0.0f;
    Crowd54 *c = GetCrowd();
    Tgt54 *t;
    if (!c || !(t = c->tgt))
        return 0;
    Vec54 tgt;
    Vec54 &pp = pos;
    Vec54 p = pp;
    t->GetPos(&tgt);
    Vec54 d = tgt - pp;
    inv = 1.0f / (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    Vec54 n(d.x * inv, d.y * inv, d.z * inv);
    if (b258)
    {
        float l2 = vel.x * vel.x + vel.y * vel.y + vel.z * vel.z;
        if (l2 > 0.0f)
        {
            float s = dt * 0.0027777778f / (float)sqrt(l2);
            vel.x = s * vel.x;
            vel.y = s * vel.y;
            vel.z = s * vel.z;
        }
        p.x = p.x + vel.x;
        p.y = p.y + vel.y;
        p.z = p.z + vel.z;
        b258 = 0;
    }
    DAT_00b43cec->GetTerr()->Clamp(&pp, &p, 0xc49);
    if (!TestCollisionExpensive(&p, dt))
    {
        Vec54 dir(n.x, 0.0f, n.z);
        Collide(&p, &dir);
    }
    if (!paths.empty() && c->f24)
    {
        Path54 *pa = paths.front();
        if (pa && pa->Cur() >= pa->Count() - 1)
        {
            unsigned cnt = c->f24->v.size();
            if (cnt > 1)
            {
                unsigned r = DAT_00b21d78.RandomUint32Uniform(cnt);
                SetDest(&c->f24->v[r]);
            }
        }
    }
    Tick();
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00545B10
