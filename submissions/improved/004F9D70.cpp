#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct IA {
    virtual bool QI(unsigned id, void **o);
    virtual void AddRef();
    virtual void Release();
    virtual void S3(int a, int b, int c);
    virtual int S4(int a);
    virtual bool S5(unsigned a, int b, int c, int d);
};
struct AR {
    IA *p;
    AR() : p(0) {}
    ~AR() { if (p) p->Release(); }
    AR& operator=(const AR&);
    void** AsPP() { if (p) { IA* t = p; p = 0; t->Release(); } return (void**)&p; }
    IA* operator->() const { return p; }
};
struct Mgr;
struct MgrRef {
    Mgr *p;
    __forceinline MgrRef& operator=(Mgr* o);
};
struct Snd {
    int ref; unsigned key; unsigned id; AR a0c; AR a10; MgrRef mgr; int a18;
    char p1c[0x10]; unsigned a2c; int a30; float a34; float a38; char p3c[0x14]; int a50;
    Snd();
    void Release();
    bool Pause(int f);
    bool Add(Snd *s);
    void SetVolume(float v);
    void Sync();
};
struct SndPtr {
    Snd *p;
    SndPtr() : p(0) {}
    SndPtr(Snd* s) : p(s) { if (p) p->ref++; }
    ~SndPtr() { if (p) p->Release(); }
    Snd** AsPP() { if (p) { Snd* t = p; p = 0; t->Release(); } return &p; }
    Snd* operator->() const { return p; }
    operator Snd*() const { return p; }
};
struct HNode { HNode *next; unsigned key; };
struct HSet {
    int x; HNode **b; HNode **e;
    struct it { HNode* n; HSet* s; it(HNode* a, HSet* b) : n(a), s(b) {} bool operator!=(const it& o) const { return n != o.n; } };
    __forceinline unsigned bkt(unsigned k) const { return k % (unsigned)(e - b); }
    __forceinline it find(unsigned k) {
        HNode* n;
        for (n = b[bkt(k)]; n && !(n->key == k); n = n->next) {}
        return it(n, this);
    }
    __forceinline it end() { return it(0, this); }
};
struct SndMap { Snd** Index(const unsigned* k); };
struct SLNode { SLNode *next; SLNode *prev; Snd *val; };
struct SndList { SLNode *head; void push_back(Snd* const& v); };
struct Curve { float Get(float v); };
struct Pool {
    int x; struct H { char p[8]; void *free; int used; } *h;
    void *TakeBlock();
    __forceinline void* Alloc() {
        void* p = h->free;
        if (!p) p = TakeBlock();
        h->free = *(void**)p;
        h->used++;
        return p;
    }
};
extern Pool g_sndPool_b098d0;
extern unsigned g_nextSoundId_b098c0;
struct IFac {
    V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1
    virtual bool Get(unsigned key, int a, int b, unsigned c, void **o);
};
struct Mgr {
    V1
    virtual void AddRef();
    virtual void Release();
    char p4[0x10]; int a14; int a18; char p1c[0x18];
    HSet ids; SndMap& map() { return *(SndMap*)&ids; }
    char p40[8]; SndList list; unsigned a4c; int a50; unsigned a54; unsigned a58; int a5c;
    IFac *fac; unsigned a64; unsigned a68; int a6c; Curve curve;
    bool Stop(unsigned id, bool f);
    bool Find1(unsigned key, Snd **p, int *c);
    bool Find2(unsigned key, Snd **p, int *c);
    bool Find3(unsigned key, Snd **p);
    bool Start(unsigned key, unsigned id, unsigned char flags);
};
__forceinline MgrRef& MgrRef::operator=(Mgr* o)
{
    Mgr* old = p;
    if (o != old) {
        if (o) o->AddRef();
        p = o;
        if (old) old->Release();
    }
    return *this;
}
#pragma code_seg(".text$004F9D70")
bool Mgr::Start(unsigned key, unsigned id, unsigned char flags)
{
    if (ids.find(id) != ids.end())
        Stop(id, true);
    SndPtr p;
    int cnt;
    bool f = Find1(key, &p.p, &cnt);
    Snd* q = p;
    if (f && q->a10->S4(0x33) == 0 && (unsigned)(a18 - q->a30) < 0x32)
        return false;
    if (q) { p.p = 0; q->Release(); }
    f = Find2(key, &p.p, &cnt);
    q = p;
    if (f && q->a10->S4(0x33) == 0 && !(a54 < a68 && (unsigned)cnt < a64))
        return false;
    AR b;
    AR a;
    if (!fac->Get(key, 0, 0, 0x206077d2, b.AsPP()))
        return false;
    if (!b->QI(0xfd584467, a.AsPP()))
        return false;
    if (id == 0) {
        unsigned v = g_nextSoundId_b098c0;
        if (v == 0)
            v = 1;
        id = v;
        g_nextSoundId_b098c0 = v + 1;
    }
    SndPtr s(new (g_sndPool_b098d0.Alloc()) Snd);
    s->mgr = this;
    s->a0c = b;
    s->a10 = a;
    s->id = id;
    s->key = key;
    s->a18 = 0x400;
    s->a30 = a18;
    if (flags & 1)
        s->a2c |= 0x20;
    float pct = (float)a->S4(0x38) * 0.01f;
    float v = pct * 100.0f;
    s->a34 = v;
    s->a38 = v * 4.0f;
    s->Pause(1);
    f = Find3(key, p.AsPP());
    q = p;
    if (f && q->a10->S4(0x33) != 0) {
        q->Add(s);
    } else {
        s->a10->S3(0x10, 3, 0);
        if (!b->S5(s->id, a14, 0x200, 0))
            return false;
        if (s->a10->S4(0x33) != 0) {
            if (s->a50 == 0)
                a58++;
        } else {
            a54++;
        }
    }
    a4c++;
    s->ref++;
    *map().Index(&id) = s;
    list.push_back(s);
    if (cnt != 0 && s->a10->S4(0x33) == 0) {
        float vol = curve.Get((float)cnt) * (1.0f / 1024.0f);
        for (SLNode* n = list.head->next; n != list.head; n = n->next) {
            if (n->val->key == key)
                n->val->SetVolume(vol);
        }
    }
    s->Sync();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returned an uninitialised char when the factory Get fails (q release left dead after return) and pushed an uninitialised local into the sound list instead of the new sound; clean rewrite with auto-ref locals
// improves: 004F9D70
