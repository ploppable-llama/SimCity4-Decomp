// cSC4NetworkOccupant::UpdateLighting: lights the four corner vertices, then every triangle of the
// occupant's model with one flat colour, and marks the occupant as changed.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

extern float g_unsetComponent_00B4525C_0061BB60;

struct cS3DVector3_0061BB60
{
    float x, y, z;

    cS3DVector3_0061BB60() : x(g_unsetComponent_00B4525C_0061BB60), y(g_unsetComponent_00B4525C_0061BB60), z(g_unsetComponent_00B4525C_0061BB60) {}
    cS3DVector3_0061BB60(const cS3DVector3_0061BB60& o) : x(o.x), y(o.y), z(o.z) {}
};

struct cLitVertex_0061BB60
{
    cS3DVector3_0061BB60 position;
    unsigned char blue, green, red, alpha;
    float u, v;

    void SetColor(const unsigned char& r, const unsigned char& g, const unsigned char& b) { red = r; green = g; blue = b; }
};

struct cLitTriangle_0061BB60
{
    int texture;
    cLitVertex_0061BB60 vertices[3];
};

class cISC4Lighting_0061BB60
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
    virtual void LightPoint(const cS3DVector3_0061BB60& position, unsigned char& red, unsigned char& green, unsigned char& blue);
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void LightNormal(const cS3DVector3_0061BB60& position, const cS3DVector3_0061BB60& normal,
                             unsigned char& red, unsigned char& green, unsigned char& blue);
};

void GetNormalToTriangle_0061BB60(const cS3DVector3_0061BB60* a, const cS3DVector3_0061BB60* b, const cS3DVector3_0061BB60* c, cS3DVector3_0061BB60* normal);

class cSC4NetworkOccupant_0061BB60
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
    virtual void SetNetworkFlag(unsigned int flag);

    void UpdateLighting(cISC4Lighting_0061BB60* lighting);

    char pad_0x04[0x9c - 0x04];
    cLitVertex_0061BB60 corners[4];                  // 0x9c
    char pad_0xfc[0x118 - 0xfc];
    std::vector<cLitTriangle_0061BB60> triangles;    // 0x118
};

#pragma code_seg(".text$0061BB60")
void cSC4NetworkOccupant_0061BB60::UpdateLighting(cISC4Lighting_0061BB60* lighting)
{
    for (int corner = 0; corner < 4; corner++)
    {
        cS3DVector3_0061BB60 position(corners[corner].position);
        lighting->LightPoint(position, corners[corner].red, corners[corner].green, corners[corner].blue);
    }

    if (!triangles.empty())
    {
        int count = triangles.size();
        for (int i = 0; i < count; i++)
        {
            cS3DVector3_0061BB60 normal;
            cS3DVector3_0061BB60 points[3] = { triangles[i].vertices[0].position,
                                      triangles[i].vertices[1].position,
                                      triangles[i].vertices[2].position };
            GetNormalToTriangle_0061BB60(&points[0], &points[1], &points[2], &normal);

            float scale = 1.0f / (float)sqrt(normal.x * normal.x + normal.y * normal.y + normal.z * normal.z);
            normal.x *= scale;
            normal.y *= scale;
            normal.z *= scale;

            unsigned char color[3];
            lighting->LightNormal(points[0], normal, color[0], color[1], color[2]);
            triangles[i].vertices[0].SetColor(color[0], color[1], color[2]);
            triangles[i].vertices[1].SetColor(color[0], color[1], color[2]);
            triangles[i].vertices[2].SetColor(color[0], color[1], color[2]);
        }
    }
    SetNetworkFlag(0x8000);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
