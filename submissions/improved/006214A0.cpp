#include <vector>
struct E_006214A0 { char c; int x; int y; bool operator==(const E_006214A0 &o) const { return c == o.c && x == o.x; } };
struct S_006214A0 {
    int id;
    std::vector<E_006214A0> v;
    bool Has(const E_006214A0 &e) const {
        for (std::vector<E_006214A0>::const_iterator i = v.begin(); i != v.end(); ++i)
            if (*i == e) return true;
        return false;
    }
    bool Same(const S_006214A0 &o) const;
};
#pragma code_seg(".text$006214A0")
bool S_006214A0::Same(const S_006214A0 &o) const
{
    if (o.id != id)
        return false;
    std::vector<E_006214A0>::const_iterator i;
    for (i = v.begin(); i != v.end(); ++i)
        if (!o.Has(*i)) return false;
    for (i = o.v.begin(); i != o.v.end(); ++i)
        if (!Has(*i)) return false;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the draft reads its first iterator uninitialised, never returns true (falls off the end), and assigns the second loop's start twice
// improves: 006214A0
