//@@block 007CD000
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
struct V2_7CD {
    float x, y;
    V2_7CD() {}
    V2_7CD(float a, float b) : x(a), y(b) {}
    V2_7CD operator*(float s) const { return V2_7CD(x * s, y * s); }
    V2_7CD operator+(const V2_7CD& o) const { return V2_7CD(x + o.x, y + o.y); }
    V2_7CD& operator*=(float s) { x *= s; y *= s; return *this; }
};
struct V3_7CD {
    float x, y, z;
    V3_7CD() {}
    V3_7CD(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7CD(const V3_7CD& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7CD& operator=(const V3_7CD& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_7CD operator*(float s) const { return V3_7CD(x * s, y * s, z * s); }
    V3_7CD operator+(const V3_7CD& o) const { return V3_7CD(x + o.x, y + o.y, z + o.z); }
};
class cIGZMessage2 {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void Slot3(); virtual void Slot4();
    virtual void SetType(unsigned type);
    virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9();
    virtual void Slot10(); virtual void Slot11();
    virtual void SetVoid1(void* p);
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual void SetVoid2(void* p);
};
class cIGZMessageServer2 {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void MessageSend(cIGZMessage2* m);
};
class cIGZFramework {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void Slot3(); virtual void Slot4();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void** out);
};
cIGZFramework* RZGetFramework();
struct cRZMessage2Standard {
    char data[0x2c];
    static void* operator new(unsigned size);
    cRZMessage2Standard* Construct();
};
struct MsgSvcRef_7CD { cIGZMessageServer2* p; void Release(); };
struct ViewInput_7CD { void Update(void* ctl); };
extern ViewInput_7CD* g_viewInput_7CD;
extern float g_noHit_7CD;
struct Terrain_7CD {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual bool Intersect(const V3_7CD* from, const V3_7CD* dir, int flags, V3_7CD* out, bool b);
};
Terrain_7CD* GetTerrain_7CD();
struct CamCtl_7CD {
    char pad0[0xc]; void* cam; char pad10[0xc];
    V3_7CD target;          // 0x1c
    char pad28[0x1c];
    V3_7CD pos;             // 0x44
    V3_7CD vel;             // 0x50
    V3_7CD dir;             // 0x5c
    char pad68[0x50];
    float speed[18];        // 0xb8
    char m100[8];           // 0x100
    int mode;               // 0x108
    char p10c[4];
    char m110[0x3c];        // 0x110
    int a14c, a150;
    void WorldToPlane(const V3_7CD* in, V2_7CD* out);                                  // 0x7CBCE0
    void ClampPlanePoint(const V2_7CD* a, const V2_7CD* b, V2_7CD* out);               // 0x7CC650
    void ConvertCameraPlanePointToWorldPoint(const V2_7CD& p, V3_7CD* out);             // 0x7CBD70
    void UpdateView();                                                                  // 0x7CC290
    void Recenter();                                                                    // 0x7CCC60
    void ClampTargetToScrollBounds();
    bool Move(float angle, float dist);
};
#pragma code_seg(".text$007CBA90")
static __declspec(noinline) bool IntersectGround_7CD(const V3_7CD& d, const V3_7CD& o, V3_7CD* out)
{
    if ((float)fabs(d.y) < 0.0001f)
        return false;
    float t = o.y * (-1.0f / d.y);
    if (t < 0.0f)
        return false;
    *out = d * t + o;
    return true;
}
#pragma code_seg()
#pragma code_seg(".text$007CD000")
void CamCtl_7CD::ClampTargetToScrollBounds()
{
    {
        V2_7CD c;
        {
            V2_7CD a;
            a.x = 0.0f; a.y = 0.0f;
            WorldToPlane(&target, &a);
            V2_7CD b;
            b.x = 0.0f; b.y = 0.0f;
            WorldToPlane(&pos, &b);
            c.x = 0.0f; c.y = 0.0f;
            ClampPlanePoint(&a, &b, &c);
            if ((float)fabs(c.x - b.x) < 0.0001f && (float)fabs(c.y - b.y) < 0.0001f)
                return;
        }
        ConvertCameraPlanePointToWorldPoint(c, &pos);
    }
    {
        V3_7CD hit(g_noHit_7CD, g_noHit_7CD, g_noHit_7CD);
        if (IntersectGround_7CD(dir, pos, &hit))
        {
            pos = hit;
            vel.x = 0.0f; vel.y = 0.0f; vel.z = 0.0f;
        }
    }
    if (cam)
    {
        UpdateView();
        if (g_viewInput_7CD)
        {
            g_viewInput_7CD->Update(this);
            if (a14c == a150)
                Recenter();
        }
        MsgSvcRef_7CD svc;
        svc.p = 0;
        cIGZFramework* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x4fa845b, 0x652294c7, (void**)&svc.p);
        cRZMessage2Standard* raw = new cRZMessage2Standard;
        cIGZMessage2* m = raw ? (cIGZMessage2*)raw->Construct() : 0;
        if (m)
            m->AddRef();
        m->SetType(0x4a9f2ffe);
        m->SetVoid1(this);
        svc.p->MessageSend(m);
        m->SetType(0xa6b79611);
        m->SetVoid1(m100);
        m->SetVoid2(m110);
        svc.p->MessageSend(m);
        m->SetType(0xa6b79612);
        svc.p->MessageSend(m);
        m->Release();
        svc.Release();
    }
}
#pragma code_seg()
#pragma code_seg(".text$007CD330")
bool CamCtl_7CD::Move(float angle, float dist)
{
        V2_7CD b;
        V2_7CD want;
        {
            V2_7CD off((float)cos(angle), -(float)sin(angle));
            off *= dist * speed[mode];
            b.x = 0.0f; b.y = 0.0f;
            WorldToPlane(&pos, &b);
            want.x = b.x + off.x; want.y = b.y + off.y;
        }
        {
            V2_7CD c;
            c.x = 0.0f; c.y = 0.0f;
            ClampPlanePoint(&b, &want, &c);
            ConvertCameraPlanePointToWorldPoint(c, &pos);
        }
        V3_7CD hit(g_noHit_7CD, g_noHit_7CD, g_noHit_7CD);
        if (GetTerrain_7CD()->Intersect(&pos, &dir, 0, &hit, true) || IntersectGround_7CD(dir, pos, &hit))
            pos = hit;
    if (cam)
    {
    UpdateView();
    if (g_viewInput_7CD)
    {
        g_viewInput_7CD->Update(this);
        if (a14c == a150)
            Recenter();
    }
    MsgSvcRef_7CD svc;
    svc.p = 0;
    cIGZFramework* fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x4fa845b, 0x652294c7, (void**)&svc.p);
    cRZMessage2Standard* raw = new cRZMessage2Standard;
    cIGZMessage2* m = raw ? (cIGZMessage2*)raw->Construct() : 0;
    if (m)
        m->AddRef();
    m->SetType(0x4a9f2ffe);
    m->SetVoid1(this);
    svc.p->MessageSend(m);
    m->SetType(0xa6b79611);
    m->SetVoid1(m100);
    m->SetVoid2(m110);
    svc.p->MessageSend(m);
    m->SetType(0xa6b79612);
    svc.p->MessageSend(m);
    m->Release();
    svc.Release();
    return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007CD000 007CBA90 007CD330
