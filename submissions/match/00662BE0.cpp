void __cdecl RZSTLFree(void*);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    cStr(const cStr& src, unsigned pos, unsigned n, const cAlloc& a);
    void assign(const char* f, const char* l, const cAlloc& a);
    bool IsNot(const cStr* o) const { return o != this; }
    cStr& operator=(const cStr& o) { if (&o != this) assign(o.b, o.e, cAlloc()); return *this; }
};
struct cIGZString { virtual void q0(); };
struct cRZString : cIGZString, cStr { unsigned rc; };
struct StrHolder { int pre; cStr s; int post; StrHolder(const cStr& o) : s(o, 0, (unsigned)-1, cAlloc()) {} };
#pragma code_seg(".text$00662BE0")
void __cdecl SwapStrings(cRZString* a, cRZString* b)
{
    StrHolder tmp(*static_cast<cStr*>(a));
    a->cStr::operator=(*static_cast<cStr*>(b));
    char* p;
    if (b->IsNot(&tmp.s)) {
        p = tmp.s.b;
        b->assign(p, tmp.s.e, cAlloc());
    } else
        p = tmp.s.b;
    if (p)
        RZSTLFree(p);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
