#include <list>
struct VertexPair { int a; int b; float low; float high; };
struct VertexTriple { int a; int b; int c; float offset; };
struct cSC4VertexHtConstraintSatisfier {
    char pad_0x00[0x44];   // TODO(layout): only the members used here are known
    std::list<VertexTriple> triples;
    bool AddDifference(const VertexPair *limits);   // 0065E930
    bool AddSum(const VertexPair *limits);          // 0065E9E0
    bool ApplyHeightToTriples(int vertex, float height);
};
#pragma code_seg(".text$0065F930")
bool cSC4VertexHtConstraintSatisfier::ApplyHeightToTriples(int vertex, float height)
{
    std::list<VertexTriple>::iterator it = triples.begin();
    while (it != triples.end())
    {
        VertexPair difference;
        int a = it->a, b = it->b;
        if (a == vertex)
        {
            difference.a = it->c;
            difference.b = b;
            difference.low = -it->offset - height;
            difference.high = it->offset - height;
            if (!AddDifference(&difference))
                return false;
            triples.erase(it++);
        }
        else if (b == vertex)
        {
            VertexPair sum = { a, it->c, height * 2 - it->offset, height * 2 + it->offset };
            if (!AddSum(&sum))
                return false;
            triples.erase(it++);
        }
        else if (it->c == vertex)
        {
            difference.a = a;
            difference.b = b;
            difference.low = -it->offset - height;
            difference.high = it->offset - height;
            if (!AddDifference(&difference))
                return false;
            triples.erase(it++);
        }
        else
            ++it;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0065F930
