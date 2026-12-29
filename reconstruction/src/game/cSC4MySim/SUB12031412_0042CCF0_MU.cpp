//@@block 0042CCF0
struct IUnk_0042CCF0 { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
template <class T> struct Ref_0042CCF0 {
    T* p;
    __forceinline Ref_0042CCF0& operator=(T* n)
    {
        T* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
};
void* Alloc_42CC_0042CCF0(unsigned n);
inline void* operator new(unsigned, void* p) { return p; }
struct Obj578_0042CCF0 : IUnk_0042CCF0 { int a, b, c, d; Obj578_0042CCF0(); };
void Set603_42CC_0042CCF0(Obj578_0042CCF0* o, unsigned a, unsigned b, int c);
struct IThing_0042CCF0 : IUnk_0042CCF0 {};
struct IWin_0042CCF0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual IThing_0042CCF0* GetThing(); };
struct ISrc1_0042CCF0 { char pad_0xad[0x28]; };
struct IApp_0042CCF0 {
    virtual void v00_0042CCF0(); virtual void v01_0042CCF0(); virtual void v02_0042CCF0(); virtual void v03_0042CCF0(); virtual void v04_0042CCF0(); virtual void v05_0042CCF0(); virtual void v06_0042CCF0(); virtual void v07_0042CCF0();
    virtual void vfn_0x20(); virtual void v09_0042CCF0(); virtual IThing_0042CCF0* GetThing();
};
struct IFW_0042CCF0 {
    virtual void v00_0042CCF0(); virtual void v01_0042CCF0(); virtual void v02_0042CCF0(); virtual void v03_0042CCF0(); virtual void v04_0042CCF0(); virtual void v05_0042CCF0(); virtual void v06_0042CCF0(); virtual void v07_0042CCF0();
    virtual void vfn_0x20(); virtual void v09_0042CCF0(); virtual void v0a_0042CCF0(); virtual void v0b_0042CCF0(); virtual void v0c_0042CCF0(); virtual void v0d_0042CCF0(); virtual void v0e_0042CCF0(); virtual void v0f_0042CCF0();
    virtual void v10_0042CCF0(); virtual void v11_0042CCF0(); virtual void v12_0042CCF0(); virtual void v13_0042CCF0(); virtual void v14_0042CCF0(); virtual void v15_0042CCF0(); virtual void v16_0042CCF0(); virtual void v17_0042CCF0();
    virtual void v18_0042CCF0(); virtual void v19_0042CCF0(); virtual void v1a_0042CCF0(); virtual void v1b_0042CCF0(); virtual void v1c_0042CCF0(); virtual void v1d_0042CCF0(); virtual void v1e_0042CCF0(); virtual void v1f_0042CCF0();
    virtual void v20_0042CCF0(); virtual void v21_0042CCF0(); virtual void v22_0042CCF0(); virtual void v23_0042CCF0(); virtual void v24_0042CCF0(); virtual void v25_0042CCF0(); virtual void v26_0042CCF0(); virtual void v27_0042CCF0();
    virtual void v28_0042CCF0(); virtual void v29_0042CCF0(); virtual void v2a_0042CCF0(); virtual void v2b_0042CCF0(); virtual void v2c_0042CCF0(); virtual void v2d_0042CCF0(); virtual void v2e_0042CCF0(); virtual void v2f_0042CCF0();
    virtual void v30_0042CCF0(); virtual void v31_0042CCF0(); virtual void v32_0042CCF0(); virtual void v33_0042CCF0(); virtual void v34_0042CCF0(); virtual void v35_0042CCF0(); virtual void v36_0042CCF0(); virtual void v37_0042CCF0();
    virtual void v38_0042CCF0(); virtual void v39_0042CCF0(); virtual void v3a_0042CCF0(); virtual void v3b_0042CCF0(); virtual void v3c_0042CCF0(); virtual void v3d_0042CCF0(); virtual void v3e_0042CCF0(); virtual void v3f_0042CCF0();
    virtual void v40_0042CCF0(); virtual void v41_0042CCF0(); virtual void v42_0042CCF0(); virtual void v43_0042CCF0(); virtual void v44_0042CCF0(); virtual void v45_0042CCF0(); virtual void v46_0042CCF0(); virtual void v47_0042CCF0();
    virtual void v48_0042CCF0(); virtual void v49_0042CCF0(); virtual void v4a_0042CCF0(); virtual void v4b_0042CCF0(); virtual void v4c_0042CCF0(); virtual void v4d_0042CCF0(); virtual void v4e_0042CCF0(); virtual void v4f_0042CCF0();
    virtual void v50_0042CCF0(); virtual IApp_0042CCF0* GetApp();
};
extern IFW_0042CCF0* g_FW_b43cec_0042CCF0;
struct IName_0042CCF0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual int GetId(); };
struct IReg_0042CCF0 {
    virtual void v00_0042CCF0(); virtual void v01_0042CCF0(); virtual void v02_0042CCF0(); virtual void v03_0042CCF0(); virtual void v04_0042CCF0(); virtual void v05_0042CCF0(); virtual void v06_0042CCF0(); virtual void v07_0042CCF0();
    virtual void vfn_0x20(); virtual void v09_0042CCF0(); virtual void v0a_0042CCF0(); virtual void v0b_0042CCF0(); virtual void v0c_0042CCF0(); virtual void v0d_0042CCF0(); virtual void* Lookup(int);
};
extern IReg_0042CCF0* g_Reg_b43d08_0042CCF0;
struct IMaker_0042CCF0 { virtual void v00_0042CCF0(); virtual void v01_0042CCF0(); virtual void v02_0042CCF0(); virtual void v03_0042CCF0(); virtual void v04_0042CCF0(); virtual void v05_0042CCF0(); virtual void v06_0042CCF0(); virtual void v07_0042CCF0();
    virtual void vfn_0x20(); virtual void v09_0042CCF0(); virtual void v0a_0042CCF0(); virtual void* Make(int, int); };
struct IFac_0042CCF0 {
    virtual void v00_0042CCF0(); virtual void v01_0042CCF0(); virtual void v02_0042CCF0(); virtual void v03_0042CCF0(); virtual void v04_0042CCF0(); virtual void v05_0042CCF0(); virtual void v06_0042CCF0(); virtual void v07_0042CCF0();
    virtual void vfn_0x20(); virtual void v09_0042CCF0(); virtual void v0a_0042CCF0(); virtual void v0b_0042CCF0(); virtual void v0c_0042CCF0(); virtual void v0d_0042CCF0(); virtual void v0e_0042CCF0(); virtual void v0f_0042CCF0();
    virtual void v10_0042CCF0(); virtual void v11_0042CCF0(); virtual void v12_0042CCF0(); virtual void v13_0042CCF0(); virtual void v14_0042CCF0(); virtual void v15_0042CCF0(); virtual void v16_0042CCF0(); virtual void v17_0042CCF0();
    virtual void v18_0042CCF0(); virtual void v19_0042CCF0(); virtual void v1a_0042CCF0(); virtual void v1b_0042CCF0(); virtual void v1c_0042CCF0(); virtual void v1d_0042CCF0(); virtual void v1e_0042CCF0(); virtual void v1f_0042CCF0();
    virtual void v20_0042CCF0(); virtual void v21_0042CCF0(); virtual void v22_0042CCF0(); virtual IMaker_0042CCF0* GetMaker();
};
extern IFac_0042CCF0* g_Fac_b43c94_0042CCF0;
struct Desc431_0042CCF0 { IUnk_0042CCF0* p; int rest[9]; Desc431_0042CCF0(); void Set(int id); };
struct Full42CC_0042CCF0;
struct Obj433_0042CCF0 { Obj433_0042CCF0(Full42CC_0042CCF0* owner); void Init(); void Apply(Desc431_0042CCF0* d); char pad_0xad[0x18c]; };
struct PtrHold_0042CCF0 { void* p; void Assign(void* n); };
struct RefHold_0042CCF0 { IUnk_0042CCF0* p; void Assign(void* n); };
struct Inner_0042CCF0 { virtual void v00_0042CCF0(); virtual void v01_0042CCF0(); virtual void v02_0042CCF0(); virtual void v03_0042CCF0(); virtual void v04_0042CCF0(); virtual void v05_0042CCF0(); virtual void v06_0042CCF0(); virtual void v07_0042CCF0();
    virtual void SetX(int);
    virtual void v09_0042CCF0(); virtual void v0a_0042CCF0(); virtual void v0b_0042CCF0(); virtual void v0c_0042CCF0(); virtual void v0d_0042CCF0(); virtual void v0e_0042CCF0(); virtual void v0f_0042CCF0();
    virtual void v10_0042CCF0(); virtual void v11_0042CCF0(); virtual void v12_0042CCF0(); virtual void v13_0042CCF0(); virtual void v14_0042CCF0(); virtual void v15_0042CCF0(); virtual void v16_0042CCF0(); virtual void v17_0042CCF0();
    virtual void v18_0042CCF0(); virtual void v19_0042CCF0(); virtual void v1a_0042CCF0(); virtual void v1b_0042CCF0(); virtual void v1c_0042CCF0(); virtual void v1d_0042CCF0(); virtual void v1e_0042CCF0(); virtual void v1f_0042CCF0();
    virtual void v20_0042CCF0(); virtual void v21_0042CCF0(); virtual void v22_0042CCF0(); virtual void v23_0042CCF0(); virtual void v24_0042CCF0(); virtual void v25_0042CCF0(); virtual void v26_0042CCF0(); virtual void v27_0042CCF0();
    virtual void v28_0042CCF0(); virtual void v29_0042CCF0(); virtual void v2a_0042CCF0(); virtual void v2b_0042CCF0(); virtual void v2c_0042CCF0(); virtual void v2d_0042CCF0(); virtual void v2e_0042CCF0(); virtual void v2f_0042CCF0();
    virtual void v30_0042CCF0(); virtual void v31_0042CCF0(); virtual void v32_0042CCF0(); virtual void v33_0042CCF0(); virtual void v34_0042CCF0(); virtual void v35_0042CCF0(); virtual void v36_0042CCF0(); virtual void v37_0042CCF0();
    virtual void v38_0042CCF0(); virtual void v39_0042CCF0(); virtual void v3a_0042CCF0(); virtual void v3b_0042CCF0(); virtual void v3c_0042CCF0(); virtual void v3d_0042CCF0(); virtual void v3e_0042CCF0(); virtual void v3f_0042CCF0();
    virtual void v40_0042CCF0(); virtual void v41_0042CCF0(); virtual void v42_0042CCF0(); virtual void v43_0042CCF0(); virtual void Refresh(); };
struct SpinTimer_0042CCF0 { void Start(); };
struct Sub42CC_0042CCF0 {
    char pad_u1[0xb0];
    Inner_0042CCF0 inner;            // 0xb0
    int fb4;
    int b8;                 // 0xb8
    IName_0042CCF0* bc;              // 0xbc
    char pad_0xc0[0xd4 - 0xc0];
    PtrHold_0042CCF0 d4;             // 0xd4
    int d8;                 // 0xd8
    RefHold_0042CCF0 dc;             // 0xdc
    int e0, e4;             // 0xe0
    char pad_0xe8[0x158 - 0xe8];
    bool f158;
    char pad_0x159[0x1e8 - 0x159];
    Ref_0042CCF0<IThing_0042CCF0> r1e8;
    Ref_0042CCF0<Obj578_0042CCF0> r1ec, r1f0, r1f4;
    char pad_0x1f8[0x204 - 0x1f8];
    struct H204_0042CCF0 { Obj433_0042CCF0* p; void Assign(Obj433_0042CCF0* n); } h204;
    char pad_0x208[0x278 - 0x208];
    SpinTimer_0042CCF0 timer;
    __forceinline Full42CC_0042CCF0* Owner_0042CCF0() { return (Full42CC_0042CCF0*)((char*)this - 8); }
    bool Check(int);
    bool Init(int arg);
};
struct Full42CC_0042CCF0 { int a, b; Sub42CC_0042CCF0 s; void Fa40(); void Fc0e0(); void F8970(); };
#pragma code_seg(".text$0042CCF0")
bool Sub42CC_0042CCF0::Init(int arg)
{
    timer.Start();
    if (!Check(arg))
        return false;
    r1e8 = g_FW_b43cec_0042CCF0->GetApp()->GetThing();
    if (!r1ec.p) {
        void* m = Alloc_42CC_0042CCF0(0x14);
        r1ec = m ? new (m) Obj578_0042CCF0 : 0;
    }
    if (!r1f0.p) {
        void* m = Alloc_42CC_0042CCF0(0x14);
        r1f0 = m ? new (m) Obj578_0042CCF0 : 0;
        Set603_42CC_0042CCF0(r1f0.p, 0xea231e96, 0xaa665d3e, 0);
    }
    if (!r1f4.p) {
        void* m = Alloc_42CC_0042CCF0(0x14);
        r1f4 = m ? new (m) Obj578_0042CCF0 : 0;
        Set603_42CC_0042CCF0(r1f4.p, 0xea231e96, 0x0a665d4c, 0);
    }
    if (b8) {
        H204_0042CCF0& h = h204;
        bool created = h.p == 0;
        if (created) {
            void* m = Alloc_42CC_0042CCF0(0x18c);
            h.Assign(m ? new (m) Obj433_0042CCF0(Owner_0042CCF0()) : 0);
            h.p->Init();
        }
        if (bc) {
            IReg_0042CCF0* reg = g_Reg_b43d08_0042CCF0;
            d4.Assign(reg->Lookup(bc->GetId()));
        }
        if (d8 == 0 && (e0 || e4)) {
            void* r = g_Fac_b43c94_0042CCF0->GetMaker()->Make(e0, e4);
            if (r)
                dc.Assign(r);
            f158 = true;
        } else if (dc.p) {
            IUnk_0042CCF0* t = dc.p;
            dc.p = 0;
            t->Release();
        }
        if (created) {
            Desc431_0042CCF0 d;
            if (bc) {
                d.Set(bc->GetId());
                h.p->Apply(&d);
            }
            if (d8)
                inner.SetX(d8);
            if (d.p)
                d.p->Release();
        }
        Owner_0042CCF0()->Fa40();
        inner.Refresh();
    }
    Owner_0042CCF0()->Fc0e0();
    Owner_0042CCF0()->F8970();
    return true;
}
// submitted: wave18-a; model claude-opus-5-5
