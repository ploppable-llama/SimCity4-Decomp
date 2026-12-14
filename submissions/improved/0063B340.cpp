//@@block 0063B340
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1
#define V16 V1  V4   V1 V4  V1 V1 V1 V1 V1 V4
void* FUN_0090cf54(uint n);
void FUN_0090cf63(void* p);
struct IV { void* a; void* b; void* c; void Copy(IV* o); };
struct Rec { int key; int x; int z; int i; int f10; int f14; int f18; IV v; };
struct RuleVal { char p[0xf]; int f10; int f14; };
struct Rule {
    char IsWB(int x, int z, int a, int b);
    int Test(int x, int z, void* t);
};
struct HNode { HNode* next; int key; Rule r; };
struct HT {
    long f0; HNode** b; HNode** e;
    RuleVal* At(int* k);
    __forceinline HNode* first() {
        for (uint i = 0; i < (uint)(e - b); i++)
            if (b[i]) return b[i];
        return 0;
    }
};
extern HT DAT_00b452b0;
struct T3 { int a, b, c; };
struct T3Vec {
    T3* b; T3* e; T3* c;
    void Ovf(T3* p, T3* v, void* tag, int a, int d);
};
struct RecVec {
    Rec* b; Rec* e; Rec* c;
    void Erase(Rec* f, Rec* l);
    void Ovf(Rec* p, Rec* v, void* tag, int a, int d);
    void PushB(Rec* r);
};
struct CI { int f0; int f4; int f8; struct ICC* fc; };
struct ICC { V16 V16 V4 V1 V1 virtual void Do(int* p); };
struct Rw { uint first; uint last; int x; };
struct Pt { int x; int z; };
struct NT {
    int f0; unsigned f4; T3Vec v3; char p0[0x54 - 0x14]; Rw* rows; char p1[9]; Pt* cells;
    char p2[0xcc - 0x64]; RecVec recs;
    CI* GetCell(int k);
    void Mark(Rec* r, int a);
    int Fn(int n, int* arg);
};
#define F240(t) (*(int*)((char*)(t) + 0x240))
#define F244(t) (*(int*)((char*)(t) + 0x244))
#pragma code_seg(".text$0063B340")
int NT::Fn(int n, int* arg)
{
    uint sz3;
    Rec rec;
    {
        int k;
        char pending = 0;
        {
            char found;
            uint cnt;
            rec.v.a = 0;
            rec.v.b = 0;
            rec.v.c = 0;
            recs.Erase(recs.b, recs.e);
            int idx;
            for (idx = 0; idx < n; idx++)
            {
                found = 0;
                for (uint c = rows[idx].first; c <= rows[idx].last; c++)
                {
                    int x = cells[c].x;
                    int a_336 = (cells[c].z << 16) + x;
                    CI* ci = GetCell(a_336);
                    if (ci && ci->fc)
                    {
                        ci->fc->Do(arg);
                        HT* ht = &DAT_00b452b0;
                        HNode* nd = ht->first();
                        HT* et = ht;
                        HNode* end = 0;
                        if (nd > 0)
                        {
                            do
                            {
                                if (*((char*)nd + 0xf1) && (ci->f8 & *(int*)((char*)nd + 0xec)))
                                {
                                    Rule* r = &nd->r;
                                    {
                                        if (r->IsWB(x, cells[c].z, F240(this), F244(this)) && r->Test(x, cells[c].z, this) == 0)
                                        {
                                            found = 1;
                                            if (!pending)
                                            {
                                                rec.x = x;
                                                rec.key = nd->key;
                                                pending = 1;
                                                rec.z = cells[c].z;
                                                rec.i = idx;
                                                Mark(&rec, 1);
                                            }
                                        }
                                    }
                                }
                                HNode* nx = nd->next;
                                if (nx)
                                {
                                    nd = nx;
                                }
                                else
                                {
                                    uint sz = ht->e - ht->b;
                                    uint bk = (uint)nd->key % sz;
                                    cnt = ht->e - ht->b;
                                    nd = 0;
                                    while (++bk < cnt)
                                    {
                                        nd = ht->b[bk];
                                        if (nd)
                                        {
                                            break;
                                        }
                                    }
                                }
                            }
                            while (nd != end);
                        }
                    }
                }
                if (!found && pending)
                {
                    long key = rec.key;
                    k = key;
                    int f = DAT_00b452b0.At(&k)->f10 + rec.i;
                    rec.f10 = f;
                    k = key;
                    {
                        {
                            int f14 = DAT_00b452b0.At(&k)->f14 + rec.i;
                            RecVec* rv = &recs;
                            Rec* pe = rv->e;
                            rec.f14 = f14;
                            if (pe != rv->c)
                            {
                                if (pe)
                                {
                                    pe->x = rec.x;
                                    pe->z = rec.z;
                                    pe->i = rec.i;
                                    pe->f14 = f14;
                                    pe->f18 = rec.f18;
                                    pe->f10 = f;
                                    pe->key = key;
                                    pe->v.Copy(&rec.v);
                                }
                                rv->e++;
                            }
                            else
                            {
                                void* a_135 = &arg;
                                rv->Ovf(pe, &rec, a_135, 1, 1);
                            }
                        }
                    }
                    T3* e3 = v3.e;
                    if (v3.c != e3)
                    {
                        if (v3.e)
                        {
                            e3->a = rec.x;
                            e3->b = rec.z;
                            e3->c = (int)arg;
                        }
                        v3.e++;
                        pending = 0;
                    }
                    else
                    {
                        uint one = 1;
                        sz3 = e3 - v3.b;
                        uint c_25 = one;
                        const uint* m = sz3 < c_25 ? &one : &sz3;
                        uint nc = *m + sz3;
                        T3* nb;
                        if (nc)
                        {
                            nb = (T3*)FUN_0090cf54(nc * 12);
                        }
                        else
                        {
                            nb = 0;
                        }
                        T3* d = nb;
                        for (T3* s = v3.b; s != e3; s++, d++)
                        {
                            if (d)
                            {
                                d->c = s->c;
                                d->b = s->b;
                                d->a = s->a;
                            }
                        }
                        if (d)
                        {
                            d->c = (int)arg;
                            d->a = rec.x;
                            d->b = rec.z;
                        }
                        T3* ne = d + 1;
                        if (v3.b)
                        {
                            FUN_0090cf63(v3.b);
                        }
                        v3.b = nb;
                        v3.c = nb + nc;
                        v3.e = ne;
                        pending = 0;
                    }
                }
            }
        }
        if (pending)
        {
            int key2 = rec.key;
            k = key2;
            rec.f10 = DAT_00b452b0.At(&k)->f10 + rec.i;
            k = key2;
            rec.f14 = DAT_00b452b0.At(&k)->f14 + rec.i;
            recs.PushB(&rec);
            T3* e4 = (&v3)->e;
            {
                T3 t;
                t.a = rec.x;
                t.b = rec.z;
                t.c = 4;
                if ((&v3)->c != e4)
                {
                    if (e4)
                    {
                        e4->a = t.a;
                        e4->b = t.b;
                        e4->c = t.c;
                    }
                    (&v3)->e++;
                    return n;
                }
                (&v3)->Ovf(e4, &t, &arg, 1, 1);
            }
        }
    }
    return n;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); cell callback is slot 38 (+0x98, draft +0x88); hash next-bucket scan read b[bk] before ++bk (revisits the same bucket); At(&k) was called before k = rec.key (uninitialised key); the final overflow push passed an uninitialised T3 instead of t = {x, z, 4}
// improves: 0063B340
