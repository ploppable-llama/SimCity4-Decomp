//@@block 0065FA10
#include <list>
struct HeightRange { float low, high; };
struct VertexPair {
    int a; int b; float low; float high;
};
struct VertexTriple { int a; int b; int c; float offset; };
struct cSC4VertexHtConstraintSatisfier {
    char pad_0x00[0x44];   // TODO(layout): only the triple list is known here
    std::list<VertexTriple> triples;
    bool AddSum(const VertexPair *q);          // 0x65E9E0
    bool AddDifference(const VertexPair *q);   // 0x65E930
    bool ApplyRangeToTriples(int vertex, const HeightRange *range);
};
#pragma code_seg(".text$0065FA10")
bool cSC4VertexHtConstraintSatisfier::ApplyRangeToTriples(int vertex, const HeightRange *range)
{
    std::list<VertexTriple>::iterator it = triples.begin(), last = triples.end();
    for (; it != last; ++it)
    {
        VertexPair difference;
        if (it->a == vertex)
        {
            difference.a = it->c;
            difference.b = it->b;
            difference.low = -it->offset - range->high;
            difference.high = it->offset - range->low;
            if (!AddDifference(&difference))
                return false;
        }
        else if (it->b == vertex)
        {
            VertexPair sum = { it->a, it->c, range->low * 2 - it->offset, range->high * 2 + it->offset };
            if (!AddSum(&sum))
                return false;
        }
        else if (it->c == vertex)
        {
            difference.a = it->a;
            difference.b = it->b;
            difference.low = -it->offset - range->high;
            difference.high = it->offset - range->low;
            if (!AddDifference(&difference))
                return false;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
