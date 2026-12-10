#include <list>
#include <string>
struct __declspec(novtable) Zb7B { virtual void f(); };
struct E7B : Zb7B, std::string
{
    int x;
    E7B() : x(0) {}
    __forceinline E7B(const E7B &o) : std::string(*(const std::string *)&o, 0, std::string::npos), x(0) {}
};
template class std::list<E7B>;
// @place 007B8BC0 ??$_M_insert_dispatch@U?$_List_iterator@UE7B@@U?$_Const_traits@UE7B@@@_STL@@@_STL@@@?$list@UE7B@@V?$allocator@UE7B@@@_STL@@@_STL@@QAEXU?$_List_iterator@UE7B@@U?$_Nonconst_traits@UE7B@@@_STL@@@1@U?$_List_iterator@UE7B@@U?$_Const_traits@UE7B@@@_STL@@@1@1ABU__false_type@1@@Z
// submitted: noratheexplora; model claude-opus-5-5
