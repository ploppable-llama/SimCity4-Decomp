void __cdecl RZSTLFree_0043B200(void*);
struct cAlloc_0043B200 { cAlloc_0043B200() {} };
struct cStr_0043B200 {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const cAlloc_0043B200& a);
    bool IsNot(const cStr_0043B200* o) const { return o != this; }
};
struct cIGZString { virtual void vfn_0x0(); };
struct cRZString : cIGZString {
    cStr_0043B200 s; unsigned rc;
    cRZString(const char* t);
};
extern const char g_emptyText_0043B200[];
extern cRZString g_strA_0043B200;
extern cRZString g_strB_0043B200;
bool __cdecl StrEqual_0043B200(const cRZString* a, const cRZString* b);
void __cdecl ExpandPath_0043B200(cRZString* in, int n, cRZString* out);
bool __cdecl PathExists_0043B200(const cRZString* s);
struct cPathHolder_0043B200 {
    char pad_0xad[0x18];
    cRZString path;
    bool FindTheSimsInstallation();
};
#pragma code_seg(".text$0043B200")
bool cPathHolder_0043B200::FindTheSimsInstallation()
{
    if (!StrEqual_0043B200(&g_strA_0043B200, &path) && !StrEqual_0043B200(&g_strB_0043B200, &path))
        return false;
    ExpandPath_0043B200(&path, -1, &path);
    if (!PathExists_0043B200(&path)) {
        cRZString tmp_0043B200(g_emptyText_0043B200);
        char* p;
        if (path.s.IsNot(&tmp_0043B200.s)) {
            p = tmp_0043B200.s.b;
            path.s.assign(p, tmp_0043B200.s.e, cAlloc_0043B200());
        } else
            p = tmp_0043B200.s.b;
        if (p)
            RZSTLFree_0043B200(p);
        return false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
