void __cdecl RZSTLFree(void*);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const cAlloc& a);
    void clear() { if (b != e) { *b = 0; e = b; } }
    bool IsNot(const cStr* o) const { return o != this; }
};
struct cIGZString { virtual void q0(); };
struct cRZString : cIGZString {
    cStr s; unsigned rc;
    cRZString(const char* t);
};
extern const char g_missingText[];
bool __cdecl LoadLocaleString(cRZString* out, unsigned group, unsigned id, int flags);
#pragma code_seg(".text$0062BF60")
void __stdcall GetLocaleString(unsigned id, cRZString* out)
{
    out->s.clear();
    if (id == 0)
        return;
    if (LoadLocaleString(out, 0x2a592fd1, id, 0))
        return;
    cRZString tmp(g_missingText);
    char* p;
    if (out->s.IsNot(&tmp.s)) {
        p = tmp.s.b;
        out->s.assign(p, tmp.s.e, cAlloc());
    } else
        p = tmp.s.b;
    if (p)
        RZSTLFree(p);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
