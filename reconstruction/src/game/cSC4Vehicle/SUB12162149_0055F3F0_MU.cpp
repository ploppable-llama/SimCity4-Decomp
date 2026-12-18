// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_0055F3F0 { T v; W_prmw_0055F3F0() {} W_prmw_0055F3F0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0055F3F0 &operator=(T x) { v = x; return *this; } };
struct cSC4Vehicle_00a9d380_VT_0055F3F0 {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0055F3F0(int, int);   // +0x0
    virtual int slot1_0055F3F0();   // +0x4
    virtual int slot2_0055F3F0();   // +0x8
    virtual int HasProperty_0055F3F0(int);   // +0xc
    virtual int GetPropertyList_0055F3F0(int);   // +0x10
    virtual int GetProperty_0055F3F0(int, int, int);   // +0x14
    virtual int GetProperty_6_0055F3F0(int, int, int);   // +0x18
    virtual int GetProperty_7_0055F3F0(int, int);   // +0x1c
    virtual int GetProperty_8_0055F3F0(int, int);   // +0x20
    virtual int GetProperty_9_0055F3F0(int);   // +0x24
    virtual int AddProperty_0055F3F0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0055F3F0(int, int, int);   // +0x2c
    virtual int AddProperty_12_0055F3F0(int, int, int);   // +0x30
    virtual int AddProperty_13_0055F3F0(int, int, int);   // +0x34
    virtual int AddProperty_14_0055F3F0(int, int, int);   // +0x38
    virtual int AddProperty_15_0055F3F0(int, int);   // +0x3c
    virtual int CopyAddProperty_0055F3F0(int, int);   // +0x40
    virtual int RemoveProperty_0055F3F0(int, int);   // +0x44
    virtual int RemoveAllProperties_0055F3F0(int);   // +0x48
    virtual int EnumProperties_0055F3F0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0055F3F0(int, int);   // +0x50
    virtual int CompactProperties_0055F3F0();   // +0x54
    virtual int slot22_0055F3F0(int);   // +0x58
    virtual int slot23_0055F3F0(int);   // +0x5c
    virtual int slot24_0055F3F0(int);   // +0x60
};
struct cSC4Vehicle_00a9d3e4_VT_0055F3F0 {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0055F3F0(int, int);   // +0x0
    virtual int slot1_0055F3F0();   // +0x4
    virtual int slot2_0055F3F0();   // +0x8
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
struct Sound_0055F3F0 { V1 virtual void AddRef(); virtual void Release(); virtual void Start(int); virtual void Stop(int); V1 V1 V1 virtual void SetXf(void*); };
struct Stats_0055F3F0 { char p[0x60]; unsigned x60; W_prmw_0055F3F0<int> p64; int x68; char p6c[8]; Sound_0055F3F0* x74; };
struct Data { char p[0x5c]; float x5c; };
struct Audio_0055F3F0 { V4 V1 V1 V1 virtual void Get(const char*, Sound_0055F3F0**); };
struct CityMgr_0055F3F0 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Cell(float, float, int*, int*); };
struct TM_0055F3F0 { int CreateAccident(void* who, int kind, int ms); };
struct Xf_0055F3F0 { char a, b; short s; float m[9]; float pos[3]; float scale; };
struct V3f_0055F3F0 { float x, y, z; V3f_0055F3F0() {} V3f_0055F3F0(float v) : x(v), y(v), z(v) {} };
// 3x3 matrix whose rows are all (v, v, v)
struct Mat3_0055F3F0 { V3f_0055F3F0 r0_0055F3F0, r1_0055F3F0, r2_0055F3F0; Mat3_0055F3F0(float v) : r0_0055F3F0(v), r1_0055F3F0(v), r2_0055F3F0(v) {} };
extern float DAT_00b22978_0055F3F0;   // fill value for the alignment matrix

extern Audio_0055F3F0* DAT_00b43d1c_0055F3F0;
extern CityMgr_0055F3F0* DAT_00b43cec_0055F3F0;
extern const char* PTR_b0a0dc_0055F3F0;
extern const char* PTR_b0a0e0_0055F3F0;

void AlignZ_0055F3F0(void*, void*);

struct Veh_0055F3F0 {
    V16 V4 V4 V4 V1 V1 virtual void f30(int, int);
    V64 V4 V1 V1 V1 virtual void f102_0055F3F0(int, int);
    V64 V4 V1 V1 V1 virtual TM_0055F3F0* f174();
    char sub4[0x3c]; float x40, x44, x48; int p4c[3]; char x58[4];
    void UpdateAfterDamage(Stats_0055F3F0* a, Data* b);
};
#pragma code_seg(".text$0055F3F0")
void Veh_0055F3F0::UpdateAfterDamage(Stats_0055F3F0* a, Data* b)
{
    Sound_0055F3F0* snd = 0;
    float f = a->x60;
    if (f < b->x5c * 0.5f)
    {
        return;
    }
    if (f < b->x5c)
    {
        DAT_00b43d1c_0055F3F0->Get(PTR_b0a0dc_0055F3F0, &snd);
    }
    else
    {
        int cx, cz;
        DAT_00b43cec_0055F3F0->Cell(x40, x44, &cz, &cx);
        TM_0055F3F0* tm = f174();
        a->x68 = tm->CreateAccident(sub4, 2, 30000);
        f30(0x8000000, 1);
        f102_0055F3F0(0xb, 1);
        Audio_0055F3F0* au = DAT_00b43d1c_0055F3F0;
        if (snd)
        {
            Sound_0055F3F0* t = snd;
            snd = 0;
            t->Release();
        }
        au->Get(PTR_b0a0e0_0055F3F0, &snd);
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
Xf_0055F3F0 xf;
xf.pos[0] = x40; xf.pos[1] = x44; xf.pos[2] = x48;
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
Mat3_0055F3F0 mat_0055F3F0(DAT_00b22978_0055F3F0);
        AlignZ_0055F3F0(x58, &mat_0055F3F0);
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
// fixes-bug: best draft reads an uninitialised second sound pointer (snd_s1) instead of the one it zeroes, drops the three CreateAccident args (this+4, 2, 30000) and passes uninitialised Mat/Xf_0055F3F0 copies to AlignZ_0055F3F0/SetXf; rewrite with float Xf_0055F3F0 fields and float position
// improves: 0055F3F0
// submitted: ploppable-llama; model claude-opus-5-5
