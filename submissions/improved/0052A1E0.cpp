//@@block 0052A1E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct O { V1 virtual void AddRef(); virtual void Release(); V16 V4 V4 V4 virtual char Has(unsigned f); V16 V4 V4 V1 V1 V1 virtual int Type(); };
struct HtNode { HtNode *next; O *val; };
struct Ht;
struct Iter { HtNode *cur; Ht *ht; };
struct Ht { int fn; HtNode **b; HtNode **e; HtNode **c; int n; void Init(int n); void Clear(); void Begin(Iter *it);
  __forceinline unsigned bucket_count() const { return e - b; }
  __forceinline unsigned bkt_num(O *k) const { return (unsigned)k % bucket_count(); }
  __forceinline unsigned count(O *k) const { unsigned nn = bkt_num(k); unsigned r = 0; for (HtNode *c = b[nn]; c; c = c->next) if (c->val == k) ++r; return r; }
};
struct P { V4 V4 V4 virtual int Group(); };
struct G44 { V16 V16 V1 virtual void Fill(Ht *h); };
extern G44 *DAT_00b43d44;
void __cdecl Del_90CF63(void *p);
struct Ref { O *p; };
struct S_0052A1E0 {
	char pad[0xa08];
	Ht hs;
	char GetInst(int g, Ht *h);
	Ref *F(Ref *out, P *p);
};
#pragma code_seg(".text$0052A1E0")
Ref *S_0052A1E0::F(Ref *out, P *p)
{
    HtNode *c;
    HtNode *nx;
    O *r = 0;
    Ht h;
    h.b = 0;
    h.e = 0;
    h.c = 0;
    h.n = 0;
    h.Init(100);
    int a_25 = p->Group();
    GetInst(a_25, &h);
    Iter it;
    h.Begin(&it);
    {
        HtNode *n = it.cur;
        Ht *t = it.ht;
        if (n)
        {
            O *o;
            do
            {
                o = n->val;
                if (o && o->Has(2) && !o->Has(1) && !o->Has(0x8000000) && !o->Has(0x10000000))
                {
                    int ty = o->Type();
                    if (ty != 0x34 && ty != 0x14 && hs.count(o) == 0)
                        goto found;
                }
                {
                    nx = n->next;
                    if (nx)
                    {
                        n = nx;
                    }
                    else
                    {
                        unsigned idx = t->bkt_num(n->val);
                        unsigned sz = t->bucket_count();
                        c = 0;
                        while (!c && ++idx < sz)
                            c = t->b[idx];
                        n = c;
                    }
                }
            }
            while (n);
            goto done;
            found:
            {
                o->AddRef();
                r = o;
            }
        }
    }
    done:
    DAT_00b43d44->Fill(&h);
    out->p = r;
    if (r)
    {
        r->AddRef();
    }
    h.Clear();
    if (h.b != 0)
    {
        Del_90CF63(h.b);
    }
    if (r)
    {
        r->Release();
    }
    return out;
}
#pragma code_seg()
// submitted: draft3-a; model claude-opus-5-5
// fixes-bug: iterator advance loaded buckets[idx] before incrementing idx, so it re-read the current bucket's head (endless loop); original is STLport while(!c && ++idx<sz) c=b[idx]
// improves: 0052A1E0
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0052A1E0
