#include <vector>
struct Cell_4469B0_004469B0 {
    int x, z;
    Cell_4469B0_004469B0(int a, int b) : x(a), z(b) {}
};
struct Rect_4469B0_004469B0 {
    int x0, z0, x1, z1;
    bool Contains(int x, int z) const { return x >= x0 && z >= z0 && x <= x1 && z <= z1; }
};
typedef std::vector<Cell_4469B0_004469B0> CellVec_4469B0_004469B0;
#pragma code_seg(".text$004469B0")
void __stdcall FUN_004469b0_004469B0(CellVec_4469B0_004469B0 *out, const Rect_4469B0_004469B0 &a, const Rect_4469B0_004469B0 &b)
{
    for (int x = a.x0; x <= a.x1; ++x)
        for (int z = a.z0; z <= a.z1; ++z)
            if (!b.Contains(x, z))
                out->push_back(Cell_4469B0_004469B0(x, z));
    for (int x = b.x0; x <= b.x1; ++x)
        for (int z = b.z0; z <= b.z1; ++z)
            if (!a.Contains(x, z))
                out->push_back(Cell_4469B0_004469B0(x, z));
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
