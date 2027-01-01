#include <vector>
// codegen-only: a pointer to the member compiles it (4.5.3 has vector<bool> as a full specialisation, so no explicit instantiation)
typedef std::vector<bool> VectorBool;
void (VectorBool::*g_resize_00478140)(size_t, bool) = &VectorBool::resize;
// @place 00478140 ?resize@?$vector@_NV?$allocator@_N@_STL@@@_STL@@QAEXI_N@Z
