void __cdecl RZFree(void*);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const cAlloc& a);
    void clear();
    cStr& operator=(const cStr& o) { if (&o != this) assign(o.b, o.e, cAlloc()); return *this; }
};
struct cIGZString { virtual void q0(); };
struct cRZString : cIGZString, cStr { unsigned rc; };
struct IdVec {
    unsigned* b; unsigned* e; unsigned* c;
    IdVec() : b(0), e(0), c(0) {}
    ~IdVec() { if (b) RZFree(b); }
    unsigned size() const { return e - b; }
    unsigned& operator[](unsigned i) { return b[i]; }
};
struct Tokens { cRZString* items; };
void __cdecl SplitTokens(IdVec* out, Tokens* t, int n);
unsigned long __cdecl ParseId(cRZString* s);
struct VB1 { int v1; };
struct VB2 { int v2; };
struct A7E : virtual VB1, virtual VB2 {
    virtual void a0();
    char pad[0xc0 - 8];
    unsigned long id;
    int pc4;
    bool done;
    char pc9[7];
    cStr name;
};
struct S7E {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(VB2* x);
    void F(A7E* a, Tokens* t);
};
#pragma code_seg(".text$007E4800")
void S7E::F(A7E* a, Tokens* t)
{
    s3(a);
    IdVec ids;
    SplitTokens(&ids, t, 2);
    if (a->done)
        return;
    a->name.clear();
    for (unsigned i = 1; i < ids.size(); i++) {
        if (ParseId(&t->items[ids[i]]) == a->id)
            a->name = *static_cast<cStr*>(&t->items[ids[0]]);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 007E4800
