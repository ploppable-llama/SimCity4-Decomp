#include <vector>
struct Pt62 { int x, y; };
struct Info62 { int a; unsigned char b; };
struct Tmpl62 {
    char pad_0x0[0x4c]; std::vector<Pt62> pts; char pad_0x58[0xc8 - 0x58]; int c8; int cc;
    Info62 *Find(int x, int y);
};
struct Reg62 { Tmpl62 *Lookup(const int &key); };
extern Reg62 gReg62;
struct Cell62;
struct Lot62 {
    char pad_0x0[0x50]; bool b50;
    Cell62 *GetCell(int packed);
    void Place(Cell62 *c, int a5, int a7, int v, int b, int x, int y, int z);
    void Stamp(int x, int y, int key, int a5, bool flag, int a7);
};
// saves b50, sets it for the scope, restores it on exit
struct FlagSaver62
{
    Lot62* owner; bool old;
    __forceinline FlagSaver62(Lot62* l, bool f) : owner(l), old(l->b50) { l->b50 = f; }
    __forceinline ~FlagSaver62() { owner->b50 = old; }
};
#pragma code_seg(".text$0062C3A0")
void Lot62::Stamp(int x, int y, int key, int a5, bool flag, int a7)
{
    Tmpl62 *t = gReg62.Lookup(key);
    FlagSaver62 saver(this, flag);
    if (flag)
    {
        for (std::vector<Pt62>::iterator p = t->pts.begin(), e = t->pts.end(); p != e; ++p)
        {
            int px = p->x + x, py = p->y + y;
            Cell62 *cell = GetCell((py << 16) + px);
            if (cell)
            {
                Info62 *inf = t->Find(px - x, py - y);
                if (inf)
                    Place(cell, a5, a7, t->c8 + inf->a, inf->b, x, y, t->cc ? inf->a + t->cc : 0);
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0062C3A0
