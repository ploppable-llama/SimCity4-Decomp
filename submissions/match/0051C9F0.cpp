extern "C" int memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
struct G174_Str_0051C9F0 { char* b; char* e; };
struct G174_Node_0051C9F0 { G174_Node_0051C9F0* next; char* kb; char* ke; };
struct G174_HT_0051C9F0 {
    int pad;
    struct Bkts
    {
        G174_Node_0051C9F0 **b, **e;
        unsigned size() const { return e - b; }
        G174_Node_0051C9F0 *&operator[](unsigned i) { return b[i]; }
    } bk;
    G174_Node_0051C9F0* F(const G174_Str_0051C9F0& k);
};
#pragma code_seg(".text$0051C9F0")
G174_Node_0051C9F0 *G174_HT_0051C9F0::F(const G174_Str_0051C9F0 &k)
{
    unsigned h = 0;
    const char *s = k.b;
    unsigned n = (unsigned)(k.e - s);
    for (unsigned i = 0; i < n; i++)
        h = 5 * h + s[i];
    G174_Node_0051C9F0 *p;
    for (p = bk[h % bk.size()]; p; p = p->next)
    {
        unsigned pl = (unsigned)(p->ke - p->kb);
        if (pl == n && memcmp(p->kb, k.b, pl) == 0)
            break;
    }
    return p;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
