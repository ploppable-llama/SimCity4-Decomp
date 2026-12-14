#include <hash_set>
typedef std::hash_set<unsigned long> CellSet797;
struct Nbr797 { int v; void Reset(); };
struct Cell797 { int p0, p4; unsigned type; char pc[0xc]; Nbr797 nb[13]; void Recompute(); };
struct KindRec797 { int kind; char pad[0x110]; };
extern unsigned DAT_00aa89c4[13];
extern KindRec797 DAT_00b452c8[13];
struct NTool797 {
    void BuildSet(CellSet797 *src, CellSet797 *dst, unsigned pad);
    Cell797 *GetCell(unsigned long k);
    bool Complex(Cell797 *c, int idx, CellSet797 *a, bool found);
    bool Simple(Cell797 *c, int idx, CellSet797 *a, bool found);
    void Assign(CellSet797 *a, CellSet797 *b, bool c);
};
#pragma code_seg(".text$006359B0")
void NTool797::Assign(CellSet797 *a, CellSet797 *b, bool c)
{
    CellSet797 t(100);
    BuildSet(a, &t, 1);
    if (c)
    {
        for (CellSet797::iterator it = t.begin(); it != t.end(); ++it)
        {
            bool found = a->find(*it) != a->end();
            Cell797 *ci = GetCell(*it);
            unsigned ty = ci->type;
            if (!(ty & (ty - 1)))
            {
                int idx;
                for (int i = 0; i < 13; i++)
                {
                    if (DAT_00aa89c4[i] & ty)
                    {
                        idx = i;
                        break;
                    }
                }
                if (found)
                {
                    ci->nb[idx].Reset();
                    ci->Recompute();
                }
            }
        }
    }
    for (CellSet797::iterator it = t.begin(); it != t.end(); ++it)
    {
        bool found = a->find(*it) != a->end();
        Cell797 *ci = GetCell(*it);
        unsigned ty = ci->type;
        if (ty & (ty - 1))
            continue;
        int kind = 0;
        int idx;
        for (int i = 0; i < 13; i++)
        {
            if (DAT_00aa89c4[i] & ty)
            {
                kind = DAT_00b452c8[i].kind;
                idx = i;
                break;
            }
        }
        bool ok;
        switch (kind)
        {
        case 1:
            ok = Simple(ci, idx, a, found);
            break;
        case 2:
            ok = Complex(ci, idx, a, found);
            break;
        default:
            continue;
        }
        if (!ok)
        {
            a->erase(*it);
            b->insert(*it);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: rewritten with std::hash_set<unsigned long> (local set t(100), find/erase/insert); best draft places the 13 neighbour slots at Cell+0x10 instead of +0x18, calls Recompute before Reset (original resets nb[idx] first), never advances the first-loop iterator (Skip result discarded: infinite loop), iterates a second uninitialised hash table and dereferences pk before assigning it; also volatile
// improves: 006359B0
