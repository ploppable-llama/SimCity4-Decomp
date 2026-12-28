extern float DAT_00b23030_005D55C0;   // default value of a Vec3 component
struct Vec3_005D55C0
{
    float x, y, z;
    Vec3_005D55C0() : x(DAT_00b23030_005D55C0), y(DAT_00b23030_005D55C0), z(DAT_00b23030_005D55C0) {}
    Vec3_005D55C0(float px, float py, float pz) : x(px), y(py), z(pz) {}
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DBounds_005D55C0
{
    Vec3_005D55C0 min, max;
};
struct Colour_005D55C0
{
    unsigned char blue, green, red, alpha;
};
struct Vertex_005D55C0
{
    float x, y, z;   // +0x0
    Colour_005D55C0 colour;   // +0xc
    float u, v;      // +0x10
};
void GetSideNormal_005D55C0(Vec3_005D55C0 *normal, int side);   // 0x7f6d10, name inferred
class cLighting_005D55C0   // TODO(layout): only the slot used here is known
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
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void GetColour(const Vec3_005D55C0 &normal, unsigned char *red, unsigned char *green, unsigned char *blue);   // +0x50
};
class cSC4FoundationModel_005D55C0
{
public:
    void SetupVertices(char updateGeometry, char updateColours, cLighting_005D55C0 *lighting);
    char pad_0x0[0x30];
    cS3DBounds_005D55C0 bounds;         // +0x30
    char pad_0x48[0x10];
    float textureSize;         // +0x58
    char pad_0x5c[0x18];
    Vertex_005D55C0 sides[16];          // +0x74
    char pad_0x1f4[0x1c];
    Vertex_005D55C0 roof[4];            // +0x210
};
// Fills positions, texture coordinates and light colours of the four side walls and the top of a foundation (names inferred).
#pragma code_seg(".text$005D55C0")
void cSC4FoundationModel_005D55C0::SetupVertices(char updateGeometry, char updateColours, cLighting_005D55C0 *lighting)
{
    float width, depth;
    float left, top, back;
    float roofU, roofV;
    if (updateGeometry != 0)
    {
        width = bounds.max[0] - bounds.min[0];
        float height = bounds.max[1] - bounds.min[1];
        depth = bounds.max[2] - bounds.min[2];
        left = bounds.min[0];
        top = bounds.max[1];
        back = bounds.min[2];
        float scale = 1.0f / textureSize;
        float textureU = width * 0.0625f;
        float textureV = height * 0.0625f;
        float textureDepth = depth * 0.0625f;
        roofU = textureU * scale * 16.0f;
        roofV = textureDepth * scale * 16.0f;
        sides[0].x = left + width;
        sides[0].y = top;
        sides[0].z = back;
        sides[0].u = 0.0f;
        sides[0].v = 0.0f;
        sides[1].x = left + width;
        sides[1].y = top + (-height);
        sides[1].z = back;
        sides[1].u = 0.0f;
        sides[1].v = textureV;
        sides[2].x = left;
        sides[2].y = top + (-height);
        sides[2].z = back;
        sides[2].u = textureU;
        sides[2].v = textureV;
        sides[3].x = left;
        sides[3].y = top;
        sides[3].z = back;
        sides[3].u = textureU;
        sides[3].v = 0.0f;
        sides[4].x = left + width;
        sides[4].y = top;
        sides[4].z = back + depth;
        sides[4].u = 0.0f;
        sides[4].v = 0.0f;
        sides[5].x = left + width;
        sides[5].y = top + (-height);
        sides[5].z = back + depth;
        sides[5].u = 0.0f;
        sides[5].v = textureV;
        sides[6].x = left + width;
        sides[6].y = top + (-height);
        sides[6].z = back;
        sides[6].u = textureU;
        sides[6].v = textureV;
        sides[7].x = left + width;
        sides[7].y = top;
        sides[7].z = back;
        sides[7].u = textureU;
        sides[7].v = 0.0f;
        sides[8].x = left;
        sides[8].y = top;
        sides[8].z = back + depth;
        sides[8].u = 0.0f;
        sides[8].v = 0.0f;
        sides[9].x = left;
        sides[9].y = top + (-height);
        sides[9].z = back + depth;
        sides[9].u = 0.0f;
        sides[9].v = textureV;
        sides[10].x = left + width;
        sides[10].y = top + (-height);
        sides[10].z = back + depth;
        sides[10].u = textureU;
        sides[10].v = textureV;
        sides[11].x = left + width;
        sides[11].y = top;
        sides[11].z = back + depth;
        sides[11].u = textureU;
        sides[11].v = 0.0f;
        sides[12].x = left;
        sides[12].y = top;
        sides[12].z = back;
        sides[12].u = 0.0f;
        sides[12].v = 0.0f;
        sides[13].x = left;
        sides[13].y = top + (-height);
        sides[13].z = back;
        sides[13].u = 0.0f;
        sides[13].v = textureV;
        sides[14].x = left;
        sides[14].y = top + (-height);
        sides[14].z = back + depth;
        sides[14].u = textureU;
        sides[14].v = textureV;
        sides[15].x = left;
        sides[15].y = top;
        sides[15].z = back + depth;
        sides[15].u = textureU;
        sides[15].v = 0.0f;
    }
    if (updateColours != 0)
    {
        Vec3_005D55C0 normal;
        for (int side = 0; side <= 3; ++side)
        {
            unsigned char red, green, blue;
            GetSideNormal_005D55C0(&normal, side);
            lighting->GetColour(normal, &red, &green, &blue);
            for (int i = 0; i < 4; ++i)
            {
                sides[side * 4 + i].colour.blue = blue;
                sides[side * 4 + i].colour.red = red;
                sides[side * 4 + i].colour.green = green;
                sides[side * 4 + i].colour.alpha = 0xff;
            }
        }
    }
    if (updateGeometry != 0)
    {
        roof[0].x = left;
        roof[0].y = top;
        roof[0].z = back;
        roof[0].u = 0.0f;
        roof[0].v = 0.0f;
        roof[1].x = left;
        roof[1].y = top;
        roof[1].z = back + depth;
        roof[1].u = 0.0f;
        roof[1].v = roofV;
        roof[2].x = left + width;
        roof[2].y = top;
        roof[2].z = back + depth;
        roof[2].u = roofU;
        roof[2].v = roofV;
        roof[3].x = left + width;
        roof[3].y = top;
        roof[3].z = back;
        roof[3].u = roofU;
        roof[3].v = 0.0f;
    }
    if (updateColours != 0)
    {
        Vec3_005D55C0 normal(0.0f, 1.0f, 0.0f);
        unsigned char red, green, blue;
        lighting->GetColour(normal, &red, &green, &blue);
        for (int i = 0; i < 4; ++i)
        {
            roof[i].colour.blue = blue;
            roof[i].colour.red = red;
            roof[i].colour.green = green;
            roof[i].colour.alpha = 0xff;
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
