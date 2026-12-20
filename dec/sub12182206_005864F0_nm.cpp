#include <vector>
#include <algorithm>
struct Rect { int x0, y0, x1, y1; bool Intersect(const Rect *a, const Rect *b); };
struct HM {
    char pad_0x0[0x14];
    std::vector<std::vector<float> > layers;
    char pad_0x20[0x28 - 0x20];
    int width;
    char pad_0x2c[0x38 - 0x2c];
    Rect bounds;
    bool dirty;
    void Raise(int layer, const Rect *rc, float v, unsigned n);
};
__forceinline float &Cell(std::vector<std::vector<float> > &l, unsigned i, int w, int x, int y) { return l[i][w * y + x]; }
#pragma code_seg(".text$005864F0")
void HM::Raise(int layer, const Rect *rc, float v, unsigned n)
{
    Rect r = *rc;
    --layer;
    if ((unsigned)layer < layers.size()) {
        float k = 1.0f - 1.0f / ((float)n + 1.0f);
        int count = n + 1;
        do {
            bool hit = r.Intersect(&r, &bounds);
            int x1 = r.x1;
            if (hit) {
                for (int y = r.y0; y <= r.y1; y++) {
                    int x = r.x0;
                    if (x <= x1) {
                        float h = v;
                        do {
                            float &p = layers[layer][width * y + x];
                            p = std::max(p, h);
                        } while (++x <= x1);
                    }
                }
            }
            r.x0--; r.y0--; r.x1 = x1 + 1; r.y1++;
            v *= k;
        } while (--count);
        dirty = true;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005864F0
