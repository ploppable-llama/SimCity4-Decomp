#include <list>
#include <set>
struct cVec2 { float x, y; cVec2() {} cVec2(float a, float b) : x(a), y(b) {} };
struct cHtRange { char b[0x18]; bool Clamp(const cVec2* v, bool* changed); };
struct cHtNode { cHtNode* next; unsigned key; cHtRange r; };
struct cHtTable {
    cHtNode** b; cHtNode** e;
    cHtNode* Find(unsigned key) { cHtNode* n = b[key % (unsigned)(e - b)]; while (n) { if (n->key == key) break; n = n->next; } return n; }
    bool Apply(unsigned key, const cVec2* v, bool* changed);
};
struct cHtEdge { unsigned a, b; float dx, dy; };
extern const float kHalf;
struct cSC4VertexHtConstraintSatisfier {
    char pad[0x2c]; cHtTable table; char pad2[0x4c - 0x34];
    std::list<cHtEdge> edges;
    bool Apply(unsigned key, const cVec2* v, bool* changed);
    bool Propagate(unsigned key, const cVec2* pt, std::set<unsigned>* dirty);
};
// @place 0065F180 ?Propagate@cSC4VertexHtConstraintSatisfier@@QAE_NIPBUcVec2@@PAV?$set@IU?$less@I@_STL@@V?$allocator@I@2@@_STL@@@Z
bool cSC4VertexHtConstraintSatisfier::Propagate(unsigned key, const cVec2* pt, std::set<unsigned>* dirty)
{
    bool changed;
    for (std::list<cHtEdge>::iterator it = edges.begin(); it != edges.end(); ++it) {
        cHtEdge& e = *it;
        if (e.a == key) {
            cVec2 v;
            v.y = (e.dx - pt->y) * -0.5f;
            v.x = (e.dy - pt->x) * -0.5f;
            cHtNode* n = table.Find(e.b);
            if (n && !n->r.Clamp(&v, &changed))
                return false;
            if (changed)
                dirty->insert(e.b);
        } else if (e.b == key) {
            cVec2 v(pt->x * 2 + e.dx, pt->y * 2 + e.dy);
            if (!Apply(e.a, &v, &changed))
                return false;
            if (changed)
                dirty->insert(e.a);
        }
    }
    return true;
}
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0065F180
// cleaner: real edge list, hash table lookup and set<unsigned> instead of a volatile draft
