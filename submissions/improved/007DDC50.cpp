//@@block 007DDC50
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Ref9 { void AddRef(); short Release(); };
struct DQ9 {
    int m0, m1, m2, m3, m4, m5, m6, m7, m8, m9;
    __forceinline DQ9() : m0(0), m1(0), m2(0), m3(0), m4(0), m5(0), m6(0), m7(0), m8(0), m9(0) { init(0); }
    DQ9(const DQ9& o);
    ~DQ9();
    short init(unsigned n);
};
struct PathInfo9 {
    int a; int c; float f; DQ9 d; Ref9* r; int x;
    __forceinline PathInfo9(int a_, float f_, int c_) : a(a_), c(c_), f(f_), r(0) {}
    __forceinline PathInfo9(const PathInfo9& o) : a(o.a), c(o.c), f(o.f), d(o.d), r(o.r) { if (r) r->AddRef(); x = o.x; }
    __forceinline ~PathInfo9() { if (r) r->Release(); }
};
struct LNode9 { LNode9* next; LNode9* prev; PathInfo9 v; };
struct PathView9 { char pad[0x14]; LNode9* head; LNode9* cur; void NewPath(int a, float f, int c); };


#pragma code_seg(".text$007DDC50")
void PathView9::NewPath(int a, float f, int c)
{
    LNode9* n;
    LNode9* h = head;
    LNode9* p = h->next;
    for (; p != h; p = p->next)
        if (p->v.f >= f)
            break;
    PathInfo9 info(a, f, c);
    n = (LNode9*)operator new(sizeof(LNode9));
    new (&n->v) PathInfo9(info);
    LNode9* pr = p->prev;
    n->prev = pr;
    n->next = p;
    pr->next = n;
    p->prev = n;
    cur = n;
}
#pragma code_seg()


// submitted: noratheexplora
// improves: 007DDC50
// cleaner: best draft relies on volatile and junk temporaries; plain list insert with a PathInfo copy (higher rel than the volatile score: coordinator's call)
