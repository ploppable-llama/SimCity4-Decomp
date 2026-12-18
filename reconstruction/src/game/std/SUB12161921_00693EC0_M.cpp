#include <vector>
#include <string>
struct __declspec(novtable) cIGZString693 { virtual void s0(); };
struct cRZString693 : cIGZString693, std::string {
    int rc;
    cRZString693(const cRZString693 &o, unsigned pos = 0, unsigned cnt = (unsigned)-1) : std::string(o, pos, cnt), rc(0) {}
};
struct E693 { int id; cRZString693 name; int a, b, c, d;
    E693(const E693 &o) : id(o.id), name(o.name), a(o.a), b(o.b), c(o.c), d(o.d) {} };
#pragma code_seg(".text$00693EC0")
template void std::vector<E693>::reserve(size_t);
#pragma code_seg()
// @place 00693EC0 ?reserve@?$vector@UE693@@V?$allocator@UE693@@@_STL@@@_STL@@QAEXI@Z
// submitted: ploppable-llama; model claude-opus-5-5
