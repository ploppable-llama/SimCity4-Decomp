typedef unsigned int uint32_t;
void RZSTLFree_004DEF90(void* p);
struct RZStr_004DEF90 {
    void* vt;
    char* b; char* e; char* c;
    uint32_t rc;
    RZStr_004DEF90* Ctor(const char* s);
    RZStr_004DEF90* SetP(const RZStr_004DEF90* s);
    __forceinline bool empty() const { return b == e; }
};
struct ISettings_004DEF90 {
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3_004DEF90(); virtual void s4_004DEF90(); virtual void s5_004DEF90(); virtual void s6_004DEF90();
    virtual const char* GetName();
    virtual void s8_004DEF90(); virtual void s9_004DEF90(); virtual void s10_004DEF90();
    virtual const char* GetPath();
};
struct SettingsRef_004DEF90 {
    ISettings_004DEF90* p;
    void Reset();
};
struct IFramework_004DEF90 {
    virtual void s0_004DEF90(); virtual void s1(); virtual void s2(); virtual void s3_004DEF90(); virtual void s4_004DEF90();
    virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void* out);
};
IFramework_004DEF90* RZGetFramework();
bool G172_00454BB0_004DEF90(const RZStr_004DEF90* a, const RZStr_004DEF90* b);
struct App_004DEF90 { char p[0x4ed]; bool b4ed; };
extern App_004DEF90* g_app_004DEF90;
struct C4DEF90_004DEF90 {
    char p0[0x48];
    RZStr_004DEF90 name;   // 0x48
    RZStr_004DEF90 path;   // 0x5c
    bool F();
};
#pragma code_seg(".text$004DEF90")
bool C4DEF90_004DEF90::F()
{
    bool ok = g_app_004DEF90->b4ed != 0;
    if (ok) {
        if (name.b == name.e || path.b == path.e) {
            SettingsRef_004DEF90 ref;
            ref.p = 0;
            IFramework_004DEF90* fw = RZGetFramework();
            if (fw)
                fw->GetSystemService(0x2073215d, 0xe0203660, &ref);
            if (name.b == name.e) {
                const char* s = ref.p->GetName();
                if (s) {
                    RZStr_004DEF90 t;
                    t.Ctor(s);
                    name.SetP(&t);
                    if (t.b)
                        RZSTLFree_004DEF90(t.b);
                }
            }
            if (path.b == path.e) {
                const char* s = ref.p->GetPath();
                if (s) {
                    RZStr_004DEF90 t;
                    t.Ctor(s);
                    path.SetP(&t);
                    if (t.b)
                        RZSTLFree_004DEF90(t.b);
                }
            }
            ref.Reset();
        }
        ok = false;
        if (G172_00454BB0_004DEF90(&name, &path) && name.b != name.e && path.b != path.e)
            ok = true;
    }
    return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
