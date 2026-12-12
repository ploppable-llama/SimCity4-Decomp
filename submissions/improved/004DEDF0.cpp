void* __cdecl RZAlloc(unsigned n);
void __cdecl RZFree(void* p);
struct cAlloc { cAlloc() {} };
struct cStr {
    char* b; char* e; char* c;
    cStr() : b(0), e(0), c(0) { char* p = (char*)RZAlloc(8); b = p; e = p; c = p + 8; *p = 0; }
    void assign(const char* f, const char* l, const cAlloc& a);          // 0x408A70
    bool empty() const { return b == e; }
    bool IsNot(const cStr* o) const { return o != this; }
    cStr& operator=(const cStr& o) { if (&o != this) assign(o.b, o.e, cAlloc()); return *this; }
};
struct cStrT { char* b; char* e; char* c; ~cStrT() { if (b) RZFree(b); } };
cStrT __cdecl operator+(const cStr& a, const char* s);   // 0x41E270
struct __declspec(novtable) cIGZString { virtual void q0(); };
struct cRZString : cIGZString, cStr {
    unsigned rc;
    cRZString() : rc(0) {}
    virtual ~cRZString() { if (b) RZFree(b); }
};
struct cRZStringT : cIGZString {
    cStr s; unsigned rc;
    cRZStringT(const cStrT& t);   // 0x408B90
};
struct ILock { virtual void q0(); virtual void Lock(); virtual void Unlock(); };
struct cLockHolder { ILock* p; cLockHolder(ILock* l) : p(l) { p->Lock(); } ~cLockHolder() { p->Unlock(); } };
extern const char* g_pathSep;
void __cdecl GetUserPath(cRZString* out);   // 0x602210
struct cPathMgr {
    char p0[0xc]; ILock lock; char p10[0x1c]; cRZString path;
    bool GetPath(cRZString& out);
};
#pragma code_seg(".text$004DEDF0")
bool cPathMgr::GetPath(cRZString& out)
{
    cLockHolder hold(&lock);
    if (path.b == path.e) {
        cRZString o;
        GetUserPath(&o);
        if (o.b != o.e) {
            cStrT tmp = o + g_pathSep;
            cRZStringT s2(tmp);
            char* p;
            if (out.IsNot(&s2.s)) {
                p = s2.s.b;
                out.assign(p, s2.s.e, cAlloc());
            } else
                p = s2.s.b;
            if (p)
                RZFree(p);
            return true;
        }
        return false;
    }
    out.cStr::operator=(*static_cast<cStr*>(&path));
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// fixes-bug: best draft returns before assigning out from the cached path (dead code after return)
// improves: 004DEDF0
