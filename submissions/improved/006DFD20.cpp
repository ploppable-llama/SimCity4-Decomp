typedef unsigned U;
struct Obj { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int GetProps(); virtual int GetType(); };
struct Node { Node *next; Node *prev; Obj *o; };
struct List { Node *head; Node *Alloc(int, int); };
struct BitRef { U *p; U mask; };
struct BitIt {
    U *p; int off;
    __forceinline BitRef At(int i) const {
        int n = off + i;
        BitRef r;
        r.p = p + n / 32;
        n = n % 32;
        if (n < 0) { n += 32; --r.p; }
        r.mask = 1 << n;
        return r;
    }
};
struct BV { U *data; int off; U *fdata; int foff; U *eos; void Init(U n, int v); };
struct S {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void GetRange(Obj *, int, U *, U *);
  char pad[0x18];
  List list; long f20; U f24; void F(Obj *o); };
extern "C" void __cdecl F5fd450(int, U, int *);
extern "C" void __cdecl F5fe3c0(int, U, U);
extern "C" void __cdecl FFree(void *);
inline void *operator new(unsigned, void *p) { return p; }
template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }
#pragma code_seg(".text$006DFD20")
void S::F(Obj *o)
{
    if (o->GetType() != 0x278128a0)
        return;
    int props = o->GetProps();
    int cnt = 0;
    F5fd450(props, 0xcc0b0705, &cnt);
    if (cnt <= 0)
        return;
        {
            U bits = 0;
            o->AddRef();
            Node *h = list.head;
            Node *n = list.Alloc(1, 0);
            new (&n->o) Obj *(o);
            n->prev = h->prev;
            n->next = h;
            h->prev->next = n;
            h->prev = n;
            GetRange(o, 0, 0, &bits);
            F5fe3c0(o->GetProps(), 0xec0b0709, (1 << bits) - 1);
            U &lim = f24;
            BV bv;
            bv.data = 0; bv.off = 0; bv.fdata = 0; bv.foff = 0; bv.eos = 0;
            bv.Init(lim, 0);
            U *data = bv.data;
            for (Node *p = list.head->next; p != list.head; p = p->next)
            {
                if (p->o != o)
                {
                    U len, start;
                    GetRange(p->o, 0, &start, &len);
                    for (U i = 0; i < len; i++)
                    {
                        BitIt it; it.p = data; it.off = bv.off;
                        BitRef r = it.At(i + start);
                        *r.p |= r.mask;
                    }
                }
            }
            U e;
            for (e = 1; e < lim; )
            {
                U j;
                for (j = 0; j < bits; j++)
                {
                    BitIt it; it.p = data; it.off = bv.off;
                    BitRef r = it.At(j + e);
                    if (*r.p & r.mask)
                        break;
                }
                if (j >= bits)
                    break;
                e += j + 1;
            }
            F5fe3c0(o->GetProps(), 0xac0b070e, e);
            lim = Max(lim, bits + e);
            if (data)
                FFree(data);
        }
    }
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passes (0xec0b0709, mask) and (0xac0b070e, e) to the no-arg virtual GetProps (slot 6) instead of to the 3-arg cdecl 0x5fe3c0, places f24 after a 136-byte pad (original: this+0x24), uses volatile, and its goto done re-runs the bitmap fill loop; clean rewrite with bit-iterator helper and max() update
// improves: 006DFD20
