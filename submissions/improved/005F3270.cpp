
struct Obj72 { int a; unsigned short cnt; short pad; int x1, y1, x2, y2; };
struct Tag72 {};
struct OV72 {
    Obj72** b; Obj72** e; Obj72** c;
    void InsertOverflow(Obj72** pos, Obj72* const& x, const Tag72&, unsigned n, bool atend);
    __forceinline void push_back(Obj72* const& x)
    {
        if (e != c) {
            if (e) *e = x;
            ++e;
        } else {
            Tag72 t;
            InsertOverflow(e, x, t, 1, true);
        }
    }
};
struct Cell72 { OV72 v; unsigned short flags; short pad; };
struct Col72 { Cell72* b; Cell72* e; Cell72* c; };
struct Grid72 {
    int mCount;
    int pad[3];
    int mSize;
    Col72* mCols;
    bool Insert(Obj72* o, unsigned short flags);
};

#pragma code_seg(".text$005F3270")
bool Grid72::Insert(Obj72* o, unsigned short flags)
{
    int x1 = o->x1;
    int y1 = o->y1;
    int x2 = o->x2;
    bool any = false;
    if (x1 < 0)
        x1 = 0;
    int y2 = o->y2;
    if (y1 < 0)
        y1 = 0;
    if (x2 >= mSize)
        x2 = mSize - 1;
    if (y2 >= mSize)
        y2 = mSize - 1;
    for (int x = x1; x <= x2; ++x)
    {
        if (y1 <= y2)
        {
            Obj72* c_6 = o;
            for (int y = y1; y <= y2; ++y)
            {
                Col72* c_65 = mCols;
                Cell72& c = c_65[x].b[y];
                c.v.push_back(c_6);
                ++o->cnt;
                c.flags |= flags;
            }
            any = true;
        }
    }
    if (any)
        ++mCount;
    return any;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft clamps y2 to mSize-1 only after the loops (dead store), so the inner loop runs past the grid; original clamps y2 before the loop
// improves: 005F3270
