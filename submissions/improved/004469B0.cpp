//@@block 004469B0
#include <new>
void *__cdecl RZSTLAlloc_90CF54(unsigned n);
void __cdecl RZSTLFree_90CF63(void *p);
template <class T> __forceinline const T &Max_4469B0(const T &a, const T &b) { return a < b ? b : a; }
struct Cell_4469B0 {
    int x, z;
    Cell_4469B0(int a, int b) : x(a), z(b) {}
};
struct Rect_4469B0 {
    int x0, z0, x1, z1;
    bool Contains(int x, int z) const { return x >= x0 && z >= z0 && x <= x1 && z <= z1; }
};
struct CellVec_4469B0 {
    Cell_4469B0 *b, *e, *c;
    __forceinline void push_back(const Cell_4469B0 &v)
    {
        if (e != c) {
            new (e) Cell_4469B0(v);
            ++e;
        } else {
            unsigned n = e - b;
            unsigned len = n + Max_4469B0(n, (unsigned)1);
            Cell_4469B0 *nb = len ? (Cell_4469B0 *)RZSTLAlloc_90CF54(len * sizeof(Cell_4469B0)) : 0;
            Cell_4469B0 *d = nb;
            for (Cell_4469B0 *s = b; s != e; ++s, ++d)
                new (d) Cell_4469B0(*s);
            new (d) Cell_4469B0(v);
            ++d;
            if (b)
                RZSTLFree_90CF63(b);
            b = nb;
            e = d;
            c = nb + len;
        }
    }
};
#pragma code_seg(".text$004469B0")
void __stdcall FUN_004469b0(CellVec_4469B0 *out, const Rect_4469B0 &a, const Rect_4469B0 &b)
{
    for (int x = a.x0; x <= a.x1; ++x)
        for (int z = a.z0; z <= a.z1; ++z)
            if (!b.Contains(x, z))
                out->push_back(Cell_4469B0(x, z));
    for (int x = b.x0; x <= b.x1; ++x)
        for (int z = b.z0; z <= b.z1; ++z)
            if (!a.Contains(x, z))
                out->push_back(Cell_4469B0(x, z));
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft was cdecl (original is __stdcall, ret 0xc), its vector-grow copy loop never advanced the destination pointer, and the second loop incremented z before the containment test (pushed (x,z+1)); rewritten as two symmetric-difference loops with an inline push_back (max(n,1) growth via const-ref max)
// improves: 004469B0
