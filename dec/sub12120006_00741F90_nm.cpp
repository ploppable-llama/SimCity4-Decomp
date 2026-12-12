struct Rc { int x0, y0, x1, y1; };
struct Fl { unsigned short a : 14; unsigned short lock : 1; unsigned short z : 1; };
struct Cell { char p[0x22]; Fl f; };
struct T {
    char pad[0x38]; int w; char pad2[0x6c - 0x3c]; Cell* cells;
    void F(Rc* b, bool lock);
    Cell *At(int x, int y) { return &cells[y * w + x]; }
};
#pragma code_seg(".text$00741F90")
void T::F(Rc* b, bool lock)
{
    for (int y = b->y0; y <= b->y1; y++)
        for (int x = b->x0; x <= b->x1; x++) {
            Fl *f = &cells[y * w + x].f;
            if (lock) f->lock = 1; else f->lock = 0;
        }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00741F90
