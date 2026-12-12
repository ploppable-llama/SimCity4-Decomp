void __cdecl RZSTLFree(void*);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const cAlloc& a);
    bool IsNot(const cStr* o) const { return o != this; }
};
struct cIGZString { virtual void q0(); };
struct cRZString : cIGZString {
    cStr s; unsigned rc;
    cRZString(const char* t);
};
extern const char g_emptyText[];
extern cRZString g_strA;
extern cRZString g_strB;
bool __cdecl StrEqual(const cRZString* a, const cRZString* b);
void __cdecl ExpandPath(cRZString* in, int n, cRZString* out);
bool __cdecl PathExists(const cRZString* s);
struct cPathHolder {
    char pad[0x18];
    cRZString path;
    bool Check();
};
#pragma code_seg(".text$0043B200")
bool cPathHolder::Check()
{
    if (!StrEqual(&g_strA, &path) && !StrEqual(&g_strB, &path))
        return false;
    ExpandPath(&path, -1, &path);
    if (!PathExists(&path)) {
        cRZString tmp(g_emptyText);
        char* p;
        if (path.s.IsNot(&tmp.s)) {
            p = tmp.s.b;
            path.s.assign(p, tmp.s.e, cAlloc());
        } else
            p = tmp.s.b;
        if (p)
            RZSTLFree(p);
        return false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
