typedef void (__cdecl *G220_Cb_005FEE10)(void *p, void *ctx);
struct G220_P_005FEE10 { virtual void d0(); virtual void d1(); virtual void Release(); virtual unsigned Id(); };
struct G220_It_005FEE10 { virtual void a0(); virtual void a1();  virtual void Rl(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11();  virtual bool Next(unsigned id, G220_P_005FEE10 **out); };
struct G220_Cn_005FEE10 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual bool Begin(G220_It_005FEE10 **out); };
struct G220_Ow_005FEE10 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6();  virtual G220_Cn_005FEE10 *Cn(); };
struct G220_Ent_005FEE10 { unsigned key; void *val; };
struct cSCExemplarPropertyHolder_005FEE10 {
    char pad_0xad[8];
    G220_Ent_005FEE10 *b, *e; char pad_0xad2[8];
    G220_Ow_005FEE10 *ow;
    void EnumProperties(G220_Cb_005FEE10 cb, void *ctx);
};
#pragma code_seg(".text$005FEE10")
void cSCExemplarPropertyHolder_005FEE10::EnumProperties(G220_Cb_005FEE10 cb, void *ctx)
{
    G220_Ent_005FEE10 *last = e;
    for (G220_Ent_005FEE10 *p = b; p != last; ++p)
        cb(p->val, ctx);
    G220_Ow_005FEE10 *o = ow;
    if (o) {
        G220_It_005FEE10 *it;
        G220_P_005FEE10 *pr;
        if (o->Cn()->Begin(&it)) {
            while (it->Next(0x452160ec, &pr)) {
                unsigned id = pr->Id();
                G220_Ent_005FEE10 *f = b;
                int len = e - b;
                while (len > 0) {
                    int half = len >> 1;
                    if (f[half].key < id) { f = f + half + 1; len = len - half - 1; }
                    else len = half;
                }
                if (f == e || f->key != id)
                    cb(pr, ctx);
                pr->Release();
            }
            it->Rl();
        }
    }
}
#pragma code_seg()
