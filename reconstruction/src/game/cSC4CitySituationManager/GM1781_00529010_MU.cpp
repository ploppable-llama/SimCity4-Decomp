//@@block 00529010
struct G220_S_00529010_00529010 { virtual void a0_00529010(); virtual void a1_00529010(); virtual void a2(); virtual void a3_00529010(); virtual void a4_00529010(); virtual void a5_00529010(); virtual void a6_00529010();  virtual void Rd16(unsigned short *o); virtual void b8_00529010();  virtual void Rd32(unsigned *o); virtual void c10_00529010(); virtual void c11_00529010(); virtual void c12_00529010(); virtual void c13_00529010(); virtual void c14_00529010(); virtual void c15_00529010(); virtual void c16_00529010(); virtual void c17_00529010();  virtual bool Fl(); };
struct G220_E_00529010_00529010 { unsigned k; unsigned short v; };
struct G220_V_00529010_00529010 { int pad[4]; unsigned cnt; void Clr(); int Rsv_00529010(unsigned n); void Grow() { Rsv_00529010(cnt + 1); } void Ins(void *a, G220_E_00529010_00529010 *e); };
struct R8_00529010 { int it; int ok; int x; };
int __cdecl G220_Sub_005D9FA0_00529010(G220_S_00529010_00529010 *s, void *p);
struct G220_T_00529010_00529010 {
    char pad[0x9e4]; char f9e4, f9e5; char pad_0x9e6[0xa28 - 0x9e6]; G220_V_00529010_00529010 vec;
    bool Read(G220_S_00529010_00529010 *s);
};
#pragma code_seg(".text$00529010")
bool G220_T_00529010_00529010::Read(G220_S_00529010_00529010 *s)
{
    unsigned short ver;
    s->Rd16(&ver);
    if (ver > 2)
        return false;
    f9e5 = 1;
    vec.Clr();
    unsigned n;
    s->Rd32(&n);
    for (unsigned i = 0; i < n; i++) {
        unsigned k;
        s->Rd32(&k);
        unsigned short w;
        s->Rd16(&w);
        G220_E_00529010_00529010 e;
        e.k = k;
        e.v = w;
        vec.Grow();
        R8_00529010 r;
        vec.Ins(&r, &e);
    }
    if (ver > 1)
        G220_Sub_005D9FA0_00529010(s, &f9e4);
    return !s->Fl();
}
#pragma code_seg()
