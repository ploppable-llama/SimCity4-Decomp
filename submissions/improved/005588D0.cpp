//@@block 005588D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,o) (*(T*)((char*)this + (o)))
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct V3t {
    float x, y, z;
    V3t() {}
    V3t(float a, float b, float c) : x(a), y(b), z(c) {}
    V3t &operator=(const V3t &o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3t operator-(const V3t &o) const { return V3t(x - o.x, y - o.y, z - o.z); }
    V3t operator*(float k) const { return V3t(x * k, y * k, z * k); }
};
struct Path58 { V3t* b; V3t* e; V3t* c; int size() { return e - b; } };
struct Msg58 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(int); V4 V1 virtual void SetA(int); V4 virtual void SetB(int); };
struct MsgMem58 { Msg58* Ctor(); };
void* New58(unsigned);
struct Disp58 { V4 virtual void Send(Msg58*, int); };
struct Chk58 { V16 V1 virtual bool Check(int, int); };
struct Occ58 { V1 };
struct Traf58 { void CreateAccident(Occ58*, int, int); };
struct Obj58 { V16 V16 V16 V4 V4 V1 V1 V1 virtual void GetCell(int*, int*); };
struct Sub58 { V16 V1 V1 V1 virtual void F(V3t*, Path58*); };
extern Disp58* g_b43ccc_88d0;
extern Chk58* g_b43da8_88d0;
extern float g_b22964_88d0;
__forceinline bool IsNaN58(float f) { int i = *(int*)&f; return (i & 0x7f800000) == 0x7f800000 && (i & 0x7fffff) != 0; }
struct Tr58 {
    V4 V4 V4 V4 virtual void SetPosDir(V3t*, V3t*);
    V4 V4 V4 V1 virtual void SetFlag(int, int); virtual bool HasFlag(int);
    V64 V16 V16 V4 V1 virtual bool Advance(float, V3t*, V3t*, int*, Path58*, float*);
    V16 V1 virtual float MaxDist();
    V16 V4 V1 V1 virtual Traf58* Traffic();
    V4 V1 V1 V1 virtual void PathTo(V3t*, V3t*, float, V3t*);
    char BaseStart(Obj58*, int, char);
    char StartTrip(Obj58* a, int x, char flag);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005588D0")
char Tr58::StartTrip(Obj58* a, int x, char flag)
{
    Disp58 *c_184;
    int u, v;
    {
        int* a_242 = &v;
        a->GetCell(&u, a_242);
    }
    if (g_b43da8_88d0->Check(u, v))
    {
        Traf58* traffic = Traffic();
        traffic->CreateAccident((Occ58*)((char*)this + 4), 2, 20000);
        Disp58* d = g_b43ccc_88d0;
        {
            c_184 = d;
            if (c_184)
            {
                void* mem = New58(0x2c);
                Msg58* msg = mem ? ((MsgMem58*)mem)->Ctor() : 0;
                if (msg)
                {
                    msg->AddRef();
                }
                msg->SetType(0xc05e4cd);
                msg->SetA(u);
                msg->SetB(v);
                c_184->Send(msg, 0);
                msg->Release();
            }
        }
    }
    char r = BaseStart(a, x, flag);
    if (r && FLD(Path58*, 0x1f8) && !HasFlag(0x2000))
    {
        V3t* t;
        if (flag != 0)
        {
            float* pp = &FLD(float, 0x260);
            if (*pp > 0.0f)
            {
                float m = MaxDist();
                float c = *pp;
                float vv = c < m ? c : m;
                Path58* p = FLD(Path58*, 0x1f8);
                *pp = vv;
                V3t* c_211 = *(V3t* *)&p->b;
                V3t s = c_211[0];
                t = &FLD(V3t, 0x264);
                Advance(vv, &s, t, &FLD(int, 0x1fc), p, pp);
            }
            else
            {
                t = &FLD(V3t, 0x264);
                FLD(Sub58*, 0x1f0)->F(t, FLD(Path58*, 0x1f8));
            }
        }
        else
        {
            Path58* p = FLD(Path58*, 0x1f8);
            FLD(int, 0x1fc) = p->size() - 2;
            t = &FLD(V3t, 0x264);
            *t = p->b[p->size() - 1];
        }
        V3t* b = &FLD(V3t, 0x2bc);
        PathTo(t, b, FLD(float, 0x7c), &FLD(V3t, 0x27c));
        V3t dir(g_b22964_88d0, g_b22964_88d0, g_b22964_88d0);
        if (IsNaN58(b->x) || IsNaN58(b->y) || IsNaN58(b->z))
        {
            Path58* p = FLD(Path58*, 0x1f8);
            if (!p)
            {
                return r;
            }
            *t = p->e[-1];
            V3t d = *t - *FLD(Path58*, 0x1f8)->b;
            float sp = FLD(float, 0x7c);
            float inv = 1.0f / (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
            dir.x = d.x * inv;
            dir.y = d.y * inv;
            dir.z = d.z * inv;
            dir = dir * sp;
        }
        else
        {
            dir = *t - *b;
        }
        V3t* c = &FLD(V3t, 0x4c);
        *c = *t - dir * 0.5f;
        float len = (float)sqrt(dir.z * dir.z + dir.y * dir.y + dir.x * dir.x);
        if (len > 1e-5f)
        {
            float inv = 1.0f / len;
            dir.x *= inv;
            dir.y *= inv;
            dir.z *= inv;
            SetPosDir(c, &dir);
        }
        else
        {
            SetPosDir(c, 0);
        }
        FLD(V3t, 0x270) = dir;
        SetFlag(0x20, 0);
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005588D0
