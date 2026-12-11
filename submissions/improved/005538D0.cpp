struct Obj_553 { virtual void f0(); virtual void AddRef(); };
struct Rec_553 { int a; Obj_553* p; int c; char d; char e; unsigned int f; int g; int h; };
struct Tag_553 { Tag_553() {} };
inline void* operator new(unsigned int, void* p) { return p; }
struct Vec_553 {
    Rec_553* b; Rec_553* e; Rec_553* cap;
    void insov(Rec_553* pos, const Rec_553& x, const Tag_553&, unsigned int n, bool atend);
    void push_back(const Rec_553& x) {
        if (e != cap) { new (e) Rec_553(x); ++e; }
        else insov(e, x, Tag_553(), 1, true);
    }
    Rec_553& back() { return *(e - 1); }
};
struct Mgr_553 { char pad[0xaa8]; Vec_553 v; bool Add(int a, Obj_553* p, int c, char d, char e, unsigned int f); };
#pragma code_seg(".text$005538D0")
bool Mgr_553::Add(int a, Obj_553* p, int c, char d, char e, unsigned int f)
{
    bool ok = false;
    if (p) {
    v.push_back(Rec_553());
    Rec_553& b = v.back();
    b.a = a; b.p = p; p->AddRef(); b.c = c; b.d = d; b.e = e; b.f = f | 0x2000000; b.h = 0; b.g = 0;
    ok = true;
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 005538D0
