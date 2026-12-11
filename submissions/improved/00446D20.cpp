#include <vector>
#include <utility>
struct cRect { int x0, y0, x1, y1;
    bool operator==(const cRect& o) const { return x0 == o.x0 && y0 == o.y0 && x1 == o.x1 && y1 == o.y1; }
    bool operator!=(const cRect& o) const { return !(*this == o); } };
struct AnimCell { char p[0x10]; int anim; };
typedef std::vector<std::pair<int, int> > CellList;
struct cSC4View { char p[0x3ec]; float m3ec; };
extern cSC4View* gView;
struct cSC4AnimLayer {
    char p0[0x28]; int m28; int m2c; cRect rect; std::vector<std::vector<AnimCell> > rows; char p4c[4]; int m50;
    void GetVisibleRect(const float* v, int* out);
    void GetChangedCells(CellList* out, cRect* now, cRect* before);
    void UpdateCell(AnimCell* c, int x, int z);
    void Update();
};
// @place 00446D20 ?Update@cSC4AnimLayer@@QAEXXZ
void cSC4AnimLayer::Update()
{
    if (gView) {
        cRect r;
        GetVisibleRect(&gView->m3ec, &r.x0);
        if (r != rect) {
            if (m50 != 0 && m28 >= m2c) {
                CellList changed;
                GetChangedCells(&changed, &r, &rect);
                rect = r;
                int n = changed.size();
                for (int i = 0; i < n; i++) {
                    int a = changed[i].first;
                    int b = changed[i].second;
                    AnimCell* c = &rows[a][b];
                    if (c->anim)
                        UpdateCell(c, a, b);
                }
            } else {
                rect = r;
            }
        }
    }
}
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: best draft loops over an uninitialised count and reads the changed-cell vector after freeing it
// improves: 00446D20
