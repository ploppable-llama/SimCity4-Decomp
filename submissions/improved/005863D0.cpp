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
        unsigned n = radius + 1;
        amount = amount / (float)n;
        do {
            if (rc.Intersect(&rc, &bounds)) {
                for (int y = rc.t; y <= rc.b; y++)
                    for (int x = rc.l; x <= rc.r; x++)
                        maps_begin[map].data[width * y + x] += amount;
            }
            rc.l--; rc.t--; rc.r++; rc.b++;
        } while (--n != 0);
        dirty = true;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads uninitialised loop bounds and casts the rect pointer to the float divisor, and writes rect fields after return; rewritten as cSC4EffectMaps::AddRadial(map, rect*, amount, radius) with the real grow-and-intersect loop
// improves: 005863D0
