// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioListener_VT_004F1A80_004F1A80_004F1A80 {        // vtable 00a9421c, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
// ---- end generated types ----
//@@block 004F1A80
typedef unsigned int uint;
struct I4F_004F1A80_004F1A80_004F1A80 { virtual void s0_004F1A80_004F1A80_004F1A80(); virtual void AddRef(); virtual void Release(); virtual char vfn_0xc(void*, uint, void*, int, int); };
struct O4F_004F1A80_004F1A80_004F1A80 { virtual void s0_004F1A80_004F1A80_004F1A80(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void s5_004F1A80_004F1A80_004F1A80(); virtual void s6_004F1A80_004F1A80_004F1A80(); virtual void* vfn_0x1c(); };
struct Q4F_004F1A80_004F1A80_004F1A80 { virtual void s0_004F1A80_004F1A80_004F1A80(); virtual void AddRef(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void s5_004F1A80_004F1A80_004F1A80(); virtual void s6_004F1A80_004F1A80_004F1A80(); virtual void vfn_0x1c(); virtual void s8_004F1A80_004F1A80_004F1A80(); virtual void s9_004F1A80_004F1A80_004F1A80(); virtual void vfn_0x28(uint); };
struct T4F_004F1A80_004F1A80_004F1A80 { virtual void s0_004F1A80_004F1A80_004F1A80(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual Q4F_004F1A80_004F1A80_004F1A80* vfn_0x10(); };
struct FV_004F1A80_004F1A80_004F1A80 { float* b; float* e; float* c; };
struct TC_004641b0_3_004F1A80_004F1A80_004F1A80 { void FUN_004641b0(float*, uint, float*); };
extern I4F_004F1A80_004F1A80_004F1A80* DAT_00b43ca8_004F1A80_004F1A80_004F1A80;
char FUN_005fd4f0_004F1A80_004F1A80_004F1A80(void*, uint, uint*);
char FUN_005ffcc0_004F1A80_004F1A80_004F1A80(void*, uint, FV_004F1A80_004F1A80_004F1A80*);
void* FUN_009eeb70_004F1A80_004F1A80_004F1A80(void*, void*, uint);
__forceinline float* CopyF_004F1A80_004F1A80_004F1A80(float* f, float* l, float* r)
{
    if (f == l) return r;
    int cnt = (char*)l - (char*)f;
    return (float*)((char*)FUN_009eeb70_004F1A80_004F1A80_004F1A80(r, f, cnt) + cnt);
}
__forceinline void EraseF_004F1A80_004F1A80_004F1A80(FV_004F1A80_004F1A80_004F1A80* v, float* first, float* last)
{
    v->e = CopyF_004F1A80_004F1A80_004F1A80(last, v->e, first);
}
__forceinline void Resize5_004F1A80_004F1A80_004F1A80(FV_004F1A80_004F1A80_004F1A80* v)
{
    float* e = v->e;
    float* b = v->b;
    uint n = e - b;
    float t = 0.0f;
    if (n > 5) {
        EraseF_004F1A80_004F1A80_004F1A80(v, v->b + 5, e);
    } else {
        ((TC_004641b0_3_004F1A80_004F1A80_004F1A80*)v)->FUN_004641b0(e, 5 - n, &t);
    }
}
__forceinline float Sq_004F1A80_004F1A80_004F1A80(float x) { return x * x; }
struct cSC4AudioListener {
    char pad_0xad[0x3c];
    FV_004F1A80_004F1A80_004F1A80 a3c, a48, a54, a60;
    uint x6c;
    uint x70;
    T4F_004F1A80_004F1A80_004F1A80* p74;
    void _ReadTuningValues();
};
#pragma code_seg(".text$004F1A80")
void cSC4AudioListener::_ReadTuningValues()
{
    I4F_004F1A80_004F1A80_004F1A80* mgr = DAT_00b43ca8_004F1A80_004F1A80_004F1A80;
    if (mgr) mgr->AddRef();
    O4F_004F1A80_004F1A80_004F1A80* out = 0;
    uint key[3];
    key[0] = 0x6534284a;
    key[1] = 0xca25875d;
    key[2] = 0x6a359c5c;
    if (mgr->vfn_0xc(key, 0xa52160f5, &out, 0, 0)) {
        void* props = out->vfn_0x1c();
        FUN_005fd4f0_004F1A80_004F1A80_004F1A80(props, 0x2a36e3cb, &x70);
        T4F_004F1A80_004F1A80_004F1A80* t74 = p74;
        if (t74) {
            Q4F_004F1A80_004F1A80_004F1A80* q = t74->vfn_0x10();
            if (q) q->AddRef();
            q->vfn_0x28(x70);
            q->Release();
        }
        FV_004F1A80_004F1A80_004F1A80* v = &a3c;
        if (!FUN_005ffcc0_004F1A80_004F1A80_004F1A80(props, 0xca359f17, v)) {
            v->b[0] = 1336.0f;
            v->b[1] = 667.0f;
            v->b[2] = 333.0f;
            v->b[3] = 145.0f;
            v->b[4] = 73.0f;
        }
        v = &a48;
        if (!FUN_005ffcc0_004F1A80_004F1A80_004F1A80(props, 0x6a359f22, v)) {
            v->b[0] = 1.0f;
            v->b[1] = 1.0f;
            v->b[2] = 1.0f;
            v->b[3] = 1.0f;
            v->b[4] = 1.0f;
        }
        FUN_005fd4f0_004F1A80_004F1A80_004F1A80(props, 0x2a35a25f, &x6c);
        v = &a54;
        if (!FUN_005ffcc0_004F1A80_004F1A80_004F1A80(props, 0xea4a7c55, v)) {
            Resize5_004F1A80_004F1A80_004F1A80(v);
            v->b[0] = 1.0f;
            v->b[1] = 0.75f;
            v->b[2] = 0.5f;
            v->b[3] = 0.25f;
            v->b[4] = 0.0f;
        }
        v = &a60;
        if (!FUN_005ffcc0_004F1A80_004F1A80_004F1A80(props, 0x2aa40ccc, v)) {
            Resize5_004F1A80_004F1A80_004F1A80(v);
            v->b[0] = 26.0f;
            v->b[1] = 13.0f;
            v->b[2] = 6.5f;
            v->b[3] = 3.25f;
            v->b[4] = 1.625f;
        }
        v->b[0] = Sq_004F1A80_004F1A80_004F1A80(v->b[0]) * 256.0f;
        v->b[1] = Sq_004F1A80_004F1A80_004F1A80(v->b[1]) * 256.0f;
        v->b[2] = Sq_004F1A80_004F1A80_004F1A80(v->b[2]) * 256.0f;
        v->b[3] = Sq_004F1A80_004F1A80_004F1A80(v->b[3]) * 256.0f;
        v->b[4] = Sq_004F1A80_004F1A80_004F1A80(v->b[4]) * 256.0f;
    }
    if (out) out->Release();
    mgr->Release();
}
#pragma code_seg()







