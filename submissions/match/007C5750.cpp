#include <memory>
struct V3_007C5750 { float x, y, z; V3_007C5750() {} V3_007C5750(const V3_007C5750 &o) : x(o.x), y(o.y), z(o.z) {} };
struct E_007C5750 { int a; char b, c; int v[4]; int e0, e1, e2; V3_007C5750 q; };
template E_007C5750 *std::__uninitialized_copy<E_007C5750 *, E_007C5750 *>(E_007C5750 *, E_007C5750 *, E_007C5750 *, const std::__false_type &);
// @place 007C5750 ??$__uninitialized_copy@PAUE_007C5750@@PAU1@@_STL@@YAPAUE_007C5750@@PAU1@00ABU__false_type@0@@Z
// submitted: noratheexplora
