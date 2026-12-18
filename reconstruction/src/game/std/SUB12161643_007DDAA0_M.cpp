// @place 007DDAA0 ?_M_push_back_aux_v@?$deque@UE_7DDAA0@@V?$allocator@UE_7DDAA0@@@_STL@@@_STL@@IAEXABUE_7DDAA0@@@Z
// _STL::deque<vertex>::_M_push_back_aux_v, called by cSC4PathViewDD::AddPathVertex (007DDB30).
// The element is a 3-float vector with a user copy constructor (non-POD: placement new keeps its null check).
#include <deque>
struct E_7DDAA0 { float x, y, z; E_7DDAA0(const E_7DDAA0 &o) : x(o.x), y(o.y), z(o.z) {} };
template void std::deque<E_7DDAA0>::_M_push_back_aux_v(const E_7DDAA0 &);
// submitted: ploppable-llama; model claude-opus-5-5
