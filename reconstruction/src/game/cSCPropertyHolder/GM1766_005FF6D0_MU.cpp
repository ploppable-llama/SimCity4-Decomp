struct P5F_005FF6D0 { virtual void f0_005FF6D0(); virtual void AddRef(); virtual void Release(); virtual unsigned GetID(); };
struct KV5F_005FF6D0 { unsigned id; P5F_005FF6D0* p; };
struct C5F_005FF6D0 { };
struct V5F_005FF6D0 { KV5F_005FF6D0* b; KV5F_005FF6D0* e; KV5F_005FF6D0 *Ins(KV5F_005FF6D0*, const KV5F_005FF6D0*); };
KV5F_005FF6D0 *__cdecl LB_5fe940_005FF6D0(KV5F_005FF6D0 *f, KV5F_005FF6D0 *l, const KV5F_005FF6D0 *k, C5F_005FF6D0 c, int *d); // 0x5FE940
struct H5F_005FF6D0 { char pad_u1[8]; V5F_005FF6D0 v; void AddProperty(P5F_005FF6D0* p, int); };
//<<
#pragma code_seg(".text$005FF6D0")
void H5F_005FF6D0::AddProperty(P5F_005FF6D0* p, int)
{
    unsigned id = p->GetID();
    KV5F_005FF6D0 *e = v.e;
    KV5F_005FF6D0 kv;
    kv.p = 0;
    kv.id = id;
    V5F_005FF6D0 *w = &v;
    C5F_005FF6D0 c;
    KV5F_005FF6D0 *it = LB_5fe940_005FF6D0(w->b, e, &kv, c, 0);
    if (it != e && it->id == id)
    {
        P5F_005FF6D0 *old = it->p;
        if (p != old)
        {
            p->AddRef();
            it->p = p;
            if (old)
                old->Release();
        }
    }
    else
    {
        p->AddRef();
        kv.p = p;
        w->Ins(it, &kv);
        p->Release();
    }
}
#pragma code_seg()
//>>
