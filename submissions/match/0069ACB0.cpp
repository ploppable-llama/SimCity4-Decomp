//@@block 0069ACB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Str753 {
    V4 V1 virtual void GetU8(unsigned char* v); V1 virtual void GetU16(unsigned short* v);
    virtual void GetF(float* v); virtual void GetU(unsigned* v); V1 V1 V1 V1 V1 V1 V1 V1 virtual char Err();
};
struct Ref753 { V1 V1 virtual void Release(); };
struct Node753 { Node753* next; Node753* prev; void* val; };
struct Alloc753 { V1 V1 V1 virtual Node753* Alloc(int n); };
struct Loc753 { V4 V1 virtual void Get(unsigned a, unsigned b, Alloc753** out); };
struct AllocRef { Alloc753* p; void Release(); };
struct Key753 { Ref753* occ; float f1; float f2; unsigned char d; };
struct Pair753 { Key753 k; int v; };
struct FPair { float a; float b; };
struct KO753 { void* it; bool ok; };
struct Curve753 { void Add(KO753* o, const FPair* k); };
struct Mgr753 { Curve753* Find(const unsigned* k); };
struct M1753 { void*& At(const unsigned* k); };
struct M2753 { unsigned char& At(const unsigned* k); };
struct HN753 { char p[0x14]; int v; };
struct H753 { HN753* Find(const Key753* k); Pair753* Ins(const Pair753* p); };
struct Sim753 {
    unsigned p0; char ok; char p5[0x37]; char a3c[4]; Node753* lst; M2753 m2; char p45[0xb]; M1753 m1; char p51[0x13]; char a64[0x2c]; H753 h; char p91[0x40]; char d1; char d2; char d3;
    char Read(Str753* s);
};
extern Alloc753* g_b207e4;
extern Mgr753 g_b485e0;
char __cdecl Rd753(Str753* s, unsigned id, void* out, int f);
int __cdecl GrS753(Str753* s, char* v);
Loc753* __cdecl Loc0753();
#pragma code_seg(".text$0069ACB0")
char Sim753::Read(Str753* s)
{
    unsigned char b;
    char r = 0;
    if (!s->Err())
    {
        unsigned short ver;
        unsigned n;
        unsigned i;
        s->GetU16(&ver);
        if (ver != 4)
            return 0;
        ok = 1;
        Rd753(s, 0xc9bd939a, a3c, 0);
        Rd753(s, 0x797a4e8, a64, 0);
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            unsigned k;
            s->GetU(&k);
            void* p = 0;
            Rd753(s, 0xe7cdd662, &p, 0);
            m1.At(&k) = p;
        }
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            void* q = 0;
            Rd753(s, 0x26bb767e, &q, 0);
            Node753* head = lst;
            if (g_b207e4 == 0)
            {
                AllocRef al;
                al.p = 0;
                Loc753* l = Loc0753();
                if (l != 0)
                    l->Get(0x3ae4bea3, 0x3ae4beab, &al.p);
                g_b207e4 = al.p;
                al.Release();
            }
            Node753* nd = g_b207e4->Alloc(0xc);
            if (&nd->val != 0)
                nd->val = q;
            Node753* pr = head->prev;
            nd->next = head;
            nd->prev = pr;
            pr->next = nd;
            head->prev = nd;
        }
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            unsigned t;
            s->GetU(&t);
            unsigned key = t;
            s->GetU8(&b);
            m2.At(&key) = b;
        }
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            unsigned id;
            unsigned m;
            s->GetU(&id);
            Curve753* c = g_b485e0.Find(&id);
            s->GetU(&m);
            for (unsigned j = 0; j < m; j++)
            {
                float a, b;
                s->GetF(&a);
                s->GetF(&b);
                FPair fp;
                fp.a = a;
                fp.b = b;
                KO753 out;
                c->Add(&out, &fp);
            }
        }
        s->GetU(&n);
        for (i = 0; i < n; i++)
        {
            Ref753* q = 0;
            Key753 key;
            int val;
            Rd753(s, 0xe7cdd662, &q, 0);
            key.occ = q;
            s->GetF(&key.f1);
            s->GetF(&key.f2);
            s->GetU8(&key.d);
            s->GetU((unsigned*)&val);
            HN753* hn = h.Find(&key);
            int* pv;
            if (hn == 0)
            {
                Pair753 pair;
                pair.k = key;
                pair.v = 0;
                pv = &h.Ins(&pair)->v;
            }
            else
                pv = &hn->v;
            *pv = val;
            if (q != 0)
                q->Release();
        }
        GrS753(s, &d1);
        GrS753(s, &d2);
        GrS753(s, &d3);
        r = !s->Err();
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft set the allocator holder to 0 before its release call (0x411870), so the service reference was never released; original releases it after storing the global
