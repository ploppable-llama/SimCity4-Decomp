// @place 004BE950 ??$__uninitialized_fill_n@PAUE_4BE950@@IU1@@_STL@@YAPAUE_4BE950@@PAU1@IABU1@ABU__false_type@0@@Z
// _STL::__uninitialized_fill_n(first, n, x, __false_type) for a 0x14-byte element:
// a byte flag and a 16-byte member with a user copy constructor (the member's
// this pointer at +4 is what cl strength-reduces into its own register).
#include <memory>
struct P_4BE950 { int x, y, z, w; P_4BE950(const P_4BE950 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct E_4BE950 { char flag; P_4BE950 value; };
template E_4BE950 *std::__uninitialized_fill_n(E_4BE950 *, unsigned, const E_4BE950 &, const std::__false_type &);
// submitted: ploppable-llama; model claude-opus-5-5
