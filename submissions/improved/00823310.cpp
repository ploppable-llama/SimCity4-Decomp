extern void* g_cRZString_vt[];
void __cdecl RZFree(void*);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    cStr(const cStr& src, unsigned pos, unsigned n, const cAlloc& a);
    cStr& erase(unsigned pos, unsigned n);
    void assign(const char* f, const char* l, const cAlloc& a);
    unsigned size() const { return e - b; }
    char& operator[](unsigned i) { return b[i]; }
    cStr& operator=(const cStr& o) { if (&o != this) assign(o.b, o.e, cAlloc()); return *this; }
};
struct cRZString {
    void* vt; cStr s; unsigned rc;
    cRZString(const cRZString* o) : s(*(o ? &o->s : 0), 0, (unsigned)-1, cAlloc()) { vt = g_cRZString_vt; rc = 0; }

};
int __cdecl NormalizePath(cRZString* a, cRZString* b);
#pragma code_seg(".text$00823310")
bool __cdecl CanonicalizePath(const cRZString* in, cRZString* out)
{
    cRZString tmp(in);
    if (tmp.s.size() >= 3 && tmp.s[0] == '/' && tmp.s[2] == '|') {
        tmp.s[2] = ':';
        tmp.s.erase(0, 1);
    }
    NormalizePath(&tmp, &tmp);
    char* b = tmp.s.b; char* e = tmp.s.e;
    for (unsigned i = 0; i < (unsigned)(e - b); i++)
        if (b[i] == '/')
            b[i] = '\\';
    if (&tmp.s != &out->s) out->s.assign(b, e, cAlloc());
    if (b) RZFree(b);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 00823310
