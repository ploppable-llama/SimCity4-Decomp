// @place 00531B50 ??$insert@U?$_Deque_iterator@UG259E3_00531B50@@U?$_Nonconst_traits@UG259E3_00531B50@@@_STL@@@_STL@@@?$deque@UG259E3_00531B50@@V?$allocator@UG259E3_00531B50@@@_STL@@@_STL@@IAEXU?$_Deque_iterator@UG259E3_00531B50@@U?$_Nonconst_traits@UG259E3_00531B50@@@_STL@@@1@00ABUforward_iterator_tag@1@@Z
#include <deque>
#include <memory>
struct G259E3_00531B50 { char a[3]; };
typedef std::deque<G259E3_00531B50> D;
// The game's iterator operator- sums the two partial-buffer terms in the other order (the const_iterator twin 00531D90 uses the stock one).
template<> inline ptrdiff_t _STL::_Deque_iterator<G259E3_00531B50, _STL::_Nonconst_traits<G259E3_00531B50> >::operator-(const _Self& __x) const {
  return ptrdiff_t(42) * (_M_node - __x._M_node - 1) + (__x._M_last - __x._M_cur) + (_M_cur - _M_first); }
template void D::insert<D::iterator>(D::iterator, D::iterator, D::iterator, const std::forward_iterator_tag&);
// submitted: ploppable-llama; model claude-opus-5-5
