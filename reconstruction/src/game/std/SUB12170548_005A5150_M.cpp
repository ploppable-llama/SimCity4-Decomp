// vector<T>::resize(n) { resize(n, T()); } with T = { int; std::string }: erase (0x58AFF0) and _M_fill_insert (0x5A4FE0) stay out of line.
#include <vector>
#include <string>
struct T5150 { int a; std::string s; T5150() : a(0) {} };
template void std::vector<T5150>::resize(size_t);
// @place 005A5150 ?resize@?$vector@UT5150@@V?$allocator@UT5150@@@_STL@@@_STL@@QAEXI@Z
// submitted: ploppable-llama; model claude-opus-5-5
