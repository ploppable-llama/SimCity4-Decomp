// @place 004B7650 ??A?$map@UcRZString_4B7650@@V?$list@UEntry_4B7650@@V?$allocator@UEntry_4B7650@@@_STL@@@_STL@@ULess_4B7650@@V?$allocator@U?$pair@$$CBUcRZString_4B7650@@V?$list@UEntry_4B7650@@V?$allocator@UEntry_4B7650@@@_STL@@@_STL@@@_STL@@@3@@_STL@@QAEAAV?$list@UEntry_4B7650@@V?$allocator@UEntry_4B7650@@@_STL@@@1@ABUcRZString_4B7650@@@Z
#include <map>
#include <list>
#include <string>
bool G1748Less_4B5CA0_004B5CA0(const std::string *a, const std::string *b);
struct cRZString_4B7650 : public std::string {
  virtual ~cRZString_4B7650() {}
  unsigned refCount;
  cRZString_4B7650(const cRZString_4B7650 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_4B7650(): refCount(0) {}
};
struct Less_4B7650 {
  bool operator()(const cRZString_4B7650 &a, const cRZString_4B7650 &b) const { return G1748Less_4B5CA0_004B5CA0(&a, &b); }
};
struct Entry_4B7650 { cRZString_4B7650 a; cRZString_4B7650 b; };
typedef std::map<cRZString_4B7650, std::list<Entry_4B7650>, Less_4B7650> Map_4B7650;
#pragma code_seg(".text$004B7650")
template std::list<Entry_4B7650> &Map_4B7650::operator[](const cRZString_4B7650 &);
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
