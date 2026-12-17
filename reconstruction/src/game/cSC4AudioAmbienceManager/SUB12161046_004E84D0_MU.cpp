#define D1_004E84D0(x) virtual void x();
#define D4_004E84D0(p) D1_004E84D0(p##0) D1_004E84D0(p##1) D1_004E84D0(p##2) D1_004E84D0(p##3)
struct cIGZUnknown { virtual int QueryInterface(unsigned, void **); virtual int AddRef(); virtual int Release(); };
struct cIGZMessageTarget2_004E84D0 { D1_004E84D0(t0) };
struct cISC4Listener_004E84D0 { D1_004E84D0(l0) };
struct cIGZMessageServer2_004E84D0 : cIGZUnknown { D1_004E84D0(b0) D1_004E84D0(b1) virtual bool AddNotification(cIGZMessageTarget2_004E84D0 *t, unsigned id); };
template <class T> struct cRZAutoRefCount { T *p; cRZAutoRefCount() : p(0) {} ~cRZAutoRefCount(); };
// m1c is a ref-holder member: its inline assignment accesses memory through &m1c,
// so the compiler cannot prove this != 0 before the null-checked +0xC upcast below
struct UnkRef_004E84D0 { cIGZUnknown *p;
    __forceinline UnkRef_004E84D0 &operator=(cIGZUnknown *np) { cIGZUnknown *old = p; if (np != old) { np->AddRef(); p = np; if (old) old->Release(); } return *this; } };

struct cIView_004E84D0 : cIGZUnknown { };
struct cISink_004E84D0 { D4_004E84D0(a) D4_004E84D0(b) D4_004E84D0(c) D1_004E84D0(d0) D1_004E84D0(d1) D1_004E84D0(d2) virtual void Add(cISC4Listener_004E84D0 *t); };
struct cSinkRef_004E84D0 { cISink_004E84D0 *p; void Set_005447b0(cIView_004E84D0 *x); };
struct cIGZFramework { D1_004E84D0(a0) D1_004E84D0(a1) D1_004E84D0(a2) virtual void AddHook(void *t); D1_004E84D0(a4) virtual bool GetSystemService(unsigned a, unsigned b, void *out); };
struct cIGZCOM { D1_004E84D0(a0) D1_004E84D0(a1) D1_004E84D0(a2) virtual bool GetClassObject(unsigned a, unsigned b, void *out); };
struct cRZTimer_004E84D0 { void Start_008905c4(); };
cIGZFramework *__stdcall RZGetFramework();
cIGZCOM *__cdecl GZCOM();
extern cIGZFramework *g_B628AC_004E84D0;

struct S4eBase0_004E84D0 { D1_004E84D0(u0) };
struct S4e_004E84D0 : S4eBase0_004E84D0, cIGZMessageTarget2_004E84D0, cIGZUnknown, cISC4Listener_004E84D0
{
    char pad10[0xc];
    UnkRef_004E84D0 m1c;
    cSinkRef_004E84D0 m20;
    char pad24[0x50 - 0x24];
    bool m50;
    char pad51[0x100 - 0x51];
    cRZTimer_004E84D0 m100;
    char pad101[0x118 - 0x101];
    cIGZUnknown *m118;
    bool Init();
};


#pragma code_seg(".text$004E84D0")
bool S4e_004E84D0::Init()
{
    if (!g_B628AC_004E84D0) {
        g_B628AC_004E84D0 = RZGetFramework();
        if (!g_B628AC_004E84D0)
            return false;
    }
    g_B628AC_004E84D0->AddHook(this);
    cRZAutoRefCount<cIGZUnknown> r;
    cIGZFramework *fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x49e50ba1, 0x29e39db4, &r);
    if (!r.p)
        return false;
    m1c = r.p;
    cRZAutoRefCount<cIView_004E84D0> v;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x23cecba0, 0x106077d2, &v);
    if (v.p) {
        m20.Set_005447b0(v.p);
        m20.p->Add(this);
        cRZAutoRefCount<cIGZMessageServer2_004E84D0> ms;
        fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x4fa845b, 0x652294c7, &ms);
        if (ms.p) {
            ms.p->AddNotification(this, 0x26d31ec1);
            ms.p->AddNotification(this, 0x26d31ec2);
            ms.p->AddNotification(this, 0x8a4a69c7);
            ms.p->AddNotification(this, 0x99ef1142);
            ms.p->AddNotification(this, 0x99ef1146);
            ms.p->AddNotification(this, 0x99ef1143);
            ms.p->AddNotification(this, 0xe99b3d4d);
            ms.p->AddNotification(this, 0xe8bda2e7);
            ms.p->AddNotification(this, 0x9d92fc3);
            ms.p->AddNotification(this, 0xc53d10aa);
            ms.p->AddNotification(this, 0x8a878385);
            ms.p->AddNotification(this, 0x4348b111);
        }
        cIGZCOM *com = GZCOM();
        if (m118) {
            cIGZUnknown *t = m118;
            m118 = 0;
            t->Release();
        }
        if (!com->GetClassObject(0x4a401ba7, 0x4a40074c, &m118))
            return false;
        m100.Start_008905c4();
        m50 = true;
        return true;
    }
    return false;
}
#pragma code_seg()


// submitted: wave15-a; model claude-opus-5-5
// fixes-bug: best draft passes AddNotification args swapped (id, target) and calls the ref holders' destructors by hand
// improves: 004E84D0
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft registers the message IDs in the wrong order (0x8a4a69c7/0x99ef1142, 0xe99b3d4d/0x99ef1143 and the last five swapped)
