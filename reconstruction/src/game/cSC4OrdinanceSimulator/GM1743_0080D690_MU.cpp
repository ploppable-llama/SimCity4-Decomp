//@@block 0080D690
#define D1_0080D690(n) virtual void n();
#define D4_0080D690(n) D1_0080D690(n##a) D1_0080D690(n##b) D1_0080D690(n##c) D1_0080D690(n##d)
#define D16_0080D690(n) D4_0080D690(n##a) D4_0080D690(n##b) D4_0080D690(n##c) D4_0080D690(n##d)
struct M_0080D690_0080D690 {
    virtual void v0_0080D690(); virtual void AddRef(); virtual void Release(); D1_0080D690(a3) D1_0080D690(a4)
    virtual void V5(unsigned a); D4_0080D690(b) D1_0080D690(c) D1_0080D690(d)
    virtual void V12(void *a); D1_0080D690(e) D1_0080D690(f) D1_0080D690(g)
    virtual void V16(unsigned a); D4_0080D690(h)
    virtual void V21(int a); D4_0080D690(i) D4_0080D690(j) D1_0080D690(k) D1_0080D690(l) D1_0080D690(m) virtual void V33(void *a);
    M_0080D690_0080D690 *Ctor_009134d6();
};
struct P_0080D690_0080D690 {
    D4_0080D690(a) D1_0080D690(b) D1_0080D690(c) virtual unsigned V6(); D4_0080D690(d)
    virtual __int64 V11(); virtual __int64 V12(); D4_0080D690(e) D1_0080D690(f)
    virtual bool V18(); D4_0080D690(g) D1_0080D690(h) D1_0080D690(i) virtual void V25(bool a);
};
struct Svc_0080D690_0080D690 { D4_0080D690(a) virtual void Post(M_0080D690_0080D690 *m, int a); };
extern Svc_0080D690_0080D690 *DAT_00b43ccc_0080D690;
void *__cdecl Alloc_009133DA_0080D690(unsigned n);
struct cSC4OrdinanceSimulator_0080D690 {
    D16_0080D690(a) D4_0080D690(b) virtual P_0080D690_0080D690 *Get(int id);
    char pad_0x8[0x28 - 8];
    __int64 tot;
    bool SetOrdinanceOn(int id, bool on);
};
#pragma code_seg(".text$0080D690")
bool cSC4OrdinanceSimulator_0080D690::SetOrdinanceOn(int id, bool on)
{
    P_0080D690_0080D690 *p = Get(id);
    if (p)
    {
        if (p->V18() != on)
        {
            p->V25(on);
            if (on) tot += p->V11(); else tot += p->V12();
            Svc_0080D690_0080D690 *g = DAT_00b43ccc_0080D690;
            void *mem = Alloc_009133DA_0080D690(0x2c);
            M_0080D690_0080D690 *m;
            if (mem)
            {
                m = ((M_0080D690_0080D690 *)mem)->Ctor_009134d6();
            }
            else
            {
                m = 0;
            }
            m->AddRef();
            m->V5(0xc2c09554);
            m->V12(this);
            m->V33(this);
            m->V16(p->V6());
            m->V21(p->V18());
            g->Post(m, 0);
            m->Release();
        }
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()




