//@@block 006345B0
#include <hash_set>
#include <vector>
struct Nbr_006345B0 { char HasEdge(int dir); };
struct Cell_006345B0 { unsigned long x; unsigned long y; char p8[0x44]; Nbr_006345B0 nb; char p4d[6]; char f53; char p54; char f55; char p56; char f57; };
extern int DAT_00aa89f8_006345B0[4];
extern int DAT_00aa8a08_006345B0[4];
struct Tool_006345B0 {
    char p0[0x84];
    std::hash_set<unsigned long> set;
    char p98[0x240 - 0x98];
    unsigned long w;
    unsigned long h;
    Cell_006345B0* GetCell_006345B0(unsigned long key);
    void Grow(std::vector<unsigned long>* s, int n);
};
#pragma code_seg(".text$006345B0")
void Tool_006345B0::Grow(std::vector<unsigned long>* s, int n)
{
    std::vector<unsigned long> tmp;
    for (int i = 0; i < n; i++)
    {
        tmp.clear();
        tmp.swap(*s);
        std::vector<unsigned long>::iterator it;
        for (it = tmp.begin(); it != tmp.end(); ++it)
        {
            unsigned long v = *it;
            s->push_back(v);
            Cell_006345B0* c = GetCell_006345B0(v);
            if (!c)
                continue;
            for (int dir = 0; dir < 4; dir++)
            {
                if (!c->nb.HasEdge(dir))
                    continue;
                unsigned long x = c->x + DAT_00aa89f8_006345B0[dir];
                unsigned long y = c->y + DAT_00aa8a08_006345B0[dir];
                if (x >= w || y >= h)
                    continue;
                unsigned int key = (y << 16) + x;
                const unsigned long& k = key;
                if (set.find(k) != set.end())
                    continue;
                Cell_006345B0* nc = GetCell_006345B0(key);
                if (nc && !nc->f53 && !nc->f55)
                {
                    set.insert(k);
                    nc->f57 = 1;
                    s->push_back(key);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
