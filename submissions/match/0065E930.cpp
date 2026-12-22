#include <list>
// Limits on the difference of two vertex heights.
struct VertexPair { long a; long b; float low; float high; };
struct cSC4VertexHtConstraintSatisfier {
    char pad_0x00[0x4c];   // TODO(layout): only the members used here are known
    std::list<VertexPair> differences;
    bool AddDifference(const VertexPair *limits);
};
#pragma code_seg(".text$0065E930")
bool cSC4VertexHtConstraintSatisfier::AddDifference(const VertexPair *limits)
{
    std::list<VertexPair>::iterator it;
    for (it = differences.begin(); it != differences.end(); ++it)
    {
        if (it->a == limits->a && it->b == limits->b)
        {
            if (limits->high < it->high) it->high = limits->high;
            if (limits->low > it->low) it->low = limits->low;
            return it->high >= it->low;
        }
    }
    differences.push_back(*limits);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
