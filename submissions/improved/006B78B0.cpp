//@@block 006B78B0
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##a) V4(a##b) V4(a##c) V4(a##d)
#define V64(a) V16(a##a) V16(a##b) V16(a##c) V16(a##d)
struct cVal {
    V4(a)
    virtual unsigned Count();
    V4(b) V4(c) V4(d) V16(e) V16(f) V16(k) V16(l) V4(m) V4(n) V4(o)
    virtual void x93(); virtual void x94();
    virtual unsigned char* RefU8();
    V4(g) virtual void g4(); virtual void g5(); virtual void g6();
    virtual unsigned* RefU32();
    V4(i) virtual void i4(); virtual void i5(); virtual void i6();
    virtual int* RefF32();
};
struct cProp {
    V4(a)
    virtual void x4();
    virtual cVal* GetVal();
};
struct cHolder {
    V4(a) V4(b)
    virtual void x8();
    virtual cProp* Get(unsigned id);
};
struct cRes { virtual void x0(); virtual void AddRef(); virtual void Release(); };
struct cResMgr {
    V4(a)
    virtual void x4(); virtual void x5();
    virtual cRes* Find(unsigned id, unsigned flags);
};
extern cResMgr* DAT_00b43d74;
extern "C" {
char FUN_005fd480(cHolder*, unsigned, void*);
char FUN_005fd3c0(cHolder*, unsigned, void*);
char FUN_005fd390(cHolder*, unsigned, void*);
char FUN_005fd450(cHolder*, unsigned, void*);
char FUN_005ffc00(cHolder*, unsigned, void*);
void* FUN_005e55e0(unsigned);
void FUN_005e5620(void*);
void FUN_0090cf63(void*);
void* FUN_0090cf54(unsigned);
}
struct cPt { int a; int b; };
struct cPts { cPt* b; cPt* e; cPt* c; };
struct cCurve {
    cPt* b; cPt* e; cPt* c; int d;
    cCurve* Ctor();
    short Set(cProp*);
    void Assign(cPts*);
};
struct cCurves {
    cCurve* b; cCurve* e; cCurve* c;
    void Erase(cCurve*, cCurve*);
    void Insert(cCurve*, unsigned, cCurve*);
};
struct cDensMap { int h[3]; int* Index(int*); };
struct cNode { int c0; int c1; cNode* l; cNode* r; };
struct cHdr { int c0; cNode* p; cHdr* l; cHdr* r; };
struct cPctMap { cHdr* h; unsigned n; int* Index(unsigned*); void EraseSub(cNode*); };
struct cSC4GrowthDeveloper {
    char p0[0x30];
    cHolder* mH;
    cRes* m34;
    unsigned m38, m3c;
    char p40[5];
    unsigned char m45, m46, m47;
    cCurve* m48; cCurve* m4c;
    cCurve** m50;
    char p54[8];
    cCurve* m5c; cCurve* m60; cCurve* m64; cCurve* m68; cCurve* m6c; cCurve* m70;
    cCurve* m74; cCurve* m78; cCurve* m7c; cCurve* m80; cCurve* m84; cCurve* m88; cCurve* m8c;
    unsigned m90, m94, m98;
    unsigned char m9c;
    char p9d[3];
    cCurves mA0;
    unsigned char mAC, mAD, mAE, mAF;
    cDensMap mB0;
    unsigned mBC;
    cPctMap mC0;
    char pc8[4];
    unsigned mCC, mD0;
    char pd4[0x124 - 0xd4];
    char m124[0xc];
    char m130[0xc];
    void SetTractSize(unsigned);
    void ReadSimulatorTunableValues();
};
#define LOADCURVE(id, f) { \
    cProp* p = mH->Get(id); \
    if (p != 0) { \
        if (f == 0) { \
            cCurve* c = (cCurve*)FUN_005e55e0(0x10); \
            f = c != 0 ? c->Ctor() : 0; \
        } \
        f->Set(p); \
    } else { \
        cCurve* c = f; \
        if (c != 0) { \
            if (c->b != 0) FUN_0090cf63(c->b); \
            FUN_005e5620(c); \
            f = 0; \
        } \
    } }
#pragma code_seg(".text$006B78B0")
void cSC4GrowthDeveloper::ReadSimulatorTunableValues()
{
    unsigned char cnt;
    unsigned key;
    unsigned u;
    unsigned char b;
    unsigned char v1;
    unsigned char v2;
    int k;
    unsigned ts;
    if (FUN_005fd480(mH, 0x21, &u))
    {
        mCC = u;
    }
    if (FUN_005fd3c0(mH, 0x87cd6300, &b))
    {
        mD0 = b;
    }
    {
        unsigned rid;
        if (FUN_005fd480(mH, 0x87cd6301, &rid))
        {
            if (0 != m34)
            {
                m34->Release();
            }
            m34 = DAT_00b43d74->Find(rid, 0x20000);
            if (m34 != 0)
            {
                m34->AddRef();
            }
        }
    }
    {
        if (FUN_005fd3c0(mH, 0x87cd6310, &ts))
        {
            SetTractSize(ts);
        }
    }
    if (FUN_005fd3c0(mH, 0x87cd6330, &v1))
    {
        m3c = v1;
    }
    if (FUN_005fd3c0(mH, 0x87cd6332, &v2))
    {
        m38 = v2;
    }
    {
        cProp* p = mH->Get(0x87cd6333);
        if (p != 0)
        {
            unsigned char* d = p->GetVal()->RefU8();
            m45 = d[0];
            m46 = d[1];
        }
    }
    m47 = 0;
    FUN_005fd390(mH, 0x87cd633f, &m47);
    cCurve** c_40 = m50;
    LOADCURVE(0x87cd6340, m48)
    LOADCURVE(0x87cd6398, m4c)
    LOADCURVE(0x87cd6343, m60)
    LOADCURVE(0x87cd6344, m64)
    LOADCURVE(0x87cd6345, m68)
    LOADCURVE(0x87cd6391, m6c)
    LOADCURVE(0x87cd6392, m70)
    LOADCURVE(0x87cd6341, m5c)
    {
        int i;
        for (i = 0; i < 4; i++) {
            cProp* p = mH->Get(0x87cd634b + i);
            cCurve** a = c_40;
            if (p != 0) {
                if (a[i] == 0) {
                    cCurve* c = (cCurve*)FUN_005e55e0(0x10);
                    cCurve* r = c != 0 ? c->Ctor() : 0;
                    m50[i] = r;
                }
                m50[i]->Set(p);
            } else {
                cCurve* c = a[i];
                if (c != 0) {
                    if (c->b != 0) FUN_0090cf63(c->b);
                    FUN_005e5620(c);
                    m50[i] = 0;
                }
            }
        }
    }
    LOADCURVE(0x87cd6348, m74)
    LOADCURVE(0x87cd6349, m78)
    LOADCURVE(0x87cd634a, m7c)
    LOADCURVE(0x87cd6347, m80)
    LOADCURVE(0x87cd6346, m84)
    LOADCURVE(0x87cd6399, m88)
    LOADCURVE(0x87cd6397, m8c)
    m90 = 0x50;
    FUN_005fd450(mH, 0x87cd6357, &m90);
    m94 = 0x50;
    FUN_005fd450(mH, 0x87cd6355, &m94);
    if (!FUN_005fd450(mH, 0x87cd6354, &m98))
    {
        m98 = m94;
    }
    m9c = 0;
    FUN_005fd390(mH, 0x87cd6356, &m9c);
    {
        cCurves* v = &mA0;
        cnt = 0;
        v->Erase(v->b, v->e);
        void* a_51 = &cnt;
        FUN_005fd3c0(mH, 0x87cd6360, a_51);
        {
            unsigned n = cnt;
            cCurve t;
            cCurve* px = t.Ctor();
            cCurve* e = v->e;
            cCurve* s = v->b;
            if (n < (unsigned)(e - s))
            {
                v->Erase(s + n, e);
            }
            else
            {
                v->Insert(v->e, n - (v->e - s), px);
            }
            if (t.b != 0)
            {
                FUN_0090cf63(t.b);
            }
        }
        {
            unsigned id = 0x87cd6360;
            int i = 0;
            if (cnt > 0)
            {
                int off = 0;
                do
                {
                    cProp* p;
                    id++;
                    p = mH->Get(id);
                    if (p != 0)
                    {
                        ((cCurve*)((char*)v->b + off))->Set(p);
                    }
                    else
                    {
                        cPts tmp;
                        cPt* pos;
                        cPt* nb;
                        cPt* d;
                        cPt* src;
                        cPt* fin;
                        tmp.b = 0;
                        tmp.e = 0;
                        tmp.c = 0;
                        pos = tmp.e;
                        nb = (cPt*)FUN_0090cf54(8);
                        d = nb;
                        src = tmp.b;
                        cPt* c_189 = *(cPt* *)&pos;
                        if (src != c_189)
                        {
                            do
                            {
                                if (d != 0)
                                {
                                    d->a = src->a;
                                    d->b = src->b;
                                }
                                src++;
                                d++;
                            }
                            while (src != pos);
                        }
                        if (d != 0)
                        {
                            d->a = 0;
                            d->b = 0;
                        }
                        fin = d + 1;
                        if (tmp.b != 0)
                        {
                            FUN_0090cf63(tmp.b);
                        }
                        tmp.b = nb;
                        tmp.e = fin;
                        tmp.c = nb + 1;
                        ((cCurve*)((char*)v->b + off))->Assign(&tmp);
                        if (tmp.b != 0)
                        {
                            FUN_0090cf63(tmp.b);
                        }
                    }
                    i++;
                    off += 0x10;
                }
                while (i < cnt);
            }
        }
    }
    FUN_005fd3c0(mH, 0x87cd6373, &mAC);
    FUN_005fd3c0(mH, 0x87cd6370, &mAD);
    FUN_005fd3c0(mH, 0x87cd6371, &mAE);
    FUN_005fd3c0(mH, 0x87cd6372, &mAF);
    {
        cDensMap* dm = &mB0;
        cProp* p;
        k = 1;
        *dm->Index(&k) = 0x3e4ccccd;
        k = 2;
        *dm->Index(&k) = 0x3e4ccccd;
        k = 3;
        int* a_17 = &k;
        *dm->Index(a_17) = 0x3e4ccccd;
        p = mH->Get(0x87cd6380);
        if (p != 0)
        {
            int* f = p->GetVal()->RefF32();
            k = 1;
            *dm->Index(&k) = f[0];
            k = 2;
            *dm->Index(&k) = f[1];
            k = 3;
            *dm->Index(&k) = f[2];
        }
    }
    {
        unsigned char v = 1;
        FUN_005fd3c0(mH, 0x87cd6381, &v);
        mBC = v;
    }
    {
        cPctMap* pm = &mC0;
        cProp* p;
        if (pm->n != 0)
        {
            cNode* n = pm->h->p;
            if (n != 0)
            {
                do
                {
                    cNode* l;
                    {
                        cNode* a_190 = n->r;
                        pm->EraseSub(a_190);
                    }
                    l = n->l;
                    FUN_0090cf63(n);
                    n = l;
                }
                while (n != 0);
            }
            pm->h->l = pm->h;
            pm->h->p = 0;
            pm->h->r = pm->h;
            pm->n = 0;
        }
        p = mH->Get(0x87cd63a0);
        if (p != 0)
        {
            cVal* val = p->GetVal();
            unsigned* a = val->RefU32();
            unsigned n = val->Count();
            unsigned i = 0;
            if (n > 0)
            {
                do
                {
                    key = a[i];
                    float f = (float)a[i + 1] * 0.01f;
                    i++;
                    *pm->Index(&key) = *(int*)&f;
                    i++;
                }
                while (i < n);
            }
        }
    }
    FUN_005ffc00(mH, 0xcab1ce3a, m124);
    FUN_005ffc00(mH, 0xcab1ce3c, m130);
}
#pragma code_seg()

// submitted: wave12-a; model claude-opus-5-5
// improves: 006B78B0
// submitted: noratheexplora
// fixes-bug: 0x87cd63a0 loop read a[i+2] as the percentage; the original reads a[i] and a[i+1], then i += 2
// improves: 006B78B0
