struct Tag_679E50 { Tag_679E50() {} };
struct Box_679E50 { char c; };
const char *__cdecl G200F_0044A4B0(const char *f, const char *l, Box_679E50 b, const Tag_679E50 &);
int __cdecl G200Is_009EF56A(int c);
struct Str_679E50 {
    void *vt; char *b; char *e; char *c; int rc;
    unsigned size() const { return e - b; }
    unsigned find(char ch, unsigned pos = 0) const {
        if (pos >= size()) return (unsigned)-1;
        Box_679E50 bx; bx.c = ch;
        const char *r = G200F_0044A4B0(b + pos, e, bx, Tag_679E50());
        return r != e ? r - b : (unsigned)-1;
    }
};
struct Vec_679E50 { Str_679E50 *b, *e; unsigned size() const { return e - b; } };
extern Str_679E50 DAT_00b479bc;
#pragma code_seg(".text$00679E50")
bool __cdecl G200_00679E50(Vec_679E50 *v)
{
    for (unsigned i = 1; i < v->size(); i++)
    {
        const Str_679E50 &s = v->b[i];
        if (s.size() >= 2)
        {
            const char *p = s.b;
            if (DAT_00b479bc.find(*p) != (unsigned)-1 && G200Is_009EF56A(p[1]))
                return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft relies on volatile, declares the vector element as 0x1c bytes (orig divides by 0x14: magic 0x66666667 sar 3) and passes a junk int to find_if; clean rewrite: loop over a vector of 0x14-byte strings, s.size() >= 2 && g.find(s[0]) != npos && isdigit(s[1])
// improves: 00679E50
