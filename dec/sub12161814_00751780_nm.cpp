#include <hash_map>
#include <hash_set>
struct HRect { int l, t, r, b; };
void FUN_00750600(char);
struct HCore { char p[0x43c]; char sel; };
struct HApp { char p[0xc]; HCore *core; };
extern HApp *DAT_00b43cc4;
extern char DAT_00b4bd8d;
// the original calls one out-of-line insert member here (0x0045D460)
struct CellSet : std::hash_set<unsigned long> { void Add(const unsigned long &key); };
struct cHM {
  char p0[0x8c];
  CellSet cells;
  std::hash_map<unsigned long, int> values;
  char pb4[0xc0 - 0xb4];
  int width;
  char F(HRect *rc, int val, char clear);
};
#pragma code_seg(".text$00751780")
char cHM::F(HRect *rc, int val, char clear)
{
    if (clear)
    {
        cells.clear();
        values.clear();
        char sel = DAT_00b43cc4->core->sel;
        if (sel != DAT_00b4bd8d)
            FUN_00750600(sel);
    }
    int x1 = rc->r;
    int y1 = rc->b;
    int x0 = rc->l;
    for (int y = rc->t; y <= y1; ++y)
    {
        for (int x = x0; x <= x1; ++x)
        {
            unsigned long k = width * y + x;
            unsigned long key = k;
            cells.Add(key);
            values[k] = val;
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00751780
