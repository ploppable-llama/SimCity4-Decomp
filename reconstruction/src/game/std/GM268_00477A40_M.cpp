#include <vector>
// codegen-only: a pointer to the member compiles it (4.5.3 has vector<bool> as a full specialisation, so no explicit instantiation)
typedef std::vector<bool> VectorBool;
VectorBool::reference (VectorBool::*g_index_00477A40)(size_t) = &VectorBool::operator[];
// @place 00477A40 ??A?$vector@_NV?$allocator@_N@_STL@@@_STL@@QAE?AU_Bit_reference@1@I@Z
