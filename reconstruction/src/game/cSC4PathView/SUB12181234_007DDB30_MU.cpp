#include <deque>
struct V3DD_007DDB30 { float x, y, z; };
typedef std::deque<V3DD_007DDB30> PtsDD_007DDB30;
struct PathDD_007DDB30 { char pad[0x14]; PtsDD_007DDB30 pts; };
class cSC4PathViewDD_007DDB30 {
public:
    void AddPathVertex(const V3DD_007DDB30& v);
    char pad[0x14];
    PathDD_007DDB30* first;
    PathDD_007DDB30* cur;
};
#pragma code_seg(".text$007DDB30")
void cSC4PathViewDD_007DDB30::AddPathVertex(const V3DD_007DDB30& v)
{
    PathDD_007DDB30 *p = cur;
    if (p != first) {
        const PtsDD_007DDB30 &cp = p->pts; PtsDD_007DDB30 &pts = p->pts;
        if (!cp.empty()) {
            V3DD_007DDB30 &l = pts.back();
            float dx = l.x - v.x;
            float dz = l.z - v.z;
            if (dz * dz + dx * dx < 1e-05) return;
        }
        pts.push_back(v);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
