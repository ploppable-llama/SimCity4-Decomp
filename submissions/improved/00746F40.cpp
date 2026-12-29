// flags: o2
// cSTETerrain::Weather: lets steep slopes slide down on the whole terrain, the pass of 0x00745DE0 for every vertex
extern float DAT_00b0d5dc;      // maximum altitude (200.0)
extern float DAT_00b0d5e0;      // minimum altitude (5.0)
extern float DAT_00b4b40c;      // share of the excess height moved in one pass
extern float DAT_00b4bcf4;      // talus threshold, cross directions
extern float DAT_00b4bcf0;      // talus threshold, diagonal directions

struct cSTEVertex {
    float altitude;             // 0x00
    char pad_0x4[0x22 - 4];
    unsigned short flags;       // 0x22 (8: touches a cliff, 0x800: flipped triangulation, 0x4000: altitude locked)
};

struct cSTEWaterVertex {
    float depth;
    char pad_0x4[0x24 - 4];
};

struct cSTEWater {
    char pad_0x0[0x18];
    cSTEWaterVertex *vertices;  // 0x18
};

class cSTETerrain {
public:
    void Weather(int passCount);

    // the lock test indexes the array itself, before the reference is formed (as in 0x00745E8C and 0x00746440)
    void LowerVertex(int index, float amount)
    {
        if (!(vertices_[index].flags & 0x4000)) {
            cSTEVertex &v = vertices_[index];
            cSTEWaterVertex &water = water_->vertices[index];
            v.altitude -= amount;
            if (v.altitude < DAT_00b0d5e0)
                v.altitude = DAT_00b0d5e0;
            water.depth = seaLevel_ - v.altitude;
        }
    }
    void RaiseVertex(int index, float amount)
    {
        if (!(vertices_[index].flags & 0x4000)) {
            cSTEVertex &v = vertices_[index];
            cSTEWaterVertex &water = water_->vertices[index];
            v.altitude += amount;
            if (v.altitude > DAT_00b0d5dc)
                v.altitude = DAT_00b0d5dc;
            water.depth = seaLevel_ - v.altitude;
        }
    }
    // codegen-only: __forceinline, the original expands it eight times, as in 0x00745DE0 (plain form tested: rel 0.909).
    // threshold by reference: rel 0.013 against 0.019 by value
    __forceinline void Relax(int index, int other, const float &threshold)
    {
        float difference = vertices_[index].altitude - vertices_[other].altitude - threshold;
        if (difference > 0.0f) {
            difference *= DAT_00b4b40c;
            LowerVertex(index, difference);
            RaiseVertex(other, difference);
        }
    }

    // 0x00741710 as in the integrated source, expanded here: bit i is set when neighbour i lies inside the terrain
    unsigned char GetNeighbors(int x, int z)
    {
        unsigned char neighbors = 0xff;
        if (x < 1)
            neighbors = 0x7c;
        if (x >= cellsX_)
            neighbors &= 0xc7;
        if (z < 1)
            neighbors &= 0xf1;
        if (z >= cellsZ_)
            neighbors &= 0x1f;
        return neighbors;
    }

    char pad_0x0[0x24];
    cSTEWater *water_;              // 0x24
    unsigned int cellsX_;           // 0x28
    unsigned int cellsZ_;           // 0x2c
    char pad_0x30[8];
    unsigned int vertsX_;           // 0x38
    char pad_0x3c[0x5c - 0x3c];
    unsigned int vertexCount_;      // 0x5c
    char pad_0x60[0x6c - 0x60];
    cSTEVertex *vertices_;          // 0x6c
    char pad_0x70[0x7c - 0x70];
    float seaLevel_;                // 0x7c
    char pad_0x80[4];
    int neighbourOffsets_[8];  // 0x84
};

#pragma code_seg(".text$00746F40")
void cSTETerrain::Weather(int passCount)
{
    for (int pass = 0; pass < passCount; ++pass) {
        for (int index = 0; index < vertexCount_; ++index) {
            int x = index % vertsX_;
            int z = index / vertsX_;
            unsigned char mask = GetNeighbors(x, z);
            if (mask & 0x01)
                Relax(index, neighbourOffsets_[0] + index, DAT_00b4bcf4);
            if (mask & 0x02)
                Relax(index, neighbourOffsets_[1] + index, DAT_00b4bcf0);
            if (mask & 0x04)
                Relax(index, neighbourOffsets_[2] + index, DAT_00b4bcf4);
            if (mask & 0x08)
                Relax(index, neighbourOffsets_[3] + index, DAT_00b4bcf0);
            if (mask & 0x10)
                Relax(index, neighbourOffsets_[4] + index, DAT_00b4bcf4);
            if (mask & 0x20)
                Relax(index, neighbourOffsets_[5] + index, DAT_00b4bcf0);
            if (mask & 0x40)
                Relax(index, neighbourOffsets_[6] + index, DAT_00b4bcf4);
            if (mask & 0x80)
                Relax(index, neighbourOffsets_[7] + index, DAT_00b4bcf0);
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00746F40
