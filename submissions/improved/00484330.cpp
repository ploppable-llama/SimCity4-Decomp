#include <vector>
#include <string>
struct LotSub { int a; };
struct FRect { float x1, z1, x2, z2; };
struct Pt2 { float x, z; Pt2(float a, float b) : x(a), z(b) {} };
struct LotObj {
    char type; char p[0xf];
    FRect r;
    char p2[8];
    std::string name;
};
namespace _STL {
template <> LotObj* __copy<LotObj*, LotObj*, int>(LotObj*, LotObj*, LotObj*, const random_access_iterator_tag &, int*);
}
__forceinline bool Out4(float x1, float z1, float x2, float z2, float w, float h) { return w < x2 || 0.0f > x1 || h < z2 || 0.0f > z1; }
struct Cell { short s; signed char x; signed char z; };
struct Cfg {
    char p[0x20]; unsigned char w; unsigned char h; char p2[0x90 - 0x22];
    std::vector<LotObj> objs;
    char p3[0xb4 - 0x9c];
    std::vector<Cell> cells;
};
class cSC4WinLotConfigurationEditor {
public:
    char p[0x12c]; char dirty; char p2[0x190 - 0x12d]; Cfg *cfg;
    void Refresh();
    int ClipToLot();
};
#pragma code_seg(".text$00484330")
int cSC4WinLotConfigurationEditor::ClipToLot()
{
    int removed = 0;
    if (!cfg->objs.empty()) {
        float w = (float)(cfg->w * 16);
        float h = (float)(cfg->h * 16);
        std::vector<LotObj>::iterator it = cfg->objs.begin();
        while (it != cfg->objs.end()) {
            if (it->type == 0 || it->type == 4 || it->type == 1) {
                Pt2 hi(it->r.x2, it->r.z2);
                Pt2 lo(it->r.x1, it->r.z1);
                if (Out4(lo.x, lo.z, hi.x, hi.z, w, h)) {
                    it = cfg->objs.erase(it);
                    removed++;
                    continue;
                }
            }
            ++it;
        }
    }
    if (!cfg->cells.empty()) {
        std::vector<Cell>::iterator it = cfg->cells.begin();
        while (it != cfg->cells.end()) {
            if (it->x > cfg->w || it->z > cfg->h) {
                it = cfg->cells.erase(it);
                removed++;
            } else
                ++it;
        }
    }
    if (removed) {
        dirty = 1;
        Refresh();
    }
    return removed;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00484330
