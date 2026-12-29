struct G196O_00692D50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void V3c(void *p, int a); };
struct G196Vec_00692D50 {
    float *b, *e, *c;
    void Resize_00464130(unsigned n, float *v);
};
void __cdecl FUN_005ffcc0(G196O_00692D50 *o, unsigned id, G196Vec_00692D50 *v);
void __cdecl FUN_005fe750(G196O_00692D50 *o, unsigned id, G196Vec_00692D50 *v);
void *__cdecl FUN_005fd840(unsigned n);
struct G196Ct_00692D50 { void *Init_005fde50(unsigned id); };
void __cdecl FUN_0090cf63(void *p);
#pragma code_seg(".text$00692D50")
void __stdcall ChangeBudgetItemLocalFunding_00692D50(G196O_00692D50 *o, unsigned idx, float *val)
{
    G196Vec_00692D50 v;
    v.b = 0; v.e = 0; v.c = 0;
    FUN_005ffcc0(o, 0xea54d287, &v);
    if (idx >= (unsigned)(v.e - v.b)) {
        float z = 0;
        v.Resize_00464130(idx + 1, &z);
    }
    v.b[idx] = *val * 100.0f;
    G196Ct_00692D50 *t = (G196Ct_00692D50 *)FUN_005fd840(0x1c);
    void *r = t ? t->Init_005fde50(0xea54d287) : 0;
    o->V3c(r, 0);
    FUN_005fe750(o, 0xea54d287, &v);
    if (v.b) FUN_0090cf63(v.b);
}
#pragma code_seg()
