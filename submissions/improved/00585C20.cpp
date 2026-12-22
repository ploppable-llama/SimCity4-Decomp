//@@block 00585C20
#include <vector>
extern float DAT_00b22c50;   // default value of a Vec3 component
struct Vec3
{
    float x, y, z;
    Vec3() : x(DAT_00b22c50), y(DAT_00b22c50), z(DAT_00b22c50) {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator+=(const Vec3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
__forceinline Vec3 operator*(const Vec3 &a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
struct Box
{
    Vec3 low, high;
    Box(float x0, float y0, float z0, float x1, float y1, float z1)
    {
        low.x = x0; low.y = y0; low.z = z0;
        high.x = x1; high.y = y1; high.z = z1;
    }
};
class cS3DMeshBuilder
{
public:
    void Clear();                                  // 0x801660
    cS3DMeshBuilder &SetDirLight(const Vec3 &direction);   // 0x800f80
    cS3DMeshBuilder &SetColour(const float *rgb);          // 0x800f30
    cS3DMeshBuilder &SetNormal(const Vec3 &normal);        // 0x800f10
};
void BoxCorners(const Box &box, Vec3 *corners);                     // 0x800fa0
void AddBoxMesh(cS3DMeshBuilder &mesh, const Vec3 *corners);        // 0x8014d0
extern const float DAT_00b0a230[3];   // red
extern const float DAT_00b0a23c[3];   // yellow
extern const float DAT_00b0a248[3];   // blue
class cHeightSource   // TODO(layout): only the slot used here is known
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual float GetHeight(int x, int z);   // +0x38
};
class cSC4EffectMaps
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual float GetCellHeight(int map, int x, int z);      // +0x1c
    virtual Vec3 GetNormal(int map, float x, float z);       // +0x20
    void UpdateMapsMesh();
    char pad_0x4[8];
    cHeightSource *terrain;                  // +0xc
    int field_0x10;
    std::vector<std::vector<float> > maps;   // +0x14
    char pad_0x20[8];
    unsigned int width;                      // +0x28
    unsigned int depth;                      // +0x2c
    unsigned int cellSize;                   // +0x30
    char pad_0x34[0x18];
    cS3DMeshBuilder mesh;                    // +0x4c
};
#pragma code_seg(".text$00585C20")
void cSC4EffectMaps::UpdateMapsMesh()
{
    if (maps.empty())
    {
        return;
    }
    mesh.Clear();
    mesh.SetDirLight(Vec3(0.25f, 0.5f, 1.0f));
    mesh.SetColour(DAT_00b0a23c);
    mesh.SetNormal(Vec3(0.0f, 1.0f, 0.0f));
    float cell = (float)cellSize;
    for (int z = 0; z < depth; ++z)
    {
        for (int x = 0; x < width; ++x)
        {
            if (maps[0][width * z + x] != 0.0f)
            {
                float halfWidth = (float)(cell * 0.45);
                float ground = terrain->GetHeight(x, z);
                float height = GetCellHeight(0, x, z);
                if (height < ground)
                {
                    height = (ground - height) * 2.0f + height;
                    mesh.SetColour(DAT_00b0a230);
                }
                else
                {
                    mesh.SetColour(DAT_00b0a23c);
                }
                Box box(x * cell - halfWidth, ground, z * cell - halfWidth, x * cell + halfWidth, height, z * cell + halfWidth);
                Vec3 corners[8];
                BoxCorners(box, corners);
                AddBoxMesh(mesh, corners);
                mesh.SetColour(DAT_00b0a248);
                Vec3 normal = GetNormal(0, x * cell, z * cell);
                float capWidth = (float)(cell * 0.1);
                Box cap(x * cell - capWidth, height, z * cell - capWidth, x * cell + capWidth, height, z * cell + capWidth);
                BoxCorners(cap, corners);
                corners[2] += normal * cell;
                corners[3] += normal * cell;
                corners[6] += normal * cell;
                corners[7] += normal * cell;
                AddBoxMesh(mesh, corners);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00585C20
