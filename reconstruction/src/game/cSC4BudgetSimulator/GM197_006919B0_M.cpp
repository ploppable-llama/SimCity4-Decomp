void __cdecl FUN_0090cf63(void *p);
struct G197E_006919B0 { unsigned a; unsigned b; unsigned pad[2]; long long amt; long long pad2; };
struct G197Vec_006919B0 {
    G197E_006919B0 *b, *e, *c;
    G197Vec_006919B0() { b = 0; e = 0; c = 0; }
    ~G197Vec_006919B0() { if (b) FUN_0090cf63(b); }
    unsigned size() const { return e - b; }
};
struct G197Y_006919B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void M34(long long v); };
struct G197X_006919B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual G197Y_006919B0* M50(unsigned v); };
struct G197B_006919B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual G197X_006919B0* GetItem(unsigned id); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual bool GetList(unsigned id, G197Vec_006919B0* out);  void RemoveBudgetItemFromBudget(unsigned id, unsigned idx); };
#pragma code_seg(".text$006919B0")
void G197B_006919B0::RemoveBudgetItemFromBudget(unsigned id, unsigned idx)
{
    G197Vec_006919B0 v;
    if (GetList(id, &v) && idx < v.size()) {
        G197E_006919B0 *e = &v.b[idx];
        G197X_006919B0 *x = GetItem(e->a);
        if (x) {
            G197Y_006919B0 *y = x->M50(e->b);
            if (y) y->M34(-e->amt);
        }
    }
}
#pragma code_seg()
