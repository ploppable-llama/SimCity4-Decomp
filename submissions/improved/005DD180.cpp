//@@block 005DD180
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Fm5DD;
struct Rc5DD { int x0, y0, x1, y1; };
struct Im5DD {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual bool Init(int w, int h, Fm5DD f);
    V1 V1
    virtual bool Lock(int m);
    virtual void Unlock(int m);
    V4
    virtual Rc5DD *GetRect();
    V16 V4 V1
    virtual unsigned *Pixels();
    virtual int Stride();
};
struct Fa5DD { V1 V1 V1 virtual bool Create(Im5DD **p); };
extern "C" Fa5DD *DAT_00b43c9c;
struct Ref5DD {
    Im5DD *p;
    Ref5DD() : p(0) {}
    ~Ref5DD() { if (p) p->Release(); }
    Im5DD *operator->() const { return p; }
    operator Im5DD *() const { return p; }
    Im5DD **AsPPtr() { return &p; }
};
#pragma code_seg(".text$005DD180")
struct Fm5DD { int a, b; Fm5DD(int x, int y) : a(x), b(y) {} Fm5DD(const Fm5DD& o) : a(o.a), b(o.b) {} };
Im5DD *FUN_005dd180(Im5DD **a)
{
    Rc5DD *r = a[0]->GetRect();
    int h = r->y1 - r->y0;
    int w = r->x1 - r->x0;
    Ref5DD p;
    if (!DAT_00b43c9c->Create(p.AsPPtr()) || !p->Init(w, h, Fm5DD(9, 0x20)))
        return 0;
    if (p->Lock(0x8040))
    {
        if (a[0]->Lock(0x40))
        {
            if (a[1]->Lock(0x40))
            {
                if (a[2]->Lock(0x40))
                {
                    if (a[3]->Lock(0x40))
                    {
                        unsigned *d = p->Pixels();
                        unsigned *s0 = a[0]->Pixels();
                        unsigned *s1 = a[1]->Pixels();
                        unsigned *s2 = a[2]->Pixels();
                        unsigned *s3 = a[3]->Pixels();
                        int dd = p->Stride();
                        int d0 = a[0]->Stride();
                        int d1 = a[1]->Stride();
                        int d2 = a[2]->Stride();
                        int d3 = a[3]->Stride();
                        for (int y = 0; y < h; y++)
                        {
                            for (int x = 0; x < w; x++)
                            {
                                unsigned c0 = s0[x];
                                unsigned c1 = s1[x];
                                unsigned c2 = s2[x];
                                unsigned c3 = s3[x];
                                d[x] = ((((c3 & 0x30303) + (c2 & 0x30303) + (c1 & 0x30303) + (c0 & 0x30303) + 2) & 0xc0c0c)
                                    + (c3 & 0xfcfcfc) + (c2 & 0xfcfcfc) + (c1 & 0xfcfcfc) + (c0 & 0xfcfcfc)) >> 2;
                            }
                            d = (unsigned *)((char *)d + dd);
                            s0 = (unsigned *)((char *)s0 + d0);
                            s1 = (unsigned *)((char *)s1 + d1);
                            s2 = (unsigned *)((char *)s2 + d2);
                            s3 = (unsigned *)((char *)s3 + d3);
                        }
                        a[3]->Unlock(0x40);
                    }
                    a[2]->Unlock(0x40);
                }
                a[1]->Unlock(0x40);
            }
            a[0]->Unlock(0x40);
        }
        p->Unlock(0x8040);
    }
    if (p)
        p->AddRef();
    return p;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft unlocks p (0x8040) and a[0] right after locking them instead of after the blend, passes Fm(9,true)=1 instead of 0x20, and leaks p on Create failure (Release dead after return); rewritten with an auto-ref holder, unlock chain in reverse order
// improves: 005DD180
