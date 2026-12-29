#include <vector>
#include "cRZAutoRefCount.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float DAT_00b21640_00472790;   // default coordinate
struct Vec3_00472790 {
    float x, y, z;
    Vec3_00472790() : x(DAT_00b21640_00472790), y(DAT_00b21640_00472790), z(DAT_00b21640_00472790) {}
    Vec3_00472790(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_00472790(const Vec3_00472790 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_00472790 &operator=(const Vec3_00472790 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_00472790 operator*(float s) const { return Vec3_00472790(x * s, y * s, z * s); }
    Vec3_00472790 operator+(const Vec3_00472790 &o) const { return Vec3_00472790(x + o.x, y + o.y, z + o.z); }
};
struct FlamePlacement_00472790 { Vec3_00472790 position; bool flag; int extra; };
struct cFlameEffect_00472790 { V4 virtual void vfn_0x10(int); };
struct cFlame_00472790 {
    char pad_0x0;
    bool isPending;          // 0x1
    bool flag;               // 0x2
    char pad_0x3;
    int extra;               // 0x4
    Vec3_00472790 position;           // 0x8
    char pad_0x14[0x4c - 0x14];
    cFlameEffect_00472790 *effect;    // 0x4c
    void FUN_00470ca0();
};
struct cSimulatorClock_00472790 { V16 V4 V1 V1 virtual int vfn_0x58(); };
extern cSimulatorClock_00472790 *DAT_00b43dc4_00472790;
struct PartTransform_00472790 {
    int pad_0x0;
    float rotation[3][3];    // 0x4
    Vec3_00472790 translation;        // 0x28
    float scale;             // 0x34
};
struct FlameTriangle_00472790 {
    bool flag;
    float cumulativeArea;    // 0x4
    PartTransform_00472790 *transform;
    const Vec3_00472790 *corner0;
    const Vec3_00472790 *corner1;
    const Vec3_00472790 *corner2;
    Vec3_00472790 offset;             // 0x18
    int extra;               // 0x24
    FlameTriangle_00472790(float areaBefore, PartTransform_00472790 *transform, const void *corner0, const void *corner1, const void *corner2);   // 0x470EC0
};
struct VertexBuffer_00472790 { int pad_0x0; unsigned short stride; unsigned short pad_0x6; const char *data; };
struct IndexRange_00472790 { int pad_0x0[2]; unsigned int count; };
struct IndexInfo_00472790 { int pad_0x0; IndexRange_00472790 *range; };
struct MeshSection_00472790 { VertexBuffer_00472790 *vertices; const unsigned short **indices; IndexInfo_00472790 *info; };
struct cIMesh_00472790 { virtual void vfn_0x00_00472790(); virtual void AddRef(); virtual void Release(); virtual unsigned int GetSectionCount(); virtual MeshSection_00472790 *GetSection(unsigned int index); };
struct cIModelPart_00472790 { virtual bool QueryInterface(unsigned int iid, void **out); V4 V4 virtual void GetTransform(PartTransform_00472790 *transform); };
struct cIModelParts_00472790 { virtual void vfn_0x00_00472790(); virtual void AddRef(); virtual void Release(); virtual unsigned int GetCount(); virtual void GetParts(cIModelPart_00472790 **parts, unsigned int *count); };
struct cISC4Occupant_00472790 { V1 virtual void AddRef(); virtual void Release(); V16 virtual cIModelParts_00472790 *GetPlaceableObject(); };
class cRZRandom_00472790 {
public:
    cRZRandom_00472790(int seed);                         // 0x913A5C
    double GetUniform();                         // 0x91372E
    double GetInRange(double low, double high);  // 0x913761
    int state[6];                                // TODO(layout): size not verified
};
class cSC4FireOccupant_00472790 {
public:
    char pad_0x0[0x54];
    // ref-counted: SetTarget (0x471900) assigns it with cRZAutoRefCount::operator=
    cRZAutoRefCount<cISC4Occupant_00472790> target;   // 0x54
    std::vector<cFlame_00472790 *> flames;    // 0x58
    bool isBurning;                  // 0x64
    void ViewUpdate();
};
// 0x471CF0, defined earlier in the original's source file.
// codegen-only: declared inline here with its body visible, because cl must know
// that 'placements' does not escape through it (0x471CF0 is not claimed by this file and this body is not byte-verified: rel 0.618).
inline bool FUN_00471cf0_00472790(unsigned int count, cISC4Occupant_00472790 *occupant, std::vector<FlamePlacement_00472790> *placements)
{
    cIModelParts_00472790 *parts = occupant->GetPlaceableObject();
    if (!parts)
        return false;
    parts->AddRef();
    bool placed = false;
    unsigned int partCount = parts->GetCount();
    if (partCount != 0)
    {
        std::vector<cIModelPart_00472790 *> partList;
        partList.resize(partCount, 0);
        parts->GetParts(&partList[0], &partCount);
        float area = 0;
        std::vector<FlameTriangle_00472790> triangles;
        std::vector<PartTransform_00472790> transforms;
        transforms.resize(partCount);
        for (unsigned int i = 0; i < partCount; ++i)
        {
            partList[i]->GetTransform(&transforms[i]);
            cIMesh_00472790 *mesh;
            if (partList[i]->QueryInterface(0x26a68448, (void **)&mesh))
            {
                unsigned int sectionCount = mesh->GetSectionCount();
                for (unsigned int s = 0; s < sectionCount; ++s)
                {
                    MeshSection_00472790 *section = mesh->GetSection(s);
                    unsigned int indexCount = section->info->range->count;
                    triangles.reserve(triangles.size() + indexCount / 3);
                    const unsigned short *index = *section->indices;
                    const char *data = section->vertices->data;
                    unsigned int stride = section->vertices->stride;
                    for (unsigned int k = 0; k < indexCount; k += 3, index += 3)
                    {
                        triangles.push_back(FlameTriangle_00472790(area, &transforms[i], data + index[0] * stride,
                            data + index[1] * stride, data + index[2] * stride));
                        area = triangles.back().cumulativeArea;
                    }
                }
                mesh->Release();
            }
        }
        if (!triangles.empty())
        {
            placements->resize(count);
            cRZRandom_00472790 random(-1);
            for (unsigned int k = 0; k < count; ++k)
            {
                double pick = random.GetInRange(0.0f, area);
                unsigned int t = 0;
                while (t < triangles.size() && triangles[t].cumulativeArea < pick)
                    ++t;
                const FlameTriangle_00472790 &triangle = triangles[t];
                float u = (float)random.GetUniform();
                float rest = 1.0f - u;
                float v = (float)random.GetInRange(0.0f, rest);
                float w = rest - v;
                FlamePlacement_00472790 &placement = (*placements)[k];
                placement.flag = triangle.flag;
                placement.extra = triangle.extra;
                Vec3_00472790 p = *triangle.corner0 * u + *triangle.corner1 * v + *triangle.corner2 * w + triangle.offset;
                const PartTransform_00472790 &m = *triangle.transform;
                Vec3_00472790 turned(p.z * m.rotation[0][2] + p.y * m.rotation[0][1] + p.x * m.rotation[0][0],
                    p.z * m.rotation[1][2] + p.y * m.rotation[1][1] + p.x * m.rotation[1][0],
                    p.z * m.rotation[2][2] + p.y * m.rotation[2][1] + p.x * m.rotation[2][0]);
                placement.position = turned * m.scale + m.translation;
            }
            placed = true;
        }
    }
    parts->Release();
    return placed;
}
#pragma code_seg(".text$00472790")
void cSC4FireOccupant_00472790::ViewUpdate()
{
    if (isBurning)
    {
        std::vector<FlamePlacement_00472790> placements;
        DAT_00b43dc4_00472790->vfn_0x58();
        unsigned int count = flames.size();
        if (count != 0)
        {
            if (FUN_00471cf0_00472790(count, target, &placements) && placements.size() == count)
            {
                int mode = DAT_00b43dc4_00472790->vfn_0x58();
                for (unsigned int i = 0; i < count; ++i)
                {
                    cFlame_00472790 *flame = flames[i];
                    flame->flag = placements[i].flag;
                    flame->extra = placements[i].extra;
                    flame->FUN_00470ca0();
                    flame->position = placements[i].position;
                    flame->FUN_00470ca0();
                    if (mode != 1 && flame->isPending)
                    {
                        flame->isPending = false;
                        if (flame->effect)
                            flame->effect->vfn_0x10(1);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
