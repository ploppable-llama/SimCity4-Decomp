#include <set>
struct Key14_005D8BA0 {
    virtual void vfn_0x00_005D8BA0(); virtual void vfn_0x04_005D8BA0(); virtual void vfn_0x08_005D8BA0(); virtual void vfn_0x0c_005D8BA0();
    virtual void vfn_0x10_005D8BA0(); virtual void vfn_0x14_005D8BA0(); virtual void vfn_0x18_005D8BA0(); virtual void vfn_0x1c_005D8BA0();
    virtual void vfn_0x20_005D8BA0(); virtual void vfn_0x24_005D8BA0(); virtual void vfn_0x28_005D8BA0(); virtual void vfn_0x2c_005D8BA0();
    virtual int CompareTo(const Key14_005D8BA0& other, bool ignoreCase) const;
    char pad_0x04[0x10];
    unsigned id;
};
struct Less14_005D8BA0 {
    bool operator()(const Key14_005D8BA0& a, const Key14_005D8BA0& b) const {
        int c = a.CompareTo(b, true);
        if (c < 0) return true;
        if (c > 0) return false;
        return a.id < b.id;
    }
};
struct Tree14_005D8BA0 {
    typedef std::_Rb_tree_node<Key14_005D8BA0>* _Link_type;
    typedef std::_Rb_tree_node_base* _Base_ptr;
    typedef std::_Rb_tree_iterator<Key14_005D8BA0, std::_Nonconst_traits<Key14_005D8BA0> > iterator;
    _Link_type _M_header; unsigned _M_node_count; Less14_005D8BA0 _M_key_compare;
    _Link_type& _M_root() const { return (_Link_type&)_M_header->_M_parent; }
    _Link_type& _M_leftmost() const { return (_Link_type&)_M_header->_M_left; }
    static _Link_type& _S_left(_Link_type x) { return (_Link_type&)(x->_M_left); }
    static _Link_type& _S_right(_Link_type x) { return (_Link_type&)(x->_M_right); }
    static const Key14_005D8BA0& _S_key(_Link_type x) { return x->_M_value_field; }
    static const Key14_005D8BA0& _S_key(_Base_ptr x) { return ((_Link_type)x)->_M_value_field; }
    iterator begin() { return iterator(_M_leftmost()); }
    iterator _M_insert(_Base_ptr x, _Base_ptr y, const Key14_005D8BA0& v, _Base_ptr w = 0);
    std::pair<iterator, bool> insert_unique(const Key14_005D8BA0& v);
};
#pragma code_seg(".text$005D8BA0")
std::pair<Tree14_005D8BA0::iterator, bool> Tree14_005D8BA0::insert_unique(const Key14_005D8BA0& __v)
{
  _Link_type __y = _M_header;
  _Link_type __x = _M_root();
  char __comp = true;
  while (__x != 0) {
    __y = __x;
    __comp = _M_key_compare(__v, _S_key(__x));
    __x = __comp ? _S_left(__x) : _S_right(__x);
  }
  iterator __j = iterator(__y);
  if (__comp)
    if (__j == begin())
      return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
    else
      --__j;
  if (_M_key_compare(_S_key(__j._M_node), __v))
    return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
  return std::pair<iterator,bool>(__j, false);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
