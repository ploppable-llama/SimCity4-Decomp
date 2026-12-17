//@@block 007CD000
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
struct V2_7CD_007CBA90 {
    float x, y;
    V2_7CD_007CBA90() {}
    V2_7CD_007CBA90(float a, float b) : x(a), y(b) {}
    V2_7CD_007CBA90 operator*(float s) const { return V2_7CD_007CBA90(x * s, y * s); }
    V2_7CD_007CBA90 operator+(const V2_7CD_007CBA90& o) const { return V2_7CD_007CBA90(x + o.x, y + o.y); }
    V2_7CD_007CBA90& operator*=(float s) { x *= s; y *= s; return *this; }
};
struct V3_7CD_007CBA90 {
    float x, y, z;
    V3_7CD_007CBA90() {}
    V3_7CD_007CBA90(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7CD_007CBA90(const V3_7CD_007CBA90& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7CD_007CBA90& operator=(const V3_7CD_007CBA90& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_7CD_007CBA90 operator*(float s) const { return V3_7CD_007CBA90(x * s, y * s, z * s); }
    V3_7CD_007CBA90 operator+(const V3_7CD_007CBA90& o) const { return V3_7CD_007CBA90(x + o.x, y + o.y, z + o.z); }
};
class cIGZMessage2_007CBA90 {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void Slot3_007CBA90(); virtual void Slot4_007CBA90();
    virtual void SetType(unsigned type);
    virtual void Slot6_007CBA90(); virtual void Slot7_007CBA90(); virtual void Slot8_007CBA90(); virtual void Slot9_007CBA90();
    virtual void Slot10(); virtual void Slot11();
    virtual void SetVoid1(void* p);
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual void SetVoid2(void* p);
};
class cIGZMessageServer2_007CBA90 {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void MessageSend(cIGZMessage2_007CBA90* m);
};
class cIGZFramework {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void Slot3_007CBA90(); virtual void Slot4_007CBA90();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void** out);
};
cIGZFramework* RZGetFramework();
struct cRZMessage2Standard_007CBA90 {
    char data[0x2c];
    static void* operator new(unsigned size);
    cRZMessage2Standard_007CBA90* Construct();
};
struct MsgSvcRef_7CD_007CBA90 { cIGZMessageServer2_007CBA90* p; void Release(); };
struct ViewInput_7CD_007CBA90 { void Update(void* ctl); };
extern ViewInput_7CD_007CBA90* g_viewInput_7CD_007CBA90;
extern float g_noHit_7CD_007CBA90;
struct Terrain_7CD_007CBA90 {
    virtual void Slot0_007CBA90(); virtual void Slot1_007CBA90(); virtual void Slot2_007CBA90();
    virtual bool Intersect_007CBA90(const V3_7CD_007CBA90* from, const V3_7CD_007CBA90* dir, int flags, V3_7CD_007CBA90* out, bool b);
};
Terrain_7CD_007CBA90* GetTerrain_7CD_007CBA90();
struct CamCtl_7CD_007CBA90 {
    char pad0[0xc]; void* cam; char pad10[0xc];
    V3_7CD_007CBA90 target;          // 0x1c
    char pad28[0x1c];
    V3_7CD_007CBA90 pos;             // 0x44
    V3_7CD_007CBA90 vel;             // 0x50
    V3_7CD_007CBA90 dir;             // 0x5c
    char pad68[0x50];
    float speed[18];        // 0xb8
    char m100[8];           // 0x100
    int mode;               // 0x108
    char p10c[4];
    char m110[0x3c];        // 0x110
    int a14c, a150;
    void WorldToPlane_007CBA90(const V3_7CD_007CBA90* in, V2_7CD_007CBA90* out);                                  // 0x7CBCE0
    void ClampPlanePoint_007CBA90(const V2_7CD_007CBA90* a, const V2_7CD_007CBA90* b, V2_7CD_007CBA90* out);               // 0x7CC650
    void ConvertCameraPlanePointToWorldPoint_007CBA90(const V2_7CD_007CBA90& p, V3_7CD_007CBA90* out);             // 0x7CBD70
    void UpdateView_007CBA90();                                                                  // 0x7CC290
    void Recenter_007CBA90();                                                                    // 0x7CCC60
    void ClampTargetToScrollBounds();
    bool Move_007CBA90(float angle, float dist);
};
#pragma code_seg(".text$007CBA90")
static __declspec(noinline) bool IntersectGround_7CD_007CBA90(const V3_7CD_007CBA90& d, const V3_7CD_007CBA90& o, V3_7CD_007CBA90* out)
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
void CamCtl_7CD_007CBA90::ClampTargetToScrollBounds()
{
    {
        V2_7CD_007CBA90 c;
        {
            V2_7CD_007CBA90 a;
            a.x = 0.0f; a.y = 0.0f;
            WorldToPlane_007CBA90(&target, &a);
            V2_7CD_007CBA90 b;
            b.x = 0.0f; b.y = 0.0f;
            WorldToPlane_007CBA90(&pos, &b);
            c.x = 0.0f; c.y = 0.0f;
            ClampPlanePoint_007CBA90(&a, &b, &c);
            if ((float)fabs(c.x - b.x) < 0.0001f && (float)fabs(c.y - b.y) < 0.0001f)
                return;
        }
        ConvertCameraPlanePointToWorldPoint_007CBA90(c, &pos);
    }
    {
        V3_7CD_007CBA90 hit_007CBA90(g_noHit_7CD_007CBA90, g_noHit_7CD_007CBA90, g_noHit_7CD_007CBA90);
        if (IntersectGround_7CD_007CBA90(dir, pos, &hit_007CBA90))
        {
            pos = hit_007CBA90;
            vel.x = 0.0f; vel.y = 0.0f; vel.z = 0.0f;
        }
    }
    if (cam)
    {
        UpdateView_007CBA90();
        if (g_viewInput_7CD_007CBA90)
        {
            g_viewInput_7CD_007CBA90->Update(this);
            if (a14c == a150)
                Recenter_007CBA90();
        }
        MsgSvcRef_7CD_007CBA90 svc;
        svc.p = 0;
        cIGZFramework* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x4fa845b, 0x652294c7, (void**)&svc.p);
        cRZMessage2Standard_007CBA90* raw = new cRZMessage2Standard_007CBA90;
        cIGZMessage2_007CBA90* m = raw ? (cIGZMessage2_007CBA90*)raw->Construct() : 0;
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
#pragma code_seg()
// submitted: noratheexplora
// improves: 007CD000 007CBA90 007CD330
// submitted: ploppable-llama; model claude-opus-5-5
