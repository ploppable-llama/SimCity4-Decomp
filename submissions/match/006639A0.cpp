void __cdecl RZSTLFree(void*);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    cStr(const cStr&, unsigned pos, unsigned n, const cAlloc&);   // 0x4089B0
    void assign(const char*, const char*, const cAlloc&);         // 0x408A70
    cStr& operator=(const cStr& x) { if (this != &x) assign(x.b, x.e, cAlloc()); return *this; }
};
struct cIGZString : cStr { virtual void a1(); cIGZString(const cStr& s) : cStr(s, 0, (unsigned)-1, cAlloc()) {} };
struct cRZStringBase : cIGZString { virtual void a2(); cRZStringBase(const cStr& s) : cIGZString(s) {} };
struct cRZString : cRZStringBase { virtual void a3(); unsigned rc; cRZString(const cStr& s) : cRZStringBase(s) { rc = 0; } };
struct cRZStringArg { void* vt; cStr s; unsigned rc; };
struct cSC4Thing { char pad[0x14]; int m14; };
bool __cdecl CompareNames(const cStr* a, const cStr* b);                   // 0x4B5CA0
void __cdecl ApplyName(cRZStringArg* o, cSC4Thing* t, int* x, const cAlloc&, int);  // 0x5C7E50
void __cdecl QueueName(cSC4Thing* t, cRZString s, int flags);               // 0x662C60
#pragma code_seg(".text$006639A0")
void __cdecl SetName(cRZStringArg* o, cSC4Thing* t, cRZStringArg s, int flags)
{
    bool ok = CompareNames(&s.s, o ? &o->s : 0);
    char* b = s.s.b;
    if (ok) {
        ApplyName(o, t, &t->m14, cAlloc(), 0);
        if (&s.s != &o->s)
            o->s.assign(b, s.s.e, cAlloc());
    } else
        QueueName(t, cRZString(s.s), flags);
    if (b)
        RZSTLFree(b);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
