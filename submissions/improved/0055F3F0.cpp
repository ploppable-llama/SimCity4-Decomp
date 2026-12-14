// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4Vehicle_00a9d380_VT {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Vehicle_00a9d3e4_VT {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 0055F3F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Sound { V1 virtual void AddRef(); virtual void Release(); virtual void Start(int); virtual void Stop(int); V1 V1 V1 virtual void SetXf(void*); };
struct Stats { char p[0x60]; unsigned x60; W_prmw<int> p64; int x68; char p6c[8]; Sound* x74; };
struct Data { char p[0x5c]; float x5c; };
struct Audio { V4 V1 V1 V1 virtual void Get(const char*, Sound**); };
struct CityMgr { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Cell(float, float, int*, int*); };
struct TM { int CreateAccident(void* who, int kind, int ms); };
struct Xf { char a, b; short s; float m[9]; float pos[3]; float scale; };
struct Mat { int m[9]; };
extern Audio* DAT_00b43d1c;
extern CityMgr* DAT_00b43cec;
extern const char* PTR_b0a0dc;
extern const char* PTR_b0a0e0;
extern int DAT_00b22978;
void AlignZ(void*, void*);
struct Veh {
    V16 V4 V4 V4 V1 V1 virtual void f30(int, int);
    V64 V4 V1 V1 V1 virtual void f102(int, int);
    V64 V4 V1 V1 V1 virtual TM* f174();
    char sub4[0x3c]; float x40, x44, x48; int p4c[3]; char x58[4];
    void UpdateAfterDamage(Stats* a, Data* b);
};
#pragma code_seg(".text$0055F3F0")
void Veh::UpdateAfterDamage(Stats* a, Data* b)
{
    Sound* snd = 0;
    float f = a->x60;
    if (f < b->x5c * 0.5f)
    {
        return;
    }
    if (f < b->x5c)
    {
        DAT_00b43d1c->Get(PTR_b0a0dc, &snd);
    }
    else
    {
        int cx, cz;
        DAT_00b43cec->Cell(x40, x44, &cz, &cx);
        TM* tm = f174();
        a->x68 = tm->CreateAccident(sub4, 2, 30000);
        f30(0x8000000, 1);
        f102(0xb, 1);
        Audio* au = DAT_00b43d1c;
        if (snd)
        {
            Sound* t = snd;
            snd = 0;
            t->Release();
        }
        au->Get(PTR_b0a0e0, &snd);
    }
    if (snd)
    {
        if (a->x74)
        {
            a->x74->Stop(0);
            a->x74->Release();
            a->x74 = 0;
        }
        a->x74 = snd;
        snd->AddRef();
        Xf xf;
        Mat mat;
        xf.pos[0] = x40;
        xf.pos[1] = x44;
        xf.pos[2] = x48;
        int g = DAT_00b22978;
        mat.m[0] = g;
        mat.m[3] = g;
        mat.m[6] = g;
        xf.m[0] = 1.0f;
        xf.m[3] = 0.0f;
        xf.m[6] = 0.0f;
        xf.m[1] = 0.0f;
        xf.m[4] = 1.0f;
        xf.m[7] = 0.0f;
        xf.m[2] = 0.0f;
        xf.m[5] = 0.0f;
        xf.m[8] = 1.0f;
        xf.scale = 1.0f;
        xf.b = 1;
        xf.a = 1;
        mat.m[1] = g;
        mat.m[2] = g;
        mat.m[4] = g;
        mat.m[5] = g;
        mat.m[7] = g;
        mat.m[8] = g;
        AlignZ(x58, &mat);
        a->x74->SetXf(&xf);
        a->x74->Start(0);
        if (snd)
        {
            snd->Release();
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: best draft reads an uninitialised second sound pointer (snd_s1) instead of the one it zeroes, drops the three CreateAccident args (this+4, 2, 30000) and passes uninitialised Mat/Xf copies to AlignZ/SetXf; rewrite with float Xf fields and float position
// improves: 0055F3F0
