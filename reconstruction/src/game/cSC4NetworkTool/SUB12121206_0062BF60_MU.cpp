void __cdecl RZSTLFree_0062BF60(void*);
struct cAlloc_0062BF60 { cAlloc_0062BF60() {} };
struct cStr_0062BF60 {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const cAlloc_0062BF60& a);
    void clear() { if (b != e) { *b = 0; e = b; } }
    bool IsNot(const cStr_0062BF60* o) const { return o != this; }
};
struct cIGZString { virtual void vfn_0x0(); };
struct cRZString : cIGZString {
    cStr_0062BF60 s; unsigned rc;
    cRZString(const char* t);
};
extern const char g_missingText_0062BF60[];
bool __cdecl LoadLocaleString_0062BF60(cRZString* out, unsigned group, unsigned id, int flags);
#pragma code_seg(".text$0062BF60")
void __stdcall GetFailureReasonString_0062BF60(unsigned id, cRZString* out)
{
    out->s.clear();
    if (id == 0)
        return;
    if (LoadLocaleString_0062BF60(out, 0x2a592fd1, id, 0))
        return;
    cRZString tmp_0062BF60(g_missingText_0062BF60);
    char* p;
    if (out->s.IsNot(&tmp_0062BF60.s)) {
        p = tmp_0062BF60.s.b;
        out->s.assign(p, tmp_0062BF60.s.e, cAlloc_0062BF60());
    } else
        p = tmp_0062BF60.s.b;
    if (p)
        RZSTLFree_0062BF60(p);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
