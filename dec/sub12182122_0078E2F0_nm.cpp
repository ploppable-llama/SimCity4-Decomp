//@@block 0078E2F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Win3 { virtual bool QI(unsigned, void**); V1 virtual void Release(); V16 V4 virtual void s23(); V4 V4 V4 V1 virtual bool s37(unsigned, unsigned, void**); V1 V1 V1 virtual int W(); virtual int H(); V4 V4 V4 V1 virtual void SetPos(int, int); };
struct Main3 { V16 V4 V1 V1 V1 virtual void s23(Win3*); virtual bool s24(int); V4 V4 V1 V1 V1 virtual int s36(); virtual void s37(int); V1 V1 V1 virtual int s41(Win3*); };
struct Wm3 { V1 V1 V1 virtual Win3* s3(); };
struct Fw3 { V4 V1 virtual bool s5(unsigned, unsigned, void**); };
struct Ce03 { V4 V1 V1 virtual void s6(Win3*); V1 V1 V1 virtual void s10(Win3*, int); };
struct Rel3 { V1 V1 virtual void Release(); };
struct A3 { V1 V1 virtual void Release(); V4 virtual void s7(Rel3*); };
struct T3 { V1 V1 virtual void Release(); V1 virtual void s4(int); };
struct B3 : Rel3 { int x; B3() : x(0) {} };
struct Key3 { unsigned a, b, c; };
extern Ce03* g3_b43ce0;
bool popup3_5f9090();
Main3* main3_913c46();
Fw3* fw3_8793ec();

struct SrvPtr3 {
    Wm3* p;
    __forceinline SrvPtr3() { p = 0; Fw3* f = fw3_8793ec(); if (f) f->s5(0xa417445e, 0x5a4, (void**)&p); }
    ~SrvPtr3();
};
struct Ref3A {
    A3* p;
    __forceinline Ref3A() : p(0) {}
    __forceinline ~Ref3A() { if (p) p->Release(); }
    __forceinline void** PP() { if (p) { A3* t = p; p = 0; t->Release(); } return (void**)&p; }
};
struct Ref3B {
    Rel3* p;
    __forceinline Ref3B() : p(0) {}
    Ref3B& operator=(Rel3*);
    __forceinline void Set0() { if (p != 0) { Rel3* t = p; p = 0; if (t) t->Release(); } }
};
struct Ctx4 { int zero; unsigned type; int id; };
struct Ref4W {
    Win3* p;
    __forceinline Ref4W() : p(0) {}
    __forceinline ~Ref4W() { if (p) p->Release(); }
    Win3* operator->() const { return p; }
    operator Win3*() const { return p; }
};
bool __cdecl Create4_5f9480(Ctx4*, Win3*, int, unsigned, Ref4W*);
struct Pause3 { char pad[4]; Pause3(int, int, int, int); ~Pause3(); };
#pragma code_seg(".text$0078E2F0")
int GenericNotificationDialog4(int a1, int a2)
{
    if (popup3_5f9090())
    {
        Main3* m = main3_913c46();
        Win3* parent;
        {
            SrvPtr3 wm;
            parent = wm.p->s3();
        }
        int saved = m->s36();
        Ctx4 ctx;
        ctx.id = a1;
        ctx.zero = 0;
        ctx.type = 0x96a006b0;
        Ref4W dlg;
        Ref3A A;
        Ref3B B;
        Create4_5f9480(&ctx, parent, a2, 0x22ba0121, &dlg);
        if (dlg.p)
        {
            int ret;
            Rel3* b;
            {
                Pause3 pause(0, 0, 1, 1);
                dlg.p->s23();
                dlg->SetPos((parent->W() - dlg->W()) / 2, (parent->H() - dlg->H()) / 3);
                if (dlg.p->QI(0x5386d516, A.PP()))
                {
                    B = new B3;
                    A.p->s7(B.p);
                }
                b = B.p;
                g3_b43ce0->s10(dlg.p, 1);
                ret = m->s41(dlg.p);
                g3_b43ce0->s6(dlg.p);
                A.p->s7(0);
                B.Set0();
                b = B.p;
                m->s23(dlg.p);
                if (m->s24(saved))
                    m->s37(saved);
            }
            if (b)
                b->Release();
            return ret;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft passes &ctx of a 5-dword {m, saved, a1, 0, type} struct to 0x5F9480; the original passes a 3-dword {0, 0x96a006b0, a1} key (lea of local 0x24) and keeps m/saved as separate locals
// improves: 0078E2F0
