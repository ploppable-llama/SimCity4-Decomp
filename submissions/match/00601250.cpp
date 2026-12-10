#include <map>
#include <string>
#include <string.h>
#include <algorithm>
struct Str601 { virtual ~Str601(); std::string s; Str601(const Str601 &); };
struct Cmp601 {
    bool operator()(const Str601 &a, const Str601 &b) const
    {
        unsigned la = a.s.size(), lb = b.s.size();
        int r = _strnicmp(a.s.data(), b.s.data(), std::min(la, lb));
        return r == 0 ? la < lb : r < 0;
    }
};
struct V601 { int a, b, c; };
typedef std::map<Str601, V601, Cmp601> M601;
typedef std::_Rb_tree<Str601, std::pair<const Str601, V601>, std::_Select1st<std::pair<const Str601, V601> >, Cmp601, std::allocator<std::pair<const Str601, V601> > > T601;
template <>
std::pair<T601::iterator, bool> T601::insert_unique(const T601::value_type &__v)
{
    _Link_type __y = this->_M_header._M_data;
    _Link_type __x = _M_root();
    bool __comp = true;
    while (__x != 0)
    {
        __y = __x;
        __comp = _M_key_compare(std::_Select1st<value_type>()(__v), _S_key(__x));
        __x = __comp ? _S_left(__x) : _S_right(__x);
    }
    iterator __j = iterator(__y);
    if (__comp)
        if (__j == begin())
            return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
        else
            --__j;
    if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<value_type>()(__v)))
        return std::pair<iterator, bool>(_M_insert(__x, __y, __v), true);
    return std::pair<iterator, bool>(__j, false);
}
// @place 00601250 ?insert_unique@?$_Rb_tree@UStr601@@U?$pair@$$CBUStr601@@UV601@@@_STL@@U?$_Select1st@U?$pair@$$CBUStr601@@UV601@@@_STL@@@3@UCmp601@@V?$allocator@U?$pair@$$CBUStr601@@UV601@@@_STL@@@3@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBUStr601@@UV601@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUStr601@@UV601@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUStr601@@UV601@@@2@@Z
// submitted: noratheexplora; model claude-opus-5-5
