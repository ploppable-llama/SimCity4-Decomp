struct IntVec_005F40B0
{
    int *b; int *e; int *c;
    IntVec_005F40B0 &operator=(const IntVec_005F40B0 &o);
};
struct Cell_005F40B0
{
    IntVec_005F40B0 items;
    short flags;
};
struct FalseType_005F40B0 { FalseType_005F40B0() {} };
void __cdecl DestroyCells_005F40B0(Cell_005F40B0 *f, Cell_005F40B0 *l, const FalseType_005F40B0 &);
#define DESTROY(a,b) { FalseType_005F40B0 tag; DestroyCells_005F40B0(a, b, tag); }
extern "C" void __fastcall FreeCells_005F40B0(void *);
struct Row_005F40B0
{
    Cell_005F40B0 *b; Cell_005F40B0 *e; Cell_005F40B0 *c;
    void fill_insert(Cell_005F40B0 *pos, unsigned n, const Cell_005F40B0 &x);
    __forceinline void erase(Cell_005F40B0 *first, Cell_005F40B0 *last)
    {
        Cell_005F40B0 *dst = first;
        for (int k = e - last; k > 0; --k) { *dst = *last; ++dst; ++last; }
        DESTROY(dst, e);
        e = dst;
    }
    __forceinline void resize(unsigned n, const Cell_005F40B0 &x)
    {
        unsigned sz = e - b;
        if (n < sz) erase(b + n, e);
        else fill_insert(e, n - sz, x);
    }
};
struct Grid_005F40B0
{
    Row_005F40B0 *b; Row_005F40B0 *e; Row_005F40B0 *c;
    void resize(unsigned n, const Row_005F40B0 &x);
};
struct G1017i_Obj
{
    int f0;
    float width;
    float cellSize;
    float invCellSize;
    int count;
    Grid_005F40B0 grid;
    bool Init(float w, float cs);
};

#pragma code_seg(".text$005F40B0")
bool G1017i_Obj::Init(float w, float cs)
{
    float inv = 1.0f / cs;
    int n = (int)(w * inv + 0.1);
    invCellSize = inv;
    cellSize = cs;
    width = w;
    count = n;
    {
        Row_005F40B0 empty;
        empty.b = 0; empty.e = 0; empty.c = 0;
        Row_005F40B0 copy;
        copy.b = 0; copy.e = 0; copy.c = 0;
        grid.resize(n, copy);
        DESTROY(empty.b, empty.e);
        if (empty.b)
            FreeCells_005F40B0(empty.b);
    }
    int rows = count;
    if (rows > 0)
    {
        Cell_005F40B0 proto;
        proto.items.b = 0; proto.items.e = 0; proto.items.c = 0;
        proto.flags = 0;
        for (int i = 0; i < rows; ++i)
            grid.b[i].resize(count, proto);
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005F40B0
