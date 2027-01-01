#include <vector>
// codegen-only: a pointer to the member compiles it (4.5.3 has vector<bool> as a full specialisation, so no explicit instantiation)
typedef std::vector<bool> VectorBool;
void (VectorBool::*g_pushBack_005DFFE0)(bool) = &VectorBool::push_back;
// @place 005DFFE0 ?push_back@?$vector@_NV?$allocator@_N@_STL@@@_STL@@QAEX_N@Z
