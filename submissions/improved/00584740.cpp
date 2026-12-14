//@@block 00584740
struct Rb818 { void FUN_005bb9e0(int); };
struct Node818 { Node818* next; unsigned k; int* s; int* f; int pad; int n; };
struct Tbl818;
struct It818 { Node818* n; Tbl818* t; };
struct Tbl818 {
    int hash;
    Node818** bs;
    Node818** bf;
    void FUN_005845d0(It818*);
};
template <class T> __forceinline const T& Max818(const T& a, const T& b) { return a < b ? b : a; }
struct Dyn818 {
    char pad[0x14];
    Tbl818 t;
    char pad2[0x34 - 0x20];
    Rb818 rb;
    void Deact(int x, int z, int r);
};
#pragma code_seg(".text$00584740")
void Dyn818::Deact(int x, int z, int r)
{
    unsigned x0 = Max818(x - r, 0);
    unsigned z0 = Max818(z - r, 0);
    unsigned xmax = x + r;
    unsigned zmax = z + r;
    for (unsigned zz = z0; zz <= zmax; ++zz)
    {
        for (unsigned xx = x0; xx <= xmax; ++xx)
        {
            unsigned k = (zz << 16) + xx;
            Node818* nd;
            for (nd = t.bs[k % (unsigned)(t.bf - t.bs)]; nd && nd->k != k; nd = nd->next)
            {
            }
            if (nd && --nd->n == 0)
            {
                int* e = nd->f;
                for (int* p = nd->s; p != e; ++p)
                    rb.FUN_005bb9e0(*p);
                It818 it;
                it.n = nd;
                it.t = &t;
                t.FUN_005845d0(&it);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads nd->next before nd is assigned (uninitialised read) and puts the hash buckets at +0x24/+0x28 and rb at +0x40; the original uses +0x18/+0x1c and +0x34
// improves: 00584740
