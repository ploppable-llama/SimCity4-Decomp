// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ParticlesEffect_VT {        // vtable 00aa0e58, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int Stop(int, int);   // +0x20
    virtual int IsInDelayedStop();   // +0x24
    virtual int FinalRelease();   // +0x28
    virtual int AddParticle(int);   // +0x2c
    virtual int RemoveParticle(int);   // +0x30
    virtual int GetName();   // +0x34
    virtual int GetContext();   // +0x38
    virtual int CreateParticle();   // +0x3c
    virtual int DestroyParticle(int);   // +0x40
};
struct cSC4EffectComponent_VT {        // interface of cSC4ParticlesEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode_(int);   // +0x0
    virtual int Stop_uint32_mode_(int);   // +0x4
    virtual int IsActive__AL_();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent_(int, int);   // +0xc
    virtual int Update_float_dtSeconds_(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32_(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32_(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext__(int, int);   // +0x24
    virtual int SetDescription();   // +0x28
    virtual int slot11();   // +0x2c
};
// ---- end generated types ----
//@@block 005B8540
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#define G995M(T,o) (*(T*)((char*)this+(o)))
#define G995D(T,o) (*(T*)((char*)d+(o)))
void __cdecl Free_5B85(void*);
struct G995f_V3 { float x, y, z; G995f_V3() {} G995f_V3(float a, float b, float c) : x(a), y(b), z(c) {} G995f_V3& operator=(const G995f_V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline G995f_V3 operator+(const G995f_V3& a, const G995f_V3& b) { return G995f_V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline G995f_V3 operator*(float s, const G995f_V3& a) { return G995f_V3(s * a.x, s * a.y, s * a.z); }
struct G995f_Desc {
    unsigned flags;
    __forceinline bool B0() { return (flags & 1) != 0; }
    __forceinline bool B13() { return (flags >> 13) & 1; }
    __forceinline bool B23() { return (flags >> 23) & 1; }
    __forceinline bool B31() { return (flags >> 31) & 1; }
};
struct G995f_DC { void SetSelfLitShade(const void*); void ResetModelViewTransform(); void SetRenderState(void*); void ResetShade(); };
extern char g995f_shade[];
struct G995f_Src { V16 V4 V4 V4 V1 virtual float Get(); };
struct G995f_Base { V16 virtual void Free(char*); bool CheckForStop(); char pad[0x10]; int size; };
struct G995f_Node { G995f_Node* next; G995f_Node* prev; char* p; };
struct G995f_Eff {
    V4 V4 V4 V1 V1
    virtual void Pre(G995f_DC*);
    virtual void Post();
    V1
    virtual void DrawA(G995f_DC*);
    virtual void DrawB(G995f_DC*);
    virtual void NoDraw();
    virtual bool UpdateParticle(char*, float);
    void SetCitySideEmissionVolume(int);
    void UpdateAttractor();
    void LaunchTimedEffects();
    void UpdateRandomWalk(float);
    bool Update(float dt, G995f_DC* dc);
};
#pragma code_seg(".text$005B8540")
bool G995f_Eff::Update(float dt, G995f_DC* dc)
{
    if (!G995M(bool, 9))
    {
        return false;
    }
    if (G995M(bool, 0x118))
    {
        dt += *(float*)(G995M(char*, 0x24) + 0x1c);
        G995M(bool, 0x118) = false;
    }
    G995M(float, 0x108) = dt;
    G995M(double, 0x110) += dt;
    G995M(float, 0x1fc) = G995M(G995f_Src*, 0x1f0)->Get();
    if (G995M(G995f_Desc*, 0x24)->B13())
    {
        SetCitySideEmissionVolume(0);
    }
    char* d = G995M(char*, 0x24);
    if (G995D(int, 0x1a4) != G995D(int, 0x1a8) && G995D(float, 0x1b0) > 0.0f)
    {
        UpdateAttractor();
    }
    else
    {
        G995M(int, 0x16c) = 0;
        G995M(int, 0x170) = 0;
        G995M(int, 0x174) = 0;
    }
    d = G995M(char*, 0x24);
    G995f_V3 off = G995D(float, 0xec) * *(G995f_V3*)(G995M(char*, 0x1e8) + 8);
    G995f_V3 c = G995D(G995f_V3, 0xe0) + G995M(G995f_V3, 0x150) + G995M(G995f_V3, 0x16c);
    G995M(G995f_V3, 0x13c) = c + off;
    if (G995M(G995f_Desc*, 0x24)->B31())
    {
        LaunchTimedEffects();
    }
    G995f_Node* n = G995M(G995f_Node*, 0x14)->next;
    while (n != G995M(G995f_Node*, 0x14))
    {
        char* p = n->p;

        if (*p && UpdateParticle(p, G995M(float, 0x108)))
        {
            n = n->next;
        }
        else
        {
            G995f_Node* nx = n->next;
            G995f_Node* pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            Free_5B85(n);
            G995f_Base* bs = (G995f_Base*)((char*)this + 4);
            n = nx;
            bs->size--;
            bs->Free(p);
        }
    }
    if (!G995M(bool, 0x21a))
    {
        Post();
    }
    if (dc && G995M(int, 0x18) > 0)
    {
        Pre(dc);
        if (G995M(G995f_Desc*, 0x24)->B0())
        {
            dc->SetSelfLitShade(g995f_shade);
        }
        dc->ResetModelViewTransform();
        dc->SetRenderState((char*)this + 0x1c);
        if (G995M(int, 0x1ec))
        {
            DrawB(dc);
        }
        else
        {
            DrawA(dc);
        }
        if (G995M(G995f_Desc*, 0x24)->B0())
        {
            dc->ResetShade();
        }
    }
    else
    {
        NoDraw();
    }
    if (!((G995f_Base*)((char*)this + 4))->CheckForStop() && G995M(G995f_Desc*, 0x24)->B23())
    {
        UpdateRandomWalk(G995M(float, 0x108));
    }
    return true;
}
#pragma code_seg()




// submitted: noratheexplora
