#include <vector>
struct Rc_00728220_00728220 { int x, y, x2, y2; };
typedef std::vector<Rc_00728220_00728220> RVec_00728220_00728220;
struct M728_00728220_00728220 {
    char pad_0x00[0x2c];
    int w;
    int h;
    void Filter(RVec_00728220_00728220 *v);
};
#pragma code_seg(".text$00728220")
void M728_00728220_00728220::Filter(RVec_00728220_00728220 *v)
{
    RVec_00728220_00728220 &src = *v;
    RVec_00728220_00728220 out;
    int n = src.size();
    for (int i = 0; i < n; i++) {
        if (src[i].x > 0 && src[i].y > 0 && src[i].x2 < w - 1 && src[i].y2 < h - 1)
            continue;
        out.push_back(src[i]);
    }
    if (v->size() != out.size())
        *v = out;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
