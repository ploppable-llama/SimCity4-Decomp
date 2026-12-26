#include <hash_map>
#include <list>
#include <set>
extern float DAT_00aa8a74;
struct R_0065E6A0 { float x, y; bool Clamp(const R_0065E6A0 *o, char *f); };
#pragma code_seg(".text$0065E6A0")
bool R_0065E6A0::Clamp(const R_0065E6A0 *o, char *f)
{
    *f = 0;
    if (x < o->x) { x = o->x; *f = 1; }
    if (y > o->y) { y = o->y; *f = 1; }
    if (y < x) {
        if (x - y <= DAT_00aa8a74) {
            y = x;
        } else {
            return false;
        }
    }
    return true;
}
#pragma code_seg()

struct VertexLess_0065F2C0 : public std::less<long> {};   // own type: std::set<long> is bound to other addresses
struct sVertexHeight_0065F2C0 { R_0065E6A0 range; float current, minimum, maximum, preferred; unsigned int flags; };
class cSC4VertexHtConstraintSatisfier_0065F2C0 {
public:
    bool ApplyHeightToEqualitySet(long vertex, float height, std::set<long, VertexLess_0065F2C0> *changedVertices);
private:
    std::set<long, VertexLess_0065F2C0> *FindEqualitySet(long vertex);   // 0x65E810
    char pad_0x00[0x28];   // TODO(layout): only the members used here are known
    std::hash_map<long, sVertexHeight_0065F2C0> mVertices;
    std::list<std::set<long, VertexLess_0065F2C0> *> mEqualitySets;      // +0x3c
};
#pragma code_seg(".text$0065F2C0")
bool cSC4VertexHtConstraintSatisfier_0065F2C0::ApplyHeightToEqualitySet(long vertex, float height, std::set<long, VertexLess_0065F2C0> *changedVertices)
{
    std::set<long, VertexLess_0065F2C0> *equalitySet = FindEqualitySet(vertex);
    if (!equalitySet)
        return true;
    R_0065E6A0 limits;
    limits.x = limits.y = height;
    for (std::set<long, VertexLess_0065F2C0>::iterator it = equalitySet->begin(), last = equalitySet->end(); it != last; ++it)
    {
        long current = *it;
        sVertexHeight_0065F2C0 &state = mVertices.find(current)->second;
        if (current != vertex)
        {
            char changed;
            if (!state.range.Clamp(&limits, &changed))
                return false;
            if (changed)
                changedVertices->insert(current);
        }
        state.flags &= ~8u;
    }
    mEqualitySets.remove(equalitySet);
    delete equalitySet;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM400_0065E6A0_M.cpp
// merge-vas: 0065F2C0
