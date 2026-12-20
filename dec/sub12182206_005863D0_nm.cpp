struct cRect { int l, t, r, b;
    bool Intersect(const cRect *a, const cRect *c); };
struct EffectMap { float* data; int pad[2]; };
struct cSC4EffectMaps {
    void* vt0; void* vt4; char p8[0xc];
    EffectMap* maps_begin; EffectMap* maps_end; EffectMap* maps_cap;   // +0x14
    char p20[8]; int width; char p2c[0xc];                            // +0x28
    cRect bounds; bool dirty;                                         // +0x38, +0x48
    unsigned size() const { return maps_end - maps_begin; }
    void AddRadial(int map, const cRect* area, float amount, int radius);
};
#pragma code_seg(".text$005863D0")
void cSC4EffectMaps::AddRadial(int map, const cRect* area, float amount, int radius)
{
    cRect rc = *area;
    map--;
    if ((unsigned)map < size()) {
        amount = amount / (float)(unsigned)(radius + 1);
        unsigned n = radius + 1;
    do {
        bool hit = rc.Intersect(&rc, &bounds);
        int x0 = rc.l;
        int x1 = rc.r;
        if (hit) {
            for (int y = rc.t; y <= rc.b; y++) {
                int x = x0;
                if (x <= x1) {
                    do {
                        maps_begin[map].data[width * y + x] += amount;
                    } while (++x <= x1);
                }
            }
        }
        rc.l = x0 - 1; rc.t--; rc.r = x1 + 1; rc.b++;
        } while (--n != 0);
        dirty = true;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005863D0
