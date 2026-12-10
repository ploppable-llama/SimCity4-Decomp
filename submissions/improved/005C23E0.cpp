//@@block 005C23E0
struct fwd_tag { fwd_tag() {} };
struct eq_traits { eq_traits() {} };
const char *__cdecl Search_23E0(const char *, const char *, const char *, const char *, const fwd_tag &, const fwd_tag &, eq_traits);
struct S_23E0 { const char *b, *e; static const unsigned npos = (unsigned)-1; unsigned rfind(const char *s, unsigned pos, unsigned n) const; };
template <class T> __forceinline const T &min_(const T &a, const T &b) { return b < a ? b : a; }
__forceinline fwd_tag cat_(const char *) { return fwd_tag(); }
#pragma code_seg(".text$005C23E0")
unsigned S_23E0::rfind(const char *s, unsigned pos, unsigned n) const
{
    const unsigned len = e - b;
    const char *start = b;
    if (n > len)
        return npos;
    else if (n == 0)
        return min_(len, pos);
    else
    {
        const char *last = start + min_(len - n, pos) + n;
        fwd_tag t1, t2; eq_traits p;
        const char *r = Search_23E0(start, last, s, s + n, t1, t2, p);
        if (r == last)
            return npos;
        return r - start;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 005C23E0
