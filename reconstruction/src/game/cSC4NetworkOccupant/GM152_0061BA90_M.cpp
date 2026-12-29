struct G152X_0061BA90 { virtual void v0(); virtual void AddRef(); virtual void Release();
    G152X_0061BA90 *Ctor_00915D6D(unsigned p); void Dtor_00915EB5(); char pad_0x4[0x14 - 4]; };
struct G152L_0061BA90 { char b[0x14]; G152X_0061BA90 *Ctor_00915D6D(unsigned p); void Dtor_00915EB5(); };
struct G152T_0061BA90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void M1C(G152X_0061BA90 *x); };
struct G152P_0061BA90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual G152T_0061BA90 *Get(unsigned iid); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void Set(unsigned iid, G152X_0061BA90 *x, int f); };
void *__cdecl G152New_005E55E0(unsigned n);
struct cSC4NetworkOccupant_0061BA90 {
    char pad_0xad[0xc]; G152P_0061BA90 sub;
    void SetComplexPieceOrigin(unsigned lo, unsigned hi);
};
#pragma code_seg(".text$0061BA90")
void cSC4NetworkOccupant_0061BA90::SetComplexPieceOrigin(unsigned lo, unsigned hi)
{
    unsigned v = (hi << 16) + lo;
    G152T_0061BA90 *t = sub.Get(0x4835c6ab);
    if (t) {
        G152L_0061BA90 x;
        t->M1C(x.Ctor_00915D6D(v));
        x.Dtor_00915EB5();
        return;
    }
    G152X_0061BA90 *m = (G152X_0061BA90 *)G152New_005E55E0(0x14);
    G152X_0061BA90 *p = m ? m->Ctor_00915D6D(v) : 0;
    if (p) p->AddRef();
    sub.Set(0x4835c6ab, p, 0);
    if (p) p->Release();
}
#pragma code_seg()
