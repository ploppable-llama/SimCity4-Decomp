#include <vector>
// codegen-only: a pointer to the member compiles it (4.5.3 has vector<bool> as a full specialisation, so no explicit instantiation)
typedef std::vector<bool> VectorBool;
struct InsertAuxAccess : VectorBool {
    typedef void (VectorBool::*Fn)(VectorBool::iterator, bool);
    static Fn get() { return static_cast<Fn>(&InsertAuxAccess::_M_insert_aux); }
};
InsertAuxAccess::Fn g_insertAux_005DFDD0 = InsertAuxAccess::get();
// @place 005DFDD0 ?_M_insert_aux@?$vector@_NV?$allocator@_N@_STL@@@_STL@@IAEXU?$_Bit_iter@U_Bit_reference@_STL@@PAU12@@2@_N@Z
