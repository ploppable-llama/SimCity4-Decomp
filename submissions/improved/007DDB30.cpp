#include <deque>
struct V3DD { float x, y, z; };
struct PathDD { char pad[0x14]; std::deque<V3DD> pts; };
class cSC4PathViewDD {
public:
    void AddPathVertex(const V3DD& v);
    char pad[0x14];
    PathDD* first;
    PathDD* cur;
};
#pragma code_seg(".text$007DDB30")
void cSC4PathViewDD::AddPathVertex(const V3DD& v)
{
    PathDD* p = cur;
    if (p != first) {
        if (!p->pts.empty()) {
            V3DD& l = p->pts.back();
            float dx = l.x - v.x;
            float dz = l.z - v.z;
            if (dz * dz + dx * dx < 1e-05) return;
        }
        p->pts.push_back(v);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 007DDB30
