//@@block 0065FA10
#include <list>
struct HeightRange { float low, high; };
struct SumConstraint {
    int a; int b; float low; float high;
};
struct VertexTriple { int a; int b; int c; float offset; };
struct cSC4VertexHtConstraintSatisfier {
    char pad_0x00[0x44];   // TODO(layout): only the triple list is known here
    std::list<VertexTriple> triples;
    bool AddDifference(const SumConstraint *q);
    bool AddSum(const SumConstraint *q);
    bool ApplyRangeToTriples(int vertex, const HeightRange *range);
};
#pragma code_seg(".text$0065FA10")
bool cSC4VertexHtConstraintSatisfier::ApplyRangeToTriples(int vertex, const HeightRange *range)
{
    std::list<VertexTriple>::iterator it = triples.begin(), last = triples.end();
    for (; it != last; ++it)
    {
        SumConstraint sum;
        if (it->a == vertex)
        {
            sum.a = it->c;
            sum.b = it->b;
            sum.low = -it->offset - range->high;
            sum.high = it->offset - range->low;
            if (!AddSum(&sum))
                return false;
        }
        else if (it->b == vertex)
        {
            SumConstraint difference = { it->a, it->c, range->low * 2 - it->offset, range->high * 2 + it->offset };
            if (!AddDifference(&difference))
                return false;
        }
        else if (it->c == vertex)
        {
            sum.a = it->a;
            sum.b = it->b;
            sum.low = -it->offset - range->high;
            sum.high = it->offset - range->low;
            if (!AddSum(&sum))
                return false;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
