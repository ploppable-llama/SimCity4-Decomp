#define G5V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define G5V16(n) G5V4(n##a) G5V4(n##b) G5V4(n##c) G5V4(n##d)

void* __cdecl G530New(unsigned);
void __cdecl G530Free(void*);
void __cdecl G530ThrowLen(const char*);
extern char G530StrVt[];
extern void* G530Cookie;
void __cdecl G530Callback();

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G530Hdr { void* vt; };
struct G530S {
    char* b; char* e; char* c;
    G530S(const char*, const char*, const char*);
    G530S(const G530S&);
    __forceinline G530S() {
        b = 0; e = 0; c = 0;
        char* p = (char*)G530New(8);
        c = p + 8; b = p; e = p; *p = 0;
    }
    __forceinline G530S(const G530S& o, int) {
        b = 0; e = 0; c = 0;
        const char* f = o.b;
        int n = o.e - f;
        unsigned want = n + 1;
        char* d;
        if (want <= 0xffffffffu && want > 0) {
            d = (char*)G530New(want);
            b = d; e = d; c = d + want;
        } else {
            G530ThrowLen("basic_string");
            d = b;
        }
        for (; n > 0; --n) { *d = *f; ++f; ++d; }
        e = d;
        *d = 0;
    }
    __forceinline ~G530S() { if (b) G530Free(b); }
};
struct G530Str : G530Hdr, G530S {
    W_prmw<int> ref;
    __forceinline G530Str() { vt = G530StrVt; ref = 0; }
    __forceinline G530Str(const char* f, const char* l, const char* a) : G530S(f, l, a) { vt = G530StrVt; ref = 0; }
    __forceinline G530Str(const G530S& o, int) : G530S(o, 0) { vt = G530StrVt; ref = 0; }
    __forceinline ~G530Str() { vt = G530StrVt; }
    char IsEqual(const G530Str&, int);
};
struct G530StrV {
    G5V16(a) G5V4(b) G5V4(c) G5V4(d) virtual void Dtor(int);
};
struct G530Node { G530Node* next; G530Node* prev; G530Str val; };
struct G530List {
    G530Node* head;
    void Reset();
    __forceinline G530List() {
        head = 0;
        G530Node* h = (G530Node*)G530New(0x1c);
        h->next = h; h->prev = h;
        head = h;
        Reset();
    }
    __forceinline void clear() {
        G530Node* c = head->next;
        while (c != head) {
            G530Node* t = c;
            c = c->next;
            ((G530StrV*)&t->val)->Dtor(0);
            G530Free(t);
        }
        head->next = head;
        head->prev = head;
    }
    __forceinline ~G530List() { clear(); G530Free(head); }
};
struct G530Dir {
    char _[0x38];
    G530Dir(const G530Str&, int, int, int);
    ~G530Dir();
    void Filter(const G530Str&, int);
    char Set(const G530Str&, int);
    char Read(G530List&);
    char ReadRec(const G530Str&, G530List&, int);
};
char __fastcall G530DirExists(const G530Str&);
char __fastcall G530DirCreate(const G530Str&);
char __fastcall G530PathExt(const G530Str&, G530Str&);
int __fastcall G530IsDb(const G530Str&, int);
G530S __fastcall G530Cat(const G530S&, const G530S&);

struct G530SegF {
    virtual void x0(); virtual void x1(); virtual void Release(); virtual void x3();
    virtual char Init(); virtual void Shutdown(); virtual char Mode(int, int); virtual void x7();
    virtual void x8(); virtual void x9(); virtual void x10(); virtual char Open(const G530Str&);
};
struct G530Com { virtual void x0(); virtual void x1(); virtual void x2(); virtual void Get(unsigned, unsigned, void*); };
G530Com* __stdcall G530GZCOM();
struct G530Fw { G5V4(a) virtual void x4(); virtual void Get(unsigned, unsigned, void*); };
G530Fw* __cdecl G530GetFw();

struct G530Svc1 { G5V4(a) virtual void x4(); virtual void x5(); virtual void x6(); virtual void Reg(void*, void*, void*); };
struct G530Sp1 {
    G530Svc1* p;
    __forceinline G530Sp1() {
        p = 0;
        G530Fw* f = G530GetFw();
        if (f) f->Get(0x25076b9e, 0xa237613c, &p);
    }
    ~G530Sp1();
};
struct G530Svc2 {
    G5V16(a) virtual void x16(); virtual void x17(); virtual void x18();
    virtual void Ship(unsigned, unsigned, int);
    G5V4(b) virtual void x24(); virtual void x25();
    virtual char Add(G530SegF*);
    G5V4(c) virtual void x31(); virtual void x32();
    virtual unsigned Count();
};
struct G530Sp2 {
    G530Svc2* p;
    __forceinline G530Sp2() {
        p = 0;
        G530Fw* f = G530GetFw();
        if (f) f->Get(0x56b906e, 0x656b8efc, &p);
    }
    ~G530Sp2();
};
struct G530Ref {
    G530SegF* p;
    __forceinline G530Ref() { p = 0; }
    __forceinline void Create(unsigned id) {
        G530Com* com = G530GZCOM();
        if (p) { G530SegF* o = p; p = 0; o->Release(); }
        com->Get(id, 0x656b8f0c, &p);
    }
    __forceinline ~G530Ref() { if (p) p->Release(); }
};
__forceinline char G530Add(G530SegF* s) {
    G530Sp2 sp;
    char r = sp.p->Add(s);
    return r;
}
__forceinline void G530Mount(G530Ref& seg, const G530Str& path) {
    if (seg.p->Init()) {
        if (!seg.p->Open(path) || !seg.p->Mode(1, 0) || !G530Add(seg.p))
            seg.p->Shutdown();
    }
}

struct G530Entry {
    G5V16(a) G5V4(b) virtual void x20(); virtual char Enabled();
    G5V16(c) G5V4(d) G5V4(e) G5V4(f) virtual void x50(); virtual void x51(); virtual void x52();
    virtual void GetA(G530Str&, int); virtual void x54(); virtual void GetB(G530Str&);
    virtual void x56(); virtual void GetC(G530Str&); virtual void x58(); virtual void GetD(G530Str&);
};
struct G530Sub2 { G5V4(a) G5V4(b) G5V4(c) virtual void x12(); virtual void x13(); virtual void Go(); };

static const char G530sDat[] = ".dat";
static const char G530sStarDat[] = "*.dat";
static const char G530sStar[] = "*";

__forceinline void G530Scan(G530List& list, G530Str& base) {
    for (G530Node* n = list.head->next; n != list.head; n = n->next) {
        const G530S* name = &n->val;
        G530Str path(G530Cat(base, *name), 0);
        G530Ref seg;
        seg.Create(0x86d4a89);
        G530Mount(seg, path);
    }
}
__forceinline void G530Dats(G530List& list, G530Str& ext, const G530Str& dat) {
    for (G530Node* n = list.head->next; n != list.head; n = n->next) {
        const G530Str& v = n->val;
        G530PathExt(v, ext);
        if (ext.IsEqual(dat, 0))
            continue;
        G530Ref seg;
        seg.Create(0x86d4a89);
        if (G530IsDb(v, 1) == -1)
            continue;
        G530Mount(seg, v);
    }
}
__forceinline void G530Single(const G530Str& base) {
    G530Ref seg;
    seg.Create(0x90f8619);
    G530Mount(seg, base);
}

#pragma code_seg(".text$004572B0")
struct G530Self
{
    char Run();
}



;
char G530Self::Run() {
    char result;
    char alloc;
    G530Entry* entry = (G530Entry*)((char*)this + 0xc);
    if (entry->Enabled()) {
        ((G530Sub2*)((char*)this + 0x2c))->Go();
        G530Sp1 sp;
        sp.p->Reg(G530Cookie, (void*)G530Callback, this);
    }
    G530Str dir0;
    G530Str dat(G530sDat, G530sDat + 4, &alloc);
    G530Str starDat(G530sStarDat, G530sStarDat + 5, &alloc);
    G530Str star(G530sStar, G530sStar + 1, &alloc);
    G530Str ext;
    G530Dir dir(G530Str(), 0, 0, 0);
    G530List list;

    entry->GetA(dir0, -1);
    dir.Filter(starDat, 0);
    dir.Set(dir0, 0);
    dir.Read(list);
    G530Scan(list, dir0);
    list.clear();

    entry->GetA(dir0, 0);
    dir.Filter(starDat, 0);
    dir.Set(dir0, 0);
    dir.Read(list);
    G530Scan(list, dir0);
    list.clear();

    entry->GetC(dir0);
    G530Single(dir0);
    list.clear();

    entry->GetB(dir0);
    if (!G530DirExists(dir0))
        G530DirCreate(dir0);
    dir.Filter(star, 0);
    dir.ReadRec(dir0, list, 1);
    G530Dats(list, ext, dat);
    entry->GetB(dir0);
    G530Single(dir0);
    list.clear();

    entry->GetD(dir0);
    if (!G530DirExists(dir0))
        G530DirCreate(dir0);
    dir.Filter(star, 0);
    dir.ReadRec(dir0, list, 1);
    G530Dats(list, ext, dat);
    entry->GetD(dir0);
    G530Single(dir0);
    {
        G530Sp2 sp;
        sp.p->Ship(0xa63df8c, 0xca63e2a3, 0);
        sp.p->Ship(0x436eb4, 0x2026960b, 0);
        sp.p->Ship(0xc8696797, 0x686aa4b0, 0);
        sp.p->Ship(0xa2ffb5d3, 0x856ddbac, 0);
        sp.p->Ship(0x3ab50e2a, 0x7ab50e44, 0);
        sp.p->Ship(0x3ab50e2a, 0x7ab50e45, 0);
        sp.p->Ship(0x69b6f01c, 0x29a5d1ec, 0);
        sp.p->Ship(0x69b6f01c, 0x9adcd75, 0);
        sp.p->Ship(0xfad0f0b6, 0x5ad0e817, 0);
        sp.p->Ship(0x453429b3, 0x6534284a, 0);
        sp.p->Ship(0x53429c8, 0x5342861, 0);
        sp.p->Ship(0xa83479ea, 0xa83479d3, 0);
        sp.p->Ship(0x496678fe, 0x296678f7, 0);
        sp.p->Ship(0xea5118b5, 0xea5118b0, 0);
        sp.p->Ship(0x42e411c2, 0xa2e3d533, 0);
        result = sp.p->Count() >= 3;
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: list clear() destroys each cRZString node value through vtable +0x60 (slot 24); the original calls the virtual destructor at +0x70 (slot 28): slot padding of G530StrV corrected (the dead-code warning on continue is a false positive)
// improves: 004572B0
