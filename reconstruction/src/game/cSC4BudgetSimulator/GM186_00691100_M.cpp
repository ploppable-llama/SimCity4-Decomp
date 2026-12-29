struct G186H_00691100 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void Set(void*, int); };
struct G186P_00691100 { G186P_00691100* Ctor(unsigned id); };
struct G186Vec_00691100 { long long *b, *e, *c; };
void FUN_005ffd80(G186H_00691100*, unsigned, G186Vec_00691100*);
void FUN_005fe7f0(G186H_00691100*, unsigned, G186Vec_00691100*);
void* FUN_005fd840(unsigned);
void FUN_0090cf63(void*);
void __stdcall ChangeBudgetItemCost_00691100(G186H_00691100* h, unsigned idx, unsigned lo, unsigned hi);
#pragma code_seg(".text$00691100")
void __stdcall ChangeBudgetItemCost_00691100(G186H_00691100* h, unsigned idx, unsigned lo, unsigned hi)
{
    G186Vec_00691100 v;
    v.b = 0; v.e = 0; v.c = 0;
    FUN_005ffd80(h, 0xea54d286, &v);
    if (idx >= (unsigned)(v.e - v.b)) {
        if (v.b) FUN_0090cf63(v.b);
        return;
    }
    ((unsigned*)v.b)[idx * 2] = lo;
    ((unsigned*)v.b)[idx * 2 + 1] = hi;
    G186P_00691100* p = (G186P_00691100*)FUN_005fd840(0x1c);
    h->Set(p ? p->Ctor(0xea54d286) : 0, 0);
    FUN_005fe7f0(h, 0xea54d286, &v);
    if (v.b) FUN_0090cf63(v.b);
}
#pragma code_seg()
