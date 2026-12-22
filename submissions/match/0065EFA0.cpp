//@@block 0065EFA0
// Vertex ids are signed 32-bit; "long" because the set insert called here (0046C0E0) is a
// different instantiation from std::set<int>::insert (008FEC39).
#include <list>
#include <set>
#include <hash_map>
struct HeightRange {
    float low, high;
    bool Clamp(const HeightRange *limits, bool *changed)
    {
        *changed = false;
        if (low < limits->low) { low = limits->low; *changed = true; }
        if (high > limits->high) { high = limits->high; *changed = true; }
        if (high < low)
        {
            if (low - high <= 0.01f)
                high = low;
            else
                return false;
        }
        return true;
    }
};
struct VertexHeight { HeightRange range; float current, minimum, maximum, preferred; unsigned flags; };
struct VertexPair { long a; long b; float low; float high; };
struct cSC4VertexHtConstraintSatisfier {
    char pad_0x00[0x28];   // TODO(layout): only the members used here are known
    std::hash_map<long, VertexHeight> vertices;
    char pad_0x3c[0x4c - 0x3c];
    std::list<VertexPair> sums;
    bool ApplyHeightToSums(long vertex, float height, std::set<long> *changedVertices);
};
#pragma code_seg(".text$0065EFA0")
bool cSC4VertexHtConstraintSatisfier::ApplyHeightToSums(long vertex, float height, std::set<long> *changedVertices)
{
    bool changed;
    std::list<VertexPair>::iterator it = sums.begin();
    while (it != sums.end())
    {
        HeightRange limits;
        const VertexPair &sum = *it;
        if (sum.a == vertex)
        {
            limits.high = (sum.low - height) * -0.5f;
            limits.low = (sum.high - height) * -0.5f;
            std::hash_map<long, VertexHeight>::iterator found = vertices.find(sum.b);
            if (found != vertices.end() && !(*found).second.range.Clamp(&limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(sum.b);
            sums.erase(it++);
        }
        else if (sum.b == vertex)
        {
            limits.low = height * 2 + sum.low;
            limits.high = height * 2 + sum.high;
            std::hash_map<long, VertexHeight>::iterator found = vertices.find(sum.a);
            if (found != vertices.end() && !(*found).second.range.Clamp(&limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(sum.a);
            sums.erase(it++);
        }
        else
            ++it;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
