struct V3 {
    float x, y, z;
    V3() {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Box {
    V3 min, max;
    Box() {}
    Box(const Box& o) : min(o.min), max(o.max) {}
    Box& operator=(const Box& o) { max = o.max; min = o.min; return *this; }
};
// Cut box b out of box a: keep the largest (in x*z area) of the four slabs of a around b.
#pragma code_seg(".text$005CCD70")
void __stdcall FUN_005ccd70(Box* a, const Box* b)
{
    Box c[4];
    c[0] = *a;
    c[1] = *a;
    c[2] = *a;
    c[3] = *a;
    c[0].max.z = b->min.z;
    c[1].min.x = b->max.x;
    c[2].min.z = b->max.z;
    c[3].max.x = b->min.x;
    int best = -1;
    float bestArea = 0.0f;
    for (int i = 0; i < 4; i++) {
        float dx = c[i].max.x - c[i].min.x;
        float dz = c[i].max.z - c[i].min.z;
        if (dx * dz > bestArea) {
            bestArea = dx * dz;
            best = i;
        }
    }
    if (best == -1)
        a->max = a->min;
    else
        *a = c[best];
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 005CCD70
