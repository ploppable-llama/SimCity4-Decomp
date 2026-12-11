#include <vector>
struct Elem { char pad[0x66]; unsigned short weight; int tail; };
struct Obj { char pad[0x44c]; std::vector<Elem> elems; char pad2[0x4a0 - 0x458]; int m4a0; int m4a4; unsigned int first; };
// @place 00596FE0 ?NormalizeWeights@@YGXPAUObj@@@Z
void __stdcall NormalizeWeights(Obj* o)
{
    o->m4a0 = 0;
    unsigned int total = 0;
    unsigned int empty = 0;
    std::vector<Elem>& v = o->elems;
    unsigned int i;
    for (i = o->first; i < v.size(); i++) {
        if (v[i].weight > 0)
            total++;
        else
            empty++;
    }
    if (empty > 0) {
        unsigned int share = (0x10000 - total) / empty;
        for (i = o->first; i < v.size(); i++) {
            if (v[i].weight == 0) {
                v[i].weight = (unsigned short)share;
                total += share;
            }
        }
    }
    if (!v.empty())
        v.back().weight += (unsigned short)(0xffff - total);
}
// submitted: noratheexplora; model claude-opus-5-5
