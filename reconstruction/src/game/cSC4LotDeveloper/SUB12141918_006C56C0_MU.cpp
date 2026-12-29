struct SC4MetreRect_006C56C0 { float x0, z0, x1, z1; };
struct SC4CellRect_006C56C0 { int x0, z0, x1, z1; };   // vertex indices on the 16 m grid

class cISTETerrain_006C56C0 {
public:
    virtual void vfn_0x00_006C56C0(); virtual void vfn_0x04_006C56C0(); virtual void vfn_0x08_006C56C0(); virtual void vfn_0x0c_006C56C0();
    virtual void vfn_0x10_006C56C0(); virtual void vfn_0x14_006C56C0(); virtual void vfn_0x18_006C56C0(); virtual void vfn_0x1c_006C56C0();
    virtual void vfn_0x20_006C56C0(); virtual void vfn_0x24_006C56C0(); virtual void vfn_0x28_006C56C0(); virtual void vfn_0x2c_006C56C0();
    virtual void vfn_0x30_006C56C0();
    virtual float GetAltitude(float x, float z);
    virtual void vfn_0x38_006C56C0(); virtual void vfn_0x3c_006C56C0();
    virtual void vfn_0x40_006C56C0(); virtual void vfn_0x44_006C56C0(); virtual void vfn_0x48_006C56C0(); virtual void vfn_0x4c_006C56C0();
    virtual void vfn_0x50_006C56C0(); virtual void vfn_0x54_006C56C0(); virtual void vfn_0x58_006C56C0(); virtual void vfn_0x5c_006C56C0();
    virtual void vfn_0x60_006C56C0(); virtual void vfn_0x64_006C56C0(); virtual void vfn_0x68_006C56C0(); virtual void vfn_0x6c_006C56C0();
    virtual void vfn_0x70_006C56C0(); virtual void vfn_0x74_006C56C0();
    virtual float GetWaterLevel(float x, float z);
};

class cSC4LotDeveloper_006C56C0 {
public:
    virtual void vfn_0x00_006C56C0(); virtual void vfn_0x04_006C56C0(); virtual void vfn_0x08_006C56C0(); virtual void vfn_0x0c_006C56C0();
    virtual void vfn_0x10_006C56C0(); virtual void vfn_0x14_006C56C0(); virtual void vfn_0x18_006C56C0(); virtual void vfn_0x1c_006C56C0();
    virtual void vfn_0x20_006C56C0(); virtual void vfn_0x24_006C56C0(); virtual void vfn_0x28_006C56C0(); virtual void vfn_0x2c_006C56C0();
    virtual void vfn_0x30_006C56C0(); virtual void vfn_0x34_006C56C0(); virtual void vfn_0x38_006C56C0();
    virtual float GetTerrainAltitudeByVertex_006C56C0(int x, int z, bool includeWater) const;
    virtual float GetLowestOrHighestAreaAltitude(const SC4MetreRect_006C56C0* area, bool lowest, bool includeWater) const;

    char pad_0x04[0x38];
    cISTETerrain_006C56C0* terrain;      // +0x3c
    char pad_0x40[4];
    float citySizeX;            // +0x44
    float citySizeZ;            // +0x48

    __forceinline float SampleHeight_006C56C0(float x, float z, bool includeWater) const
    {
        float h = terrain->GetAltitude(x, z);
        if (includeWater) {
            float w = terrain->GetWaterLevel(x, z);
            if (w > h)
                return w;
        }
        return h;
    }
};

#define SAMPLE_EDGE_006C56C0(X, Z)                                           \
    {                                                               \
        float h = SampleHeight_006C56C0(X, Z, includeWater);                 \
        if (lowest) { if (best > h) best = h; }                     \
        else if (best < h) best = h;                                \
    }

// one edge of the rectangle in 4 m steps; the step that would reach or pass
// the far end is replaced by the end itself
#define WALK_EDGE_006C56C0(FROM, TO, X, Z)                                   \
    {                                                               \
    float v = FROM;                                                 \
    if (v < TO) {                                                   \
        for (;;) {                                                  \
            SAMPLE_EDGE_006C56C0(X, Z)                                       \
            if (v < TO && v + 4.0f >= TO) {                         \
                v = TO;                                             \
                continue;                                           \
            }                                                       \
            v = v + 4.0f;                                           \
            if (!(v < TO))                                          \
                break;                                              \
        }                                                           \
    }}

#pragma code_seg(".text$006C56C0")
float cSC4LotDeveloper_006C56C0::GetLowestOrHighestAreaAltitude(const SC4MetreRect_006C56C0* area, bool lowest, bool includeWater) const
{
    SC4MetreRect_006C56C0 r = *area;
    if (r.x0 < 0.0f)
        r.x0 = 0.0f;
    if (r.z0 < 0.0f)
        r.z0 = 0.0f;
    if (r.x1 >= citySizeX)
        r.x1 = citySizeX - 0.1f;
    if (r.z1 >= citySizeZ)
        r.z1 = citySizeZ - 0.1f;
    float best = 3.4028235e38f;
    if (!lowest)
        best = -3.4028235e38f;
    SC4CellRect_006C56C0 c;
    c.x0 = (int)((r.x0 + 16.0f) * 0.0625f);
    c.z0 = (int)((r.z0 + 16.0f) * 0.0625f);
    c.x1 = (int)(r.x1 * 0.0625f);
    c.z1 = (int)(r.z1 * 0.0625f);
    if (c.x1 >= c.x0 && c.z1 >= c.z0) {
        for (int x = c.x0; x <= c.x1; x++) {
            for (int z = c.z0; z <= c.z1; z++) {
                float h = GetTerrainAltitudeByVertex_006C56C0(x, z, includeWater);
                if (lowest) {
                    if (best > h)
                        best = h;
                } else if (best < h) {
                    best = h;
                }
            }
        }
    }
    WALK_EDGE_006C56C0(r.x0, r.x1, v, r.z0)
    WALK_EDGE_006C56C0(r.z0, r.z1, r.x1, v)
    WALK_EDGE_006C56C0(r.x0, r.x1, v, r.z1)
    WALK_EDGE_006C56C0(r.z0, r.z1, r.x0, v)
    return best;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old best walked the four edges in the wrong order with wrong loop bounds and reused one loop variable (x = x0; x = z0; ...)
