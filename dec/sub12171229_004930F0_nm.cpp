#include <vector>
#include <math.h>
struct V7 {
    float x, y, z;
    V7(float a, float b, float c) : x(a), y(b), z(c) {}
    V7() {}
    V7(const float& a, const float& b, const float& c, int) : x(a), y(b), z(c) {}
};
extern float g7_zero;
struct Cam7 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void GetPos(V7*); };
extern Cam7* g7_cam;
struct SA7 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual bool Create(unsigned clsid, unsigned iid, void* out); };
struct AS7 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void* Alloc(unsigned n); virtual void Free(void* p); };
struct Hold7 { AS7* p; ~Hold7(); };
SA7* GetFramework7();
extern AS7* g7_alloc;
__forceinline AS7* GetAlloc7()
{
    if (g7_alloc == 0)
    {
        Hold7 h;
        h.p = 0;
        SA7* s = GetFramework7();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &h);
        g7_alloc = h.p;
    }
    return g7_alloc;
}
struct X7 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct Occ7 {
    virtual void a0(); virtual void AddRef(); virtual void Release();
    virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18();
    virtual X7* GetX();
};
struct OccNode7 { OccNode7* next; OccNode7* prev; Occ7* val; };
struct OccList7 { OccNode7* head; void Clear(); };
struct FltI7 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct FltJ7 { virtual void b0(); virtual void b1(); virtual void b2(); virtual bool Test(Occ7*); };
struct FltBase7 : FltI7, FltJ7 {
    FltBase7();
    virtual void a0(); virtual void AddRef(); virtual void Release();
    virtual bool Test(Occ7*);
    int rc;
};
struct Flt7 : FltBase7 {
    virtual void a0();
    virtual bool Test(Occ7*);
    std::vector<unsigned long> types;
};
void* __cdecl new7(unsigned);
inline void* operator new(size_t n, int) { return new7(n); }
struct Sel7 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37();
    virtual void Query(OccList7&, int, int, Flt7*, int);
};
struct MM7 {
    char p0[0x54]; Sel7* m54; char p1[0xc4 - 0x58]; V7 pos;
    void Rebuild(int); void F();
};

template <class T> struct ARef7 {
    T* p;
    ARef7(T* q) : p(q) { if (p) p->AddRef(); }
    ~ARef7() { if (p) p->Release(); }
};
#pragma code_seg(".text$004930F0")
void MM7::F()
{
    V7 c;
    c.x = c.z = g7_zero;
    c.y = g7_zero;
    g7_cam->GetPos(&c);
    if (fabs(c.x - pos.x) < 0.0001f && fabs(c.y - pos.y) < 0.0001f && fabs(c.z - pos.z) < 0.0001f)
        return;
    pos.z = c.z;
    pos.x = c.x;
    pos.y = c.y;
    for (int i = 0; i < 5; i++)
        Rebuild(i);
    if (m54)
    {
        Flt7* f = new (0) Flt7;
        f->AddRef();
        f->types.push_back(0x278128a0);
        OccList7 l;
        l.head = 0;
        OccNode7* h = (OccNode7*)GetAlloc7()->Alloc(sizeof(OccNode7));
        h->next = h;
        h->prev = h;
        l.head = h;
        m54->Query(l, 0, 0, f, -1);
        OccNode7* end = l.head;
        for (OccNode7* n = end->next; n != end; n = n->next)
        {
            Occ7* o = n->val;
            ARef7<X7> x(o->GetX());
            o->Release();
        }
        f->Release();
        l.Clear();
        OccNode7* old = l.head;
        GetAlloc7()->Free(old);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004930F0
