#include <string>
#include <memory>
struct Tr_00804F30 : std::char_traits<char> {};
typedef std::basic_string<char, Tr_00804F30> Str_00804F30;
struct cRZString_00804F30 : public Str_00804F30 {
  virtual ~cRZString_00804F30() {}
  unsigned refCount;
  cRZString_00804F30(const cRZString_00804F30 &src, unsigned position = 0, unsigned count = (unsigned)-1) : Str_00804F30(src, position, count), refCount(0) {}
  cRZString_00804F30() : refCount(0) {}
};
struct E_00804F30 { char c; cRZString_00804F30 s; int v; };
template E_00804F30 *std::__uninitialized_copy<E_00804F30 *, E_00804F30 *>(E_00804F30 *, E_00804F30 *, E_00804F30 *, const std::__false_type &);
// @place 00804F30 ??$__uninitialized_copy@PAUE_00804F30@@PAU1@@_STL@@YAPAUE_00804F30@@PAU1@00ABU__false_type@0@@Z
// submitted: noratheexplora
