struct IU { virtual bool QI(unsigned, void **); virtual int AddRef(); virtual int Release(); };
struct IMsgT : IU { virtual bool DoMessage(void *); };
struct ISys : IU { virtual bool Init(); virtual bool Shutdown(); };
struct IFrame : IU { virtual void f3(); };
struct Obj : IU { void Shutdown(); };
struct Svc { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void m10(unsigned id); virtual void d5(); virtual void m18(IFrame *o, int f); };
struct Msg { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void m18(IMsgT *o, unsigned id); };
extern Svc *g_svc;
extern Msg *g_msg;
struct Tut : ISys, IMsgT, IFrame {
    char pad[0x40 - 0xc];
    Obj *m40;
    bool Shutdown();
};
#pragma code_seg(".text$0043F330")
bool Tut::Shutdown()
{
    Svc *s = g_svc;
    if (s) {
        s->m18(this, 0);
        s->m10(0x6a382baf);
    }
    if (m40) {
        m40->Shutdown();
        m40->Release();
        if (m40) { Obj *t = m40; m40 = 0; t->Release(); }
    }
    Msg *m = g_msg;
    if (m) {
        m->m18(this, 0xaa3840e6);
        m->m18(this, 0xea8ae29a);
        m->m18(this, 0x26c63343);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the volatile draft calls the message server through an uninitialised local; its load of DAT_00b43ccc sits after the return
// improves: 0043F330
