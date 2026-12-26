// STLport basic_string<char>::rfind(const char*, pos, n) with find_end() inlined (005C2380 is __find_end).
// The empty constructors only steer the compiler: they keep the tag temporaries uninitialised, as in the original.
// STLport's own tags have none.
struct forward_tag { forward_tag() {} };
struct Eq_traits { Eq_traits() {} };
const char *__cdecl find_end_005C2380(const char *first1, const char *last1, const char *first2, const char *last2,
                                      const forward_tag &, const forward_tag &, Eq_traits comp);

template <class T>
inline const T &min_(const T &a, const T &b) { return b < a ? b : a; }

inline const char *find_end(const char *first1, const char *last1, const char *first2, const char *last2, Eq_traits comp)
{
    return find_end_005C2380(first1, last1, first2, last2, forward_tag(), forward_tag(), comp);
}

class S_23E0 {
public:
    enum { npos = -1 };
    unsigned size() const { return finish - start; }
    unsigned rfind(const char *s, unsigned pos, unsigned n) const;

private:
    const char *start;
    const char *finish;
};

#pragma code_seg(".text$005C23E0")
unsigned S_23E0::rfind(const char *s, unsigned pos, unsigned n) const
{
    const unsigned len = size();
    const char *begin = start;
    if (n > len)
        return npos;
    else if (n == 0)
        return min_(len, pos);
    else {
        const char *last = begin + min_(len - n, pos) + n;
        const char *result = find_end(begin, last, s, s + n, Eq_traits());
        return result != last ? result - begin : npos;
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 005C23E0
