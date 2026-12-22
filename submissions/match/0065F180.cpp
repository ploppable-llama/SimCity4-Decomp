//@@block 0065F180
// Vertex ids are signed 32-bit; "long" because the set insert called here (0046C0E0) is a
// different instantiation from std::set<int>::insert (008FEC39).
#include <list>
#include <set>
#include <hash_map>
struct HeightRange { float low, high; bool Clamp(const HeightRange *limits, bool *changed); };
struct VertexHeight { HeightRange range; float current, minimum, maximum, preferred; unsigned flags; };
struct VertexPair { long a; long b; float low; float high; };
struct cSC4VertexHtConstraintSatisfier {
    char pad_0x00[0x28];   // TODO(layout): only the members used here are known
    std::hash_map<long, VertexHeight> vertices;
    char pad_0x3c[0x4c - 0x3c];
    std::list<VertexPair> sums;
    bool ClampVertex(long vertex, const HeightRange *limits, bool *changed);
    bool ApplyRangeToSums(long vertex, const HeightRange *range, std::set<long> *changedVertices);
};
#pragma code_seg(".text$0065F180")
bool cSC4VertexHtConstraintSatisfier::ApplyRangeToSums(long vertex, const HeightRange *range, std::set<long> *changedVertices)
{
    bool changed;
    std::list<VertexPair>::iterator it = sums.begin(), last = sums.end();
    for (; it != last; ++it)
    {
        HeightRange limits;
        const VertexPair &sum = *it;
        if (sum.a == vertex)
        {
            limits.high = (sum.low - range->high) * -0.5f;
            limits.low = (sum.high - range->low) * -0.5f;
            std::hash_map<long, VertexHeight>::iterator found = vertices.find(sum.b);
            if (found != vertices.end() && !(*found).second.range.Clamp(&limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(sum.b);
        }
        else if (sum.b == vertex)
        {
            limits.low = range->low * 2 + sum.low;
            limits.high = range->high * 2 + sum.high;
            if (!ClampVertex(sum.a, &limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(sum.a);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
