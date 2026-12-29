#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G230F_O_006AF810 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void M30(void *o);
    D4(a) D4(b) D4(c) D4(d) D4(e)
    virtual void M84(void *o);
};
struct G230F_L_006AF810 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G230F_O_006AF810 *o, int x); };
struct G230F_M_006AF810 { G230F_O_006AF810 *Ctor_009134D6(); };
void *__cdecl G230F_New_009133DA(unsigned n);
struct G230F_S_006AF810 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void M30(unsigned id, unsigned v); };
extern G230F_S_006AF810 *DAT_00b43dc0;
unsigned __cdecl G230F_Copy_006143E0(unsigned a, unsigned b, unsigned c, void* d, int e);
struct cSC4FlammabilitySimulator_006AF810 {
    char pad_0xad[0x40]; G230F_L_006AF810 *l;
    char pad_0x44[0x60 - 0x44]; unsigned char f60; char pad_0xad3[7];
    int f68; int f6c; unsigned f70; unsigned f74;
    void EndOfCycle();
    void Fn_006AE940();
    void Fn_006AF150();
};
#pragma code_seg(".text$006AF810")
void cSC4FlammabilitySimulator_006AF810::EndOfCycle()
{
    if (f6c != 0) f60 = (unsigned char)(f68 / f6c); else f60 = 0;
    f6c = 0;
    f68 = 0;
    void *m = G230F_New_009133DA(0x2c);
    G230F_O_006AF810 *o = m ? ((G230F_M_006AF810 *)m)->Ctor_009134D6() : 0;
    o->AddRef();
    o->M14(0x8f415fe);
    o->M30(this);
    o->M84(this);
    l->M10(o, 0);
    o->Release();
    DAT_00b43dc0->M30(0x2a11cb48, f60);
    Fn_006AE940();
    unsigned x = f70; char tmp;
    f74 = G230F_Copy_006143E0(f74, f74, x, &tmp, 0);
    Fn_006AF150();
}
#pragma code_seg()
