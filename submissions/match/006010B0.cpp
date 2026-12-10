#include <map>
#include <string>
#include <string.h>
#include <algorithm>
struct Str60B { virtual ~Str60B(); std::string s; Str60B(const Str60B &); };
struct Cmp60B {
    bool operator()(const Str60B &a, const Str60B &b) const
    {
        unsigned la = a.s.size(), lb = b.s.size();
        int r = _strnicmp(a.s.data(), b.s.data(), std::min(la, lb));
        return r == 0 ? la < lb : r < 0;
    }
};
struct V60B { int a, b, c; };
typedef std::map<Str60B, V60B, Cmp60B> M60B;
typedef std::_Rb_tree<Str60B, std::pair<const Str60B, V60B>, std::_Select1st<std::pair<const Str60B, V60B> >, Cmp60B, std::allocator<std::pair<const Str60B, V60B> > > T60B;
template <>
std::pair<T60B::iterator, bool> T60B::insert_unique(const T60B::value_type &__v)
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
// @place 006010B0 ?insert_unique@?$_Rb_tree@UStr60B@@U?$pair@$$CBUStr60B@@UV60B@@@_STL@@U?$_Select1st@U?$pair@$$CBUStr60B@@UV60B@@@_STL@@@3@UCmp60B@@V?$allocator@U?$pair@$$CBUStr60B@@UV60B@@@_STL@@@3@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBUStr60B@@UV60B@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUStr60B@@UV60B@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUStr60B@@UV60B@@@2@@Z
// submitted: noratheexplora; model claude-opus-5-5
