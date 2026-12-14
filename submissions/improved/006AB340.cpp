//@@block 006AB340
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define AT(T,o) (*(T*)((char*)this+(o)))
extern "C" void FUN_0090cf63(void*);
double FUN_009eff60(double);
struct Info { __int64 a; int b, c; int n; int d; int e; float f; };
struct Ent {
    int key; int pad; Info info;
    char done; int n; int maxv; int cur; float f; int r0; };
struct VecE {
    Ent* b; Ent* e; Ent* c;
    void FUN_006aaa80(Ent*, Ent*, char*, int, int);
};
struct TNode { char color; TNode* p; TNode* l; TNode* r; int key; int val; };
__forceinline TNode* TreeInc(TNode* n) {
    TNode* r = n;
    TNode* x = n->r;
    if (x) {
        r = x;
        x = r->l;
        while (x) { r = x; x = r->l; }
    } else {
        x = n->p;
        if (n == x->r) {
            do { r = x; x = x->p; } while (r == x->r);
        }
        if (r->r != x) r = x;
    }
    return r;
}
struct Svc {
    V16 V16 V16 V1 V1 V1 virtual char Query(int, int, Info*);
    V1 V1 virtual void Set(int, int, float*);
};
extern Svc* DAT_00b43d64;
struct Dm { V4 V4 V1 V1 V1 virtual __int64 Pop(); };
struct DmAll { V16 V1 V1 V1 virtual char IsA(); };
struct DMap { Dm** FUN_00497a00(int*); };
struct DS {
    V4 V4 V1 V1 virtual float* F1();
    V1 virtual float* F2();
    void Run();
};
#pragma code_seg(".text$006AB340")
void DS::Run()
{
    int cur;
    char tmp;
    Dm *d;
    Ent e;
    if (AT(int, 0x5c) != 0)
    {
        Info info;
        int sum0;
        __int64 sum64;
        sum0 = 0;
        sum64 = 0;
        {
            float* pf1 = F1();
            float* pf2 = F2();
            TNode* head = AT(TNode*, 0x58);
            TNode* it = head->l;
            Svc* svc = DAT_00b43d64;
            {
                VecE v;
                v.b = 0;
                v.e = 0;
                v.c = 0;
                Ent* end = 0;
                if (it != head)
                {
                    do
                    {
                        info.f = 0;
                        if (svc->Query(it->key, it->val, &info))
                        {
                            e.key = it->key;
                            e.info = info;
                            e.done = 0;
                            e.n = info.n;
                            int *ps_cur = &e.cur;
                            e.f = info.f;
                            *ps_cur = (int)FUN_009eff60((float)info.n * e.f + 0.5f);
                            e.maxv = (int)FUN_009eff60(((float)e.n * *pf2 + 0.5f));
                            if (end != v.c)
                            {
                                if (end)
                                {
                                    *end = e;
                                }
                                end = end + 1;
                                v.e = end;
                            }
                            else
                            {
                                v.FUN_006aaa80(end, &e, &tmp, 1, 1);
                                end = v.e;
                            }
                            sum64 += e.cur;
                            sum0 += e.n;
                        }
                        it = TreeInc(it);
                    }
                    while (it != head);
                }
                int count = end - v.b;
                float fs = (float)sum0;
                int delta = (int)FUN_009eff60(fs * *pf1 + 0.5f) - (int)sum64;
                float ratio = (float)delta / fs;
                int rs = sum0;
                unsigned left = count;
                if (delta != 0)
                {
                    do
                    {
                        if (left == 0)
                        {
                            break;
                        }
                        if (count > 0)
                        {
                            int i = 0;
                            {
                                char* q = (char*)v.b + 0x28;
                                do
                                {
                                    if (*q == 0)
                                    {
                                        int n = *(int*)(q + 4);
                                        float val = (float)n * ratio;
                                        int a;
                                        if (delta < 0)
                                        {
                                            float t = (val - 0.5f) + 12582912.0f;
                                            {
                                                int r = *(int*)&t + 0xb4c00000;
                                                int r1 = r + 1;
                                                if (val == (float)r1)
                                                {
                                                    r = r1;
                                                }
                                                a = r;
                                                if (r < delta)
                                                {
                                                    a = delta;
                                                }
                                            }
                                            cur = *(int*)(q + 0xc);
                                            if (a + cur < 0)
                                            {
                                                a = -cur;
                                            }
                                            else
                                            {
                                                goto done;
                                            }
                                        }
                                        else
                                        {
                                            float t = (val + 0.5f) + 12582912.0f;
                                            int r = *(int*)&t + 0xb4c00000;
                                            int r1 = r - 1;
                                            if (val == (float)r1)
                                            {
                                                r = r1;
                                            }
                                            a = r;
                                            cur = *(int*)(q + 0xc);
                                            if (r > delta)
                                            {
                                                a = delta;
                                            }
                                            {
                                                int mx = *(int*)(q + 8);
                                                if (a + cur <= mx)
                                                {
                                                    goto done;
                                                }
                                                a = mx - cur;
                                            }
                                        }
                                        --left;
                                        rs -= n;
                                        *q = 1;
                                        done:
                                        cur += a;
                                        delta -= a;
                                        *(int*)(q + 0xc) = cur;
                                        if (delta == 0)
                                        {
                                            break;
                                        }
                                    }
                                    i++;
                                    q += 0x40;
                                }
                                while (i < count);
                            }
                        }
                        ratio = (float)delta / rs;
                    }
                    while (delta != 0);
                }
                TNode* mh = AT(TNode*, 0x4c);
                DMap* dm = (DMap*)((char*)this + 0x4c);
                TNode* m = mh->l;
                if (mh != m)
                {
                    do
                    {
                        DmAll* o = (DmAll*)m->val;
                        if (o->IsA())
                        {
                            ((int*)o)[0x10] = 0;
                            ((int*)o)[0x11] = 0;
                        }
                        m = TreeInc(m);
                    }
                    while (m != mh);
                }
                if (count > 0)
                {
                    int* p = (int*)((char*)v.b + 0x20);
                    {
                        int k_661 = count;
                        do
                        {
                            float f = (float)p[5] / p[3];
                            svc->Set(p[-8], p[0], &f);
                            d = *dm->FUN_00497a00(p - 5);
                            __int64 t = d->Pop() + p[5];
                            if (0 > t)
                            {
                                t = 0;
                            }
                            p += 0x10;
                            *(__int64*)((int*)d + 0x10) = t;
                        }
                        while (--k_661);
                    }
                }
                if (v.b)
                {
                    FUN_0090cf63(v.b);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: final loop called d->Pop() on an uninitialised d (the map lookup FUN_00497a00(p-5) came after the use, one entry late); Info/Ent carried _pad_prm arrays so Ent was not 0x40 bytes (vector stride/count wrong vs the raw 0x40 offsets); Info.f/Ent.f are float (fmul dword), not int; the delta loop broke before storing cur+a for the last adjusted entry; sum0 is int (fild), and info.f is zeroed before every Query including the first; volatile removed
// improves: 006AB340
