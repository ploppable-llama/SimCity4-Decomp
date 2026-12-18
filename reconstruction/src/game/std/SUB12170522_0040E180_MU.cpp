#include <map>
struct K40E_0040E180 { virtual void f0_0040E180(); virtual void AddRef(); virtual void Release(); virtual void f3_0040E180(); virtual void f4_0040E180(); virtual void f5_0040E180(); virtual void f6_0040E180(); virtual int Id(); };
struct Ref40E_0040E180 {
    K40E_0040E180* p;
    Ref40E_0040E180(const Ref40E_0040E180& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref40E_0040E180() { if (p) p->Release(); }
};
struct Cmp40E_0040E180 {
    bool operator()(const Ref40E_0040E180& a, const Ref40E_0040E180& b) const {
        int ia = a.p->Id(); int ib = b.p->Id();
        if (ia != ib) return ia < ib;
        return a.p < b.p;
    }
};
typedef std::pair<const Ref40E_0040E180, int> Val40E_0040E180;
struct Tree40E_0040E180 {
    typedef std::_Rb_tree_node<Val40E_0040E180>* _Link_type;
    typedef std::_Rb_tree_node_base* _Base_ptr;
    typedef std::_Rb_tree_iterator<Val40E_0040E180, std::_Nonconst_traits<Val40E_0040E180> > iterator;
    _Link_type _M_header; unsigned _M_node_count; Cmp40E_0040E180 _M_key_compare;
    _Link_type& _M_root() const { return (_Link_type&)_M_header->_M_parent; }
    _Link_type& _M_leftmost() const { return (_Link_type&)_M_header->_M_left; }
    static _Link_type& _S_left(_Link_type x) { return (_Link_type&)(x->_M_left); }
    static _Link_type& _S_right(_Link_type x) { return (_Link_type&)(x->_M_right); }
    static const Ref40E_0040E180& _S_key(_Link_type x) { return std::_Select1st<Val40E_0040E180>()(x->_M_value_field); }
    static const Ref40E_0040E180& _S_key(_Base_ptr x) { return std::_Select1st<Val40E_0040E180>()(((_Link_type)x)->_M_value_field); }
    iterator begin() { return iterator(_M_leftmost()); }
    iterator _M_insert(_Base_ptr x, _Base_ptr y, const Val40E_0040E180& v, _Base_ptr w = 0);
    std::pair<iterator, bool> insert_unique(const Val40E_0040E180& v);
};
#pragma code_seg(".text$0040E180")
std::pair<Tree40E_0040E180::iterator, bool> Tree40E_0040E180::insert_unique(const Val40E_0040E180& __v)
{
  _Link_type __y = _M_header;
  _Link_type __x = _M_root();
  bool __comp = true;
  while (__x != 0) {
    __y = __x;
    __comp = _M_key_compare(std::_Select1st<Val40E_0040E180>()(__v), _S_key(__x));
    __x = __comp ? _S_left(__x) : _S_right(__x);
  }
  iterator __j = iterator(__y);
  if (__comp)
    if (__j == begin())
      return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
    else
      --__j;
  if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<Val40E_0040E180>()(__v)))
    return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
  return std::pair<iterator,bool>(__j, false);
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
