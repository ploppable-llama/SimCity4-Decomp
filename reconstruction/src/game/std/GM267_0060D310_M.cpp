#include <vector>
// codegen-only: a pointer to the member compiles it (4.5.3 has vector<bool> as a full specialisation, so no explicit instantiation)
typedef std::vector<bool> VectorBool;
void (VectorBool::*g_fillAssign_0060D310)(size_t, bool) = &VectorBool::_M_fill_assign;
// @place 0060D310 ?_M_fill_assign@?$vector@_NV?$allocator@_N@_STL@@@_STL@@QAEXI_N@Z
