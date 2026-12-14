//@@block 004DEF90
typedef unsigned int uint32_t;
void RZSTLFree(void* p);
struct RZStr {
    void* vt;
    char* b; char* e; char* c;
    uint32_t rc;
    RZStr* Ctor(const char* s);
    RZStr* SetP(const RZStr* s);
    __forceinline bool empty() const { return b == e; }
};
struct ISettings {
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual const char* GetName();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual const char* GetPath();
};
struct SettingsRef {
    ISettings* p;
    void Reset();
};
struct IFramework {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void* out);
};
IFramework* RZGetFramework();
bool G172_00454BB0(const RZStr* a, const RZStr* b);
struct App { char p[0x4ed]; bool b4ed; };
extern App* g_app;
struct C4DEF90 {
    char p0[0x48];
    RZStr name;   // 0x48
    RZStr path;   // 0x5c
    bool F();
    char* b4c() { return name.b; } char* e50() { return name.e; } char* p60() { return path.b; } char* p64() { return path.e; }
};
#pragma code_seg(".text$004DEF90")
bool C4DEF90::F()
{
    bool ok = g_app->b4ed != 0;
    if (ok) {
        if (b4c() == e50() || p60() == p64()) {
            SettingsRef ref;
            ref.p = 0;
            IFramework* fw = RZGetFramework();
            if (fw)
                fw->GetSystemService(0x2073215d, 0xe0203660, &ref);
            if (b4c() == e50()) {
                const char* s = ref.p->GetName();
                if (s) {
                    RZStr t;
                    t.Ctor(s);
                    name.SetP(&t);
                    if (t.b)
                        RZSTLFree(t.b);
                }
            }
            if (p60() == p64()) {
                const char* s = ref.p->GetPath();
                if (s) {
                    RZStr t;
                    t.Ctor(s);
                    path.SetP(&t);
                    if (t.b)
                        RZSTLFree(t.b);
                }
            }
            ref.Reset();
        }
        ok = G172_00454BB0(&name, &path) && b4c() != e50() && p60() != p64();
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004DEF90
