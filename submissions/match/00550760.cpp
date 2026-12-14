//@@block 00550760
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(sqrt)
extern "C" double sqrt(double);
struct Vec684 { float x, y, z; __forceinline Vec684() {} __forceinline Vec684(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline Vec684 Mul(const float& s) const { return Vec684(x * s, y * s, z * s); } __forceinline void Scale(const float& s) { x *= s; y *= s; z *= s; } __forceinline float Len() const { float a = x, b = y, c = z; return (float)sqrt(c * c + b * b + a * a); } };
struct Seg684 { Vec684* pts; };
struct Path684 { V1 virtual void AddRef(); virtual void Release(); virtual Seg684* GetSeg(int,int); V4 V4 V4 virtual char Flag(); };
struct Foo684 { V1 V1 virtual void Release(); };
struct Net684 {
    virtual char QI(unsigned,void*); virtual void AddRef(); virtual void Release();
    V4 V1 virtual char Has(int);
    V16 V16 V4 V4 virtual Path684* GetPath();
    V4 V1 V1 virtual float GetHeight(float,float);
};
struct AR684 {
    Path684* p;
    __forceinline void Clear() { if (p) { Path684* q = p; p = 0; q->Release(); } }
    __forceinline void Assign(AR684& r) {
        if (&r != this) {
            Path684* o = p;
            if (r.p != o) {
                r.p->AddRef();
                p = r.p;
                if (o) o->Release();
            }
        }
    }
};
struct Sl684 { V4 V1 virtual void Start(int); virtual void Stop(int); };
struct G2684;
struct Xb0684 { int F(int); };
extern float DAT_00b2293c;
Sl684* FUN_00602640();
struct Auto684 {
    V4 V4 V1 V1 virtual void SetEnd(Vec684*);
    V4 V1 virtual void SetStart(Vec684*,Vec684*);
    V4 V4 V4 V1 virtual void SetState(int,int);
    V1 V1 virtual void SetSpeed(float,float);
    V16 V4 V1 V1 V1 virtual void* GetThing(int);
    V64 V4 V4 V4 V1 V1 virtual int GetInfo();
    V4 V4 V1 V1 V1 virtual int GetB();
    V1 virtual char HasB();
    V4 V1 V1 virtual void Project(Vec684*);
    V1 V1 virtual void Notify();
    char pad4[0xac];
    Xb0684 xb0;
    char padb1[0x13b];
    Net684* net;
    AR684 path;
    int x1f4;
    Seg684* seg;
    int x1fc;
    void SetPath(Net684*,int,Seg684*,char);
};
struct G2684 { V16 V4 V4 V4 V1 V1 virtual void Add(Auto684*,Net684*); virtual void Remove(Auto684*,Net684*,int); };
struct G1684 { V16 V16 V4 V4 virtual G2684* Get(); };
extern G1684* DAT_00b43cec;
#pragma code_seg(".text$00550760")
void Auto684::SetPath(Net684* a1, int a2, Seg684* s, char a4)
{
    AR684 pth;
    Vec684 v1, v2;
    pth.p = 0;
    Net684* oldNet = net;
    if (oldNet)
    {
        oldNet->AddRef();
    }
    int prev = GetInfo();
    Net684* cur = net;
    if (a1 != cur)
    {
        if (a1)
        {
            a1->AddRef();
        }
        net = a1;
        if (cur)
        {
            cur->Release();
        }
    }
    if (a1)
    {
        Path684* p = net->GetPath();
        if (p)
        {
            p->AddRef();
            pth.p = p;
            if (!s)
            {
                s = p->GetSeg(a2, 0);
            }
        }
    }
    if (s && pth.p)
    {
    x1f4 = a2;
    path.Assign(pth);
    seg = s;
    {
        v1.x = DAT_00b2293c;
        v1.y = DAT_00b2293c;
        v1.z = DAT_00b2293c;
        v2.x = DAT_00b2293c;
        v2.y = DAT_00b2293c;
        v2.z = DAT_00b2293c;
    }
    x1fc = 0;
    if (a4)
    {
        SetState(4, 0);
    }
    else
    {
        Vec684* q = s->pts;
        v1.x = q->x;
        v1.y = q->y;
        v1.z = q->z;
        Project(&v1);
        Path684* pp = pth.p;
        if (!pp->Flag())
        {
            v1.y = net->GetHeight(v1.x, v1.z);
        }
        q = seg->pts + 1;
        v2.x = q->x;
        v2.y = q->y;
        v2.z = q->z;
        Project(&v2);
        if (!pp->Flag())
        {
            v2.y = net->GetHeight(v2.x, v2.z);
        }
        Vec684 dir(v2.x - v1.x, v2.y - v1.y, v2.z - v1.z);
        dir.Scale(1.0f / dir.Len());
        SetStart(&v1, &dir);
        SetEnd(&v2);
    }
    }
    else
    {
    seg = 0;
    path.Clear();
    x1fc = 0;
    }
    {
        Foo684* x50;
        Foo684* x4c;
        Net684* n = net;
        if (n != oldNet)
        {
            x50 = 0;
            x4c = 0;
            if (n && n->Has(0x80000))
            {
                net->QI(0x8a4bd52b, &x4c);
            }
            if (oldNet && oldNet->Has(0x80000))
            {
                oldNet->QI(0x8a4bd52b, &x50);
            }
            if (x4c)
            {
                if (x50)
                {
                    goto both;
                }
                SetSpeed(0.0f, 0.8f);
                if (GetThing(0x10))
                {
                    FUN_00602640()->Start(0xe);
                }
                goto rel;
            }
            if (!x50)
            {
                goto noRel;
            }
            both:
            SetSpeed(1.0f, 0.1f);
            if (GetThing(0x10))
            {
                FUN_00602640()->Stop(0xe);
            }
            rel:
            if (x4c)
            {
                x4c->Release();
            }
            if (x50)
            {
                x50->Release();
            }
        }
    }
    noRel:
    {
        G2684* g = DAT_00b43cec->Get();
        if (g)
        {
            if (oldNet)
            {
                g->Remove(this, oldNet, prev);
            }
            if (net)
            {
                Notify();
                g->Add(this, net);
                if (HasB())
                {
                    xb0.F(GetB());
                }
            }
        }
    }
    if (oldNet)
    {
        oldNet->Release();
    }
    if (pth.p)
    {
        pth.p->Release();
    }
}
#pragma code_seg()


// submitted: noratheexplora
