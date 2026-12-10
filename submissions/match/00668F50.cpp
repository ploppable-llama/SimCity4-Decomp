#include <map>
struct I668 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct R668 { I668 *p; R668() : p(0) {} R668(const R668 &o) : p(o.p) { if (p) p->AddRef(); } ~R668() { if (p) p->Rel(); } };
struct S668 { R668 a; R668 b; };
template class std::map<unsigned long, S668>;
// @place 00668F50 ??A?$map@KUS668@@U?$less@K@_STL@@V?$allocator@U?$pair@$$CBKUS668@@@_STL@@@3@@_STL@@QAEAAUS668@@ABK@Z
// submitted: noratheexplora
