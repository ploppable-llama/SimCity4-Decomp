// @place 006C6CA0 ??$_M_insert_dispatch@U?$_List_iterator@UN6C@@U?$_Const_traits@UN6C@@@_STL@@@_STL@@@?$list@UN6C@@V?$allocator@UN6C@@@_STL@@@_STL@@QAEXU?$_List_iterator@UN6C@@U?$_Nonconst_traits@UN6C@@@_STL@@@1@U?$_List_iterator@UN6C@@U?$_Const_traits@UN6C@@@_STL@@@1@1ABU__false_type@1@@Z
// _STL::list<RefPtr>::_M_insert_dispatch<const_iterator> (range insert used by the list copy
// constructor / operator=). The element is an intrusive reference pointer whose copy
// constructor calls AddRef (vtable slot 1). The iterator instantiation compiles to the same bytes.
#include <list>
struct IRef6C { virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); };
struct N6C { IRef6C *p; N6C(const N6C &o) : p(o.p) { if (p) p->AddRef(); } };
typedef std::list<N6C> L6C;
template void L6C::_M_insert_dispatch<L6C::const_iterator>(L6C::iterator, L6C::const_iterator, L6C::const_iterator, const std::__false_type &);
// submitted: ploppable-llama; model claude-opus-5-5
