//@@block 006ABB50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned uint;
#include <math.h>
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
struct T { unsigned char color; T* parent; T* left; T* right; uint key; };
struct Dept {
  V4 virtual int f4(); V4 V1 virtual __int64 f10(); virtual __int64 f11(); V4 V1 V1 V1 virtual char f19();
  int pad[14]; __int64 x40;
};
struct TD : T { Dept* d; };
struct TM : T { int pad; __int64 val; };
struct E { uint a; uint dept; int p8, pc; __int64 amt; int p18; float f; };
struct Vec { E* first; E* last; E* end; int _pad_prm[10]; };
struct Svc { V16 V16 V16 V1 V1 virtual void f50(uint, Vec*); };
extern Svc* DAT_00b43d64;
struct LM { T* head; int n; __int64* FUN_006aaf80(uint*); void FUN_006a9cd0(T*); int _pad_prm[9]; };
struct DeptMap { T* head; int n; int x; Dept** FUN_00497a00(uint*); };
__forceinline T* Inc(T* x) {
  T* r = x;
  T* c = x->right;
  if (c) {
    r = c;
    c = r->left;
    while (c) { r = c; c = r->left; }
  } else {
    c = x->parent;
    while (r == c->right) { r = c; c = c->parent; }
    if (r->right != c) r = c;
  }
  return r;
}
struct Bud {
  V4 V4 V1 V1 virtual float* f10();
  char p04[12]; uint id; char p14[0x24]; float maxf; char p3c[0xe]; DeptMap depts; T* m58;
  void FUN_006abb50();
  short FUN_006ab810(float*, int, int);
};
#pragma code_seg(".text$006ABB50")
void Bud::FUN_006abb50()
{
    Bud* self = this;
    LM m;
    T *c_69;
    float *a_651;
    float f;
    m.head = 0;
    m.head = (T*)FUN_0090cf54(0x20);
    m.n = 0;
    m.head->color = 0;
    T* *ps_parent = &m.head->parent;
    *ps_parent = 0;
    m.head->left = m.head;
    m.head->right = m.head;
    uint cnt = 0;
    {
        T* h = depts.head;
        T* it = h->left;
        while (it != h)
        {
            Dept* d = ((TD*)it)->d;
            if (!d->f19())
            {
                cnt++;
            }
            else
            {
                if (d->f4() == 0)
                {
                    uint c_34 = it->key;
                    *m.FUN_006aaf80(&it->key) = 0;
                }
            }
            it = Inc(it);
        }
    }
    {
        Vec v;
        T* h = self->m58;
        for (T* it = h->left; it != h; it = Inc(it))
        {
            v.first = 0;
            v.last = 0;
            v.end = 0;
            Vec* a_98 = &v;
            DAT_00b43d64->f50(it->key, a_98);
            E* last = v.last;
            {
                E* e = v.first;
                if (e != last)
                {
                    E* c_188 = last;
                    do
                    {
                        if (e->a == self->id)
                        {
                            T* y = m.head;
                            T* x = y->parent;
                            if (x)
                            {
                                do
                                {
                                    if (!(x->key < e->dept))
                                    {
                                        y = x;
                                        x = x->left;
                                    }
                                    else
                                    {
                                        x = x->right;
                                    }
                                }
                                while (x);
                                if (y != m.head && e->dept >= y->key)
                                {
                                    TM* t = (TM*)y;
                                    t->val = (__int64)(t->val + (float)e->amt * e->f * 100.0f);
                                    ++cnt;
                                }
                            }
                        }
                        e++;
                    }
                    while (e != c_188);
                }
            }
            if (v.first)
            {
                FUN_0090cf63(v.first);
            }
        }
    }
    {
        T* h = m.head;
        T* it = h->left;
        if (it != h)
        {
            do
            {
                uint k = it->key;
                Dept* d = *self->depts.FUN_00497a00(&k);
                __int64 q = ((TM*)it)->val / 100;
                d->f11();
                d->x40 = q < 0 ? 0 : q;
                it = Inc(it);
            }
            while (it != h);
        }
    }
    {
        __int64 cur = 0, tot = 0;
        T* h = self->depts.head;
        for (T* it = h->left; it != h; it = Inc(it))
        {
            Dept* d = ((TD*)it)->d;
            cur += d->f11();
            tot += d->f10();
        }
        if (0 < tot)
        {
            float a = (float)cur;
            float pct = a * 100.0f / ((float)tot);
            float want = *self->f10() * 100.0f;
            if ((float)fabs(pct - want) > 0.5f)
            {
                float dd = (float)fabs(a - want * 0.01f * ((float)tot));
                if (dd > (float)cnt + 2.0f)
                {
                    if (pct < 0.0f)
                    {
                        pct = 0.0f;
                    }
                    float mx = self->maxf * 100.0f;
                    if (pct > mx)
                    {
                        pct = mx;
                    }
                    f = pct * 0.01f;
                    a_651 = (&f);
                    self->FUN_006ab810(a_651, 0, 1);
                }
            }
        }
    }
    if (m.n != 0)
    {
        T* x = m.head->parent;
        while (x)
        {
            m.FUN_006a9cd0(x->right);
            T* l = c_69 = x->left;
            FUN_0090cf63(x);
            x = l;
        }
        m.head->left = m.head;
        m.head->parent = 0;
        m.head->right = m.head;
        m.n = 0;
    }
    if (m.head)
    {
        FUN_0090cf63(m.head);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 006ABB50
// cleaner: clean replacement of a volatile draft (iterator copy), intrinsic fabs from math.h, cached map end
